#include "runtime/original_text.h"
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

extern "C" {

extern bool invoke_2c2f24(uint32_t *arg_1) __asm__("text_sub_2c2f24");
extern bool invoke_3c53c4(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4) __asm__("text_sub_3c53c4");
extern bool invoke_4a0bb8(int *arg_1) __asm__("text_sub_4a0bb8");
extern bool invoke_4a5d00(int arg_1) __asm__("text_poke_3d_model_basemodel_iscreated_4a5d00");
extern int * invoke_240d94(int *arg_1) __asm__("text_sub_240d94");
extern int * invoke_29e850(int *arg_1) __asm__("text_sub_29e850");
extern int * invoke_3618a0(int *arg_1) __asm__("text_gfl2_animation_animationpacklist_animationpacklist_3618a0");
extern int invoke_141cd8(int arg_1,int arg_2,int arg_3,int arg_4,int arg_5) __asm__("text_sub_141cd8");
extern int invoke_187550(uint32_t *arg_1) __asm__("text_sub_187550");
extern int invoke_19acb4(uint32_t *arg_1) __asm__("text_sub_19acb4");
extern int invoke_1de78c(uint32_t *arg_1) __asm__("text_sub_1de78c");
extern int invoke_27ef2c(int arg_1,uint32_t *arg_2,int arg_3,uint32_t arg_4,int arg_5,int arg_6) __asm__("text_sub_27ef2c");
extern int invoke_2804ac(int arg_1,uint32_t *arg_2,int arg_3,uint32_t arg_4,int arg_5,int arg_6) __asm__("text_sub_2804ac");
extern int invoke_283d38(int arg_1) __asm__("text_sub_283d38");
extern int invoke_287d0c(int arg_1,uint32_t arg_2) __asm__("text_sub_287d0c");
extern int invoke_2ba80c(int arg_1,int arg_2,int arg_3,uint32_t arg_4,int arg_5) __asm__("text_sub_2ba80c");
extern int invoke_2c39b4(uint32_t *arg_1) __asm__("text_sub_2c39b4");
extern int invoke_35fc00(int arg_1) __asm__("text_sub_35fc00");
extern int invoke_360e64(int arg_1) __asm__("text_sub_360e64");
extern int invoke_36282c(int arg_1) __asm__("text_sub_36282c");
extern int invoke_36be9c(int arg_1) __asm__("text_gfl2_animation_drawenvanimationcontroller_drawenvanimationcontroller_36be9c");
extern int invoke_4a0bc8(int arg_1) __asm__("text_sub_4a0bc8");
extern int64_t invoke_2f6578(int arg_1,uint32_t arg_2,int arg_3,uint32_t arg_4,uint32_t arg_5) __asm__("text_app_tool_apptoolbasegrpfont_replacepanetexture_2f6578");
extern uint16_t invoke_4795ec(uint32_t arg_1) __asm__("text_sub_4795ec");
extern uint32_t * invoke_15afbc(uint32_t *arg_1) __asm__("text_regulation_regulation_15afbc");
extern uint32_t * invoke_175f7c(uint32_t *arg_1) __asm__("text_sub_175f7c");
extern uint32_t * invoke_17b9dc(uint32_t *arg_1) __asm__("text_sub_17b9dc");
extern uint32_t * invoke_230558(uint32_t *arg_1) __asm__("text_sub_230558");
extern uint32_t * invoke_236f84(uint32_t *arg_1) __asm__("text_nn_nex_string_string_236f84");
extern uint32_t * invoke_2fe954(uint32_t *arg_1,uint32_t arg_2) __asm__("text_aeabi_memclr4_2fe954");
extern uint32_t * invoke_3d9df0(uint32_t *arg_1) __asm__("text_sub_3d9df0");
extern uint32_t call_1049c8(uint32_t, uint32_t) __asm__("text_gfl2_ui_devicemanager_getbutton_1049c8");
extern uint32_t call_105500_abi_1(uint32_t, uint32_t) __asm__("text_operator_new_105500");
extern uint32_t call_10629c(uint8_t *, uint32_t, uint32_t, uint32_t) __asm__("text_sub_10629c");
extern uint32_t call_1076a8_abi_1(uint32_t) __asm__("text_nn_os_criticalsection_enter_1076a8");
extern uint32_t call_107730_abi_1(uint32_t) __asm__("text_nn_os_criticalsection_leave_107730");
extern uint32_t call_107d1c() __asm__("text_sub_107d1c");
extern uint32_t call_107e14() __asm__("text_sub_107e14");
extern uint32_t call_10849c_abi_1() __asm__("text_sub_10849c");
extern uint32_t call_1089d0(uint32_t, uint32_t) __asm__("text_gfl2_heap_gflheapallocmemoryblock_1089d0");
extern uint32_t call_108a70(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("text_aeabi_memclr_108a70");
extern uint32_t call_108b84_abi_1(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("text_aeabi_memcpy4_108b84");
extern uint32_t call_108b84_abi_2(uint8_t *, uint32_t, uint32_t) __asm__("text_aeabi_memcpy4_108b84");
extern uint32_t call_10e7b4(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("text_sub_10e7b4");
extern uint32_t call_117624_abi_1(uint32_t, uint32_t, uint32_t) __asm__("text_aeabi_memset_117624");
extern uint32_t call_117624_abi_2(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("text_aeabi_memset_117624");
extern uint32_t call_117624_view_2(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("text_aeabi_memset_117624");
extern uint32_t call_138548(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("text_sub_138548");
extern uint32_t call_148a20() __asm__("text_dispatch_via_callback_148a20");
extern uint32_t call_15a960(uint32_t, uint32_t) __asm__("text_sub_15a960");
extern uint32_t call_1650a4() __asm__("text_sub_1650a4");
extern uint32_t call_165120() __asm__("text_sub_165120");
extern uint32_t call_165170() __asm__("text_sub_165170");
extern uint32_t call_16bb9c_abi_1(uint32_t) __asm__("text_sub_16bb9c");
extern uint32_t call_17421c_abi_1() __asm__("text_sub_17421c");
extern uint32_t call_174348_abi_1() __asm__("text_sub_174348");
extern uint32_t call_1754cc_abi_1(uint32_t) __asm__("text_sub_1754cc");
extern uint32_t call_181594(uint32_t) __asm__("text_sub_181594");
extern uint32_t call_1874c0(uint32_t) __asm__("text_sub_1874c0");
extern uint32_t call_190d74_abi_1(uint32_t) __asm__("text_nn_nex_memorymanager_free_190d74");
extern uint32_t call_190d9c_abi_1(uint32_t) __asm__("text_nn_nex_memorymanager_allocate_190d9c");
extern uint32_t call_19ab80(uint32_t) __asm__("text_sub_19ab80");
extern uint32_t call_19d570(uint32_t, uint32_t) __asm__("text_sub_19d570");
extern uint32_t call_1bb288(uint32_t) __asm__("text_sub_1bb288");
extern uint32_t call_1bdbec_abi_1(uint32_t, uint32_t) __asm__("text_dispatch_via_vtable_1bdbec");
extern uint32_t call_1c6c74() __asm__("text_sub_1c6c74");
extern uint32_t call_1c6eb0(uint8_t *, uint32_t) __asm__("text_sub_1c6eb0");
extern uint32_t call_1c8d7c(uint32_t, uint32_t) __asm__("text_sub_1c8d7c");
extern uint32_t call_1c9220(uint32_t) __asm__("text_nn_nex_refcountedobject_refcountedobject_1c9220");
extern uint32_t call_1df8a0(uint32_t, uint32_t, uint32_t) __asm__("text_sub_1df8a0");
extern uint32_t call_1e12d4(uint32_t, uint32_t) __asm__("text_sub_1e12d4");
extern uint32_t call_1fb18c(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("text_sub_1fb18c");
extern uint32_t call_1fb1f8(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("text_sub_1fb1f8");
extern uint32_t call_2304f8(uint32_t) __asm__("text_sub_2304f8");
extern uint32_t call_232050() __asm__("text_sub_232050");
extern uint32_t call_23448c(uint32_t, uint32_t, uint32_t) __asm__("text_nn_nex_buffer_initialize_23448c");
extern uint32_t call_2348b8() __asm__("text_nn_nex_buffer_getdefaultbuffersize_2348b8");
extern uint32_t call_242cbc(uint32_t) __asm__("text_sub_242cbc");
extern uint32_t call_251258(uint32_t) __asm__("text_sub_251258");
extern uint32_t call_25abf0() __asm__("text_sub_25abf0");
extern uint32_t call_25b8b4(uint8_t *) __asm__("text_sub_25b8b4");
extern uint32_t call_25bd80(uint32_t) __asm__("text_sub_25bd80");
extern uint32_t call_25cefc(uint32_t, uint32_t) __asm__("text_sub_25cefc");
extern uint32_t call_25eca4(uint32_t, uint32_t) __asm__("text_sub_25eca4");
extern uint32_t call_25ed30(uint8_t *, uint8_t) __asm__("text_sub_25ed30");
extern uint32_t call_25ef74(uint32_t, uint32_t) __asm__("text_nn_snd_ctr_voice_appendwavebuffer_25ef74");
extern uint32_t call_25f018(uint32_t, uint32_t) __asm__("text_sub_25f018");
extern uint32_t call_260504(uint32_t, uint32_t) __asm__("text_sub_260504");
extern uint32_t call_264358(uint8_t *, uint32_t, uint32_t) __asm__("text_sub_264358");
extern uint32_t call_264444(uint32_t) __asm__("text_sub_264444");
extern uint32_t call_265c98(uint32_t, uint32_t, uint32_t) __asm__("text_sub_265c98");
extern uint32_t call_2676ec(uint32_t) __asm__("text_sub_2676ec");
extern uint32_t call_268b34(uint8_t *, uint32_t, uint32_t) __asm__("text_sub_268b34");
extern uint32_t call_268dbc(uint8_t *, uint32_t, uint32_t, uint32_t) __asm__("text_sub_268dbc");
extern uint32_t call_268e00(uint8_t *, uint32_t, uint32_t) __asm__("text_sub_268e00");
extern uint32_t call_27c8fc(uint32_t) __asm__("text_sub_27c8fc");
extern uint32_t call_2b6a98(uint32_t) __asm__("text_sub_2b6a98");
extern uint32_t call_2b97dc() __asm__("text_nw_snd_internal_driver_soundthread_getinstance_2b97dc");
extern uint32_t call_2bc9f8() __asm__("text_sub_2bc9f8");
extern uint32_t call_2c2ee8(uint32_t, uint32_t, uint32_t) __asm__("text_sub_2c2ee8");
extern uint32_t call_2c60b0(uint32_t, uint32_t, uint32_t) __asm__("text_sub_2c60b0");
extern uint32_t call_2d4024(uint32_t, uint8_t) __asm__("text_app_tool_timelimit_update_2d4024");
extern uint32_t call_2d9440_abi_1(uint32_t, uint32_t, uint32_t) __asm__("text_sub_2d9440");
extern uint32_t call_2d97e8_abi_1(uint32_t, uint32_t, uint32_t) __asm__("text_sub_2d97e8");
extern uint32_t call_2dc198(uint32_t, uint32_t) __asm__("text_sub_2dc198");
extern uint32_t call_2dfc50(uint32_t) __asm__("text_sub_2dfc50");
extern uint32_t call_2e961c(uint32_t, uint32_t, uint32_t) __asm__("text_app_tool_menucursor_setvisible_2e961c");
extern uint32_t call_2e9b3c(uint32_t) __asm__("text_app_tool_menucursor_deletelayoutwork_2e9b3c");
extern uint32_t call_2ea00c(uint32_t) __asm__("text_sub_2ea00c");
extern uint32_t call_2ec084(uint32_t, uint32_t, uint32_t) __asm__("text_app_tool_buttonmanager_setbuttonactive_2ec084");
extern uint32_t call_2ec13c(uint32_t, uint32_t, uint32_t) __asm__("text_app_tool_buttonmanager_setbuttonpassive_2ec13c");
extern uint32_t call_2f323c_view_3(uint8_t *, uint32_t) __asm__("text_app_tool_cursorcontroller_moveto_2f323c");
extern uint32_t call_2fe954_abi_1(uint32_t, uint32_t) __asm__("text_aeabi_memclr4_2fe954");
extern uint32_t call_2fec20_abi_1(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("text_aeabi_memcpy_2fec20");
extern uint32_t call_2fec20_abi_2(uint8_t *, uint32_t, uint32_t) __asm__("text_aeabi_memcpy_2fec20");
extern uint32_t call_2fec20_view_1(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("text_aeabi_memcpy_2fec20");
extern uint32_t call_2fec20_view_2(uint8_t *, uint32_t, uint32_t) __asm__("text_aeabi_memcpy_2fec20");
extern uint32_t call_2ff788(uint32_t) __asm__("text_app_tool_itemicon_isloadfinished_2ff788");
extern uint32_t call_301b1c(uint32_t, uint32_t) __asm__("text_sub_301b1c");
extern uint32_t call_309774(uint8_t *, uint32_t) __asm__("text_sub_309774");
extern uint32_t call_31351c(uint32_t, uint32_t) __asm__("text_sub_31351c");
extern uint32_t call_315d20(uint32_t, uint32_t) __asm__("text_pml_personal_loadevolutiontable_315d20");
extern uint32_t call_315fe8() __asm__("text_pml_personal_getevolutionroutenum_315fe8");
extern uint32_t call_31b0f4(uint32_t) __asm__("text_pml_pokepara_coreparam_israre_31b0f4");
extern uint32_t call_31e054(uint32_t) __asm__("text_pml_pokepara_pokemonparam_pokemonparam_31e054");
extern uint32_t call_31ea20(uint32_t) __asm__("text_sub_31ea20");
extern uint32_t call_31f46c(uint32_t, uint32_t, uint32_t) __asm__("text_sub_31f46c");
extern uint32_t call_324a74(uint32_t, uint8_t *, uint32_t) __asm__("text_gfl2_renderingengine_scenegraph_dagnode_removechild_324a74");
extern uint32_t call_339bc0(uint32_t) __asm__("text_sub_339bc0");
extern uint32_t call_343898(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("text_sub_343898");
extern uint32_t call_34c830(uint32_t, uint32_t) __asm__("text_sub_34c830");
extern uint32_t call_34e3e0(uint32_t, uint32_t) __asm__("text_sub_34e3e0");
extern uint32_t call_34f210(uint32_t) __asm__("text_sub_34f210");
extern uint32_t call_350c8c(uint32_t, uint32_t) __asm__("text_app_util_g2dutil_setanimespeed_350c8c");
extern uint32_t call_354100(uint32_t) __asm__("text_sub_354100");
extern uint32_t call_356704(uint32_t, uint8_t *, uint32_t, uint32_t) __asm__("text_sub_356704");
extern uint32_t call_3573e4_abi_1(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("text_gfl2_fade_fademanager_requestin_3573e4");
extern uint32_t call_357758_abi_1() __asm__("text_gfl2_base_singletonaccessor_netapplib_joinfesta_joinfestapacketmanager_getinstance_357758");
extern uint32_t call_357778() __asm__("text_gfl2_base_singletonaccessor_netapplib_joinfesta_joinfestaattractionmanager_getinstance_357778");
extern uint32_t call_3577c8() __asm__("gfx_get_resource_manager");
extern uint32_t call_357cd8(uint32_t) __asm__("text_operator_delete_357cd8");
extern uint32_t call_358090_abi_1(uint32_t) __asm__("text_gfl2_heap_gflheapfreememoryblock_358090");
extern uint32_t call_358090_view_1() __asm__("text_gfl2_heap_gflheapfreememoryblock_358090");
extern uint32_t call_358090_view_2(uint32_t) __asm__("text_gfl2_heap_gflheapfreememoryblock_358090");
extern uint32_t call_358200_abi_1(uint32_t) __asm__("text_gfl2_heap_manager_deleteheap_358200");
extern uint32_t call_35be88(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("text_gfl2_debug_gflassert_35be88");
extern uint32_t call_35c40c(uint32_t, uint8_t *, uint8_t *) __asm__("text_sub_35c40c");
extern uint32_t call_35cb00(uint32_t, uint8_t *, uint32_t, uint8_t *) __asm__("text_sub_35cb00");
extern uint32_t call_35cb84(uint32_t, uint8_t *, uint8_t *) __asm__("text_indexed_state_lookup_35cb84");
extern uint32_t call_35e608(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("text_sub_35e608");
extern uint32_t call_35f264(uint32_t) __asm__("text_dispatch_via_vtable_35f264");
extern uint32_t call_35fc88(uint32_t, uint32_t) __asm__("text_sub_35fc88");
extern uint32_t call_361c6c_abi_1(uint32_t) __asm__("text_sub_361c6c");
extern uint32_t call_37f6b4() __asm__("text_field_fieldscript_fieldscriptsystem_getinstance_37f6b4");
extern uint32_t call_380788(uint32_t) __asm__("text_sub_380788");
extern uint32_t call_381440(uint32_t) __asm__("text_field_fieldscript_fieldscriptsystem_suspend_381440");
extern uint32_t call_3852e0(uint32_t) __asm__("text_sub_3852e0");
extern uint32_t call_39a3d8(uint32_t, uint32_t) __asm__("text_field_eventwork_geteventworkadrs_39a3d8");
extern uint32_t call_39e180(uint32_t, uint32_t) __asm__("text_sub_39e180");
extern uint32_t call_39fbe8(uint32_t, uint32_t) __asm__("text_field_movemodel_fieldmovecodemanager_getmovecodework_39fbe8");
extern uint32_t call_3ad4c4(uint32_t) __asm__("text_sub_3ad4c4");
extern uint32_t call_3ad9e4(uint32_t) __asm__("text_sub_3ad9e4");
extern uint32_t call_3ade48(uint32_t) __asm__("text_sub_3ade48");
extern uint32_t call_3bd5a0(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("text_sub_3bd5a0");
extern uint32_t call_3bd87c(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("text_sub_3bd87c");
extern uint32_t call_3bff08(uint32_t, uint32_t, uint32_t) __asm__("text_print_setstringforlyttextbox_3bff08");
extern uint32_t call_3dff40(uint32_t) __asm__("text_sub_3dff40");
extern uint32_t call_3e6c40(uint32_t) __asm__("text_sub_3e6c40");
extern uint32_t call_3eae54(uint32_t) __asm__("text_sub_3eae54");
extern uint32_t call_3edd58(uint32_t) __asm__("text_applib_frame_manager_main_3edd58");
extern uint32_t call_3f0a54(uint32_t, uint32_t) __asm__("text_gamesys_gameeventmanager_changeevent_3f0a54");
extern uint32_t call_3f22e8(uint32_t) __asm__("text_sub_3f22e8");
extern uint32_t call_41fdb0(uint32_t, uint32_t) __asm__("text_sub_41fdb0");
extern uint32_t call_42c454(uint32_t, uint32_t, uint32_t, uint8_t *) __asm__("text_sub_42c454");
extern uint32_t call_42c88c(uint32_t, uint32_t, uint32_t, uint8_t *) __asm__("text_sub_42c88c");
extern uint32_t call_434e90(uint32_t, uint32_t, uint8_t) __asm__("text_poketool_pokemodel_isavailableanimation_434e90");
extern uint32_t call_43506c(uint32_t, uint32_t, uint8_t) __asm__("text_model_query_indexed_resource_43506c");
extern uint32_t call_43fd64(uint32_t, uint32_t) __asm__("text_sub_43fd64");
extern uint32_t call_4415e8(uint32_t, uint32_t) __asm__("text_sub_4415e8");
extern uint32_t call_443864(uint32_t) __asm__("text_sub_443864");
extern uint32_t call_444194(uint32_t) __asm__("text_sub_444194");
extern uint32_t call_4636cc(uint32_t) __asm__("text_sub_4636cc");
extern uint32_t call_4636d4_view_1(uint32_t) __asm__("text_sub_4636d4");
extern uint32_t call_463770(uint32_t) __asm__("text_sub_463770");
extern uint32_t call_468f0c(uint8_t *) __asm__("text_netapplib_joinfesta_joinfestapersonaldata_copy_468f0c");
extern uint32_t call_46d370(uint32_t, uint32_t) __asm__("text_sub_46d370");
extern uint32_t call_471b00(uint32_t) __asm__("text_netapplib_joinfesta_joinfestaattractionmanager_isplaying_471b00");
extern uint32_t call_4734c0(uint32_t) __asm__("text_sub_4734c0");
extern uint32_t call_474564(uint32_t, uint32_t) __asm__("text_regulation_getboolparam_474564");
extern uint32_t call_47b61c(uint32_t) __asm__("text_sub_47b61c");
extern uint32_t call_486d84(uint32_t, uint32_t) __asm__("text_sub_486d84");
extern uint32_t call_486ddc(uint32_t, uint32_t) __asm__("text_sub_486ddc");
extern uint32_t call_487ce0(uint32_t) __asm__("text_sub_487ce0");
extern uint32_t call_487da4(uint32_t, uint32_t) __asm__("text_sub_487da4");
extern uint32_t call_487f6c(uint32_t, uint32_t) __asm__("text_sub_487f6c");
extern uint32_t call_4881e8(uint32_t, uint32_t) __asm__("text_sub_4881e8");
extern uint32_t call_48830c(uint32_t) __asm__("text_sub_48830c");
extern uint32_t call_488334(uint32_t) __asm__("text_sub_488334");
extern uint32_t call_4883b0(uint32_t, uint32_t, uint32_t) __asm__("text_sub_4883b0");
extern uint32_t call_4884e4(uint32_t, uint32_t) __asm__("text_sub_4884e4");
extern uint32_t call_488544(uint32_t) __asm__("text_sub_488544");
extern uint32_t call_488564(uint32_t) __asm__("text_sub_488564");
extern uint32_t call_48858c(uint32_t) __asm__("text_sub_48858c");
extern uint32_t call_4886f0(uint32_t) __asm__("text_sub_4886f0");
extern uint32_t call_488714(uint32_t) __asm__("text_sub_488714");
extern uint32_t call_488740(uint32_t) __asm__("text_sub_488740");
extern uint32_t call_488794(uint32_t) __asm__("text_sub_488794");
extern uint32_t call_4887b8(uint32_t) __asm__("text_sub_4887b8");
extern uint32_t call_4887e0(uint32_t) __asm__("text_sub_4887e0");
extern uint32_t call_48880c(uint32_t) __asm__("text_sub_48880c");
extern uint32_t call_488818(uint32_t) __asm__("text_sub_488818");
extern uint32_t call_48884c(uint32_t) __asm__("text_sub_48884c");
extern uint32_t call_489304(uint32_t, uint32_t, uint32_t) __asm__("text_sub_489304");
extern uint32_t call_489f2c(uint8_t *, uint32_t, uint8_t) __asm__("text_sub_489f2c");
extern uint32_t call_489fa0(uint8_t *, uint32_t, uint8_t) __asm__("text_sub_489fa0");
extern uint32_t call_48b7b4(uint32_t, uint8_t) __asm__("text_sub_48b7b4");
extern uint32_t call_48cd70(uint32_t, uint32_t) __asm__("text_sub_48cd70");
extern uint32_t call_491210(uint32_t) __asm__("text_pml_pokepara_coreparam_getpersonalrnd_491210");
extern uint32_t call_491c3c(uint32_t) __asm__("text_pml_pokepara_coreparam_getsex_491c3c");
extern uint32_t call_491ef0(uint32_t) __asm__("pokemon_core_get_form_no");
extern uint32_t call_492d4c_abi_1(uint32_t, uint32_t) __asm__("text_pml_pokepara_coreparam_isegg_492d4c");
extern uint32_t call_4935ac(uint32_t) __asm__("text_pml_pokepara_coreparam_getmonsno_4935ac");
extern uint32_t call_49721c(uint32_t, uint32_t) __asm__("text_gfl2_fs_asyncfilemanager_isarcfileopenfinished_49721c");
extern uint32_t call_497320(uint32_t, uint32_t) __asm__("text_gfl2_fs_asyncfilemanager_isarcfileclosefinished_497320");
extern uint32_t call_497524_abi_1(uint32_t, uint32_t) __asm__("text_gfl2_fs_asyncfilemanager_isarcfileloaddatafinished_497524");
extern uint32_t call_49780c(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("text_gfl2_fs_binlinkeraccessor_getdata_49780c");
extern uint32_t call_4979d8(uint32_t, uint32_t, uint32_t) __asm__("text_sub_4979d8");
extern uint32_t call_497a3c(uint32_t, uint32_t, uint32_t) __asm__("text_sub_497a3c");
extern uint32_t call_497ab0(uint32_t, uint32_t) __asm__("text_sub_497ab0");
extern uint32_t call_498730(uint32_t, uint32_t) __asm__("text_gfl2_ui_vectordevice_isrepeat_498730");
extern uint32_t call_498930(uint32_t, uint32_t) __asm__("text_gfl2_ui_devicemanager_getcrosskey_498930");
extern uint32_t call_498f40(uint32_t, uint32_t, uint32_t) __asm__("text_gfl2_ui_button_isrepeat_498f40");
extern uint32_t call_498fd8(uint32_t, uint32_t, uint32_t) __asm__("text_gfl2_ui_button_istrigger_498fd8");
extern uint32_t call_499930(uint32_t, uint32_t) __asm__("text_gfl2_lyt_lytwk_isanimeend_499930");
extern uint32_t call_4999f4(uint32_t, uint32_t) __asm__("text_sub_4999f4");
extern uint32_t call_499a50(uint32_t, uint32_t) __asm__("text_gfl2_lyt_lytwk_isbindanime_499a50");
extern uint32_t call_49a270(uint32_t, uint32_t) __asm__("text_sub_49a270");
extern uint32_t call_49ba14(uint32_t, uint32_t) __asm__("text_sub_49ba14");
extern uint32_t call_49f288(uint32_t, uint32_t) __asm__("text_sub_49f288");
extern uint32_t call_49f314(uint32_t, uint32_t) __asm__("text_sub_49f314");
extern uint32_t call_49fed0(uint32_t) __asm__("text_sub_49fed0");
extern uint32_t call_49ffa0() __asm__("text_sub_49ffa0");
extern uint32_t call_4a0168() __asm__("text_sub_4a0168");
extern uint32_t call_4a0b5c(uint32_t) __asm__("text_sub_4a0b5c");
extern uint32_t call_4a9020(uint32_t, uint32_t) __asm__("text_savedata_zukan_data_get_poke_get_flag_4a9020");
extern uint32_t call_4a9100(uint32_t, uint32_t) __asm__("text_savedata_zukan_data_get_poke_see_flag_4a9100");
extern uint32_t call_4b4968(uint32_t, uint32_t) __asm__("text_operator_new_4b4968");
extern uint32_t call_4b4b10(uint32_t, uint32_t) __asm__("text_sub_4b4b10");
extern uint32_t call_53dd94(uint32_t, uint32_t, uint32_t) __asm__("text_sub_53dd94");
extern uint32_t call_554e4c(uint32_t) __asm__("text_sub_554e4c");
extern uint32_t call_5890d4(uint32_t) __asm__("text_sub_5890d4");
extern uint32_t invoke_107374(int arg_1) __asm__("text_gfl2_heap_manager_getheapbyheapid_107374");
extern uint32_t invoke_16e9a0(void) __asm__("text_sub_16e9a0");
extern uint32_t invoke_17090c(int arg_1) __asm__("text_nn_os_stackmemory_finalize_17090c");
extern uint32_t invoke_27ede4(int arg_1,uint32_t *arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,int arg_6) __asm__("text_sub_27ede4");
extern uint32_t invoke_280388(int arg_1,uint32_t *arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,int arg_6) __asm__("text_sub_280388");
extern uint32_t invoke_288090(int arg_1,int arg_2) __asm__("text_sub_288090");
extern uint32_t invoke_288134(int arg_1,uint32_t arg_2) __asm__("text_sub_288134");
extern uint32_t invoke_28830c(uint32_t arg_1) __asm__("text_sub_28830c");
extern uint32_t invoke_36e2cc(int arg_1) __asm__("text_sub_36e2cc");
extern uint32_t invoke_3ae140(void) __asm__("text_sub_3ae140");
extern uint32_t invoke_47e354(int arg_1) __asm__("text_sub_47e354");
extern uint32_t invoke_492d4c(int arg_1,uint32_t arg_2) __asm__("text_pml_pokepara_coreparam_isegg_492d4c");
extern uint32_t invoke_535dcc(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5) __asm__("text_sub_535dcc");
extern uint64_t invoke_10e7b4(uint32_t *arg_1,uint32_t *arg_2,uint32_t arg_3) __asm__("text_sub_10e7b4");
extern uint64_t invoke_4749a4(int arg_1,uint32_t arg_2) __asm__("text_regulation_getvalueparam_4749a4");
extern uint64_t invoke_4a743c(int arg_1,uint32_t arg_2) __asm__("festival_plaza_save_get_reward_state");
extern uint8_t * invoke_4320fc(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3) __asm__("text_sub_4320fc");
extern uint8_t invoke_27a0c4(void) __asm__("text_sub_27a0c4");
extern uintptr_t call_1048b4(void) __asm__("game_manager_get_instance");
extern uintptr_t call_1054dc(uintptr_t) __asm__("text_sub_1054dc");
extern uintptr_t call_105500_abi_2(uintptr_t, uintptr_t) __asm__("text_operator_new_105500");
extern uintptr_t call_107374(uintptr_t) __asm__("text_gfl2_heap_manager_getheapbyheapid_107374");
extern uintptr_t call_107650(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_107650");
extern uintptr_t call_107bf4(void) __asm__("text_sub_107bf4");
extern uintptr_t call_10849c_abi_2(void) __asm__("text_sub_10849c");
extern uintptr_t call_15e094(uintptr_t) __asm__("text_sub_15e094");
extern uintptr_t call_167200(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_167200");
extern uintptr_t call_167380(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_167380");
extern uintptr_t call_16bb9c_abi_2(uintptr_t) __asm__("text_sub_16bb9c");
extern uintptr_t call_172d38(void) __asm__("text_sub_172d38");
extern uintptr_t call_172ffc(void) __asm__("text_sub_172ffc");
extern uintptr_t call_175b98(uintptr_t) __asm__("text_sub_175b98");
extern uintptr_t call_175f7c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_175f7c");
extern uintptr_t call_177a24(uintptr_t) __asm__("text_sub_177a24");
extern uintptr_t call_1784f8(uintptr_t) __asm__("text_sub_1784f8");
extern uintptr_t call_17933c(uintptr_t) __asm__("text_sub_17933c");
extern uintptr_t call_17a570(uintptr_t) __asm__("text_nn_nex_rootobject_operator_new_17a570");
extern uintptr_t call_17b9dc(uintptr_t) __asm__("text_sub_17b9dc");
extern uintptr_t call_17c8a0(uintptr_t, uintptr_t) __asm__("text_nn_nex_callcontext_cancel_17c8a0");
extern uintptr_t call_182af4(uintptr_t) __asm__("text_sub_182af4");
extern uintptr_t call_18c8c0(void) __asm__("text_sub_18c8c0");
extern uintptr_t call_190d9c_abi_2(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_nn_nex_memorymanager_allocate_190d9c");
extern uintptr_t call_19fa8c(uintptr_t) __asm__("text_sub_19fa8c");
extern uintptr_t call_1a14fc(uintptr_t, uintptr_t) __asm__("text_sub_1a14fc");
extern uintptr_t call_1b2420(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1b2420");
extern uintptr_t call_1bafb0(uintptr_t) __asm__("text_sub_1bafb0");
extern uintptr_t call_1c623c(void) __asm__("text_sub_1c623c");
extern uintptr_t call_1c71cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1c71cc");
extern uintptr_t call_1d1b54(uintptr_t) __asm__("text_sub_1d1b54");
extern uintptr_t call_1ed67c(uintptr_t, uintptr_t) __asm__("text_sub_1ed67c");
extern uintptr_t call_1f5d00(uintptr_t, uintptr_t) __asm__("text_sub_1f5d00");
extern uintptr_t call_1f7200(uintptr_t, uintptr_t) __asm__("text_sub_1f7200");
extern uintptr_t call_20e2d0(uintptr_t, uintptr_t) __asm__("text_sub_20e2d0");
extern uintptr_t call_20fcdc(uintptr_t, uintptr_t) __asm__("text_sub_20fcdc");
extern uintptr_t call_213d80(uintptr_t, uintptr_t) __asm__("text_sub_213d80");
extern uintptr_t call_217d7c(uintptr_t, uintptr_t) __asm__("text_sub_217d7c");
extern uintptr_t call_21b04c(uintptr_t, uintptr_t) __asm__("text_sub_21b04c");
extern uintptr_t call_21d9a0(uintptr_t, uintptr_t) __asm__("text_sub_21d9a0");
extern uintptr_t call_221304(uintptr_t, uintptr_t) __asm__("text_sub_221304");
extern uintptr_t call_221400(uintptr_t) __asm__("text_sub_221400");
extern uintptr_t call_224ba4(uintptr_t, uintptr_t) __asm__("text_sub_224ba4");
extern uintptr_t call_22dd08(uintptr_t, uintptr_t) __asm__("text_sub_22dd08");
extern uintptr_t call_22deb0(uintptr_t, uintptr_t) __asm__("text_sub_22deb0");
extern uintptr_t call_230bc0(uintptr_t, uintptr_t) __asm__("text_sub_230bc0");
extern uintptr_t call_233580(uintptr_t) __asm__("text_sub_233580");
extern uintptr_t call_240120(void) __asm__("text_sub_240120");
extern uintptr_t call_242124(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_242124");
extern uintptr_t call_2454d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2454d0");
extern uintptr_t call_25d20c(uintptr_t, uintptr_t) __asm__("text_sub_25d20c");
extern uintptr_t call_25d27c(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_25d27c");
extern uintptr_t call_25d2ec(uintptr_t) __asm__("text_sub_25d2ec");
extern uintptr_t call_260880(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_260880");
extern uintptr_t call_27a1e8(void) __asm__("text_sub_27a1e8");
extern uintptr_t call_287f9c(uintptr_t, uintptr_t, uintptr_t) __asm__("text_nw_ut_internal_linklistimpl_insert_287f9c");
extern uintptr_t call_2b19c8(uintptr_t) __asm__("text_sub_2b19c8");
extern uintptr_t call_2b1a08(uintptr_t) __asm__("text_sub_2b1a08");
extern uintptr_t call_2b511c(uintptr_t, uintptr_t) __asm__("text_sub_2b511c");
extern uintptr_t call_2bccdc(void) __asm__("text_sub_2bccdc");
extern uintptr_t call_2bf2c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2bf2c4");
extern uintptr_t call_2c2c60(uintptr_t) __asm__("text_sub_2c2c60");
extern uintptr_t call_2c5150(uintptr_t) __asm__("text_sub_2c5150");
extern uintptr_t call_2c5d70(uintptr_t) __asm__("text_sub_2c5d70");
extern uintptr_t call_2c5eec(uintptr_t) __asm__("text_sub_2c5eec");
extern uintptr_t call_2d97e8_abi_2(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2d97e8");
extern uintptr_t call_2e18e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2e18e0");
extern uintptr_t call_2e7fb8(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_app_ui_uiview_uiview_2e7fb8");
extern uintptr_t call_2eddb8(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2eddb8");
extern uintptr_t call_2f6860(uintptr_t) __asm__("text_app_tool_appcommongrpicondata_appcommongrpicondata_2f6860");
extern uintptr_t call_2fe954_abi_2(uintptr_t, uintptr_t) __asm__("text_aeabi_memclr4_2fe954");
extern uintptr_t call_3015ec(uintptr_t) __asm__("text_app_tool_panelist_mainexscroll_3015ec");
extern uintptr_t call_30ba38(uintptr_t) __asm__("text_app_util_apprenderingmanager_predraw_30ba38");
extern uintptr_t call_31ef08(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_pml_pokeparty_getmemberpointer_31ef08");
extern uintptr_t call_31f35c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_pml_pokeparty_pokeparty_31f35c");
extern uintptr_t call_324c98(uintptr_t) __asm__("text_gfl2_renderingengine_scenegraph_instance_instancenode_instancenode_324c98");
extern uintptr_t call_341ebc(void) __asm__("text_sub_341ebc");
extern uintptr_t call_3538ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_3538ac");
extern uintptr_t call_35472c(uintptr_t) __asm__("text_sub_35472c");
extern uintptr_t call_357668(void) __asm__("text_gfl2_base_singletonaccessor_netlib_p2p_p2pconnectionmanager_getinstance_357668");
extern uintptr_t call_3576a8(void) __asm__("text_gfl2_base_singletonaccessor_system_systemeventmanager_getinstance_3576a8");
extern uintptr_t call_357708(void) __asm__("text_gfl2_base_singletonaccessor_gflnet2_nex_nexmanager_getinstance_357708");
extern uintptr_t call_357718(void) __asm__("text_gfl2_base_singletonaccessor_gflnet2_nex_nexmatchmakingclient_getinstance_357718");
extern uintptr_t call_357758_abi_2(void) __asm__("text_gfl2_base_singletonaccessor_netapplib_joinfesta_joinfestapacketmanager_getinstance_357758");
extern uintptr_t call_357788(void) __asm__("text_gfl2_base_singletonaccessor_netapplib_joinfesta_joinfestapersonaldatamanager_getinstance_357788");
extern uintptr_t call_358200_abi_2(uintptr_t) __asm__("text_gfl2_heap_manager_deleteheap_358200");
extern uintptr_t call_35a818(uintptr_t) __asm__("text_gfl2_proc_manager_getbaseprocess_35a818");
extern uintptr_t call_35d410(uintptr_t) __asm__("text_sub_35d410");
extern uintptr_t call_361c6c_abi_2(uintptr_t) __asm__("text_sub_361c6c");
extern uintptr_t call_36ce1c(uintptr_t) __asm__("text_item_item_checknuts_36ce1c");
extern uintptr_t call_36d020(uintptr_t) __asm__("text_item_item_checkbeads_36d020");
extern uintptr_t call_36d06c(uintptr_t) __asm__("text_item_item_checkjewel_36d06c");
extern uintptr_t call_36d0ac(uintptr_t) __asm__("text_item_item_checkpiece_36d0ac");
extern uintptr_t call_36d190(uintptr_t) __asm__("text_item_item_checkmegastone_36d190");
extern uintptr_t call_36d274(uintptr_t) __asm__("text_item_item_checkwazamachine_36d274");
extern uintptr_t call_373e58(uintptr_t) __asm__("text_field_fieldsound_getfieldbgm_373e58");
extern uintptr_t call_373e7c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_field_fieldsound_getfieldbgm_373e7c");
extern uintptr_t call_374064(uintptr_t) __asm__("text_field_fieldsound_getplayerform_374064");
extern uintptr_t call_380b1c(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_380b1c");
extern uintptr_t call_383278(uintptr_t, uintptr_t, uintptr_t) __asm__("text_field_fieldscript_work_setworkvalue_383278");
extern uintptr_t call_3ac0ec(uintptr_t) __asm__("text_sub_3ac0ec");
extern uintptr_t call_3ac2d4(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_3ac2d4");
extern uintptr_t call_3ad9d8(void) __asm__("text_sub_3ad9d8");
extern uintptr_t call_3c8394(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_3c8394");
extern uintptr_t call_3d6874(uintptr_t) __asm__("text_netlib_p2p_p2pconnectionmanager_isconnectsuccess_3d6874");
extern uintptr_t call_3d9df0(uintptr_t) __asm__("text_sub_3d9df0");
extern uintptr_t call_3e0490(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_3e0490");
extern uintptr_t call_3edca0(uintptr_t) __asm__("text_applib_frame_manager_end_3edca0");
extern uintptr_t call_3f6430(void) __asm__("text_sub_3f6430");
extern uintptr_t call_400f78(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_400f78");
extern uintptr_t call_406fb4(uintptr_t, uintptr_t) __asm__("text_gflnet2_p2p_netgame_istimingend_406fb4");
extern uintptr_t call_4259b8(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_4259b8");
extern uintptr_t call_42e0bc(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_42e0bc");
extern uintptr_t call_440774(uintptr_t, uintptr_t) __asm__("text_sub_440774");
extern uintptr_t call_463914(uintptr_t) __asm__("text_sub_463914");
extern uintptr_t call_469358(uintptr_t) __asm__("text_netapplib_joinfesta_joinfestapersonaldata_joinfestapersonaldata_469358");
extern uintptr_t call_472550(uintptr_t, uintptr_t) __asm__("text_netapplib_joinfesta_joinfestapersonaldatamanager_getpersonaldata_472550");
extern uintptr_t call_47816c(uintptr_t, uintptr_t) __asm__("text_sub_47816c");
extern uintptr_t call_478bd8(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_478bd8");
extern uintptr_t call_479224(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_479224");
extern uintptr_t call_47b918(uintptr_t) __asm__("text_sub_47b918");
extern uintptr_t call_487a94(uintptr_t) __asm__("text_sub_487a94");
extern uintptr_t call_487d00(uintptr_t, uintptr_t) __asm__("text_sub_487d00");
extern uintptr_t call_48d444(uintptr_t) __asm__("text_app_ui_uiview_isdrawing_48d444");
extern uintptr_t call_48d8ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_app_tool_buttonmanager_getupdatestate_48d8ec");
extern uintptr_t call_48e904(uintptr_t) __asm__("text_app_util_apprenderingmanager_candestroy_48e904");
extern uintptr_t call_491110(uintptr_t) __asm__("text_sub_491110");
extern uintptr_t call_491e90(uintptr_t) __asm__("text_sub_491e90");
extern uintptr_t call_492d4c_abi_2(uintptr_t, uintptr_t) __asm__("text_pml_pokepara_coreparam_isegg_492d4c");
extern uintptr_t call_493eb4(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_pml_pokeparty_getmemberpointerconst_493eb4");
extern uintptr_t call_4940ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_gfl2_renderingengine_scenegraph_instance_modelinstancenode_getreferencecnt_4940ac");
extern uintptr_t call_494324(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_494324");
extern uintptr_t call_497188(uintptr_t, uintptr_t) __asm__("text_sub_497188");
extern uintptr_t call_497210(uintptr_t) __asm__("text_sub_497210");
extern uintptr_t call_497524_abi_2(uintptr_t, uintptr_t) __asm__("text_gfl2_fs_asyncfilemanager_isarcfileloaddatafinished_497524");
extern uintptr_t call_497608(uintptr_t, uintptr_t) __asm__("text_sub_497608");
extern uintptr_t call_49b7c0(uintptr_t) __asm__("text_sub_49b7c0");
extern uintptr_t call_49b834(uintptr_t) __asm__("text_sub_49b834");
extern uintptr_t call_49bb34(uintptr_t, uintptr_t) __asm__("text_sub_49bb34");
extern uintptr_t call_49ea40(uintptr_t) __asm__("text_sub_49ea40");
extern uintptr_t call_49fc2c(uintptr_t) __asm__("text_sub_49fc2c");
extern uintptr_t call_49fce0(uintptr_t, uintptr_t) __asm__("text_sub_49fce0");
extern uintptr_t call_4a2b04(uintptr_t) __asm__("text_netlib_validation_pokemonvalidation_isconnecting_4a2b04");
extern uintptr_t call_4a3208(uintptr_t) __asm__("text_sub_4a3208");
extern uintptr_t call_4a548c(uintptr_t) __asm__("text_sub_4a548c");
extern uintptr_t call_4a7850(uintptr_t) __asm__("text_sub_4a7850");
extern uintptr_t call_53e0b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_53e0b8");
extern uintptr_t call_53eb4c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_53eb4c");
extern uintptr_t call_588d30(uintptr_t) __asm__("text_sub_588d30");
extern uintptr_t nn_os_lightevent_signal_107590(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_nn_os_lightevent_signal_107590");
extern uintptr_t write_state_field_442b4c(uintptr_t, uintptr_t) __asm__("text_write_state_field_442b4c");
extern unsigned char data_data_value_63dd34[] __asm__("data_value_63dd34");
extern unsigned char data_data_value_63e074[] __asm__("data_value_63e074");
extern unsigned char data_data_value_63e078[] __asm__("data_value_63e078");
extern unsigned char data_data_value_63e68c[] __asm__("data_value_63e68c");
extern unsigned char data_data_value_63e798[] __asm__("data_value_63e798");
extern unsigned char data_data_value_63e864[] __asm__("data_value_63e864");
extern unsigned char data_data_value_65f0c8[] __asm__("data_value_65f0c8");
extern unsigned char data_data_value_65f0ec[] __asm__("data_value_65f0ec");
extern unsigned char data_data_value_65f240[] __asm__("data_value_65f240");
extern unsigned char data_data_value_65f260[] __asm__("data_value_65f260");
extern unsigned char data_data_value_65f264[] __asm__("data_value_65f264");
extern unsigned char data_data_value_65fcb0[] __asm__("data_value_65fcb0");
extern unsigned char data_data_value_66b160[] __asm__("data_value_66b160");
extern unsigned char data_data_value_66b548[] __asm__("data_value_66b548");
extern unsigned char data_data_value_66b6a0[] __asm__("data_value_66b6a0");
extern unsigned char data_data_value_66b6ac[] __asm__("data_value_66b6ac");
extern unsigned char data_data_value_66d754[] __asm__("data_value_66d754");
extern unsigned char data_data_value_66e5bc[] __asm__("data_value_66e5bc");
extern unsigned char data_data_value_66e5f0[] __asm__("data_value_66e5f0");
extern unsigned char data_data_value_671748[] __asm__("data_value_671748");
extern unsigned char data_data_value_67204c[] __asm__("data_value_67204c");
extern unsigned char data_data_value_672064[] __asm__("data_value_672064");
extern unsigned char data_data_value_67206c[] __asm__("data_value_67206c");
extern unsigned char data_final_linked_static_load_5a6e6c[] __asm__("final_linked_static_load_5a6e6c");
extern unsigned char data_final_linked_static_load_5a6e74[] __asm__("final_linked_static_load_5a6e74");
extern unsigned char data_final_sequential_id_table_5a7018[] __asm__("final_sequential_id_table_5a7018");
extern unsigned char data_initialized_read_value_66adf0[] __asm__("initialized_read_value_66adf0");
extern unsigned char data_lookup_string_5a6e94[] __asm__("lookup_string_5a6e94");
extern unsigned char data_lookup_string_5ade60[] __asm__("lookup_string_5ade60");
extern unsigned char data_mapped_pointer_slots_5b9b28[] __asm__("mapped_pointer_slots_5b9b28");
extern unsigned char data_mapped_pointer_slots_60f2c8[] __asm__("mapped_pointer_slots_60f2c8");
extern unsigned char data_mapped_pointer_slots_615b60[] __asm__("mapped_pointer_slots_615b60");
extern unsigned char data_mapped_pointer_slots_615bec[] __asm__("mapped_pointer_slots_615bec");
extern unsigned char data_mapped_pointer_slots_61a09c[] __asm__("mapped_pointer_slots_61a09c");
extern unsigned char data_mapped_pointer_slots_61cb54[] __asm__("mapped_pointer_slots_61cb54");
extern unsigned char data_mapped_pointer_slots_61e2dc[] __asm__("mapped_pointer_slots_61e2dc");
extern unsigned char data_rodata_value_5b962c[] __asm__("rodata_value_5b962c");
extern unsigned char data_rodata_value_5b9630[] __asm__("rodata_value_5b9630");
extern unsigned char data_string_5af24e[] __asm__("string_5af24e");
extern unsigned char data_string_5c042c[] __asm__("string_5c042c");
extern unsigned char data_string_5d9200[] __asm__("string_5d9200");
extern unsigned char data_virtual_method_60ecb4[] __asm__("virtual_method_60ecb4");
extern unsigned char data_virtual_method_60ede8[] __asm__("virtual_method_60ede8");
extern unsigned char data_virtual_method_60f630[] __asm__("virtual_method_60f630");
extern unsigned char data_virtual_method_610014[] __asm__("virtual_method_610014");
extern unsigned char data_virtual_method_610368[] __asm__("virtual_method_610368");
extern unsigned char data_virtual_method_6112c8[] __asm__("virtual_method_6112c8");
extern unsigned char data_virtual_method_611968[] __asm__("virtual_method_611968");
extern unsigned char data_virtual_method_612234[] __asm__("virtual_method_612234");
extern unsigned char data_virtual_method_612a14[] __asm__("virtual_method_612a14");
extern unsigned char data_virtual_method_612da0[] __asm__("virtual_method_612da0");
extern unsigned char data_virtual_method_613174[] __asm__("virtual_method_613174");
extern unsigned char data_virtual_method_614570[] __asm__("virtual_method_614570");
extern unsigned char data_virtual_method_614fbc[] __asm__("virtual_method_614fbc");
extern unsigned char data_virtual_method_6153f4[] __asm__("virtual_method_6153f4");
extern unsigned char data_virtual_method_615738[] __asm__("virtual_method_615738");
extern unsigned char data_virtual_method_615b44[] __asm__("virtual_method_615b44");
extern unsigned char data_virtual_method_615c84[] __asm__("virtual_method_615c84");
extern unsigned char data_virtual_method_61625c[] __asm__("virtual_method_61625c");
extern unsigned char data_virtual_method_618188[] __asm__("virtual_method_618188");
extern unsigned char data_virtual_method_61819c[] __asm__("virtual_method_61819c");
extern unsigned char data_virtual_method_6182d4[] __asm__("virtual_method_6182d4");
extern unsigned char data_virtual_method_6183cc[] __asm__("virtual_method_6183cc");
extern unsigned char data_virtual_method_6188c8[] __asm__("virtual_method_6188c8");
extern unsigned char data_virtual_method_618934[] __asm__("virtual_method_618934");
extern unsigned char data_virtual_method_618944[] __asm__("virtual_method_618944");
extern unsigned char data_virtual_method_6189fc[] __asm__("virtual_method_6189fc");
extern unsigned char data_virtual_method_6197cc[] __asm__("virtual_method_6197cc");
extern unsigned char data_virtual_method_6198e0[] __asm__("virtual_method_6198e0");
extern unsigned char data_virtual_method_619a68[] __asm__("virtual_method_619a68");
extern unsigned char data_virtual_method_619f0c[] __asm__("virtual_method_619f0c");
extern unsigned char data_virtual_method_61a0d4[] __asm__("virtual_method_61a0d4");
extern unsigned char data_virtual_method_61a2d4[] __asm__("virtual_method_61a2d4");
extern unsigned char data_virtual_method_61a89c[] __asm__("virtual_method_61a89c");
extern unsigned char data_virtual_method_61c4a4[] __asm__("virtual_method_61c4a4");
extern unsigned char data_virtual_method_61ca48[] __asm__("virtual_method_61ca48");
extern unsigned char data_virtual_method_61cab0[] __asm__("virtual_method_61cab0");
extern unsigned char data_virtual_method_61d58c[] __asm__("virtual_method_61d58c");
extern unsigned char data_virtual_method_61d6e8[] __asm__("virtual_method_61d6e8");
extern unsigned char data_virtual_method_61ef98[] __asm__("virtual_method_61ef98");
extern unsigned char data_virtual_method_61f4b0[] __asm__("virtual_method_61f4b0");
extern unsigned char data_vtable_60f2bc[] __asm__("vtable_60f2bc");
extern unsigned char data_vtable_60f88c[] __asm__("vtable_60f88c");
extern unsigned char data_vtable_60fd18[] __asm__("vtable_60fd18");
extern unsigned char data_vtable_6108ec[] __asm__("vtable_6108ec");
extern unsigned char data_vtable_611420[] __asm__("vtable_611420");
extern unsigned char data_vtable_612088[] __asm__("vtable_612088");
extern unsigned char data_vtable_6129b0[] __asm__("vtable_6129b0");
extern unsigned char data_vtable_613038[] __asm__("vtable_613038");
extern unsigned char data_vtable_61382c[] __asm__("vtable_61382c");
extern unsigned char data_vtable_613d04[] __asm__("vtable_613d04");
extern unsigned char data_vtable_613f48[] __asm__("vtable_613f48");
extern unsigned char data_vtable_6143b4[] __asm__("vtable_6143b4");
extern unsigned char data_vtable_614560[] __asm__("vtable_614560");
extern unsigned char data_vtable_6146f4[] __asm__("vtable_6146f4");
extern unsigned char data_vtable_6149c4[] __asm__("vtable_6149c4");
extern unsigned char data_vtable_614af4[] __asm__("vtable_614af4");
extern unsigned char data_vtable_614ec4[] __asm__("vtable_614ec4");
extern unsigned char data_vtable_614f64[] __asm__("vtable_614f64");
extern unsigned char data_vtable_6151b8[] __asm__("vtable_6151b8");
extern unsigned char data_vtable_615708[] __asm__("vtable_615708");
extern unsigned char data_vtable_615904[] __asm__("vtable_615904");
extern unsigned char data_vtable_615ea4[] __asm__("vtable_615ea4");
extern unsigned char data_vtable_616340[] __asm__("vtable_616340");
extern unsigned char data_vtable_616af4[] __asm__("vtable_616af4");
extern unsigned char data_vtable_618668[] __asm__("vtable_618668");
extern unsigned char data_vtable_61a270[] __asm__("vtable_61a270");
extern unsigned char data_vtable_61a568[] __asm__("vtable_61a568");
extern unsigned char data_vtable_61a718[] __asm__("vtable_61a718");
extern unsigned char data_vtable_61a778[] __asm__("vtable_61a778");
extern unsigned char data_zero_storage_63f1f8[] __asm__("zero_storage_63f1f8");
extern unsigned char data_zero_storage_648322[] __asm__("zero_storage_648322");
extern unsigned char data_zero_storage_66db98[] __asm__("zero_storage_66db98");
extern unsigned char final_addressed_initializer_5a6644[];
extern unsigned char virtual_method_617cac[];
extern unsigned char virtual_method_61a990[];
extern unsigned char vtable_61c9a8[];
extern unsigned char vtable_61ce08[];
extern void call_107300(uintptr_t, uintptr_t) __asm__("text_sub_107300");
extern void call_1074bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_runtime_terminal_callback_loop_1074bc");
extern void call_1076a8_abi_2(uintptr_t) __asm__("text_nn_os_criticalsection_enter_1076a8");
extern void call_107730_abi_2(uintptr_t) __asm__("text_nn_os_criticalsection_leave_107730");
extern void call_10f3cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_10f3cc");
extern void call_10f70c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_10f70c");
extern void call_139a58(uintptr_t) __asm__("text_sub_139a58");
extern void call_148938(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_dispatch_via_callback_148938");
extern void call_17421c_abi_2(void) __asm__("text_sub_17421c");
extern void call_174348_abi_2(void) __asm__("text_sub_174348");
extern void call_174bfc(uintptr_t) __asm__("text_sub_174bfc");
extern void call_1754cc_abi_2(uintptr_t) __asm__("text_sub_1754cc");
extern void call_17b020(uintptr_t) __asm__("text_sub_17b020");
extern void call_17b204(uintptr_t) __asm__("text_format_prudp_url_17b204");
extern void call_17c9ac(uintptr_t) __asm__("text_sub_17c9ac");
extern void call_17d84c(uintptr_t) __asm__("text_sub_17d84c");
extern void call_1824ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_dispatch_via_callback_1824ac");
extern void call_1866a0(uintptr_t) __asm__("text_dispatch_via_vtable_1866a0");
extern void call_190d74_abi_2(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_nn_nex_memorymanager_free_190d74");
extern void call_19aa08(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_dispatch_via_vtable_19aa08");
extern void call_1b9ee8(uintptr_t) __asm__("text_sub_1b9ee8");
extern void call_1bdbec_abi_2(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_dispatch_via_vtable_1bdbec");
extern void call_2332d0(uintptr_t) __asm__("text_dispatch_via_vtable_2332d0");
extern void call_235e00(void) __asm__("text_sub_235e00");
extern void call_23d980(void) __asm__("text_sub_23d980");
extern void call_25478c(uintptr_t, uintptr_t) __asm__("text_sub_25478c");
extern void call_254b20(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_254b20");
extern void call_256e24(uintptr_t) __asm__("text_sub_256e24");
extern void call_2582b4(uintptr_t) __asm__("text_sub_2582b4");
extern void call_25e5c4(uintptr_t) __asm__("text_nn_snd_ctr_freevoice_25e5c4");
extern void call_278958(uintptr_t) __asm__("text_nngxstartlcddisplay_278958");
extern void call_27ec18(uintptr_t) __asm__("text_sub_27ec18");
extern void call_27f0c0(uintptr_t) __asm__("text_sub_27f0c0");
extern void call_287ec0(uintptr_t, uintptr_t) __asm__("text_sub_287ec0");
extern void call_287f60(uintptr_t, uintptr_t) __asm__("text_sub_287f60");
extern void call_2a0a34(uintptr_t, uintptr_t) __asm__("text_nw_lyt_pane_appendchild_2a0a34");
extern void call_2a0aa0(uintptr_t, uintptr_t) __asm__("text_nw_lyt_pane_removechild_2a0aa0");
extern void call_2a0ac4(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2a0ac4");
extern void call_2a5b6c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_dispatch_via_vtable_2a5b6c");
extern void call_2aaab0(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2aaab0");
extern void call_2ab23c(uintptr_t) __asm__("text_sub_2ab23c");
extern void call_2ab5d0(uintptr_t, uintptr_t) __asm__("text_sub_2ab5d0");
extern void call_2b19c0(uintptr_t) __asm__("text_sub_2b19c0");
extern void call_2bd008(uintptr_t, uintptr_t) __asm__("text_sub_2bd008");
extern void call_2c2034(uintptr_t) __asm__("text_sub_2c2034");
extern void call_2c24dc(uintptr_t, uintptr_t) __asm__("text_sub_2c24dc");
extern void call_2c2ed8(uintptr_t, uintptr_t) __asm__("text_sub_2c2ed8");
extern void call_2d2128(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_app_tool_commonmessagewindowmanipulator_showmessage_2d2128");
extern void call_2d8a84(uintptr_t, uintptr_t) __asm__("text_sub_2d8a84");
extern void call_2d9440_abi_2(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2d9440");
extern void call_2da2dc(uintptr_t) __asm__("text_sub_2da2dc");
extern void call_2e6e40(uintptr_t) __asm__("text_sub_2e6e40");
extern void call_2ea7d4(uintptr_t, uintptr_t) __asm__("text_app_tool_menuwindow_endmenu_2ea7d4");
extern void call_2feaa8(uintptr_t) __asm__("text_release_list_allocation_default_2feaa8");
extern void call_301a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_301a70");
extern void call_306b74(uintptr_t) __asm__("text_app_util_fileaccessor_fileclosesync_306b74");
extern void call_311708(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_app_tool_commonmessagewindowmanipulator_hidemessage_311708");
extern void call_3118e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_app_util_g2dutil_stopanime_3118e0");
extern void call_3196f4(uintptr_t, uintptr_t) __asm__("text_sub_3196f4");
extern void call_324b28(uintptr_t) __asm__("text_sub_324b28");
extern void call_32d33c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_32d33c");
extern void call_345954(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_345954");
extern void call_345d0c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_345d0c");
extern void call_3506cc(uintptr_t, uintptr_t) __asm__("text_sub_3506cc");
extern void call_354f00(uintptr_t, uintptr_t) __asm__("text_dispatch_record_via_slot_10_354f00");
extern void call_354f6c(uintptr_t, uintptr_t) __asm__("text_dispatch_record_via_slot_14_354f6c");
extern void call_3552f0(uintptr_t) __asm__("text_gfl2_str_strwin_clear_3552f0");
extern void call_3573e4_abi_2(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_gfl2_fade_fademanager_requestin_3573e4");
extern void call_358090_abi_2(uintptr_t) __asm__("text_gfl2_heap_gflheapfreememoryblock_358090");
extern void call_3609a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_3609a0");
extern void call_36e30c(uintptr_t) __asm__("text_dispatch_via_vtable_36e30c");
extern void call_3a2238(uintptr_t) __asm__("text_sub_3a2238");
extern void call_3aa4f0(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_3aa4f0");
extern void call_3aaa10(uintptr_t) __asm__("text_sound_fadeoutbgmreq_3aaa10");
extern void call_3acb24(uintptr_t) __asm__("text_sub_3acb24");
extern void call_3ad2a0(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_3ad2a0");
extern void call_3aeddc(uintptr_t) __asm__("text_sound_popbgmreq_3aeddc");
extern void call_3b44f4(uintptr_t) __asm__("text_sub_3b44f4");
extern void call_3bbc84(uintptr_t) __asm__("text_sub_3bbc84");
extern void call_3beb14(uintptr_t) __asm__("text_sub_3beb14");
extern void call_3c128c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_3c128c");
extern void call_3d060c(uintptr_t) __asm__("text_netlib_validation_pokemonvalidation_cancelconnecting_3d060c");
extern void call_3d0f78(uintptr_t) __asm__("text_netlib_validation_pokemonvalidation_finalize_3d0f78");
extern void call_3d2b38(uintptr_t) __asm__("text_sub_3d2b38");
extern void call_3d66d4(uintptr_t, uintptr_t) __asm__("text_netlib_p2p_p2pconnectionmanager_disconnectstart_3d66d4");
extern void call_3df2c4(uintptr_t) __asm__("text_sub_3df2c4");
extern void call_3e0074(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_3e0074");
extern void call_3e60fc(uintptr_t, uintptr_t) __asm__("text_system_systemeventmanager_removesystemeventlistener_3e60fc");
extern void call_3efbd4(uintptr_t) __asm__("text_sub_3efbd4");
extern void call_3f0d08(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_3f0d08");
extern void call_41b744(uintptr_t, uintptr_t, uintptr_t) __asm__("text_poke_3d_renderer_outlinepostrenderpath_setedgemaptexture_41b744");
extern void call_445dcc(uintptr_t, uintptr_t) __asm__("text_sub_445dcc");
extern void call_452474(uintptr_t) __asm__("text_sub_452474");
extern void call_45de50(uintptr_t) __asm__("text_sub_45de50");
extern void call_4635e4(uintptr_t) __asm__("text_sub_4635e4");
extern void call_466618(uintptr_t) __asm__("text_netapplib_joinfesta_joinfestapacketmanager_setpacketgamestatuswithme_466618");
extern void call_46940c(uintptr_t, uintptr_t) __asm__("text_netapplib_joinfesta_joinfestapacketmanager_sendmydata_46940c");
extern void call_47431c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_pokediary_set_47431c");
extern void call_524e34(uintptr_t) __asm__("text_sub_524e34");
extern void invoke_106398(int arg_1) __asm__("text_nn_os_criticalsection_initialize_106398");
extern void invoke_1461a0(int arg_1,int arg_2) __asm__("text_dispatch_via_callback_1461a0");
extern void invoke_170f1c(int arg_1,int *arg_2) __asm__("text_sub_170f1c");
extern void invoke_174bfc(int arg_1) __asm__("text_sub_174bfc");
extern void invoke_17a54c(int arg_1) __asm__("text_nn_nex_rootobject_operator_delete_17a54c");
extern void invoke_1824ac(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4) __asm__("text_dispatch_via_callback_1824ac");
extern void invoke_190d74(int arg_1) __asm__("text_nn_nex_memorymanager_free_190d74");
extern void invoke_2302d8(uint32_t *arg_1) __asm__("text_sub_2302d8");
extern void invoke_23d388(int arg_1) __asm__("text_sub_23d388");
extern void invoke_242098(int arg_1) __asm__("text_dispatch_via_vtable_242098");
extern void invoke_27b5d0(void) __asm__("text_sub_27b5d0");
extern void invoke_27f0c0(int arg_1) __asm__("text_sub_27f0c0");
extern void invoke_29d540(int arg_1,int *arg_2) __asm__("text_sub_29d540");
extern void invoke_2b8c70(int arg_1,int arg_2,uint32_t arg_3,int arg_4) __asm__("text_sub_2b8c70");
extern void invoke_2c2fb0(int arg_1) __asm__("text_sub_2c2fb0");
extern void invoke_2c37d8(int arg_1) __asm__("text_sub_2c37d8");
extern void invoke_324d00(int arg_1,int arg_2) __asm__("text_sub_324d00");
extern void invoke_3276fc(int *arg_1) __asm__("text_sub_3276fc");
extern void invoke_358090(int arg_1) __asm__("text_gfl2_heap_gflheapfreememoryblock_358090");
extern void invoke_36e30c(uint32_t arg_1) __asm__("text_dispatch_via_vtable_36e30c");
extern void invoke_407f40(int arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5) __asm__("text_sub_407f40");
extern void invoke_4081fc(int arg_1) __asm__("text_sub_4081fc");
extern void invoke_433f00(int *arg_1,int arg_2,uint32_t arg_3,int arg_4) __asm__("text_sub_433f00");
extern void invoke_43f884(int arg_1,uint32_t arg_2,uint8_t arg_3,uint32_t arg_4, uint32_t arg_5) __asm__("text_sub_43f884");
extern void invoke_53e2a0(int arg_1) __asm__("text_sub_53e2a0");
extern void nex_delete_allocation(uintptr_t) __asm__("text_nn_nex_rootobject_operator_delete_17a54c");
extern void release_allocation(uintptr_t) __asm__("release_allocation_tail_30181c");
struct word_array_3 { uint32_t words[3]; };
struct word_pair { uint32_t low; uint32_t high; };

/* VA 0x00105dc0, file offset 0x005dc0. Call at 0x00105260. */
void dispatch_call_105dc0(void) __asm__("text_sub_105dc0");
ORIGINAL_TEXT(text_sub_105dc0)
void dispatch_call_105dc0(void)
{
    uintptr_t first;
    uintptr_t second;

    first = 0x106af0;
    second = 0;
    call_107300(first, second);
    first = (uintptr_t)data_initialized_read_value_66adf0;
    second = 0;
    *(uint32_t *)(first + 0xc) = second;
    *(uint32_t *)(first + 0x4c) = second;
    *(uint32_t *)(first + 0x10) = second;
    *(uint32_t *)(first + 0x50) = second;
    *(uint32_t *)(first + 0x14) = second;
    *(uint32_t *)(first + 0x54) = second;
    *(uint32_t *)(first + 0x18) = second;
    *(uint32_t *)(first + 0x58) = second;
    *(uint32_t *)(first + 0x1c) = second;
    *(uint32_t *)(first + 0x5c) = second;
    *(uint32_t *)(first + 0x20) = second;
    *(uint32_t *)(first + 0x60) = second;
    *(uint32_t *)(first + 0x24) = second;
    *(uint32_t *)(first + 0x64) = second;
    *(uint32_t *)(first + 0x28) = second;
    *(uint32_t *)(first + 0x68) = second;
    *(uint32_t *)(first + 0x2c) = second;
    *(uint32_t *)(first + 0x6c) = second;
    *(uint32_t *)(first + 0x30) = second;
    *(uint32_t *)(first + 0x70) = second;
    *(uint32_t *)(first + 0x34) = second;
    *(uint32_t *)(first + 0x74) = second;
    *(uint32_t *)(first + 0x38) = second;
    *(uint32_t *)(first + 0x78) = second;
    *(uint32_t *)(first + 0x3c) = second;
    *(uint32_t *)(first + 0x7c) = second;
    *(uint32_t *)(first + 0x48) = second;
    *(uint32_t *)(first + 0x88) = second;
    return;
}

/* VA 0x00142c7c, file offset 0x042c7c. Call at 0x00143cb4. */
void process_fields_142c7c(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4) __asm__("text_sub_142c7c");
ORIGINAL_TEXT(text_sub_142c7c)
void process_fields_142c7c(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4)
{
    invoke_141cd8(0,arg_1,arg_2,arg_3,arg_4);
}

/* VA 0x001461a0, file offset 0x0461a0. Call at 0x0053285c. */
ORIGINAL_TEXT(text_dispatch_via_callback_1461a0)
void text_dispatch_via_callback_1461a0(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_14;
    }
    third = *(const uint32_t *)(second + 4);
    third = *(const uint32_t *)(third + 0x14);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
    block_14:
    return;
}

/* VA 0x00147128, file offset 0x047128. Call at 0x00539b90. */
ORIGINAL_TEXT(text_dispatch_via_callback_147128)
uintptr_t text_dispatch_via_callback_147128(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_3c;
    }
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0;
    }
    if (condition_left == condition_right) {
        goto block_3c;
    }
    second = *(const uint32_t *)(second + 0x10);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_30;
    }
    return ((uintptr_t (*)(uintptr_t))second)(first);
    block_30:
    first = 0x2906600e;
    call_139a58(first);
    first = 0x271b;
    block_3c:
    return first;
}

/* VA 0x00147224, file offset 0x047224. Call at 0x00539b98. */
ORIGINAL_TEXT(text_dispatch_via_callback_147224)
uintptr_t text_dispatch_via_callback_147224(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_3c;
    }
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0;
    }
    if (condition_left == condition_right) {
        goto block_3c;
    }
    second = *(const uint32_t *)(second + 0x5c);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_30;
    }
    return ((uintptr_t (*)(uintptr_t))second)(first);
    block_30:
    first = 0x2907700e;
    call_139a58(first);
    first = 0x271b;
    block_3c:
    return first;
}

/* VA 0x00147bac, file offset 0x047bac. Call at 0x002805c4. */
ORIGINAL_TEXT(text_dispatch_via_callback_147bac)
uintptr_t text_dispatch_via_callback_147bac(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_40;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0;
    }
    if (condition_left == condition_right) {
        goto block_40;
    }
    second = *(const uint32_t *)(second + 0x20);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_34;
    }
    return ((uintptr_t (*)(uintptr_t))second)(first);
    block_34:
    first = 0x2906900e;
    call_139a58(first);
    first = 0x271b;
    block_40:
    return first;
}

/* VA 0x00147de4, file offset 0x047de4. */
uint32_t process_fields_147de4(int *arg_1,int arg_2) __asm__("text_sub_147de4");
ORIGINAL_TEXT(text_sub_147de4)
uint32_t process_fields_147de4(int *arg_1,int arg_2)
{
    int number_1;
    int number_2;

    if (arg_1 != (int *)0x0) {
        number_1 = *arg_1;
        number_2 = arg_1[1];
        if (number_1 != 0) {
            arg_2 = arg_1[3];
        }
        if (number_1 != 0 && arg_2 != 0) {
            if (*(uintptr_t *)(number_1 + 4) != (uintptr_t)0x0) {
                ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((number_1 + 4))))((uintptr_t)(arg_1));
            }
            invoke_1461a0(arg_1[3],number_2);
        }
        if ((arg_1[4] & 1U) != 0) {
            invoke_1461a0((int)(arg_1),number_2);
        }
    }
    return 0;
}

/* VA 0x001483dc, file offset 0x0483dc. Call at 0x00148668. */
uintptr_t dispatch_call_1483dc(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1483dc");
ORIGINAL_TEXT(text_sub_1483dc)
uintptr_t dispatch_call_1483dc(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;
    uintptr_t condition_bits;

    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_18;
    }
    second = *(const uint32_t *)(second + 0xc);
    condition_bits = second & 2;
    if (condition_bits != 0) {
        call_148938(first, second, third, fourth);
    }
    block_18:
    first = 0;
    return first;
}

/* VA 0x00154270, file offset 0x054270. Call at 0x0015d7a4. */
uint32_t forward_to_method_154270(uint8_t *first, uint32_t second) __asm__("text_sub_154270");
ORIGINAL_TEXT(text_sub_154270)
uint32_t forward_to_method_154270(uint8_t *first, uint32_t second)
{
    if (*(uint32_t *)(first + 976) != 0) {
        return *(uint32_t *)(first + 976);
    }
    uint32_t v0 = call_4b4968((uint32_t)0xC00, second);
    *(uint32_t *)(first + 976) = v0;
    return v0;
}

/* VA 0x00155224, file offset 0x055224. Named RomFS export. */
ORIGINAL_TEXT(text_intrude_battle_param_isenable_155224)
uintptr_t text_intrude_battle_param_isenable_155224(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 4);
    }
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        goto block_28;
    }
    first = call_49ea40(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    if (condition_left != condition_right) {
        goto block_2c;
    }
    block_28:
    first = 0;
    block_2c:
    return first;
}

/* VA 0x00158570, file offset 0x058570. Named RomFS export. */
ORIGINAL_TEXT(text_battleinst_battleinst_deleteforroyal_158570)
void text_battleinst_battleinst_deleteforroyal_158570(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first + 0x1000;
    first = *(const uint32_t *)(saved_first + 0x330);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x330) = first;
    block_28:
    return;
}

/* VA 0x00159f38, file offset 0x059f38. Call at 0x0015a84c. */
void dispatch_call_159f38(uintptr_t first) __asm__("text_sub_159f38");
ORIGINAL_TEXT(text_sub_159f38)
void dispatch_call_159f38(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first + 0x1000;
    first = *(const uint32_t *)(saved_first + 0x32c);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x32c) = first;
    block_28:
    return;
}

/* VA 0x0015a8d4, file offset 0x05a8d4. Named RomFS export. */
ORIGINAL_TEXT(text_regulation_deletedata_15a8d4)
void text_regulation_deletedata_15a8d4(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 8);
    saved_second = 0;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    call_358090_abi_2(first);
    *(uint32_t *)(saved_first + 8) = saved_second;
    block_20:
    *(uint32_t *)(saved_first + 0xc) = saved_second;
    *(uint32_t *)(saved_first + 0x10) = saved_second;
    return;
}

/* VA 0x0015ad78, file offset 0x05ad78. Call at 0x003cdfcc. */
uint32_t forward_to_method_15ad78(uint32_t first, uint8_t *second, uint32_t third, uint32_t fourth) __asm__("text_sub_15ad78");
ORIGINAL_TEXT(text_sub_15ad78)
uint32_t forward_to_method_15ad78(uint32_t first, uint8_t *second, uint32_t third, uint32_t fourth)
{
    if (((third ^ *(uint32_t *)(second + 448)) | (fourth ^ *(uint32_t *)((second + 448) + 4))) != 0) {
        return 0;
    }
    call_15a960(first, (uint32_t)second);
    return 1;
}

/* VA 0x0015af84, file offset 0x05af84. Function pointer at 0x0060ecb8. */
void dispatch_call_15af84(uintptr_t first) __asm__("text_sub_15af84");
ORIGINAL_TEXT(text_sub_15af84)
void dispatch_call_15af84(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    second = (uintptr_t)data_virtual_method_60ecb4;
    first = *(const uint32_t *)(first + 8);
    *(uint32_t *)(saved_first) = second;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    call_358090_abi_2(first);
    first = 0;
    *(uint32_t *)(saved_first + 8) = first;
    block_28:
    first = saved_first;
    release_allocation(first);
    return;
}

/* VA 0x0015affc, file offset 0x05affc. Referenced Ghidra entry. */
uintptr_t dispatch_call_15affc(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_15affc");
ORIGINAL_TEXT(text_sub_15affc)
uintptr_t dispatch_call_15affc(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 5;
    saved_first = first;
    if ((int32_t)condition_left < (int32_t)condition_right) {
        goto block_20;
    }
    third = 0;
    second = third;
    first = third;
    call_1074bc(first, second, third, fourth);
    block_20:
    second = (uintptr_t)(data_mapped_pointer_slots_5b9b28 + 0x48);
    first = saved_first + (saved_first << 1);
    first = second + (first << 2);
    first = *(const uint32_t *)(first + 8);
    return first;
}

/* VA 0x0015b078, file offset 0x05b078. Call at 0x0015b950. */
uintptr_t dispatch_call_15b078(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_15b078");
ORIGINAL_TEXT(text_sub_15b078)
uintptr_t dispatch_call_15b078(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 5;
    saved_first = first;
    if ((int32_t)condition_left < (int32_t)condition_right) {
        goto block_20;
    }
    third = 0;
    second = third;
    first = third;
    call_1074bc(first, second, third, fourth);
    block_20:
    second = (uintptr_t)(data_mapped_pointer_slots_5b9b28 + 0x48);
    first = saved_first + (saved_first << 1);
    first = second + (first << 2);
    first = *(const uint32_t *)(first + 4);
    return first;
}

/* VA 0x0015d948, file offset 0x05d948. Call at 0x003cc320. */
uint32_t forward_to_method_15d948(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth) __asm__("text_sub_15d948");
ORIGINAL_TEXT(text_sub_15d948)
uint32_t forward_to_method_15d948(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth)
{
    call_108b84_abi_1(*(uint32_t *)(first + 8), second, (uint32_t)0x2BA0, fourth);
    *(uint8_t *)(first + 12) = (uint8_t)1;
    return 1;
}

/* VA 0x00164b0c, file offset 0x064b0c. Call at 0x0040b8f4. */
uint32_t forward_to_method_164b0c(uint32_t first) __asm__("text_sub_164b0c");
ORIGINAL_TEXT(text_sub_164b0c)
uint32_t forward_to_method_164b0c(uint32_t first)
{
    if (first == 0) {
        return 0xE0409FFF;
    }
    return call_1650a4();
}

/* VA 0x00164c08, file offset 0x064c08. Call at 0x0040b76c. */
uint32_t forward_to_method_164c08(uint32_t first) __asm__("text_sub_164c08");
ORIGINAL_TEXT(text_sub_164c08)
uint32_t forward_to_method_164c08(uint32_t first)
{
    if (first == 0) {
        return 0xE0409FFF;
    }
    return call_165120();
}

/* VA 0x00164c20, file offset 0x064c20. Call at 0x003e1dcc. */
uint32_t forward_to_method_164c20(uint32_t first) __asm__("text_sub_164c20");
ORIGINAL_TEXT(text_sub_164c20)
uint32_t forward_to_method_164c20(uint32_t first)
{
    if (first == 0) {
        return 0xE0409FFF;
    }
    return call_165170();
}

/* VA 0x001671e4, file offset 0x0671e4. Function pointer at 0x0060f04c. */
void dispatch_call_1671e4(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1671e4");
ORIGINAL_TEXT(text_sub_1671e4)
void dispatch_call_1671e4(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    second = 0;
    first = call_167200(first, second, third, fourth);
    release_allocation(first);
    return;
}

/* VA 0x0016735c, file offset 0x06735c. Function pointer at 0x0060f0bc. */
void dispatch_call_16735c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_16735c");
ORIGINAL_TEXT(text_sub_16735c)
void dispatch_call_16735c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    second = 0;
    first = call_167380(first, second, third, fourth);
    release_allocation(first);
    return;
}

/* VA 0x0016921c, file offset 0x06921c. Call at 0x0033cf38. */
ORIGINAL_TEXT(text_dispatch_via_vtable_16921c)
void text_dispatch_via_vtable_16921c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_14;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_14:
    return;
}

/* VA 0x00169514, file offset 0x069514. Branch at 0x0016bae8. */
ORIGINAL_TEXT(text_dispatch_handle_slot_14_or_return_error_169514)
uintptr_t text_dispatch_handle_slot_14_or_return_error_169514(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0xe0e046bc;
    }
    if (condition_left == condition_right) {
        goto block_18;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x14);
    return ((uintptr_t (*)(uintptr_t))second)(first);
    block_18:
    return first;
}

/* VA 0x0016c550, file offset 0x06c550. Branch at 0x0016befc. */
uintptr_t dispatch_call_16c550(uintptr_t first, uintptr_t second) __asm__("text_sub_16c550");
ORIGINAL_TEXT(text_sub_16c550)
uintptr_t dispatch_call_16c550(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = (uintptr_t)data_zero_storage_66db98;
    saved_first = first;
    third = *(const uint32_t *)(third + 4);
    condition_left = third;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    }
    first = saved_first;
    return first;
}

/* VA 0x001707b8, file offset 0x0707b8. Call at 0x00353ddc. */
void process_fields_1707b8(int arg_1) __asm__("text_sub_1707b8");
ORIGINAL_TEXT(text_sub_1707b8)
void process_fields_1707b8(int arg_1)
{
    if (*(int *)(arg_1 + 8) == 0) {
        return;
    }
    invoke_170f1c((0x6815e0),(int *)(arg_1));
}

/* VA 0x00171484, file offset 0x071484. Call at 0x003ea04c. */
uint32_t forward_to_method_171484(uint32_t first, uint32_t second) __asm__("text_sub_171484");
ORIGINAL_TEXT(text_sub_171484)
uint32_t forward_to_method_171484(uint32_t first, uint32_t second)
{
    if (*(uint8_t *)((uint8_t *)((uintptr_t)data_data_value_66b160)) != 0) {
        return first;
    }
    *(uint8_t *)((uint8_t *)((uintptr_t)data_data_value_66b160)) = (uint8_t)1;
    return call_10629c(((uint8_t *)(0x6815e0)), first, second, (uint32_t)1);
}

/* VA 0x00174af8, file offset 0x074af8. Call at 0x003f8760. */
void dispatch_call_174af8(uintptr_t first) __asm__("text_sub_174af8");
ORIGINAL_TEXT(text_sub_174af8)
void dispatch_call_174af8(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = 0;
    saved_first = first;
    *(uint32_t *)(first + 0x54) = saved_second;
    first = *(const uint32_t *)(first + 0x18);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    first = saved_first + 0x18;
    call_1754cc_abi_2(first);
    *(uint32_t *)(saved_first + 0x18) = saved_second;
    block_28:
    return;
}

/* VA 0x00174bfc, file offset 0x074bfc. Call at 0x0035f3d4. */
uint32_t forward_to_method_174bfc(uint8_t *first) __asm__("text_sub_174bfc");
ORIGINAL_TEXT(text_sub_174bfc)
uint32_t forward_to_method_174bfc(uint8_t *first)
{
    if (*(uint32_t *)(first + 24) == 0) {
        return *(uint32_t *)(first + 24);
    }
    call_1754cc_abi_1((uint32_t)(first + 24));
    *(uint32_t *)(first + 24) = 0;
    return 0;
}

/* VA 0x00174d64, file offset 0x074d64. */
void dispatch_call_174d64(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_174d64");
ORIGINAL_TEXT(text_sub_174d64)
void dispatch_call_174d64(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    *(uint32_t *)(first) = second;
    second = *(const uint32_t *)(first + 0x24);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        second = 0;
    }
    if (condition_left != condition_right) {
        *(uint32_t *)(first + 0x24) = second;
    }
    first = call_175f7c(first, second, third, fourth);
    release_allocation(first);
    return;
}

/* VA 0x00179d28, file offset 0x079d28. Call at 0x001ee2f8. */
uint32_t forward_to_method_179d28(uint8_t *first, uint32_t second) __asm__("text_sub_179d28");
ORIGINAL_TEXT(text_sub_179d28)
uint32_t forward_to_method_179d28(uint8_t *first, uint32_t second)
{
    if (*(uint32_t *)((uint8_t *)(*(uint32_t *)(first + 156) + (second << 2))) != 0) {
        return *(uint32_t *)((uint8_t *)(*(uint32_t *)(first + 156) + (second << 2)));
    }
    if (*(uint32_t *)(first + 168) == 0) {
        uint32_t v0 = call_190d9c_abi_1((uint32_t)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 172) + 8) + 16) - 4));
        *(uint32_t *)(first + 168) = v0;
        return v0;
    }
    uint32_t v0 = call_190d74_abi_1(*(uint32_t *)(first + 168));
    *(uint32_t *)(first + 168) = 0;
    uint32_t v2 = call_190d9c_abi_1((uint32_t)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 172) + 8) + 16) - 4));
    *(uint32_t *)(first + 168) = v2;
    return v2;
}

/* VA 0x0017bc7c, file offset 0x07bc7c. Function pointer at 0x0060f564. */
void dispatch_call_17bc7c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_17bc7c");
ORIGINAL_TEXT(text_sub_17bc7c)
void dispatch_call_17bc7c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = 0x120;
    first = call_190d9c_abi_2(first, second, third, fourth);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = call_1bafb0(first);
    }
    *(uint32_t *)(first + 4) = saved_first;
    return;
}

/* VA 0x0017bc9c, file offset 0x07bc9c. Function pointer at 0x0060f568. */
ORIGINAL_TEXT(text_dispatch_via_callback_17bc9c)
void text_dispatch_via_callback_17bc9c(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_bits;

    condition_bits = second;
    first = second;
    if (condition_bits == 0) {
        goto block_14;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_14:
    return;
}

/* VA 0x0017cea8, file offset 0x07cea8. Function pointer at 0x0060f634. */
void dispatch_call_17cea8(uintptr_t first) __asm__("text_sub_17cea8");
ORIGINAL_TEXT(text_sub_17cea8)
void dispatch_call_17cea8(uintptr_t first)
{
    uintptr_t second;

    second = (uintptr_t)data_virtual_method_60f630;
    *(uint32_t *)(first) = second;
    first = first + 0x10;
    first = call_233580(first);
    second = (uintptr_t)data_vtable_615708;
    first = first - 0x10;
    *(uint32_t *)(first) = second;
    nex_delete_allocation(first);
    return;
}

/* VA 0x0017ed38, file offset 0x07ed38. Function pointer at 0x0060f824. */
void dispatch_call_17ed38(uintptr_t first, uintptr_t second) __asm__("text_sub_17ed38");
ORIGINAL_TEXT(text_sub_17ed38)
void dispatch_call_17ed38(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x38);
    first = ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_24;
    }
    second = *(const uint32_t *)(first + 0x80);
    second = second + 1;
    *(uint32_t *)(first + 0x80) = second;
    block_24:
    return;
}

/* VA 0x0018179c, file offset 0x08179c. Function pointer at 0x0060f88c. */
uint8_t * forward_to_method_18179c(uint8_t *first) __asm__("text_sub_18179c");
ORIGINAL_TEXT(text_sub_18179c)
uint8_t * forward_to_method_18179c(uint8_t *first)
{
    *(uint32_t *)first = (uint32_t)((uint8_t *)((uintptr_t)data_vtable_60f88c));
    call_181594((uint32_t)first);
    uint32_t v2 = call_554e4c((uint32_t)(first + 4));
    return ((uint8_t *)v2 - 4);
}

/* VA 0x00182df0, file offset 0x082df0. Function pointer at 0x0060fa44. */
void dispatch_call_182df0(void) __asm__("text_sub_182df0");
ORIGINAL_TEXT(text_sub_182df0)
void dispatch_call_182df0(void)
{
    uintptr_t first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = 0x80;
    first = call_1d1b54(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    call_235e00();
    return;
    block_1c:
    return;
}

/* VA 0x00182e10, file offset 0x082e10. Function pointer at 0x0060fa48. */
ORIGINAL_TEXT(text_dispatch_via_callback_182e10)
void text_dispatch_via_callback_182e10(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_bits;

    condition_bits = second;
    first = second;
    if (condition_bits == 0) {
        goto block_14;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_14:
    return;
}

/* VA 0x00187c20, file offset 0x087c20. Function pointer at 0x0060fd40. */
uint32_t forward_to_method_187c20(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth) __asm__("text_sub_187c20");
ORIGINAL_TEXT(text_sub_187c20)
uint32_t forward_to_method_187c20(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t v0 = call_47b61c(*(uint32_t *)(first + 4));
    if (v0 == 0) {
        return v0;
    }
    uint32_t v1 = call_47b61c(*(uint32_t *)(first + 4));
    return call_1fb18c(v1, second, third, fourth);
}

/* VA 0x00187c64, file offset 0x087c64. Function pointer at 0x0060fd44. */
uint32_t forward_to_method_187c64(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth) __asm__("text_sub_187c64");
ORIGINAL_TEXT(text_sub_187c64)
uint32_t forward_to_method_187c64(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t v0 = call_47b61c(*(uint32_t *)(first + 4));
    if (v0 == 0) {
        return v0;
    }
    uint32_t v1 = call_47b61c(*(uint32_t *)(first + 4));
    return call_1fb1f8(v1, second, third, fourth);
}

/* VA 0x00189730, file offset 0x089730. Function pointer at 0x0060fe0c. */
uint32_t forward_to_method_189730(uint8_t *first, uint32_t second) __asm__("text_sub_189730");
ORIGINAL_TEXT(text_sub_189730)
uint32_t forward_to_method_189730(uint8_t *first, uint32_t second)
{
    uint32_t v0 = call_19d570((uint32_t)first, second);
    if (v0 == 0) {
        return v0;
    }
    uint32_t v1 = call_1c8d7c((uint32_t)first, (uint32_t)(first + 16));
    if (v1 == 0) {
        return v1;
    }
    *(uint8_t *)(first + 13) = (uint8_t)1;
    return 1;
}

/* VA 0x0018b364, file offset 0x08b364. Function pointer at 0x0060fef8. */
ORIGINAL_TEXT(text_dispatch_via_callback_18b364)
void text_dispatch_via_callback_18b364(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_bits;

    condition_bits = second;
    first = second;
    if (condition_bits == 0) {
        goto block_14;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_14:
    return;
}

/* VA 0x0018da20, file offset 0x08da20. Function pointer at 0x00610014. */
int process_fields_18da20(uint32_t *arg_1) __asm__("text_sub_18da20");
ORIGINAL_TEXT(text_sub_18da20)
int process_fields_18da20(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = ((uintptr_t)data_virtual_method_610014);
    number_1 = (int)(invoke_17b9dc(arg_1 + 9));
    number_1 = invoke_1de78c((uint32_t *)(number_1 + -0x20));
    return number_1 + -4;
}

/* VA 0x0018f200, file offset 0x08f200. Function pointer at 0x00610100. */
void dispatch_call_18f200(void) __asm__("text_sub_18f200");
ORIGINAL_TEXT(text_sub_18f200)
void dispatch_call_18f200(void)
{
    uintptr_t first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = 0xbfc;
    first = call_1d1b54(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    call_23d980();
    return;
    block_1c:
    return;
}

/* VA 0x0018f224, file offset 0x08f224. Function pointer at 0x00610104. */
ORIGINAL_TEXT(text_dispatch_via_callback_18f224)
void text_dispatch_via_callback_18f224(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_bits;

    condition_bits = second;
    first = second;
    if (condition_bits == 0) {
        goto block_14;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_14:
    return;
}

/* VA 0x0018f66c, file offset 0x08f66c. Function pointer at 0x0061016c. */
uintptr_t dispatch_call_18f66c(void) __asm__("text_sub_18f66c");
ORIGINAL_TEXT(text_sub_18f66c)
uintptr_t dispatch_call_18f66c(void)
{
    uintptr_t first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = 0x228;
    first = call_1d1b54(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    return call_240120();
    block_1c:
    return first;
}

/* VA 0x0018f68c, file offset 0x08f68c. Function pointer at 0x00610170. */
ORIGINAL_TEXT(text_dispatch_via_callback_18f68c)
void text_dispatch_via_callback_18f68c(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_bits;

    condition_bits = second;
    first = second;
    if (condition_bits == 0) {
        goto block_14;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_14:
    return;
}

/* VA 0x00190a20, file offset 0x090a20. */
uint32_t forward_to_method_190a20(void) __asm__("text_sub_190a20");
ORIGINAL_TEXT(text_sub_190a20)
uint32_t forward_to_method_190a20(void)
{
    uint32_t v0 = call_1c6c74();
    if (v0 == 0) {
        return v0;
    }
    uint32_t v1 = call_1c6c74();
    return *(uint32_t *)((uint8_t *)v1 + 8);
}

/* VA 0x00191070, file offset 0x091070. Function pointer at 0x00610368. */
int process_fields_191070(uint32_t *arg_1) __asm__("text_sub_191070");
ORIGINAL_TEXT(text_sub_191070)
int process_fields_191070(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = ((uintptr_t)data_virtual_method_610368);
    number_1 = (int)(invoke_236f84(arg_1 + 4));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -0xc)));
    return number_1 + -4;
}

/* VA 0x0019aae0, file offset 0x09aae0. Function pointer at 0x00610480. */
uintptr_t dispatch_call_19aae0(uintptr_t first, uintptr_t second) __asm__("text_sub_19aae0");
ORIGINAL_TEXT(text_sub_19aae0)
uintptr_t dispatch_call_19aae0(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t temporary;

    second = second + 0xc;
    fourth = *(const uint32_t *)(second);
    second = second + 4;
    third = *(const uint32_t *)(second);
    temporary = *(const uint32_t *)(second + 8);
    second = fourth + temporary;
    call_19aa08(first, second, third, fourth);
    first = 0;
    return first;
}

/* VA 0x0019ab30, file offset 0x09ab30. Function pointer at 0x00610478. */
uintptr_t dispatch_call_19ab30(uintptr_t first, uintptr_t second) __asm__("text_sub_19ab30");
ORIGINAL_TEXT(text_sub_19ab30)
uintptr_t dispatch_call_19ab30(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t temporary;

    second = second + 0xc;
    fourth = *(const uint32_t *)(second);
    second = second + 4;
    third = *(const uint32_t *)(second);
    temporary = *(const uint32_t *)(second + 8);
    second = fourth + temporary;
    call_19aa08(first, second, third, fourth);
    first = 0;
    return first;
}

/* VA 0x0019ad04, file offset 0x09ad04. Function pointer at 0x006104a0. */
uint32_t forward_to_method_19ad04(uint8_t *first, uint32_t second) __asm__("text_sub_19ad04");
ORIGINAL_TEXT(text_sub_19ad04)
uint32_t forward_to_method_19ad04(uint8_t *first, uint32_t second)
{
    uint32_t v0 = call_19d570((uint32_t)first, second);
    if (v0 == 0) {
        return v0;
    }
    uint32_t v1 = call_1c8d7c((uint32_t)first, (uint32_t)(first + 16));
    if (v1 == 0) {
        return v1;
    }
    *(uint8_t *)(first + 13) = (uint8_t)1;
    return 1;
}

/* VA 0x0019b294, file offset 0x09b294. Call at 0x001d53c8. */
uint16_t forward_to_method_19b294(void) __asm__("text_sub_19b294");
ORIGINAL_TEXT(text_sub_19b294)
uint16_t forward_to_method_19b294(void)
{
    uint32_t v0 = call_242cbc((uint32_t)0x3FFF);
    return (uint16_t)(uint32_t)((uint8_t *)v0 + 49152);
}

/* VA 0x0019f348, file offset 0x09f348. Function pointer at 0x006105a8. */
uint32_t forward_to_method_19f348(uint8_t *first, uint32_t second) __asm__("text_sub_19f348");
ORIGINAL_TEXT(text_sub_19f348)
uint32_t forward_to_method_19f348(uint8_t *first, uint32_t second)
{
    uint32_t v0 = call_19d570((uint32_t)first, second);
    if (v0 == 0) {
        return v0;
    }
    uint32_t v1 = call_1c8d7c((uint32_t)first, (uint32_t)(first + 16));
    if (v1 == 0) {
        return v1;
    }
    *(uint8_t *)(first + 13) = (uint8_t)1;
    return 1;
}

/* VA 0x001ac3f0, file offset 0x0ac3f0. Function pointer at 0x006108f0. */
void dispatch_call_1ac3f0(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1ac3f0");
ORIGINAL_TEXT(text_sub_1ac3f0)
void dispatch_call_1ac3f0(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    second = (uintptr_t)data_vtable_6108ec;
    *(uint32_t *)(first) = second;
    first = call_242124(first, second, third, fourth);
    nex_delete_allocation(first);
    return;
}

/* VA 0x001b6c80, file offset 0x0b6c80. Function pointer at 0x00610ce4. */
ORIGINAL_TEXT(text_dispatch_via_callback_1b6c80)
void text_dispatch_via_callback_1b6c80(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = call_1b2420(first, second, third, fourth);
    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_1c:
    call_2feaa8(first);
    return;
}

/* VA 0x001b6ca4, file offset 0x0b6ca4. Function pointer at 0x00610cf4. */
void process_fields_1b6ca4(uint32_t *arg_1) __asm__("text_sub_1b6ca4");
ORIGINAL_TEXT(text_sub_1b6ca4)
void process_fields_1b6ca4(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)data_vtable_6129b0);
    invoke_190d74(arg_1[0xe]);
    invoke_190d74(arg_1[9]);
    invoke_17a54c((int)(arg_1));
}

/* VA 0x001b6cd4, file offset 0x0b6cd4. Function pointer at 0x00610cf0. */
uint32_t * process_fields_1b6cd4(uint32_t *arg_1) __asm__("text_sub_1b6cd4");
ORIGINAL_TEXT(text_sub_1b6cd4)
uint32_t * process_fields_1b6cd4(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)data_vtable_6129b0);
    invoke_190d74(arg_1[0xe]);
    invoke_190d74(arg_1[9]);
    return arg_1;
}

/* VA 0x001b9f00, file offset 0x0b9f00. Call at 0x0018f8b4. */
uint32_t forward_to_method_1b9f00(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth) __asm__("text_sub_1b9f00");
ORIGINAL_TEXT(text_sub_1b9f00)
uint32_t forward_to_method_1b9f00(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t v0 = call_31f46c(*(uint32_t *)first, second, third);
    if (fourth == 0) {
        return v0;
    }
    *(uint16_t *)((uint8_t *)(second + (third << 1)) - 2) = (uint16_t)0;
    return 0;
}

/* VA 0x001bb214, file offset 0x0bb214. Function pointer at 0x0060f680. */
ORIGINAL_TEXT(text_dispatch_via_callback_1bb214)
void text_dispatch_via_callback_1bb214(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = third;
    condition_right = 0;
    if (condition_left != condition_right) {
        condition_left = third;
        condition_right = 1;
    }
    first = second;
    if (condition_left != condition_right) {
        goto block_20;
    }
    second = *(const uint32_t *)(first);
    third = *(const uint32_t *)(second + 0x24);
    second = 1;
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
    block_20:
    return;
}

/* VA 0x001bb264, file offset 0x0bb264. Function pointer at 0x0060f700. */
ORIGINAL_TEXT(text_dispatch_via_callback_1bb264)
void text_dispatch_via_callback_1bb264(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = third;
    condition_right = 0;
    if (condition_left != condition_right) {
        condition_left = third;
        condition_right = 1;
    }
    first = second;
    if (condition_left != condition_right) {
        goto block_20;
    }
    second = *(const uint32_t *)(first);
    third = *(const uint32_t *)(second + 0x24);
    second = 1;
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
    block_20:
    return;
}

/* VA 0x001bb6e4, file offset 0x0bb6e4. Function pointer at 0x00610fa0. */
void dispatch_call_1bb6e4(uintptr_t first) __asm__("text_sub_1bb6e4");
ORIGINAL_TEXT(text_sub_1bb6e4)
void dispatch_call_1bb6e4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_20:
    first = saved_first;
    nex_delete_allocation(first);
    return;
}

/* VA 0x001bb710, file offset 0x0bb710. Function pointer at 0x00610f9c. */
uintptr_t dispatch_call_1bb710(uintptr_t first) __asm__("text_sub_1bb710");
ORIGINAL_TEXT(text_sub_1bb710)
uintptr_t dispatch_call_1bb710(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_20:
    first = saved_first;
    return first;
}

/* VA 0x001bb738, file offset 0x0bb738. Function pointer at 0x00610fb0. */
void dispatch_call_1bb738(uintptr_t first) __asm__("text_sub_1bb738");
ORIGINAL_TEXT(text_sub_1bb738)
void dispatch_call_1bb738(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_20:
    first = saved_first;
    nex_delete_allocation(first);
    return;
}

/* VA 0x001bb764, file offset 0x0bb764. Function pointer at 0x00610fac. */
uintptr_t dispatch_call_1bb764(uintptr_t first) __asm__("text_sub_1bb764");
ORIGINAL_TEXT(text_sub_1bb764)
uintptr_t dispatch_call_1bb764(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_20:
    first = saved_first;
    return first;
}

/* VA 0x001c9488, file offset 0x0c9488. Function pointer at 0x006112cc. */
void dispatch_call_1c9488(uintptr_t first) __asm__("text_sub_1c9488");
ORIGINAL_TEXT(text_sub_1c9488)
void dispatch_call_1c9488(uintptr_t first)
{
    uintptr_t second;

    second = (uintptr_t)data_virtual_method_6112c8;
    *(uint32_t *)(first) = second;
    first = first + 0x10;
    first = call_233580(first);
    second = (uintptr_t)data_vtable_615708;
    first = first - 0x10;
    *(uint32_t *)(first) = second;
    nex_delete_allocation(first);
    return;
}

/* VA 0x001ca8ac, file offset 0x0ca8ac. Function pointer at 0x00611420. */
int process_fields_1ca8ac(uint32_t *arg_1) __asm__("text_sub_1ca8ac");
ORIGINAL_TEXT(text_sub_1ca8ac)
int process_fields_1ca8ac(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = ((uintptr_t)data_vtable_611420);
    number_1 = (int)(invoke_236f84(arg_1 + 0xe));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    return number_1 + -0x30;
}

/* VA 0x001caaa8, file offset 0x0caaa8. Function pointer at 0x0061145c. */
ORIGINAL_TEXT(text_dispatch_via_callback_1caaa8)
void text_dispatch_via_callback_1caaa8(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_bits;

    condition_bits = second;
    first = second;
    if (condition_bits == 0) {
        goto block_14;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_14:
    return;
}

/* VA 0x001cac60, file offset 0x0cac60. Function pointer at 0x0061150c. */
uint32_t forward_to_method_1cac60(uint8_t *first, uint8_t *second) __asm__("text_sub_1cac60");
ORIGINAL_TEXT(text_sub_1cac60)
uint32_t forward_to_method_1cac60(uint8_t *first, uint8_t *second)
{
    if (*(uint16_t *)(second + 152) != *(uint16_t *)(first + 50)) {
        return 0;
    }
    call_1bb288((uint32_t)second);
    return 1;
}

/* VA 0x001cacd0, file offset 0x0cacd0. Function pointer at 0x006114c8. */
ORIGINAL_TEXT(text_dispatch_via_callback_1cacd0)
void text_dispatch_via_callback_1cacd0(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_bits;

    condition_bits = second;
    first = second;
    if (condition_bits == 0) {
        goto block_14;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_14:
    return;
}

/* VA 0x001d1d5c, file offset 0x0d1d5c. Function pointer at 0x006117e4. */
uintptr_t dispatch_call_1d1d5c(void) __asm__("text_sub_1d1d5c");
ORIGINAL_TEXT(text_sub_1d1d5c)
uintptr_t dispatch_call_1d1d5c(void)
{
    uintptr_t first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = 0xf8;
    first = call_1d1b54(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    return call_18c8c0();
    block_1c:
    return first;
}

/* VA 0x001d1d7c, file offset 0x0d1d7c. Function pointer at 0x006117e8. */
ORIGINAL_TEXT(text_dispatch_via_callback_1d1d7c)
void text_dispatch_via_callback_1d1d7c(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_bits;

    condition_bits = second;
    first = second;
    if (condition_bits == 0) {
        goto block_14;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_14:
    return;
}

/* VA 0x001d3480, file offset 0x0d3480. Function pointer at 0x00611888. */
uint32_t forward_to_method_1d3480(uint8_t *first) __asm__("text_sub_1d3480");
ORIGINAL_TEXT(text_sub_1d3480)
uint32_t forward_to_method_1d3480(uint8_t *first)
{
    uint32_t v0 = call_232050();
    uint32_t v1 = call_1e12d4(*(uint32_t *)((uint8_t *)v0 + 16), *(uint32_t *)(first + 376));
    if (v1 == 0) {
        return v1;
    }
    uint32_t v2 = call_232050();
    return *(uint8_t *)((uint8_t *)v2 + 48);
}

/* VA 0x001d9390, file offset 0x0d9390. Function pointer at 0x00611968. */
void dispatch_call_1d9390(uintptr_t first) __asm__("text_sub_1d9390");
ORIGINAL_TEXT(text_sub_1d9390)
void dispatch_call_1d9390(uintptr_t first)
{
    uintptr_t second;

    second = (uintptr_t)data_virtual_method_611968;
    *(uint32_t *)(first) = second;
    first = first + 0x70;
    first = call_182af4(first);
    first = first - 0x70;
    call_1b9ee8(first);
    return;
}

/* VA 0x001d9734, file offset 0x0d9734. Referenced Ghidra entry. */
uint8_t * forward_to_method_1d9734(uint8_t *first) __asm__("text_sub_1d9734");
ORIGINAL_TEXT(text_sub_1d9734)
uint8_t * forward_to_method_1d9734(uint8_t *first)
{
    uint32_t v0 = call_19ab80((uint32_t)(first + 4));
    uint32_t v1 = call_1874c0((uint32_t)((uint8_t *)v0 + 560));
    uint32_t v2 = call_2304f8((uint32_t)((uint8_t *)v1 + 176));
    return ((uint8_t *)v2 - 740);
}

/* VA 0x001d9758, file offset 0x0d9758. Call at 0x001e95ec. */
int process_fields_1d9758(int arg_1) __asm__("text_sub_1d9758");
ORIGINAL_TEXT(text_sub_1d9758)
int process_fields_1d9758(int arg_1)
{
    int number_1;

    number_1 = (int)(invoke_230558((uint32_t *)(arg_1 + 0x2e4)));
    number_1 = invoke_187550((uint32_t *)(number_1 + -0xb0));
    number_1 = invoke_19acb4((uint32_t *)(number_1 + -0x230));
    return number_1 + -4;
}

/* VA 0x001de8a0, file offset 0x0de8a0. Function pointer at 0x00611a8c. */
uint32_t forward_to_method_1de8a0(uint8_t *first, uint32_t second) __asm__("text_sub_1de8a0");
ORIGINAL_TEXT(text_sub_1de8a0)
uint32_t forward_to_method_1de8a0(uint8_t *first, uint32_t second)
{
    uint32_t v0 = call_19d570((uint32_t)first, second);
    if (v0 == 0) {
        return v0;
    }
    uint32_t v1 = call_1c8d7c((uint32_t)first, (uint32_t)(first + 16));
    if (v1 == 0) {
        return v1;
    }
    *(uint8_t *)(first + 13) = (uint8_t)1;
    return 1;
}

/* VA 0x001df854, file offset 0x0df854. Function pointer at 0x0060f490. */
uint32_t forward_to_method_1df854(uint32_t first, uint8_t *second, uint32_t third) __asm__("text_sub_1df854");
ORIGINAL_TEXT(text_sub_1df854)
uint32_t forward_to_method_1df854(uint32_t first, uint8_t *second, uint32_t third)
{
    call_1df8a0(first, (uint32_t)second, third);
    uint32_t v1 = ((uint32_t (*)(uint32_t))(*(uint32_t *)((uint8_t *)*(uint32_t *)second + 28)))((uint32_t)second);
    if (v1 != 0) {
        return v1;
    }
    if (*(uint32_t *)(second + 124) == 0) {
        return *(uint32_t *)(second + 124);
    }
    call_1bdbec_abi_1(*(uint32_t *)(second + 124), (*(uint8_t *)(second + 132) != 0 ? 1 : *(uint8_t *)(second + 132)));
    *(uint32_t *)(second + 124) = 0;
    return 0;
}

/* VA 0x001e0680, file offset 0x0e0680. Function pointer at 0x00611b5c. */
void dispatch_call_1e0680(uintptr_t first) __asm__("text_sub_1e0680");
ORIGINAL_TEXT(text_sub_1e0680)
void dispatch_call_1e0680(uintptr_t first)
{
    uintptr_t second;

    second = (uintptr_t)data_virtual_method_60f630;
    *(uint32_t *)(first) = second;
    first = first + 0x10;
    first = call_233580(first);
    second = (uintptr_t)data_vtable_615708;
    first = first - 0x10;
    *(uint32_t *)(first) = second;
    nex_delete_allocation(first);
    return;
}

/* VA 0x001e2588, file offset 0x0e2588. Function pointer at 0x00611d64. */
void dispatch_call_1e2588(uintptr_t first) __asm__("text_sub_1e2588");
ORIGINAL_TEXT(text_sub_1e2588)
void dispatch_call_1e2588(uintptr_t first)
{
    uintptr_t second;

    second = (uintptr_t)data_virtual_method_60f630;
    *(uint32_t *)(first) = second;
    first = first + 0x10;
    first = call_233580(first);
    second = (uintptr_t)data_vtable_615708;
    first = first - 0x10;
    *(uint32_t *)(first) = second;
    nex_delete_allocation(first);
    return;
}

/* VA 0x001e3de4, file offset 0x0e3de4. Function pointer at 0x00611de4. */
void process_fields_1e3de4(uint32_t *arg_1) __asm__("text_sub_1e3de4");
ORIGINAL_TEXT(text_sub_1e3de4)
void process_fields_1e3de4(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = ((uintptr_t)data_vtable_613d04);
    invoke_190d74(arg_1[8]);
    number_1 = (int)(invoke_240d94((int *)(arg_1 + 4)));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    invoke_17a54c(number_1 + -8);
}

/* VA 0x001e87a8, file offset 0x0e87a8. Function pointer at 0x00612058. */
ORIGINAL_TEXT(text_dispatch_via_callback_1e87a8)
void text_dispatch_via_callback_1e87a8(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_bits;

    condition_bits = second;
    first = second;
    if (condition_bits == 0) {
        goto block_14;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x30);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_14:
    return;
}

/* VA 0x001e9454, file offset 0x0e9454. Function pointer at 0x0061208c. */
void dispatch_call_1e9454(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1e9454");
ORIGINAL_TEXT(text_sub_1e9454)
void dispatch_call_1e9454(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;

    second = (uintptr_t)data_vtable_612088;
    saved_first = first;
    *(uint32_t *)(first) = second;
    first = first + 0x30;
    first = *(const uint32_t *)(first);
    call_190d74_abi_2(first, second, third, fourth);
    first = saved_first;
    nex_delete_allocation(first);
    return;
}

/* VA 0x001ea3e4, file offset 0x0ea3e4. Function pointer at 0x00612114. */
ORIGINAL_TEXT(text_dispatch_via_callback_1ea3e4)
void text_dispatch_via_callback_1ea3e4(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_bits;

    condition_bits = second;
    first = second;
    if (condition_bits == 0) {
        goto block_14;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x30);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_14:
    return;
}

/* VA 0x001ea508, file offset 0x0ea508. Function pointer at 0x00612150. */
void process_fields_1ea508(uint32_t *arg_1) __asm__("text_sub_1ea508");
ORIGINAL_TEXT(text_sub_1ea508)
void process_fields_1ea508(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = ((uintptr_t)data_vtable_613f48);
    invoke_190d74(arg_1[0xc]);
    number_1 = (int)(invoke_240d94((int *)(arg_1 + 9)));
    number_1 = (int)(invoke_240d94((int *)(number_1 + -0xc)));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    invoke_17a54c(number_1 + -0x10);
}

/* VA 0x001eb398, file offset 0x0eb398. Function pointer at 0x00612238. */
void dispatch_call_1eb398(uintptr_t first) __asm__("text_sub_1eb398");
ORIGINAL_TEXT(text_sub_1eb398)
void dispatch_call_1eb398(uintptr_t first)
{
    uintptr_t second;

    second = (uintptr_t)data_virtual_method_612234;
    *(uint32_t *)(first) = second;
    first = first + 0x10;
    first = call_233580(first);
    second = (uintptr_t)data_vtable_615708;
    first = first - 0x10;
    *(uint32_t *)(first) = second;
    nex_delete_allocation(first);
    return;
}

/* VA 0x001eb3e8, file offset 0x0eb3e8. Function pointer at 0x00612258. */
void dispatch_call_1eb3e8(uintptr_t first) __asm__("text_sub_1eb3e8");
ORIGINAL_TEXT(text_sub_1eb3e8)
void dispatch_call_1eb3e8(uintptr_t first)
{
    uintptr_t second;

    second = (uintptr_t)data_virtual_method_6112c8;
    *(uint32_t *)(first) = second;
    first = first + 0x10;
    first = call_233580(first);
    second = (uintptr_t)data_vtable_615708;
    first = first - 0x10;
    *(uint32_t *)(first) = second;
    nex_delete_allocation(first);
    return;
}

/* VA 0x001ed77c, file offset 0x0ed77c. Function pointer at 0x0061134c. */
bool process_fields_1ed77c(int *arg_1) __asm__("text_sub_1ed77c");
ORIGINAL_TEXT(text_sub_1ed77c)
bool process_fields_1ed77c(int *arg_1)
{
    int number_1;

    ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x3c))))((uintptr_t)(arg_1));
    number_1 = invoke_47e354((int)(arg_1));
    return number_1 == 0x40;
}

/* VA 0x001ed7ac, file offset 0x0ed7ac. Function pointer at 0x00611348. */
bool process_fields_1ed7ac(int *arg_1) __asm__("text_sub_1ed7ac");
ORIGINAL_TEXT(text_sub_1ed7ac)
bool process_fields_1ed7ac(int *arg_1)
{
    int number_1;

    ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x3c))))((uintptr_t)(arg_1));
    number_1 = invoke_47e354((int)(arg_1));
    return number_1 == 0x40;
}

/* VA 0x001ed7dc, file offset 0x0ed7dc. Function pointer at 0x00611344. */
bool process_fields_1ed7dc(int *arg_1) __asm__("text_sub_1ed7dc");
ORIGINAL_TEXT(text_sub_1ed7dc)
bool process_fields_1ed7dc(int *arg_1)
{
    int number_1;

    ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x3c))))((uintptr_t)(arg_1));
    number_1 = invoke_47e354((int)(arg_1));
    return number_1 == 4;
}

/* VA 0x001ed8fc, file offset 0x0ed8fc. Function pointer at 0x00611340. */
bool process_fields_1ed8fc(int *arg_1) __asm__("text_sub_1ed8fc");
ORIGINAL_TEXT(text_sub_1ed8fc)
bool process_fields_1ed8fc(int *arg_1)
{
    int number_1;

    ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x3c))))((uintptr_t)(arg_1));
    number_1 = invoke_47e354((int)(arg_1));
    return number_1 == 4;
}

/* VA 0x001ede0c, file offset 0x0ede0c. Function pointer at 0x006129b4. */
void process_fields_1ede0c(uint32_t *arg_1) __asm__("text_sub_1ede0c");
ORIGINAL_TEXT(text_sub_1ede0c)
void process_fields_1ede0c(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)data_vtable_6129b0);
    invoke_190d74(arg_1[0xe]);
    invoke_190d74(arg_1[9]);
    invoke_17a54c((int)(arg_1));
}

/* VA 0x001ede3c, file offset 0x0ede3c. Function pointer at 0x006129b0. */
uint32_t * process_fields_1ede3c(uint32_t *arg_1) __asm__("text_sub_1ede3c");
ORIGINAL_TEXT(text_sub_1ede3c)
uint32_t * process_fields_1ede3c(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)data_vtable_6129b0);
    invoke_190d74(arg_1[0xe]);
    invoke_190d74(arg_1[9]);
    return arg_1;
}

/* VA 0x001ee574, file offset 0x0ee574. Function pointer at 0x00612a18. */
void dispatch_call_1ee574(uintptr_t first) __asm__("text_sub_1ee574");
ORIGINAL_TEXT(text_sub_1ee574)
void dispatch_call_1ee574(uintptr_t first)
{
    uintptr_t second;

    second = (uintptr_t)data_virtual_method_612a14;
    *(uint32_t *)(first) = second;
    first = first + 0x20;
    first = call_233580(first);
    second = (uintptr_t)data_virtual_method_60f630;
    *(uint32_t *)(first - 0x20) = second;
    first = first - 0x10;
    first = call_233580(first);
    second = (uintptr_t)data_vtable_615708;
    first = first - 0x10;
    *(uint32_t *)(first) = second;
    nex_delete_allocation(first);
    return;
}

/* VA 0x001eed90, file offset 0x0eed90. Function pointer at 0x00612acc. */
void process_fields_1eed90(uint32_t *arg_1) __asm__("text_sub_1eed90");
ORIGINAL_TEXT(text_sub_1eed90)
void process_fields_1eed90(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = ((uintptr_t)data_vtable_6143b4);
    invoke_190d74(arg_1[8]);
    number_1 = (int)(invoke_240d94((int *)(arg_1 + 4)));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    invoke_17a54c(number_1 + -8);
}

/* VA 0x001f56c4, file offset 0x0f56c4. Function pointer at 0x00612da4. */
void dispatch_call_1f56c4(uintptr_t first) __asm__("text_sub_1f56c4");
ORIGINAL_TEXT(text_sub_1f56c4)
void dispatch_call_1f56c4(uintptr_t first)
{
    uintptr_t second;

    second = (uintptr_t)data_virtual_method_612da0;
    *(uint32_t *)(first) = second;
    first = first + 0x10;
    first = call_233580(first);
    second = (uintptr_t)data_vtable_615708;
    first = first - 0x10;
    *(uint32_t *)(first) = second;
    nex_delete_allocation(first);
    return;
}

/* VA 0x001f5714, file offset 0x0f5714. Function pointer at 0x00612dc4. */
void dispatch_call_1f5714(uintptr_t first) __asm__("text_sub_1f5714");
ORIGINAL_TEXT(text_sub_1f5714)
void dispatch_call_1f5714(uintptr_t first)
{
    uintptr_t second;

    second = (uintptr_t)data_virtual_method_6112c8;
    *(uint32_t *)(first) = second;
    first = first + 0x10;
    first = call_233580(first);
    second = (uintptr_t)data_vtable_615708;
    first = first - 0x10;
    *(uint32_t *)(first) = second;
    nex_delete_allocation(first);
    return;
}

/* VA 0x001f5a28, file offset 0x0f5a28. Function pointer at 0x00612e64. */
ORIGINAL_TEXT(text_dispatch_via_callback_1f5a28)
void text_dispatch_via_callback_1f5a28(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = call_2454d0(first, second, third, fourth);
    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_1c:
    call_2feaa8(first);
    return;
}

/* VA 0x001f5e64, file offset 0x0f5e64. Function pointer at 0x00612f34. */
uint32_t process_fields_1f5e64(void) __asm__("text_sub_1f5e64");
ORIGINAL_TEXT(text_sub_1f5e64)
uint32_t process_fields_1f5e64(void)
{
    invoke_23d388((0x2200ac));
    return 1;
}

/* VA 0x001f6c14, file offset 0x0f6c14. Function pointer at 0x00612f80. */
uint32_t forward_to_method_1f6c14(uint8_t *first) __asm__("text_sub_1f6c14");
ORIGINAL_TEXT(text_sub_1f6c14)
uint32_t forward_to_method_1f6c14(uint8_t *first)
{
    if (*(uint8_t *)(first + 96) == 0) {
        return (uint32_t)first;
    }
    *(uint8_t *)(first + 4) = (uint8_t)1;
    return call_1c6eb0((first + 68), (uint32_t)0xFFFFFFFF);
}

/* VA 0x001f7410, file offset 0x0f7410. Function pointer at 0x0061303c. */
void dispatch_call_1f7410(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1f7410");
ORIGINAL_TEXT(text_sub_1f7410)
void dispatch_call_1f7410(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;

    second = (uintptr_t)data_vtable_613038;
    saved_first = first;
    *(uint32_t *)(first) = second;
    first = first + 0x10;
    first = *(const uint32_t *)(first);
    call_190d74_abi_2(first, second, third, fourth);
    first = saved_first;
    nex_delete_allocation(first);
    return;
}

/* VA 0x001f83b4, file offset 0x0f83b4. Function pointer at 0x006130ec. */
ORIGINAL_TEXT(text_dispatch_via_callback_1f83b4)
void text_dispatch_via_callback_1f83b4(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_bits;

    condition_bits = second;
    first = second;
    if (condition_bits == 0) {
        goto block_14;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_14:
    return;
}

/* VA 0x001f855c, file offset 0x0f855c. Function pointer at 0x00613148. */
void process_fields_1f855c(uint32_t *arg_1) __asm__("text_sub_1f855c");
ORIGINAL_TEXT(text_sub_1f855c)
void process_fields_1f855c(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = ((uintptr_t)data_vtable_614560);
    invoke_190d74(arg_1[0xb]);
    number_1 = (int)(invoke_240d94((int *)(arg_1 + 8)));
    number_1 = (int)(invoke_240d94((int *)(number_1 + -0xc)));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    invoke_17a54c(number_1 + -0xc);
}

/* VA 0x001f862c, file offset 0x0f862c. Function pointer at 0x00613158. */
void process_fields_1f862c(uint32_t *arg_1) __asm__("text_sub_1f862c");
ORIGINAL_TEXT(text_sub_1f862c)
void process_fields_1f862c(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = ((uintptr_t)data_virtual_method_614570);
    invoke_190d74(arg_1[0xb]);
    number_1 = (int)(invoke_240d94((int *)(arg_1 + 8)));
    number_1 = (int)(invoke_240d94((int *)(number_1 + -0xc)));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    invoke_17a54c(number_1 + -0xc);
}

/* VA 0x001f91a4, file offset 0x0f91a4. Function pointer at 0x00613178. */
void dispatch_call_1f91a4(uintptr_t first) __asm__("text_sub_1f91a4");
ORIGINAL_TEXT(text_sub_1f91a4)
void dispatch_call_1f91a4(uintptr_t first)
{
    uintptr_t second;

    second = (uintptr_t)data_virtual_method_613174;
    *(uint32_t *)(first) = second;
    first = first + 0x20;
    first = call_233580(first);
    second = (uintptr_t)data_virtual_method_60f630;
    *(uint32_t *)(first - 0x20) = second;
    first = first - 0x10;
    first = call_233580(first);
    second = (uintptr_t)data_vtable_615708;
    first = first - 0x10;
    *(uint32_t *)(first) = second;
    nex_delete_allocation(first);
    return;
}

/* VA 0x001f9254, file offset 0x0f9254. Function pointer at 0x006131dc. */
uint32_t process_fields_1f9254(void) __asm__("text_sub_1f9254");
ORIGINAL_TEXT(text_sub_1f9254)
uint32_t process_fields_1f9254(void)
{
    invoke_23d388((0x22f614));
    return 1;
}

/* VA 0x001f95cc, file offset 0x0f95cc. Function pointer at 0x00611edc. */
void dispatch_call_1f95cc(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1f95cc");
ORIGINAL_TEXT(text_sub_1f95cc)
void dispatch_call_1f95cc(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = 0x60;
    first = call_190d9c_abi_2(first, second, third, fourth);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    call_17c9ac(first);
    return;
    block_1c:
    return;
}

/* VA 0x001fc450, file offset 0x0fc450. Function pointer at 0x00613438. */
void dispatch_call_1fc450(uintptr_t first) __asm__("text_sub_1fc450");
ORIGINAL_TEXT(text_sub_1fc450)
void dispatch_call_1fc450(uintptr_t first)
{
    uintptr_t second;

    second = (uintptr_t)data_virtual_method_60f630;
    *(uint32_t *)(first) = second;
    first = first + 0x10;
    first = call_233580(first);
    second = (uintptr_t)data_vtable_615708;
    first = first - 0x10;
    *(uint32_t *)(first) = second;
    nex_delete_allocation(first);
    return;
}

/* VA 0x0020fc20, file offset 0x10fc20. Function pointer at 0x0061382c. */
void process_fields_20fc20(uint32_t *arg_1) __asm__("text_sub_20fc20");
ORIGINAL_TEXT(text_sub_20fc20)
void process_fields_20fc20(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)data_vtable_61382c);
    if (*(char *)(((uintptr_t)data_zero_storage_63f1f8) + 1) == '\0') {
        invoke_242098(arg_1[0x10]);
    }
    invoke_2302d8(arg_1);
}

/* VA 0x00213548, file offset 0x113548. Call at 0x003f7ad4. */
void dispatch_call_213548(void) __asm__("text_sub_213548");
ORIGINAL_TEXT(text_sub_213548)
void dispatch_call_213548(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = (uintptr_t)(data_zero_storage_648322 + 6);
    first = *(const uint32_t *)(saved_first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first + 4) = first;
    *(uint8_t *)(saved_first) = first;
    block_2c:
    return;
}

/* VA 0x002142bc, file offset 0x1142bc. Function pointer at 0x00613c60. */
void dispatch_call_2142bc(uintptr_t first) __asm__("text_sub_2142bc");
ORIGINAL_TEXT(text_sub_2142bc)
void dispatch_call_2142bc(uintptr_t first)
{
    uintptr_t second;

    second = (uintptr_t)data_virtual_method_60f630;
    *(uint32_t *)(first) = second;
    first = first + 0x10;
    first = call_233580(first);
    second = (uintptr_t)data_vtable_615708;
    first = first - 0x10;
    *(uint32_t *)(first) = second;
    nex_delete_allocation(first);
    return;
}

/* VA 0x00214e70, file offset 0x114e70. Function pointer at 0x00613d04. */
int process_fields_214e70(uint32_t *arg_1) __asm__("text_sub_214e70");
ORIGINAL_TEXT(text_sub_214e70)
int process_fields_214e70(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = ((uintptr_t)data_vtable_613d04);
    invoke_190d74(arg_1[8]);
    number_1 = (int)(invoke_240d94((int *)(arg_1 + 4)));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    return number_1 + -8;
}

/* VA 0x002184dc, file offset 0x1184dc. Function pointer at 0x00613f48. */
int process_fields_2184dc(uint32_t *arg_1) __asm__("text_sub_2184dc");
ORIGINAL_TEXT(text_sub_2184dc)
int process_fields_2184dc(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = ((uintptr_t)data_vtable_613f48);
    invoke_190d74(arg_1[0xc]);
    number_1 = (int)(invoke_240d94((int *)(arg_1 + 9)));
    number_1 = (int)(invoke_240d94((int *)(number_1 + -0xc)));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    return number_1 + -0x10;
}

/* VA 0x002193f8, file offset 0x1193f8. Function pointer at 0x006134b4. */
uint32_t forward_to_method_2193f8(uint8_t *first, uint32_t second) __asm__("text_sub_2193f8");
ORIGINAL_TEXT(text_sub_2193f8)
uint32_t forward_to_method_2193f8(uint8_t *first, uint32_t second)
{
    uint32_t v0 = call_19d570((uint32_t)first, second);
    if (v0 == 0) {
        return v0;
    }
    uint32_t v1 = call_1c8d7c((uint32_t)first, (uint32_t)(first + 24));
    if (v1 == 0) {
        return v1;
    }
    *(uint8_t *)(first + 20) = (uint8_t)1;
    return 1;
}

/* VA 0x0021f110, file offset 0x11f110. Function pointer at 0x006143b4. */
int process_fields_21f110(uint32_t *arg_1) __asm__("text_sub_21f110");
ORIGINAL_TEXT(text_sub_21f110)
int process_fields_21f110(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = ((uintptr_t)data_vtable_6143b4);
    invoke_190d74(arg_1[8]);
    number_1 = (int)(invoke_240d94((int *)(arg_1 + 4)));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    return number_1 + -8;
}

/* VA 0x0021f6f8, file offset 0x11f6f8. Function pointer at 0x006143e8. */
ORIGINAL_TEXT(text_dispatch_via_callback_21f6f8)
void text_dispatch_via_callback_21f6f8(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_bits;

    condition_bits = second;
    first = second;
    if (condition_bits == 0) {
        goto block_14;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_14:
    return;
}

/* VA 0x00220ba4, file offset 0x120ba4. Function pointer at 0x00614560. */
int process_fields_220ba4(uint32_t *arg_1) __asm__("text_sub_220ba4");
ORIGINAL_TEXT(text_sub_220ba4)
int process_fields_220ba4(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = ((uintptr_t)data_vtable_614560);
    invoke_190d74(arg_1[0xb]);
    number_1 = (int)(invoke_240d94((int *)(arg_1 + 8)));
    number_1 = (int)(invoke_240d94((int *)(number_1 + -0xc)));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    return number_1 + -0xc;
}

/* VA 0x00220c20, file offset 0x120c20. Function pointer at 0x00614570. */
int process_fields_220c20(uint32_t *arg_1) __asm__("text_sub_220c20");
ORIGINAL_TEXT(text_sub_220c20)
int process_fields_220c20(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = ((uintptr_t)data_virtual_method_614570);
    invoke_190d74(arg_1[0xb]);
    number_1 = (int)(invoke_240d94((int *)(arg_1 + 8)));
    number_1 = (int)(invoke_240d94((int *)(number_1 + -0xc)));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    return number_1 + -0xc;
}

/* VA 0x002210c4, file offset 0x1210c4. Function pointer at 0x00614638. */
uintptr_t dispatch_call_2210c4(uintptr_t first, uintptr_t second) __asm__("text_sub_2210c4");
ORIGINAL_TEXT(text_sub_2210c4)
uintptr_t dispatch_call_2210c4(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_bits;

    condition_bits = second;
    first = second;
    if (condition_bits == 0) {
        goto block_0c;
    }
    return call_47b918(first);
    block_0c:
    return first;
}

/* VA 0x00225ee0, file offset 0x125ee0. Function pointer at 0x006149c8. */
void process_fields_225ee0(uint32_t *arg_1) __asm__("text_sub_225ee0");
ORIGINAL_TEXT(text_sub_225ee0)
void process_fields_225ee0(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)data_vtable_6149c4);
    invoke_190d74(arg_1[0xe]);
    invoke_190d74(arg_1[0xb]);
    invoke_17a54c((int)(arg_1));
}

/* VA 0x00225f10, file offset 0x125f10. Function pointer at 0x006149c4. */
uint32_t * process_fields_225f10(uint32_t *arg_1) __asm__("text_sub_225f10");
ORIGINAL_TEXT(text_sub_225f10)
uint32_t * process_fields_225f10(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)data_vtable_6149c4);
    invoke_190d74(arg_1[0xe]);
    invoke_190d74(arg_1[0xb]);
    return arg_1;
}

/* VA 0x0022f160, file offset 0x12f160. Function pointer at 0x00614d98. */
void process_fields_22f160(uint32_t *arg_1) __asm__("text_sub_22f160");
ORIGINAL_TEXT(text_sub_22f160)
void process_fields_22f160(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = ((uintptr_t)data_vtable_614f64);
    invoke_190d74(arg_1[8]);
    number_1 = (int)(invoke_236f84(arg_1 + 6));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    invoke_17a54c(number_1 + -8);
}

/* VA 0x0022fa6c, file offset 0x12fa6c. Function pointer at 0x00614ec8. */
void dispatch_call_22fa6c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_22fa6c");
ORIGINAL_TEXT(text_sub_22fa6c)
void dispatch_call_22fa6c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;

    second = (uintptr_t)data_vtable_614ec4;
    saved_first = first;
    *(uint32_t *)(first) = second;
    first = first + 8;
    first = *(const uint32_t *)(first);
    call_190d74_abi_2(first, second, third, fourth);
    first = saved_first;
    nex_delete_allocation(first);
    return;
}

/* VA 0x0022ffa8, file offset 0x12ffa8. Function pointer at 0x00614f64. */
int process_fields_22ffa8(uint32_t *arg_1) __asm__("text_sub_22ffa8");
ORIGINAL_TEXT(text_sub_22ffa8)
int process_fields_22ffa8(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = ((uintptr_t)data_vtable_614f64);
    invoke_190d74(arg_1[8]);
    number_1 = (int)(invoke_236f84(arg_1 + 6));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    return number_1 + -8;
}

/* VA 0x0023342c, file offset 0x13342c. Referenced Ghidra entry. */
void dispatch_call_23342c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_23342c");
ORIGINAL_TEXT(text_sub_23342c)
void dispatch_call_23342c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    second = *(const uint8_t *)(saved_first + 0xc);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        second = 1;
    }
    call_1bdbec_abi_2(first, second, third, fourth);
    first = 0;
    *(uint32_t *)(saved_first + 4) = first;
    block_2c:
    return;
}

/* VA 0x00233734, file offset 0x133734. Call at 0x001b28a8. */
uintptr_t dispatch_call_233734(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_233734");
ORIGINAL_TEXT(text_sub_233734)
uintptr_t dispatch_call_233734(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 4);
    saved_second = second;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_30;
    }
    second = *(const uint8_t *)(saved_first + 0xc);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        second = 1;
    }
    call_1bdbec_abi_2(first, second, third, fourth);
    first = 0;
    *(uint32_t *)(saved_first + 4) = first;
    block_30:
    first = *(const uint32_t *)(saved_second);
    condition_left = first;
    condition_right = 0;
    *(uint32_t *)(saved_first + 8) = first;
    if (condition_left != condition_right) {
        first = saved_first;
    }
    if (condition_left != condition_right) {
        call_2332d0(first);
    }
    first = saved_first;
    return first;
}

/* VA 0x00234b20, file offset 0x134b20. Call at 0x002426e4. */
uint32_t forward_to_method_234b20(uint32_t first) __asm__("text_sub_234b20");
ORIGINAL_TEXT(text_sub_234b20)
uint32_t forward_to_method_234b20(uint32_t first)
{
    uint32_t v0 = call_1c9220(first);
    *(uint32_t *)((uint8_t *)v0) = (uint32_t)((uint8_t *)((uintptr_t)data_vtable_6151b8));
    uint32_t v2 = call_2348b8();
    call_23448c(v0, v2, (uint32_t)0);
    return v0;
}

/* VA 0x002387fc, file offset 0x1387fc. Call at 0x001a5990. */
ORIGINAL_TEXT(text_dispatch_via_callback_2387fc)
void text_dispatch_via_callback_2387fc(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    *(uint32_t *)(first + 0x34) = second;
    first = *(const uint32_t *)(second + 4);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x2c);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
    block_1c:
    return;
}

/* VA 0x00238ae0, file offset 0x138ae0. Function pointer at 0x006153f8. */
ORIGINAL_TEXT(text_dispatch_via_callback_238ae0)
void text_dispatch_via_callback_238ae0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = (uintptr_t)data_virtual_method_6153f4;
    second = *(const uint32_t *)(first + 0x34);
    saved_first = first;
    *(uint32_t *)(first) = third;
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    first = *(const uint32_t *)(second + 4);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x40);
    first = ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    block_2c:
    first = saved_first;
    first = call_17933c(first);
    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_48;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_48:
    call_2feaa8(first);
    return;
}

/* VA 0x00242298, file offset 0x142298. Function pointer at 0x006155dc. */
ORIGINAL_TEXT(text_dispatch_via_callback_242298)
void text_dispatch_via_callback_242298(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    second = (uintptr_t)data_virtual_method_614fbc;
    first = *(const uint32_t *)(first + 8);
    *(uint32_t *)(saved_first) = second;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_28:
    first = *(const uint32_t *)(saved_first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_40;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_40:
    first = *(const uint32_t *)(saved_first + 0xc);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_58;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_58:
    second = *(const uint32_t *)(saved_first - 8);
    first = saved_first - 8;
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_70;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_70:
    call_2feaa8(first);
    return;
}

/* VA 0x00242314, file offset 0x142314. Function pointer at 0x006155d8. */
uintptr_t dispatch_call_242314(uintptr_t first) __asm__("text_sub_242314");
ORIGINAL_TEXT(text_sub_242314)
uintptr_t dispatch_call_242314(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    second = (uintptr_t)data_virtual_method_614fbc;
    first = *(const uint32_t *)(first + 8);
    *(uint32_t *)(saved_first) = second;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_28:
    first = *(const uint32_t *)(saved_first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_40;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_40:
    first = *(const uint32_t *)(saved_first + 0xc);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_58;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_58:
    first = saved_first;
    return first;
}

/* VA 0x002432bc, file offset 0x1432bc. Function pointer at 0x00615668. */
ORIGINAL_TEXT(text_dispatch_via_callback_2432bc)
void text_dispatch_via_callback_2432bc(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    second = (uintptr_t)data_virtual_method_614fbc;
    first = *(const uint32_t *)(first + 8);
    *(uint32_t *)(saved_first) = second;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_28:
    first = *(const uint32_t *)(saved_first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_40;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_40:
    first = *(const uint32_t *)(saved_first + 0xc);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_58;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_58:
    second = *(const uint32_t *)(saved_first - 8);
    first = saved_first - 8;
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_70;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_70:
    call_2feaa8(first);
    return;
}

/* VA 0x00243338, file offset 0x143338. Function pointer at 0x00615664. */
uintptr_t dispatch_call_243338(uintptr_t first) __asm__("text_sub_243338");
ORIGINAL_TEXT(text_sub_243338)
uintptr_t dispatch_call_243338(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    second = (uintptr_t)data_virtual_method_614fbc;
    first = *(const uint32_t *)(first + 8);
    *(uint32_t *)(saved_first) = second;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_28:
    first = *(const uint32_t *)(saved_first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_40;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_40:
    first = *(const uint32_t *)(saved_first + 0xc);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_58;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_58:
    first = saved_first;
    return first;
}

/* VA 0x00245670, file offset 0x145670. Function pointer at 0x0061573c. */
void dispatch_call_245670(uintptr_t first) __asm__("text_sub_245670");
ORIGINAL_TEXT(text_sub_245670)
void dispatch_call_245670(uintptr_t first)
{
    uintptr_t second;

    second = (uintptr_t)data_virtual_method_615738;
    *(uint32_t *)(first) = second;
    first = first + 4;
    first = call_17b9dc(first);
    first = first - 4;
    nex_delete_allocation(first);
    return;
}

/* VA 0x00245690, file offset 0x145690. Function pointer at 0x00615738. */
int process_fields_245690(uint32_t *arg_1) __asm__("text_sub_245690");
ORIGINAL_TEXT(text_sub_245690)
int process_fields_245690(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = ((uintptr_t)data_virtual_method_615738);
    number_1 = (int)(invoke_17b9dc(arg_1 + 1));
    return number_1 + -4;
}

/* VA 0x00246eec, file offset 0x146eec. Function pointer at 0x00615750. */
ORIGINAL_TEXT(text_dispatch_via_callback_246eec)
void text_dispatch_via_callback_246eec(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = call_19fa8c(first);
    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_1c:
    call_2feaa8(first);
    return;
}

/* VA 0x00251d7c, file offset 0x151d7c. Function pointer at 0x00615884. */
uint32_t forward_to_method_251d7c(uint32_t first, uint32_t second, uint32_t third) __asm__("text_sub_251d7c");
ORIGINAL_TEXT(text_sub_251d7c)
uint32_t forward_to_method_251d7c(uint32_t first, uint32_t second, uint32_t third)
{
    if (second == 0) {
        return 0xE0E14826;
    }
    return call_260504(second, third);
}

/* VA 0x00251d98, file offset 0x151d98. Function pointer at 0x00615894. */
ORIGINAL_TEXT(text_dispatch_via_callback_251d98)
void text_dispatch_via_callback_251d98(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    fourth = *(const uint32_t *)(first + 0x4c);
    condition_left = fourth;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_18;
    }
    third = *(const uint32_t *)(first + 0x50);
    first = 1;
    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))fourth)(first, second, third);
    return;
    block_18:
    return;
}

/* VA 0x00252220, file offset 0x152220. Function pointer at 0x00615898. */
ORIGINAL_TEXT(text_dispatch_via_callback_252220)
uintptr_t text_dispatch_via_callback_252220(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 1;
    if (condition_left != condition_right) {
        goto block_18;
    }
    third = 0;
    fourth = third;
    *(uint16_t *)(first + 4) = third;
    *(uint64_t *)(first + 0x10) = (uint64_t)fourth << 32 | third;
    block_18:
    fourth = *(const uint32_t *)(first + 0x4c);
    condition_left = fourth;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_30;
    }
    third = *(const uint32_t *)(first + 0x50);
    first = 2;
    return ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))fourth)(first, second, third);
    block_30:
    return first;
}

/* VA 0x00252254, file offset 0x152254. Function pointer at 0x00615890. */
ORIGINAL_TEXT(text_dispatch_via_callback_252254)
void text_dispatch_via_callback_252254(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    fourth = *(const uint32_t *)(first + 0x4c);
    condition_left = fourth;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    third = *(const uint32_t *)(first + 0x50);
    second = 0;
    first = 4;
    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))fourth)(first, second, third);
    return;
    block_1c:
    return;
}

/* VA 0x00252d68, file offset 0x152d68. Function pointer at 0x00615910. */
void dispatch_call_252d68(uintptr_t first) __asm__("text_sub_252d68");
ORIGINAL_TEXT(text_sub_252d68)
void dispatch_call_252d68(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_20:
    first = 0;
    *(uint32_t *)(saved_first + 4) = first;
    return;
}

/* VA 0x00252f3c, file offset 0x152f3c. Function pointer at 0x00615908. */
void dispatch_call_252f3c(uintptr_t first) __asm__("text_sub_252f3c");
ORIGINAL_TEXT(text_sub_252f3c)
void dispatch_call_252f3c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;

    second = (uintptr_t)data_vtable_615904;
    saved_first = first;
    *(uint32_t *)(first) = second;
    first = 1;
    call_17d84c(first);
    first = (uintptr_t)data_data_value_66b6a0;
    first = *(const uint32_t *)(first);
    call_256e24(first);
    first = saved_first + 0x74;
    first = call_17b9dc(first);
    first = first - 0x68;
    first = call_17b9dc(first);
    first = first - 0xc;
    nex_delete_allocation(first);
    return;
}

/* VA 0x0025407c, file offset 0x15407c. Function pointer at 0x0061596c. */
bool process_fields_25407c(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_25407c");
ORIGINAL_TEXT(text_sub_25407c)
bool process_fields_25407c(uint32_t arg_1,uint32_t arg_2)
{
    int number_1;

    number_1 = invoke_4795ec(arg_2);
    return number_1 != 0;
}

/* VA 0x0025501c, file offset 0x15501c. Function pointer at 0x00615a00. */
uint32_t forward_to_method_25501c(uint32_t first) __asm__("text_sub_25501c");
ORIGINAL_TEXT(text_sub_25501c)
uint32_t forward_to_method_25501c(uint32_t first)
{
    uint32_t v0 = call_251258(first);
    if (v0 == 0) {
        return v0;
    }
    if (*(uint8_t *)((uint8_t *)(0x2961 + first)) == 0) {
        return 1;
    }
    if (*(uint8_t *)((uint8_t *)*(uint32_t *)((uint8_t *)(0x1198 + first)) + 4) < 3) {
        return 0;
    }
    return 1;
}

/* VA 0x00256230, file offset 0x156230. Referenced Ghidra entry. */
void dispatch_call_256230(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_256230");
ORIGINAL_TEXT(text_sub_256230)
void dispatch_call_256230(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = 0x2a9a;
    second = *(const uint8_t *)(second + first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    first = first + 0x2800;
    first = first + 0x29c;
    first = *(const uint32_t *)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    call_254b20(first, second, third, fourth);
    return;
    block_28:
    return;
}

/* VA 0x00256d80, file offset 0x156d80. Call at 0x0025287c. */
void dispatch_call_256d80(uintptr_t first, uintptr_t second) __asm__("text_sub_256d80");
ORIGINAL_TEXT(text_sub_256d80)
void dispatch_call_256d80(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = 0x2a9a;
    third = *(const uint8_t *)(third + first);
    condition_left = third;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    first = first + 0x2800;
    first = first + 0x29c;
    first = *(const uint32_t *)(first);
    call_25478c(first, second);
    return;
    block_20:
    return;
}

/* VA 0x00256db8, file offset 0x156db8. Call at 0x00255c98. */
uint32_t forward_to_method_256db8(uint8_t *first, uint8_t *second) __asm__("text_sub_256db8");
ORIGINAL_TEXT(text_sub_256db8)
uint32_t forward_to_method_256db8(uint8_t *first, uint8_t *second)
{
    call_4b4b10((uint32_t)second, *(uint32_t *)((first + 10240) + 344));
    *(uint8_t *)(second + 6) = (uint8_t)*(uint16_t *)((first + 10496) + 82);
    *(uint8_t *)(second + 7) = (uint8_t)(*(uint16_t *)((first + 10496) + 82) >> 8);
    *(uint8_t *)(second + 8) = *(uint8_t *)((first + 10752) + 185);
    *(uint8_t *)(second + 9) = (uint8_t)0;
    *(uint8_t *)(second + 10) = (uint8_t)0;
    *(uint8_t *)(second + 11) = (uint8_t)0;
    *(uint8_t *)(second + 12) = (uint8_t)0;
    *(uint8_t *)(second + 13) = (uint8_t)0;
    *(uint8_t *)(second + 14) = (uint8_t)0;
    *(uint8_t *)(second + 15) = (uint8_t)0;
    return 0;
}

/* VA 0x002582b4, file offset 0x1582b4. Call at 0x00257b8c. */
void dispatch_call_2582b4(uintptr_t first) __asm__("text_sub_2582b4");
ORIGINAL_TEXT(text_sub_2582b4)
void dispatch_call_2582b4(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_0c;
    }
    call_36e30c(first);
    return;
    block_0c:
    return;
}

/* VA 0x002589b8, file offset 0x1589b8. Call at 0x00258fcc. */
void dispatch_call_2589b8(void) __asm__("text_sub_2589b8");
ORIGINAL_TEXT(text_sub_2589b8)
void dispatch_call_2589b8(void)
{
    uintptr_t first;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = (uintptr_t)data_data_value_66e5f0;
    first = *(const uint32_t *)(saved_first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    call_2582b4(first);
    first = 0;
    *(uint32_t *)(saved_first) = first;
    block_20:
    return;
}

/* VA 0x00258d2c, file offset 0x158d2c. Call at 0x002581e8. */
uint32_t forward_to_method_258d2c(uint8_t *first) __asm__("text_sub_258d2c");
ORIGINAL_TEXT(text_sub_258d2c)
uint32_t forward_to_method_258d2c(uint8_t *first)
{
    call_117624_abi_1((uint32_t)first, (uint32_t)0x880, (uint32_t)0xFF);
    *(uint8_t *)first = (uint8_t)7;
    *(uint16_t *)(first + 4) = (uint16_t)0x85B;
    *(uint8_t *)(first + 1) = (uint8_t)1;
    return 0x85B;
}

/* VA 0x00258e54, file offset 0x158e54. Call at 0x00258fa8. */
void dispatch_call_258e54(void) __asm__("text_sub_258e54");
ORIGINAL_TEXT(text_sub_258e54)
void dispatch_call_258e54(void)
{
    uintptr_t first;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = (uintptr_t)data_data_value_66b6ac;
    first = *(const uint32_t *)(saved_first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    call_2582b4(first);
    first = 0;
    *(uint32_t *)(saved_first) = first;
    block_20:
    return;
}

/* VA 0x0025a6c0, file offset 0x15a6c0. Call at 0x0025bf58. */
uint32_t forward_to_method_25a6c0(uint8_t *first) __asm__("text_sub_25a6c0");
ORIGINAL_TEXT(text_sub_25a6c0)
uint32_t forward_to_method_25a6c0(uint8_t *first)
{
    if (*(uint8_t *)first == 0) {
        return *(uint8_t *)first;
    }
    return call_25b8b4(((uint8_t *)(0x687ba8)));
}

/* VA 0x0025a780, file offset 0x15a780. Call at 0x0025c94c. */
void dispatch_call_25a780(uintptr_t first) __asm__("text_sub_25a780");
ORIGINAL_TEXT(text_sub_25a780)
void dispatch_call_25a780(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = 0x681694;
    first = call_25d2ec(first);
    condition_left = first;
    condition_right = 0;
    if ((int32_t)condition_left < (int32_t)condition_right) {
        goto block_24;
    }
    second = *(const uint32_t *)(saved_first + 0x30);
    first = first + second;
    *(uint32_t *)(saved_first + 0x30) = first;
    block_24:
    return;
}

/* VA 0x0025a7ac, file offset 0x15a7ac. Call at 0x0025e00c. */
uint32_t forward_to_method_25a7ac(uint8_t *first) __asm__("text_sub_25a7ac");
ORIGINAL_TEXT(text_sub_25a7ac)
uint32_t forward_to_method_25a7ac(uint8_t *first)
{
    if (*(uint8_t *)first == 0) {
        return *(uint8_t *)first;
    }
    call_25bd80((uint32_t)((uint8_t *)(0x687ba8)));
    *(uint32_t *)(first + 76) = 0xFFFFFFFF;
    *(uint8_t *)first = (uint8_t)0;
    return 0;
}

/* VA 0x0025b88c, file offset 0x15b88c. Call at 0x0025a494. */
void process_fields_25b88c(char *arg_1) __asm__("text_sub_25b88c");
ORIGINAL_TEXT(text_sub_25b88c)
void process_fields_25b88c(char *arg_1)
{
    if (*arg_1 == '\0') {
        invoke_106398((int)(arg_1 + 0x34));
        *arg_1 = '\x01';
    }
}

/* VA 0x0025bc54, file offset 0x15bc54. Call at 0x0025a528. */
uint32_t forward_to_method_25bc54(uint8_t *first, uint32_t second) __asm__("text_sub_25bc54");
ORIGINAL_TEXT(text_sub_25bc54)
uint32_t forward_to_method_25bc54(uint8_t *first, uint32_t second)
{
    call_17421c_abi_1();
    uint32_t v1 = call_10849c_abi_1();
    if (v1 == 0) {
        call_174348_abi_1();
        return 0;
    }
    *(uint8_t *)(first + 2) = (uint8_t)second;
    uint32_t v3 = call_25cefc((uint32_t)((uint8_t *)(0x681694)), second);
    call_174348_abi_1();
    return v3;
}

/* VA 0x0025d3c8, file offset 0x15d3c8. Call at 0x0025bc10. */
void dispatch_call_25d3c8(uintptr_t first, uintptr_t second) __asm__("text_sub_25d3c8");
ORIGINAL_TEXT(text_sub_25d3c8)
void dispatch_call_25d3c8(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    saved_second = second;
    call_17421c_abi_2();
    first = call_10849c_abi_2();
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_48;
    }
    first = 0x1322;
    first = *(const uint16_t *)(first + saved_first);
    first = saved_first + (first << 2);
    first = first + 0x1000;
    first = *(const uint32_t *)(first + 0xa4);
    *(uint16_t *)(first + 0x10) = saved_second;
    second = *(const uint32_t *)(first);
    second = second | 0x8000;
    *(uint32_t *)(first) = second;
    call_174348_abi_2();
    return;
    block_48:
    call_174348_abi_2();
    return;
}

/* VA 0x0025e858, file offset 0x15e858. Call at 0x0025a288. */
void dispatch_call_25e858(uintptr_t first) __asm__("text_sub_25e858");
ORIGINAL_TEXT(text_sub_25e858)
void dispatch_call_25e858(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t condition_bits;

    saved_first = first;
    first = *(const uint16_t *)(first + 0x6c);
    condition_bits = first & 0x8000;
    if (condition_bits == 0) {
        goto block_34;
    }
    first = *(const uint32_t *)(saved_first);
    third = *(const int16_t *)(saved_first + 4);
    second = first & 0xff;
    first = 0x681694;
    first = call_25d27c(first, second, third);
    first = *(const uint16_t *)(saved_first + 0x6c);
    first = first & ~(uintptr_t)(0x8000);
    *(uint16_t *)(saved_first + 0x6c) = first;
    block_34:
    return;
}

/* VA 0x0025f128, file offset 0x15f128. Call at 0x0025a398. */
uint32_t forward_to_method_25f128(uint8_t *first) __asm__("text_sub_25f128");
ORIGINAL_TEXT(text_sub_25f128)
uint32_t forward_to_method_25f128(uint8_t *first)
{
    if (*(uint8_t *)(first + 13) != 0) {
        return (uint32_t)first;
    }
    return call_25ed30(first, *(uint8_t *)(first + 13));
}

/* VA 0x0025f1c0, file offset 0x15f1c0. Referenced Ghidra entry. */
void dispatch_call_25f1c0(uintptr_t first) __asm__("text_sub_25f1c0");
ORIGINAL_TEXT(text_sub_25f1c0)
void dispatch_call_25f1c0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;

    saved_first = first;
    first = *(const uint32_t *)(first);
    second = first & 0xff;
    first = 0x681694;
    first = call_25d20c(first, second);
    first = 1;
    *(uint8_t *)(saved_first + 0xc) = first;
    return;
}

/* VA 0x00260860, file offset 0x160860. Call at 0x00252408. */
void dispatch_call_260860(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_260860");
ORIGINAL_TEXT(text_sub_260860)
void dispatch_call_260860(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uint8_t locals[12] __attribute__((aligned(8)));
    uintptr_t temporary;

    temporary = 0;
    *(uint32_t *)((uintptr_t)(locals + 0)) = temporary;
    *(uint32_t *)((uintptr_t)(locals + 4)) = temporary;
    first = call_260880(first, second, third, fourth, *(uintptr_t *)((uintptr_t)(locals + 0)), *(uintptr_t *)((uintptr_t)(locals + 4)));
    return;
}

/* VA 0x00262728, file offset 0x162728. Call at 0x00268034. */
uint32_t forward_to_method_262728(uint32_t first) __asm__("text_sub_262728");
ORIGINAL_TEXT(text_sub_262728)
uint32_t forward_to_method_262728(uint32_t first)
{
    uint32_t v0 = call_264444(first);
    *(uint32_t *)((uint8_t *)v0) = (uint32_t)((uint8_t *)((uintptr_t)data_virtual_method_615b44));
    call_301b1c((uint32_t)((uint8_t *)v0 + 12), (uint32_t)((uint8_t *)((uintptr_t)data_string_5d9200)));
    return v0;
}

/* VA 0x002628bc, file offset 0x1628bc. Call at 0x0040a178. */
uintptr_t dispatch_call_2628bc(uintptr_t first) __asm__("text_sub_2628bc");
ORIGINAL_TEXT(text_sub_2628bc)
uintptr_t dispatch_call_2628bc(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;

    saved_first = first;
    first = (uintptr_t)(data_mapped_pointer_slots_615b60 + 8);
    second = 0x408;
    *(uint32_t *)(saved_first) = first;
    first = saved_first + 4;
    first = call_2fe954_abi_2(first, second);
    first = saved_first;
    return first;
}

/* VA 0x00262d40, file offset 0x162d40. Call at 0x00267cf4. */
uint32_t * process_fields_262d40(uint32_t *arg_1) __asm__("text_sub_262d40");
ORIGINAL_TEXT(text_sub_262d40)
uint32_t * process_fields_262d40(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)(data_mapped_pointer_slots_615b60 + 0x28));
    invoke_2fe954(arg_1 + 2,0x78);
    return arg_1;
}

/* VA 0x00265860, file offset 0x165860. Call at 0x00263c10. */
uint32_t forward_to_method_265860(uint8_t *first) __asm__("text_sub_265860");
ORIGINAL_TEXT(text_sub_265860)
uint32_t forward_to_method_265860(uint8_t *first)
{
    *(uint32_t *)((uint8_t *)((uintptr_t)data_data_value_66d754)) = 0;
    call_265c98((uint32_t)0x18, (uint32_t)first, (uint32_t)1);
    call_265c98((uint32_t)0x19, (uint32_t)(first + 1), (uint32_t)1);
    call_265c98((uint32_t)0x1A, (uint32_t)(first + 2), (uint32_t)1);
    call_265c98((uint32_t)0x1B, (uint32_t)(first + 4), (uint32_t)4);
    call_265c98((uint32_t)0x1C, (uint32_t)(first + 8), (uint32_t)4);
    return *(uint32_t *)((uint8_t *)((uintptr_t)data_data_value_66d754));
}

/* VA 0x002658d0, file offset 0x1658d0. Call at 0x00263be0. */
uint32_t forward_to_method_2658d0(uint8_t *first) __asm__("text_sub_2658d0");
ORIGINAL_TEXT(text_sub_2658d0)
uint32_t forward_to_method_2658d0(uint8_t *first)
{
    *(uint32_t *)((uint8_t *)((uintptr_t)data_data_value_66d754)) = 0;
    call_265c98((uint32_t)0, (uint32_t)first, (uint32_t)1);
    call_265c98((uint32_t)1, (uint32_t)(first + 1), (uint32_t)1);
    call_265c98((uint32_t)2, (uint32_t)(first + 4), (uint32_t)4);
    call_265c98((uint32_t)3, (uint32_t)(first + 8), (uint32_t)4);
    call_265c98((uint32_t)4, (uint32_t)(first + 12), (uint32_t)4);
    call_265c98((uint32_t)5, (uint32_t)(first + 2), (uint32_t)1);
    return *(uint32_t *)((uint8_t *)((uintptr_t)data_data_value_66d754));
}

/* VA 0x00267fd8, file offset 0x167fd8. Call at 0x0040ad7c. */
uint32_t forward_to_method_267fd8(uint8_t *first) __asm__("text_sub_267fd8");
ORIGINAL_TEXT(text_sub_267fd8)
uint32_t forward_to_method_267fd8(uint8_t *first)
{
    if (*(uint8_t *)(first + 5) != 0) {
        return *(uint8_t *)(first + 5);
    }
    return call_264358((first + 28), (uint32_t)0, (uint32_t)0);
}

/* VA 0x002681e4, file offset 0x1681e4. Call at 0x00267bbc. */
uint32_t * process_fields_2681e4(uint32_t *arg_1) __asm__("text_sub_2681e4");
ORIGINAL_TEXT(text_sub_2681e4)
uint32_t * process_fields_2681e4(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)(data_mapped_pointer_slots_615bec + 0x3c));
    invoke_2fe954(arg_1 + 1,0x60);
    return arg_1;
}

/* VA 0x00268698, file offset 0x168698. Call at 0x001cc350. */
uint32_t forward_to_method_268698(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_268698");
ORIGINAL_TEXT(text_sub_268698)
uint32_t forward_to_method_268698(uint8_t *first, uint32_t second, uint32_t third)
{
    if ((int32_t)*(uint32_t *)(first + 4) <= 0) {
        return 0xD8A0A064;
    }
    return call_268dbc((first + 12), *(uint32_t *)(first + 4), second, third);
}

/* VA 0x002686c4, file offset 0x1686c4. Call at 0x001cb524. */
uint32_t forward_to_method_2686c4(uint8_t *first, uint32_t second) __asm__("text_sub_2686c4");
ORIGINAL_TEXT(text_sub_2686c4)
uint32_t forward_to_method_2686c4(uint8_t *first, uint32_t second)
{
    if ((int32_t)*(uint32_t *)(first + 4) <= 0) {
        return 0xD8A0A064;
    }
    return call_268b34((first + 12), *(uint32_t *)(first + 4), second);
}

/* VA 0x002687c0, file offset 0x1687c0. Call at 0x0040b238. */
void forward_to_method_2687c0(uint32_t first, uint32_t second) __asm__("text_sub_2687c0");
ORIGINAL_TEXT(text_sub_2687c0)
void forward_to_method_2687c0(uint32_t first, uint32_t second)
{
    call_268e00(((uint8_t *)(0x68793c)), first, second);
}

/* VA 0x00279e00, file offset 0x179e00. Branch at 0x003e6c5c. */
void process_fields_279e00(int arg_1) __asm__("text_sub_279e00");
ORIGINAL_TEXT(text_sub_279e00)
void process_fields_279e00(int arg_1)
{
    *((uint8_t *)((uintptr_t)data_initialized_read_value_66adf0)) = 1;
    if (arg_1 == 0) {
        return;
    }
    invoke_27b5d0();
}

/* VA 0x0027a208, file offset 0x17a208. Call at 0x003e7374. */
bool process_fields_27a208(void) __asm__("text_sub_27a208");
ORIGINAL_TEXT(text_sub_27a208)
bool process_fields_27a208(void)
{
    int number_1;

    number_1 = invoke_27a0c4();
    return number_1 == 1;
}

/* VA 0x0027a370, file offset 0x17a370. Call at 0x003e6e1c. */
uintptr_t dispatch_call_27a370(void) __asm__("text_sub_27a370");
ORIGINAL_TEXT(text_sub_27a370)
uintptr_t dispatch_call_27a370(void)
{
    uintptr_t first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = call_27a1e8();
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_1c;
    }
    first = call_107bf4();
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    block_1c:
    first = 1;
    block_20:
    return first;
}

/* VA 0x0027bfcc, file offset 0x17bfcc. Call at 0x001716cc. */
uint32_t forward_to_method_27bfcc(uint32_t first) __asm__("text_sub_27bfcc");
ORIGINAL_TEXT(text_sub_27bfcc)
uint32_t forward_to_method_27bfcc(uint32_t first)
{
    call_107d1c();
    uint32_t v1 = call_27c8fc(first);
    call_107e14();
    return v1;
}

/* VA 0x0027ebfc, file offset 0x17ebfc. Call at 0x0016455c. */
void dispatch_call_27ebfc(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_27ebfc");
ORIGINAL_TEXT(text_sub_27ebfc)
void dispatch_call_27ebfc(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t saved_third;

    saved_first = second;
    saved_second = third;
    saved_third = first;
    call_27ec18(first);
    *(uint64_t *)(saved_third + 8) = (uint64_t)saved_second << 32 | saved_first;
    return;
}

/* VA 0x0027ef08, file offset 0x17ef08. Function pointer at 0x00615c84. */
void process_fields_27ef08(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4) __asm__("text_sub_27ef08");
ORIGINAL_TEXT(text_sub_27ef08)
void process_fields_27ef08(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4)
{
    invoke_27ede4(arg_1,0,arg_2,0,arg_3,arg_4);
}

/* VA 0x0027f09c, file offset 0x17f09c. Function pointer at 0x00615c88. */
void process_fields_27f09c(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4) __asm__("text_sub_27f09c");
ORIGINAL_TEXT(text_sub_27f09c)
void process_fields_27f09c(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4)
{
    invoke_27ef2c(arg_1,0,arg_2,0,arg_3,arg_4);
}

/* VA 0x0027f180, file offset 0x17f180. Function pointer at 0x00615c8c. */
uint32_t * process_fields_27f180(uint32_t *arg_1) __asm__("text_sub_27f180");
ORIGINAL_TEXT(text_sub_27f180)
uint32_t * process_fields_27f180(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)data_virtual_method_615c84);
    if (*(char *)(arg_1 + 4) != '\0') {
        invoke_27f0c0((int)(arg_1));
    }
    return arg_1;
}

/* VA 0x0028061c, file offset 0x18061c. Function pointer at 0x00615d44. */
void process_fields_28061c(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4) __asm__("text_sub_28061c");
ORIGINAL_TEXT(text_sub_28061c)
void process_fields_28061c(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4)
{
    invoke_280388(arg_1,0,arg_2,0,arg_3,arg_4);
}

/* VA 0x00280640, file offset 0x180640. Function pointer at 0x00615d48. */
void process_fields_280640(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4) __asm__("text_sub_280640");
ORIGINAL_TEXT(text_sub_280640)
void process_fields_280640(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4)
{
    invoke_2804ac(arg_1,0,arg_2,0,arg_3,arg_4);
}

/* VA 0x00281848, file offset 0x181848. Call at 0x0040bf38. */
int process_fields_281848(int arg_1,uint32_t arg_2) __asm__("text_sub_281848");
ORIGINAL_TEXT(text_sub_281848)
int process_fields_281848(int arg_1,uint32_t arg_2)
{
    int number_1;

    number_1 = invoke_283d38(arg_2);
    return number_1 + arg_1 + 0x3f94;
}

/* VA 0x00287d9c, file offset 0x187d9c. Call at 0x00288114. */
void forward_to_method_287d9c(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_287d9c");
ORIGINAL_TEXT(text_sub_287d9c)
void forward_to_method_287d9c(uint8_t *first, uint32_t second, uint32_t third)
{
    if ((*(uint32_t *)(first + 36) & 2) == 0) {
        return;
    }
    call_117624_abi_2(second, third, *(uint32_t *)(((uint8_t *)((uintptr_t)data_data_value_671748)) + 8), second);
}

/* VA 0x00287dc8, file offset 0x187dc8. Call at 0x00288260. */
uint32_t forward_to_method_287dc8(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_287dc8");
ORIGINAL_TEXT(text_sub_287dc8)
uint32_t forward_to_method_287dc8(uint8_t *first, uint32_t second, uint32_t third)
{
    if ((*(uint32_t *)(first + 36) & 1) == 0) {
        if ((*(uint32_t *)(first + 36) & 2) == 0) {
            return *(uint32_t *)(first + 36);
        }
        return call_117624_view_2(second, third, *(uint32_t *)(((uint8_t *)((uintptr_t)data_data_value_671748)) + 4), second);
    }
    return call_108a70(second, third, third, second);
}

/* VA 0x00287fc0, file offset 0x187fc0. Call at 0x002c67a0. */
void forward_to_method_287fc0(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth) __asm__("text_sub_287fc0");
ORIGINAL_TEXT(text_sub_287fc0)
void forward_to_method_287fc0(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth)
{
    call_2fec20_abi_1((*(uint32_t *)first + *(uint32_t *)(first + 4)), second, third, fourth);
    *(uint32_t *)(first + 4) = (*(uint32_t *)(first + 4) + third);
}

/* VA 0x00299fcc, file offset 0x199fcc. Call at 0x00293fdc. */
int process_fields_299fcc(int arg_1,int arg_2) __asm__("text_sub_299fcc");
ORIGINAL_TEXT(text_sub_299fcc)
int process_fields_299fcc(int arg_1,int arg_2)
{
    int number_1;
    int number_2;

    number_2 = *(int *)(arg_1 + 4);
    number_1 = arg_1;
    if (number_2 != 0) {
        number_1 = *(int *)(arg_1 + 8);
    }
    if (number_2 != 0 && number_1 != 0) {
        invoke_10e7b4((uint32_t *)(arg_2),(uint32_t *)(number_2),number_1 << 2);
        arg_2 = arg_2 + *(int *)(arg_1 + 8) * 4;
    }
    return arg_2;
}

/* VA 0x0029db94, file offset 0x19db94. Function pointer at 0x00615ea4. */
uint32_t * process_fields_29db94(uint32_t *arg_1) __asm__("text_sub_29db94");
ORIGINAL_TEXT(text_sub_29db94)
uint32_t * process_fields_29db94(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)data_vtable_615ea4);
    invoke_29d540((int)(arg_1),0);
    return arg_1;
}

/* VA 0x002a0f94, file offset 0x1a0f94. Call at 0x00303b90. */
void dispatch_call_2a0f94(uintptr_t first, uintptr_t second) __asm__("text_sub_2a0f94");
ORIGINAL_TEXT(text_sub_2a0f94)
void dispatch_call_2a0f94(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t saved_first;
    uintptr_t saved_second;

    saved_second = first;
    fourth = *(const uint32_t *)(first + 0x14);
    saved_first = second;
    third = second + 4;
    first = first + 0x10;
    second = fourth;
    first = call_287f9c(first, second, third);
    *(uint32_t *)(saved_first + 0xc) = saved_second;
    first = *(const uint8_t *)(saved_first + 0x44);
    first = first & 0xef;
    first = first | 0x10;
    *(uint8_t *)(saved_first + 0x44) = first;
    return;
}

/* VA 0x002a10c8, file offset 0x1a10c8. Function pointer at 0x00615f74. */
ORIGINAL_TEXT(text_dispatch_via_callback_2a10c8)
void text_dispatch_via_callback_2a10c8(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0x10;
    if (condition_left == condition_right) {
        *(uint8_t *)(first + 0x45) = third;
    }
    if (condition_left == condition_right) {
        goto block_18;
    }
    fourth = *(const uint32_t *)(first);
    fourth = *(const uint32_t *)(fourth + 0x20);
    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))fourth)(first, second, third);
    return;
    block_18:
    return;
}

/* VA 0x002a3a84, file offset 0x1a3a84. Call at 0x002a5ad8. */
uintptr_t dispatch_call_2a3a84(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_2a3a84");
ORIGINAL_TEXT(text_sub_2a3a84)
uintptr_t dispatch_call_2a3a84(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    fourth = 0;
    *(uint32_t *)(first + 0x634) = fourth;
    *(uint32_t *)(first + 0x654) = fourth;
    condition_left = third;
    condition_right = 0;
    *(uint32_t *)(first + 0x674) = fourth;
    if (condition_left == condition_right) {
        goto block_28;
    }
    first = second;
    first = call_2c5150(first);
    second = first;
    block_28:
    first = second;
    return first;
}

/* VA 0x002a5ebc, file offset 0x1a5ebc. Function pointer at 0x00616078. */
void dispatch_call_2a5ebc(uintptr_t first, uintptr_t second) __asm__("text_sub_2a5ebc");
ORIGINAL_TEXT(text_sub_2a5ebc)
void dispatch_call_2a5ebc(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t saved_third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first + 8;
    saved_first = *(const uint32_t *)(first + 8);
    saved_third = second;
    condition_left = saved_first;
    condition_right = saved_second;
    if (condition_left == condition_right) {
        goto block_38;
    }
    block_18:
    second = *(const uint32_t *)(saved_first - 4);
    first = saved_first - 4;
    third = *(const uint32_t *)(second + 0x38);
    second = saved_third;
    first = ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    saved_first = *(const uint32_t *)(saved_first);
    condition_left = saved_first;
    condition_right = saved_second;
    if (condition_left != condition_right) {
        goto block_18;
    }
    block_38:
    return;
}

/* VA 0x002a6434, file offset 0x1a6434. Function pointer at 0x0061607c. */
void dispatch_call_2a6434(uintptr_t first) __asm__("text_sub_2a6434");
ORIGINAL_TEXT(text_sub_2a6434)
void dispatch_call_2a6434(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first + 8;
    saved_first = *(const uint32_t *)(first + 8);
    condition_left = saved_first;
    condition_right = saved_second;
    if (condition_left == condition_right) {
        goto block_30;
    }
    block_14:
    second = *(const uint32_t *)(saved_first - 4);
    first = saved_first - 4;
    second = *(const uint32_t *)(second + 0x44);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    saved_first = *(const uint32_t *)(saved_first);
    condition_left = saved_first;
    condition_right = saved_second;
    if (condition_left != condition_right) {
        goto block_14;
    }
    block_30:
    return;
}

/* VA 0x002a797c, file offset 0x1a797c. Call at 0x002f9ab8. */
void dispatch_call_2a797c(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_2a797c");
ORIGINAL_TEXT(text_sub_2a797c)
void dispatch_call_2a797c(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = first + 0xb8;
    call_2aaab0(first, second, third);
    first = *(const uint32_t *)(saved_first + 0xa4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    second = *(const uint8_t *)(first + 0x7c);
    second = second & 0xf7;
    *(uint8_t *)(first + 0x7c) = second;
    block_28:
    return;
}

/* VA 0x002a7fa8, file offset 0x1a7fa8. Function pointer at 0x006161a8. */
void dispatch_call_2a7fa8(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_2a7fa8");
ORIGINAL_TEXT(text_sub_2a7fa8)
void dispatch_call_2a7fa8(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;
    uintptr_t condition_bits;

    saved_first = first;
    call_2a0ac4(first, second, third);
    first = *(const uint16_t *)(saved_first + 0xce);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(saved_first + 0xb4);
    }
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        goto block_50;
    }
    first = *(const uint32_t *)(saved_first + 0xf4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_50;
    }
    first = *(const uint8_t *)(saved_first + 0xd0);
    condition_bits = first & 4;
    if (condition_bits == 0) {
        goto block_50;
    }
    first = *(const uint32_t *)(saved_first + 0xf8);
    second = 0;
    *(uint8_t *)(first + 0x45) = second;
    first = *(const uint8_t *)(saved_first + 0xd0);
    first = first & ~(uintptr_t)(4);
    *(uint8_t *)(saved_first + 0xd0) = first;
    block_50:
    return;
}

/* VA 0x002aa7a4, file offset 0x1aa7a4. Function pointer at 0x00616260. */
void dispatch_call_2aa7a4(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_2aa7a4");
ORIGINAL_TEXT(text_sub_2aa7a4)
void dispatch_call_2aa7a4(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    second = (uintptr_t)data_virtual_method_61625c;
    first = *(const uint32_t *)(first + 0x78);
    *(uint32_t *)(saved_first) = second;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    call_2a5b6c(first, second, third, fourth);
    first = 0;
    *(uint32_t *)(saved_first + 0x78) = first;
    block_28:
    first = saved_first;
    release_allocation(first);
    return;
}

/* VA 0x002aa8b8, file offset 0x1aa8b8. Call at 0x002a7e5c. */
void dispatch_call_2aa8b8(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_2aa8b8");
ORIGINAL_TEXT(text_sub_2aa8b8)
void dispatch_call_2aa8b8(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    call_2a5b6c(first, second, third, fourth);
    first = 0;
    *(uint32_t *)(saved_first + 4) = first;
    *(uint8_t *)(saved_first) = first;
    *(uint8_t *)(saved_first + 1) = first;
    block_28:
    return;
}

/* VA 0x002ab280, file offset 0x1ab280. Call at 0x002af280. */
void dispatch_call_2ab280(uintptr_t first, uintptr_t second) __asm__("text_sub_2ab280");
ORIGINAL_TEXT(text_sub_2ab280)
void dispatch_call_2ab280(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    *(uint32_t *)(first) = second;
    first = second;
    first = call_2b19c8(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(saved_first);
    }
    if (condition_left != condition_right) {
        call_2ab23c(first);
    }
    first = *(const uint32_t *)(saved_first);
    *(uint32_t *)(first + 8) = saved_first;
    return;
}

/* VA 0x002ab2ac, file offset 0x1ab2ac. Call at 0x002ac020. */
void dispatch_call_2ab2ac(uintptr_t first, uintptr_t second) __asm__("text_sub_2ab2ac");
ORIGINAL_TEXT(text_sub_2ab2ac)
void dispatch_call_2ab2ac(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    *(uint32_t *)(first) = second;
    first = second;
    first = call_2b1a08(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(saved_first);
    }
    if (condition_left != condition_right) {
        call_2b19c0(first);
    }
    first = *(const uint32_t *)(saved_first);
    *(uint32_t *)(first + 0xc) = saved_first;
    return;
}

/* VA 0x002ab604, file offset 0x1ab604. Call at 0x002c1650. */
uintptr_t dispatch_call_2ab604(uintptr_t first) __asm__("text_sub_2ab604");
ORIGINAL_TEXT(text_sub_2ab604)
uintptr_t dispatch_call_2ab604(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0x18);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0;
    }
    if (condition_left == condition_right) {
        return first;
    }
    second = *(const uint32_t *)(first + 0x1c);
    first = first + 0x18;
    saved_first = second - 0x1c;
    call_287ec0(first, second);
    first = saved_first;
    return first;
}

/* VA 0x002ac828, file offset 0x1ac828. Function pointer at 0x0061631c. */
void dispatch_call_2ac828(uintptr_t first, uintptr_t second) __asm__("text_sub_2ac828");
ORIGINAL_TEXT(text_sub_2ac828)
void dispatch_call_2ac828(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0;
    first = first + 8;
    if (condition_left == condition_right) {
        goto block_10;
    }
    call_2c2ed8(first, second);
    return;
    block_10:
    return;
}

/* VA 0x002acb30, file offset 0x1acb30. Call at 0x0035cc8c. */
void dispatch_call_2acb30(uintptr_t first) __asm__("text_sub_2acb30");
ORIGINAL_TEXT(text_sub_2acb30)
void dispatch_call_2acb30(uintptr_t first)
{
    uintptr_t second;

    second = 0;
    first = call_2b511c(first, second);
    second = (uintptr_t)data_vtable_616340;
    *(uint32_t *)(first) = second;
    return;
}

/* VA 0x002ad13c, file offset 0x1ad13c. Function pointer at 0x00616360. */
uint8_t * forward_to_method_2ad13c(uint8_t *first) __asm__("text_sub_2ad13c");
ORIGINAL_TEXT(text_sub_2ad13c)
uint8_t * forward_to_method_2ad13c(uint8_t *first)
{
    uint32_t v0 = call_2b6a98((uint32_t)(first + 12));
    return ((uint8_t *)v0 - 12);
}

/* VA 0x002b6df0, file offset 0x1b6df0. Call at 0x002ab954. */
uint32_t forward_to_method_2b6df0(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_2b6df0");
ORIGINAL_TEXT(text_sub_2b6df0)
uint32_t forward_to_method_2b6df0(uint8_t *first, uint32_t second, uint32_t third)
{
    *(uint32_t *)(first + 364) = 0;
    *(uint32_t *)(first + 368) = 0;
    *(uint32_t *)(first + 372) = 0;
    *(uint32_t *)(first + 388) = 0;
    *(uint32_t *)(first + 392) = 0;
    *(uint8_t *)(first + 396) = (uint8_t)0;
    *(uint32_t *)(first + 380) = second;
    *(uint32_t *)((first + 380) + 4) = (third >> 2);
    call_53dd94((uint32_t)first, (uint32_t)(first + 52), (uint32_t)0x20);
    call_53dd94((uint32_t)(first + 180), (uint32_t)(first + 232), (uint32_t)0x21);
    *(uint8_t *)(first + 397) = (uint8_t)1;
    return 1;
}

/* VA 0x002b8b94, file offset 0x1b8b94. Call at 0x002c22e0. */
void forward_to_method_2b8b94(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_2b8b94");
ORIGINAL_TEXT(text_sub_2b8b94)
void forward_to_method_2b8b94(uint8_t *first, uint32_t second, uint32_t third)
{
    call_25eca4(*(uint32_t *)((uint8_t *)((uint32_t)first + (second << 2))), third);
}

/* VA 0x002b8c70, file offset 0x1b8c70. Call at 0x002c2394. */
uint32_t forward_to_method_2b8c70(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth) __asm__("text_sub_2b8c70");
ORIGINAL_TEXT(text_sub_2b8c70)
uint32_t forward_to_method_2b8c70(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t v0 = call_25ef74(*(uint32_t *)((uint8_t *)((uint32_t)first + (second << 2))), third);
    if (fourth != 0) {
        *(uint32_t *)(first + 28) = third;
    }
    return v0;
}

/* VA 0x002b8c98, file offset 0x1b8c98. Call at 0x002c2094. */
void forward_to_method_2b8c98(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_2b8c98");
ORIGINAL_TEXT(text_sub_2b8c98)
void forward_to_method_2b8c98(uint8_t *first, uint32_t second, uint32_t third)
{
    call_25f018(*(uint32_t *)((uint8_t *)((uint32_t)first + (second << 2))), third);
}

/* VA 0x002b8de4, file offset 0x1b8de4. Referenced Ghidra entry. */
ORIGINAL_TEXT(text_callback_initialize_voice_state_2b8de4)
void text_callback_initialize_voice_state_2b8de4(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = 0;
    *(uint32_t *)(second) = saved_second;
    *(uint8_t *)(second + 0x17) = saved_second;
    *(uint8_t *)(second + 0x15) = saved_second;
    saved_first = second;
    *(uint32_t *)(second + 8) = saved_second;
    first = call_2bccdc();
    second = saved_first;
    call_2bd008(first, second);
    fourth = *(const uint32_t *)(saved_first + 0xc);
    *(uint8_t *)(saved_first + 0x14) = saved_second;
    condition_left = fourth;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_4c;
    }
    third = *(const uint32_t *)(saved_first + 0x10);
    first = saved_first;
    second = 3;
    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))fourth)(first, second, third);
    return;
    block_4c:
    return;
}

/* VA 0x002b97a8, file offset 0x1b97a8. Call at 0x002bcfec. */
uintptr_t dispatch_call_2b97a8(uintptr_t first) __asm__("text_sub_2b97a8");
ORIGINAL_TEXT(text_sub_2b97a8)
uintptr_t dispatch_call_2b97a8(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first;
    saved_first = 0;
    block_0c:
    first = *(const uint32_t *)(saved_second + (saved_first << 2));
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        call_25e5c4(first);
    }
    saved_first = saved_first + 1;
    condition_left = saved_first;
    condition_right = 2;
    if ((int32_t)condition_left < (int32_t)condition_right) {
        goto block_0c;
    }
    first = saved_second;
    return first;
}

/* VA 0x002b9eb4, file offset 0x1b9eb4. Call at 0x002abcd0. */
uint32_t forward_to_method_2b9eb4(uint8_t *first) __asm__("text_sub_2b9eb4");
ORIGINAL_TEXT(text_sub_2b9eb4)
uint32_t forward_to_method_2b9eb4(uint8_t *first)
{
    if (*(uint8_t *)(first + 500) == 0) {
        return *(uint8_t *)(first + 500);
    }
    *(uint8_t *)(first + 503) = (uint8_t)1;
    call_25abf0();
    *(uint8_t *)(first + 500) = (uint8_t)0;
    return 0;
}

/* VA 0x002baf08, file offset 0x1baf08. Call at 0x002bf3bc. */
void process_fields_2baf08(int arg_1,uint32_t arg_2,uint32_t arg_3) __asm__("text_sub_2baf08");
ORIGINAL_TEXT(text_sub_2baf08)
void process_fields_2baf08(int arg_1,uint32_t arg_2,uint32_t arg_3)
{
    if (*(int *)(arg_1 + 4) == 0) {
        return;
    }
    invoke_2b8c70(*(int *)(arg_1 + 4),0,arg_2,arg_3);
}

/* VA 0x002bafe8, file offset 0x1bafe8. Call at 0x002b99a8. */
void dispatch_call_2bafe8(uintptr_t first) __asm__("text_sub_2bafe8");
ORIGINAL_TEXT(text_sub_2bafe8)
void dispatch_call_2bafe8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first;
    first = first + 8;
    saved_first = *(const uint32_t *)(first);
    condition_left = saved_first;
    condition_right = first;
    if (condition_left == condition_right) {
        goto block_34;
    }
    block_14:
    first = saved_first;
    saved_first = *(const uint32_t *)(saved_first);
    first = first - 0x1b0;
    second = 1;
    call_2c24dc(first, second);
    first = saved_second + 8;
    condition_left = saved_first;
    condition_right = first;
    if (condition_left != condition_right) {
        goto block_14;
    }
    block_34:
    return;
}

/* VA 0x002bb0b8, file offset 0x1bb0b8. Call at 0x002c2140. */
void dispatch_call_2bb0b8(uintptr_t first, uintptr_t second) __asm__("text_sub_2bb0b8");
ORIGINAL_TEXT(text_sub_2bb0b8)
void dispatch_call_2bb0b8(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first;
    saved_first = second;
    first = first + 4;
    second = second + 0x1b0;
    call_287f60(first, second);
    condition_left = saved_first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_38;
    }
    first = saved_first;
    first = call_2c2c60(first);
    second = saved_first;
    first = saved_second;
    call_2c2ed8(first, second);
    return;
    block_38:
    return;
}

/* VA 0x002bbdac, file offset 0x1bbdac. Call at 0x00556aa4. */
uintptr_t dispatch_call_2bbdac(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_2bbdac");
ORIGINAL_TEXT(text_sub_2bbdac)
uintptr_t dispatch_call_2bbdac(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0xc;
    first = call_107650(first, second, third);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 0;
    }
    if (condition_left == condition_right) {
        first = 1;
    }
    return first;
}

/* VA 0x002bbdc8, file offset 0x1bbdc8. Call at 0x00556ab8. */
void dispatch_call_2bbdc8(uintptr_t first) __asm__("text_sub_2bbdc8");
ORIGINAL_TEXT(text_sub_2bbdc8)
void dispatch_call_2bbdc8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0x3c);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_14;
    }
    first = *(const uint32_t *)(first + 0x24);
    call_2ab5d0(first, second);
    return;
    block_14:
    return;
}

/* VA 0x002bc298, file offset 0x1bc298. Referenced Ghidra entry. */
void dispatch_call_2bc298(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_2bc298");
ORIGINAL_TEXT(text_sub_2bc298)
void dispatch_call_2bc298(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 2;
    saved_first = third;
    if (condition_left == condition_right) {
        call_2c2034(first);
    }
    first = 0;
    *(uint32_t *)(saved_first + 0x9c) = first;
    return;
}

/* VA 0x002bf2a4, file offset 0x1bf2a4. Call at 0x002b4288. */
void dispatch_call_2bf2a4(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_2bf2a4");
ORIGINAL_TEXT(text_sub_2bf2a4)
void dispatch_call_2bf2a4(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uint8_t locals[12] __attribute__((aligned(8)));
    uintptr_t fourth;

    fourth = 0;
    *(uint32_t *)((uintptr_t)(locals + 0)) = fourth;
    *(uint32_t *)((uintptr_t)(locals + 4)) = fourth;
    first = call_2bf2c4(first, second, third, fourth, *(uintptr_t *)((uintptr_t)(locals + 0)), *(uintptr_t *)((uintptr_t)(locals + 4)));
    return;
}

/* VA 0x002c0a4c, file offset 0x1c0a4c. Call at 0x00556b28. */
uintptr_t dispatch_call_2c0a4c(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_2c0a4c");
ORIGINAL_TEXT(text_sub_2c0a4c)
uintptr_t dispatch_call_2c0a4c(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0xc;
    first = call_107650(first, second, third);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 0;
    }
    if (condition_left == condition_right) {
        first = 1;
    }
    return first;
}

/* VA 0x002c0a68, file offset 0x1c0a68. Call at 0x00556b3c. */
void dispatch_call_2c0a68(uintptr_t first) __asm__("text_sub_2c0a68");
ORIGINAL_TEXT(text_sub_2c0a68)
void dispatch_call_2c0a68(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0x78);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_14;
    }
    first = *(const uint32_t *)(first + 0x24);
    call_2ab5d0(first, second);
    return;
    block_14:
    return;
}

/* VA 0x002c1fa0, file offset 0x1c1fa0. Function pointer at 0x006168d8. */
uint32_t forward_to_method_2c1fa0(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_2c1fa0");
ORIGINAL_TEXT(text_sub_2c1fa0)
uint32_t forward_to_method_2c1fa0(uint8_t *first, uint32_t second, uint32_t third)
{
    uint32_t v0 = call_2c2ee8((uint32_t)(first + 8), second, third);
    if (v0 == 0) {
        return v0;
    }
    uint32_t v1 = call_2bc9f8();
    if (v1 == 0) {
        return v1;
    }
    *(uint32_t *)((uint8_t *)v1 + 300) = second;
    *(uint32_t *)((uint8_t *)v1 + 308) = *(uint32_t *)(first + 4);
    return v1;
}

/* VA 0x002c323c, file offset 0x1c323c. Call at 0x002c3a1c. */
void process_fields_2c323c(int *arg_1) __asm__("text_sub_2c323c");
ORIGINAL_TEXT(text_sub_2c323c)
void process_fields_2c323c(int *arg_1)
{
    if (*arg_1 != 0) {
        invoke_2c2fb0((int)(arg_1));
        invoke_287d0c(*arg_1,3);
        invoke_28830c(*arg_1);
        *arg_1 = 0;
    }
}

/* VA 0x002c3354, file offset 0x1c3354. Call at 0x002c38b4. */
int process_fields_2c3354(uint32_t *arg_1) __asm__("text_sub_2c3354");
ORIGINAL_TEXT(text_sub_2c3354)
int process_fields_2c3354(uint32_t *arg_1)
{
    int number_1;

    number_1 = invoke_288134(*arg_1,arg_1[1]);
    if (number_1 == 0) {
        number_1 = -1;
    }
    else {
        number_1 = invoke_2c2f24(arg_1);
        if (number_1 == 0) {
            invoke_288090(*arg_1,0);
            number_1 = -1;
        }
        else {
            number_1 = arg_1[1] + -1;
        }
    }
    return number_1;
}

/* VA 0x002c6080, file offset 0x1c6080. Call at 0x0029e7d4. */
uint32_t forward_to_method_2c6080(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_2c6080");
ORIGINAL_TEXT(text_sub_2c6080)
uint32_t forward_to_method_2c6080(uint8_t *first, uint32_t second, uint32_t third)
{
    if (*(uint8_t *)(first + 40) != 0) {
        return *(uint8_t *)(first + 40);
    }
    call_2c60b0((uint32_t)first, second, third);
    *(uint8_t *)(first + 40) = (uint8_t)1;
    *(uint8_t *)(first + 41) = (uint8_t)0;
    return 0;
}

/* VA 0x002c6db4, file offset 0x1c6db4. Function pointer at 0x00616afc. */
void dispatch_call_2c6db4(uintptr_t first) __asm__("text_sub_2c6db4");
ORIGINAL_TEXT(text_sub_2c6db4)
void dispatch_call_2c6db4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = (uintptr_t)data_vtable_616af4;
    second = *(const uint32_t *)(first + 8);
    saved_first = first;
    *(uint32_t *)(first) = third;
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = call_2c5d70(first);
    }
    first = saved_first;
    first = call_2c5eec(first);
    release_allocation(first);
    return;
}

/* VA 0x002c72a0, file offset 0x1c72a0. Function pointer at 0x0060ede8. */
uintptr_t dispatch_call_2c72a0(uintptr_t first) __asm__("text_sub_2c72a0");
ORIGINAL_TEXT(text_sub_2c72a0)
uintptr_t dispatch_call_2c72a0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = (uintptr_t)data_virtual_method_60ede8;
    saved_first = first;
    first = *(const uint32_t *)(first + 0x18);
    third = second + 0x18;
    *(uint32_t *)(saved_first) = second;
    condition_left = first;
    condition_right = 0;
    *(uint32_t *)(saved_first + 8) = third;
    if (condition_left == condition_right) {
        goto block_34;
    }
    second = *(const uint32_t *)(first);
    third = *(const uint32_t *)(second + 0x10);
    second = *(const uint32_t *)(saved_first + 0xc);
    first = ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    block_34:
    first = *(const uint32_t *)(saved_first + 0x14);
    saved_second = 0;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_54;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    *(uint32_t *)(saved_first + 0x14) = saved_second;
    block_54:
    first = *(const uint32_t *)(saved_first + 0x10);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_70;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    *(uint32_t *)(saved_first + 0x10) = saved_second;
    block_70:
    first = saved_first;
    return first;
}

/* VA 0x002c7d54, file offset 0x1c7d54. Named RomFS export. */
ORIGINAL_TEXT(text_app_box_boxappsetup_binlinkclose_2c7d54)
void text_app_box_boxappsetup_binlinkclose_2c7d54(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = 0x87;
    call_306b74(first);
    first = *(const uint32_t *)(saved_first + 0x88);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    call_358090_abi_2(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x88) = first;
    block_28:
    return;
}

/* VA 0x002c7f70, file offset 0x1c7f70. Named RomFS export. */
ORIGINAL_TEXT(text_app_box_boxappsetup_procresourcefree_2c7f70)
void text_app_box_boxappsetup_procresourcefree_2c7f70(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t saved_third;
    uintptr_t saved_fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = 0;
    saved_second = first;
    saved_fourth = saved_first;
    block_10:
    saved_third = saved_second + (saved_first << 2);
    first = *(const uint32_t *)(saved_third + 8);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_30;
    }
    call_358090_abi_2(first);
    first = saved_second + saved_first;
    *(uint32_t *)(saved_third + 8) = saved_fourth;
    *(uint8_t *)(first + 0x34) = saved_fourth;
    block_30:
    saved_first = saved_first + 1;
    condition_left = saved_first;
    condition_right = 0xb;
    if ((int32_t)condition_left < (int32_t)condition_right) {
        goto block_10;
    }
    return;
}

/* VA 0x002caa40, file offset 0x1caa40. Function pointer at 0x00616bf8. */
uint32_t forward_to_method_2caa40(uint32_t first, uint32_t second) __asm__("text_sub_2caa40");
ORIGINAL_TEXT(text_sub_2caa40)
uint32_t forward_to_method_2caa40(uint32_t first, uint32_t second)
{
    uint32_t v0 = call_498fd8(second, (uint32_t)0x10, (uint32_t)0);
    if (v0 != 0) {
        return 0;
    }
    uint32_t v1 = call_498fd8(second, (uint32_t)0x20, (uint32_t)0);
    if (v1 == 0) {
        return 1;
    }
    return 0;
}

/* VA 0x002cf8a8, file offset 0x1cf8a8. Function pointer at 0x00616db0. */
uint32_t forward_to_method_2cf8a8(uint32_t first, uint32_t second) __asm__("text_sub_2cf8a8");
ORIGINAL_TEXT(text_sub_2cf8a8)
uint32_t forward_to_method_2cf8a8(uint32_t first, uint32_t second)
{
    uint32_t v0 = call_498730(second, (uint32_t)2);
    if (v0 != 0) {
        return 1;
    }
    uint32_t v1 = call_498730(second, (uint32_t)1);
    return (v1 != 0 ? 2 : v1);
}

/* VA 0x002cfcc8, file offset 0x1cfcc8. Function pointer at 0x00616db4. */
uint32_t forward_to_method_2cfcc8(uint32_t first, uint32_t second) __asm__("text_sub_2cfcc8");
ORIGINAL_TEXT(text_sub_2cfcc8)
uint32_t forward_to_method_2cfcc8(uint32_t first, uint32_t second)
{
    uint32_t v0 = call_498730(second, (uint32_t)8);
    if (v0 != 0) {
        return 1;
    }
    uint32_t v1 = call_498730(second, (uint32_t)4);
    return (v1 != 0 ? 2 : v1);
}

/* VA 0x002d0fd8, file offset 0x1d0fd8. Call at 0x002cbcac. */
uint32_t forward_to_method_2d0fd8(uint32_t first, uint32_t second) __asm__("text_sub_2d0fd8");
ORIGINAL_TEXT(text_sub_2d0fd8)
uint32_t forward_to_method_2d0fd8(uint32_t first, uint32_t second)
{
    uint32_t v0 = call_498f40(second, (uint32_t)0x200, (uint32_t)0);
    if (v0 != 0) {
        return 1;
    }
    uint32_t v1 = call_498f40(second, (uint32_t)0x100, (uint32_t)0);
    return (v1 != 0 ? 2 : v1);
}

/* VA 0x002d1cd8, file offset 0x1d1cd8. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_commonmessagewindowview_hidemessage_2d1cd8)
void text_app_tool_commonmessagewindowview_hidemessage_2d1cd8(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = first + 0x8c;
    call_311708(first, second, third, fourth);
    first = *(const uint32_t *)(saved_first + 0xe4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    second = *(const uint8_t *)(first + 0x44);
    second = second & 0xfe;
    *(uint8_t *)(first + 0x44) = second;
    block_28:
    return;
}

/* VA 0x002d1d04, file offset 0x1d1d04. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_commonmessagewindowview_showmessage_2d1d04)
void text_app_tool_commonmessagewindowview_showmessage_2d1d04(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth, uintptr_t stack_arg_5)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    saved_second = *(const uint32_t *)((uintptr_t)&stack_arg_5);
    first = first + 0x8c;
    call_2d2128(first, second, third, fourth);
    first = *(const uint32_t *)(saved_first + 0xe4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_30;
    }
    second = *(const uint8_t *)(first + 0x44);
    second = second & 0xfe;
    second = second | saved_second;
    *(uint8_t *)(first + 0x44) = second;
    block_30:
    return;
}

/* VA 0x002d4634, file offset 0x1d4634. Named RomFS export. */
ORIGINAL_TEXT(text_app_event_shopbuyevent_predrawfunc_2d4634)
uintptr_t text_app_event_shopbuyevent_predrawfunc_2d4634(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0x84);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_14;
    }
    first = *(const uint32_t *)(first + 0x78);
    return call_30ba38(first);
    block_14:
    return first;
}

/* VA 0x002d58e0, file offset 0x1d58e0. Function pointer at 0x00617014. */
uintptr_t dispatch_call_2d58e0(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_2d58e0");
ORIGINAL_TEXT(text_sub_2d58e0)
uintptr_t dispatch_call_2d58e0(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 8);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    condition_left = first;
    condition_right = 1;
    if (condition_left == condition_right) {
        goto block_50;
    }
    condition_left = first;
    condition_right = 2;
    if (condition_left == condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_4c;
    }
    goto block_48;
    block_2c:
    first = *(const uint8_t *)(saved_first + 0x18);
    second = 0x5b989c;
    first = *(const uint32_t *)(second + (first << 2));
    second = 0;
    call_3f0d08(first, second, third, fourth);
    first = 1;
    block_44:
    *(uint32_t *)(saved_first + 8) = first;
    block_48:
    first = 0;
    block_4c:
    return first;
    block_50:
    first = second;
    first = call_4a3208(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 2;
    }
    if (condition_left != condition_right) {
        goto block_48;
    }
    goto block_44;
}

/* VA 0x002d7740, file offset 0x1d7740. Function pointer at 0x006171b0. */
uintptr_t dispatch_call_2d7740(uintptr_t first, uintptr_t second) __asm__("text_sub_2d7740");
ORIGINAL_TEXT(text_sub_2d7740)
uintptr_t dispatch_call_2d7740(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint8_t *)(first + 0x1c);
    third = second;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_24;
    }
    condition_left = first;
    condition_right = 1;
    if (condition_left == condition_right) {
        goto block_3c;
    }
    goto block_38;
    block_24:
    second = saved_first + 0x20;
    first = third;
    first = call_4259b8(first, second, third);
    first = 1;
    *(uint8_t *)(saved_first + 0x1c) = first;
    block_38:
    first = 0;
    block_3c:
    return first;
}

/* VA 0x002d9828, file offset 0x1d9828. Call at 0x002e4a28. */
uint32_t forward_to_method_2d9828(uint32_t first, uint8_t *second, uint32_t third) __asm__("text_sub_2d9828");
ORIGINAL_TEXT(text_sub_2d9828)
uint32_t forward_to_method_2d9828(uint32_t first, uint8_t *second, uint32_t third)
{
    if (second != 0) {
        *(uint8_t *)(second + 69) = (uint8_t)third;
    }
    if (second != 0) {
        return first;
    }
    return call_35be88((uint32_t)0, (uint32_t)0, (uint32_t)0, (uint32_t)0);
}

/* VA 0x002da2ac, file offset 0x1da2ac. Call at 0x002e33f4. */
uint32_t forward_to_method_2da2ac(uint8_t *first) __asm__("text_sub_2da2ac");
ORIGINAL_TEXT(text_sub_2da2ac)
uint32_t forward_to_method_2da2ac(uint8_t *first)
{
    if (*(uint8_t *)(first + 40) != 1) {
        return 0;
    }
    if (*(uint32_t *)(first + 112) == 0) {
        return *(uint32_t *)(first + 112);
    }
    return call_2d4024(*(uint32_t *)(first + 112), *(uint8_t *)(first + 40));
}

/* VA 0x002da7dc, file offset 0x1da7dc. Call at 0x002e4878. */
uint32_t forward_to_method_2da7dc(uint8_t *first) __asm__("text_sub_2da7dc");
ORIGINAL_TEXT(text_sub_2da7dc)
uint32_t forward_to_method_2da7dc(uint8_t *first)
{
    if (*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 120) + 200) == 0) {
        return 1;
    }
    return call_474564(*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 120) + 200), (uint32_t)6);
}

/* VA 0x002da900, file offset 0x1da900. Call at 0x002e22e4. */
void process_fields_2da900(int arg_1) __asm__("text_sub_2da900");
ORIGINAL_TEXT(text_sub_2da900)
void process_fields_2da900(int arg_1)
{
    int number_1;

    number_1 = *(int *)(*(int *)(arg_1 + 0x78) + 200);
    if (number_1 == 0) {
        return;
    }
    invoke_4749a4(number_1,4);
}

/* VA 0x002dd4fc, file offset 0x1dd4fc. Pointer at 0x005ee21c. */
void dispatch_call_2dd4fc(uintptr_t first, uintptr_t second) __asm__("text_sub_2dd4fc");
ORIGINAL_TEXT(text_sub_2dd4fc)
void dispatch_call_2dd4fc(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = second;
    second = 2;
    first = call_492d4c_abi_2(first, second);
    condition_left = first;
    condition_right = 0;
    first = *(const uint32_t *)(saved_first + 4);
    second = *(const uint32_t *)(saved_first + 0x2c);
    if (condition_left == condition_right) {
        goto block_60;
    }
    third = 0;
    first = call_2d97e8_abi_2(first, second, third);
    first = *(const uint32_t *)(saved_first + 4);
    second = *(const uint32_t *)(saved_first + 0x24);
    third = 0;
    first = call_2d97e8_abi_2(first, second, third);
    first = *(const uint32_t *)(saved_first + 4);
    second = *(const uint32_t *)(saved_first + 0x34);
    third = 0;
    first = call_2d97e8_abi_2(first, second, third);
    saved_first = saved_first + 4;
    first = *(const uint32_t *)(saved_first);
    third = 0;
    second = *(const uint32_t *)(saved_first + 0x34);
    call_2d97e8_abi_2(first, second, third);
    return;
    block_60:
    third = 1;
    first = call_2d97e8_abi_2(first, second, third);
    first = *(const uint32_t *)(saved_first + 4);
    second = *(const uint32_t *)(saved_first + 0x24);
    third = 0;
    first = call_2d97e8_abi_2(first, second, third);
    first = *(const uint32_t *)(saved_first + 4);
    second = *(const uint32_t *)(saved_first + 0x34);
    third = 0;
    first = call_2d97e8_abi_2(first, second, third);
    saved_first = saved_first + 4;
    first = *(const uint32_t *)(saved_first);
    third = 0;
    second = *(const uint32_t *)(saved_first + 0x34);
    call_2d97e8_abi_2(first, second, third);
    return;
}

/* VA 0x002dd6d0, file offset 0x1dd6d0. Pointer at 0x005ee22c. */
void dispatch_call_2dd6d0(uintptr_t first, uintptr_t second) __asm__("text_sub_2dd6d0");
ORIGINAL_TEXT(text_sub_2dd6d0)
void dispatch_call_2dd6d0(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = second;
    second = 2;
    first = call_492d4c_abi_2(first, second);
    condition_left = first;
    condition_right = 0;
    first = *(const uint32_t *)(saved_first + 4);
    second = *(const uint32_t *)(saved_first + 0x2c);
    if (condition_left == condition_right) {
        goto block_60;
    }
    third = 0;
    first = call_2d97e8_abi_2(first, second, third);
    first = *(const uint32_t *)(saved_first + 4);
    second = *(const uint32_t *)(saved_first + 0x24);
    third = 0;
    first = call_2d97e8_abi_2(first, second, third);
    first = *(const uint32_t *)(saved_first + 4);
    second = *(const uint32_t *)(saved_first + 0x34);
    third = 0;
    first = call_2d97e8_abi_2(first, second, third);
    saved_first = saved_first + 4;
    first = *(const uint32_t *)(saved_first);
    third = 0;
    second = *(const uint32_t *)(saved_first + 0x34);
    call_2d97e8_abi_2(first, second, third);
    return;
    block_60:
    third = 1;
    first = call_2d97e8_abi_2(first, second, third);
    first = *(const uint32_t *)(saved_first + 4);
    second = *(const uint32_t *)(saved_first + 0x24);
    third = 0;
    first = call_2d97e8_abi_2(first, second, third);
    first = *(const uint32_t *)(saved_first + 4);
    second = *(const uint32_t *)(saved_first + 0x34);
    third = 0;
    first = call_2d97e8_abi_2(first, second, third);
    saved_first = saved_first + 4;
    first = *(const uint32_t *)(saved_first);
    third = 0;
    second = *(const uint32_t *)(saved_first + 0x34);
    call_2d97e8_abi_2(first, second, third);
    return;
}

/* VA 0x002de2dc, file offset 0x1de2dc. Pointer at 0x005eea68. */
uint32_t forward_to_method_2de2dc(uint8_t *first, uint32_t second) __asm__("text_sub_2de2dc");
ORIGINAL_TEXT(text_sub_2de2dc)
uint32_t forward_to_method_2de2dc(uint8_t *first, uint32_t second)
{
    if (*(uint32_t *)(first + 248) == 0) {
        return 1;
    }
    uint32_t v0 = call_2dc198(*(uint32_t *)(first + 248), second);
    if (v0 != 0) {
        return 2;
    }
    return 1;
}

/* VA 0x002df060, file offset 0x1df060. Call at 0x002e4008. */
uint32_t forward_to_method_2df060(uint8_t *first) __asm__("text_sub_2df060");
ORIGINAL_TEXT(text_sub_2df060)
uint32_t forward_to_method_2df060(uint8_t *first)
{
    if (*(uint8_t *)(first + 4) != 0) {
        return *(uint8_t *)(first + 4);
    }
    uint32_t v0 = call_48cd70(*(uint32_t *)first, *(uint32_t *)(first + 12));
    *(uint8_t *)(first + 5) = (uint8_t)v0;
    uint32_t v2 = call_48cd70(*(uint32_t *)first, *(uint32_t *)(first + 16));
    *(uint8_t *)(first + 6) = (uint8_t)v2;
    call_2d97e8_abi_1(*(uint32_t *)first, *(uint32_t *)(first + 12), (uint32_t)0);
    call_2d97e8_abi_1(*(uint32_t *)first, *(uint32_t *)(first + 16), (uint32_t)0);
    call_2d9440_abi_1(*(uint32_t *)first, (uint32_t)5, (uint32_t)4);
    call_2d97e8_abi_1(*(uint32_t *)first, *(uint32_t *)(first + 8), (uint32_t)1);
    *(uint8_t *)(first + 4) = (uint8_t)1;
    return 1;
}

/* VA 0x002df0e0, file offset 0x1df0e0. Call at 0x002dafb4. */
uint32_t forward_to_method_2df0e0(uint8_t *first) __asm__("text_sub_2df0e0");
ORIGINAL_TEXT(text_sub_2df0e0)
uint32_t forward_to_method_2df0e0(uint8_t *first)
{
    if (*(uint8_t *)(first + 4) == 0) {
        return *(uint8_t *)(first + 4);
    }
    call_2d97e8_abi_1(*(uint32_t *)first, *(uint32_t *)(first + 12), *(int8_t *)(first + 5));
    call_2d97e8_abi_1(*(uint32_t *)first, *(uint32_t *)(first + 16), *(int8_t *)(first + 6));
    call_2d9440_abi_1(*(uint32_t *)first, (uint32_t)4, (uint32_t)5);
    *(uint8_t *)(first + 4) = (uint8_t)0;
    return 0;
}

/* VA 0x002dfa88, file offset 0x1dfa88. Call at 0x002e07a4. */
void dispatch_call_2dfa88(uintptr_t first) __asm__("text_sub_2dfa88");
ORIGINAL_TEXT(text_sub_2dfa88)
void dispatch_call_2dfa88(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0x244);
    condition_left = second;
    condition_right = 9;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    third = *(const uint8_t *)(first + 0x246);
    condition_left = third;
    condition_right = 6;
    if (condition_left >= condition_right) {
        goto block_2c;
    }
    first = first + (third << 5);
    first = first + (second << 2);
    second = 0;
    first = *(const uint32_t *)(first + 4);
    call_2ea7d4(first, second);
    return;
    block_2c:
    return;
}

/* VA 0x002dfc14, file offset 0x1dfc14. Referenced Ghidra entry. */
uint32_t forward_to_method_2dfc14(uint8_t *first) __asm__("text_sub_2dfc14");
ORIGINAL_TEXT(text_sub_2dfc14)
uint32_t forward_to_method_2dfc14(uint8_t *first)
{
    if (*(uint8_t *)(first + 580) != 1) {
        return *(uint8_t *)(first + 580);
    }
    if (*(uint8_t *)(first + 581) >= 6) {
        return *(uint8_t *)(first + 581);
    }
    uint32_t v0 = call_2ea00c(*(uint32_t *)((uint8_t *)((uint32_t)first + (*(uint8_t *)(first + 581) << 5)) + 8));
    if (*(uint32_t *)(first + 584) != v0) {
        *(uint32_t *)(first + 584) = v0;
    }
    return v0;
}

/* VA 0x002e00d8, file offset 0x1e00d8. Call at 0x002e2374. */
void dispatch_call_2e00d8(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_2e00d8");
ORIGINAL_TEXT(text_sub_2e00d8)
void dispatch_call_2e00d8(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;

    saved_first = first;
    first = *(const uint32_t *)(first + 8);
    third = 0xec;
    second = 0xed;
    call_2d9440_abi_2(first, second, third, fourth);
    first = *(const uint32_t *)(saved_first + 8);
    second = *(const uint32_t *)(saved_first + 0x3c);
    third = 1;
    first = call_2d97e8_abi_2(first, second, third);
    first = *(const uint32_t *)(saved_first + 0x14);
    second = 0;
    call_2d8a84(first, second);
    first = 1;
    *(uint8_t *)(saved_first + 0x2d) = first;
    *(uint8_t *)(saved_first + 0x24) = first;
    return;
}

/* VA 0x002e0ae4, file offset 0x1e0ae4. Call at 0x002e51f4. */
uint32_t forward_to_method_2e0ae4(uint8_t *first) __asm__("text_sub_2e0ae4");
ORIGINAL_TEXT(text_sub_2e0ae4)
uint32_t forward_to_method_2e0ae4(uint8_t *first)
{
    if (*(uint32_t *)(first + 12) == 0) {
        return 1;
    }
    return call_2dfc50(*(uint32_t *)(first + 12));
}

/* VA 0x002e0cb8, file offset 0x1e0cb8. Named RomFS export. */
ORIGINAL_TEXT(text_app_pokelist_intermediatedata_getpokeconst_2e0cb8)
uintptr_t text_app_pokelist_intermediatedata_getpokeconst_2e0cb8(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint32_t *)(first);
    condition_left = third;
    condition_right = 0;
    if (condition_left == condition_right) {
        third = *(const uint32_t *)(first + 4);
    }
    if (condition_left == condition_right) {
        condition_left = third;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        goto block_1c;
    }
    first = third;
    return call_493eb4(first, second, third, fourth);
    block_1c:
    third = *(const uint32_t *)(first + 8);
    condition_left = third;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = first + (second << 2);
    }
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0xc);
    }
    if (condition_left == condition_right) {
        first = 0;
    }
    return first;
}

/* VA 0x002e1074, file offset 0x1e1074. Named RomFS export. */
ORIGINAL_TEXT(text_app_pokelist_intermediatedata_getpoke_2e1074)
uintptr_t text_app_pokelist_intermediatedata_getpoke_2e1074(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint32_t *)(first);
    condition_left = third;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_14;
    }
    first = third;
    return call_31ef08(first, second, third, fourth);
    block_14:
    third = *(const uint32_t *)(first + 4);
    condition_left = third;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_34;
    }
    third = *(const uint32_t *)(first + 8);
    condition_left = third;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = first + (second << 2);
    }
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0xc);
    }
    if (condition_left != condition_right) {
        goto block_38;
    }
    block_34:
    first = 0;
    block_38:
    return first;
}

/* VA 0x002e137c, file offset 0x1e137c. Call at 0x002e3fac. */
void dispatch_call_2e137c(uintptr_t first) __asm__("text_sub_2e137c");
ORIGINAL_TEXT(text_sub_2e137c)
void dispatch_call_2e137c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t saved_first;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x94);
    fourth = 2;
    third = 1;
    second = 4;
    call_3573e4_abi_2(first, second, third, fourth);
    first = 2;
    *(uint8_t *)(saved_first + 0xa0) = first;
    return;
}

/* VA 0x002e45e0, file offset 0x1e45e0. Function pointer at 0x006176ec. */
uintptr_t dispatch_call_2e45e0(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_2e45e0");
ORIGINAL_TEXT(text_sub_2e45e0)
uintptr_t dispatch_call_2e45e0(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x68);
    first = call_2e18e0(first, second, third, fourth);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_3c;
    }
    first = *(const uint32_t *)(saved_first + 0x68);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_38;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x18);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x68) = first;
    block_38:
    first = 1;
    block_3c:
    return first;
}

/* VA 0x002e5794, file offset 0x1e5794. Function pointer at 0x0061786c. */
uintptr_t dispatch_call_2e5794(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_2e5794");
ORIGINAL_TEXT(text_sub_2e5794)
uintptr_t dispatch_call_2e5794(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x68);
    first = call_2e18e0(first, second, third, fourth);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_3c;
    }
    first = *(const uint32_t *)(saved_first + 0x68);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_38;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x18);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x68) = first;
    block_38:
    first = 1;
    block_3c:
    return first;
}

/* VA 0x002e58fc, file offset 0x1e58fc. Function pointer at 0x006178d0. */
bool forward_to_method_2e58fc(uint8_t *first) __asm__("text_sub_2e58fc");
ORIGINAL_TEXT(text_sub_2e58fc)
bool forward_to_method_2e58fc(uint8_t *first)
{
    uint32_t v0 = call_3edd58(*(uint32_t *)(first + 44));
    return (v0 == 0);
}

/* VA 0x002e597c, file offset 0x1e597c. Function pointer at 0x006178dc. */
uintptr_t dispatch_call_2e597c(uintptr_t first) __asm__("text_sub_2e597c");
ORIGINAL_TEXT(text_sub_2e597c)
uintptr_t dispatch_call_2e597c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x2c);
    first = call_3edca0(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 0;
    }
    if (condition_left != condition_right) {
        goto block_b8;
    }
    first = *(const uint32_t *)(saved_first + 0x28);
    first = call_48e904(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_b8;
    }
    first = *(const uint32_t *)(saved_first + 0x68);
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = *(const uint32_t *)(saved_first + 0x68);
    saved_second = 0;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_58;
    }
    first = call_2f6860(first);
    release_allocation(first);
    *(uint32_t *)(saved_first + 0x68) = saved_second;
    block_58:
    first = *(const uint32_t *)(saved_first + 0x28);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_74;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    *(uint32_t *)(saved_first + 0x28) = saved_second;
    block_74:
    first = *(const uint32_t *)(saved_first + 0x2c);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_90;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    *(uint32_t *)(saved_first + 0x2c) = saved_second;
    block_90:
    first = *(const uint32_t *)(saved_first + 0x24);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_ac;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    *(uint32_t *)(saved_first + 0x24) = saved_second;
    block_ac:
    first = *(const uint32_t *)(saved_first + 0x30);
    first = call_358200_abi_2(first);
    first = 1;
    block_b8:
    return first;
}

/* VA 0x002e6a70, file offset 0x1e6a70. Named RomFS export. */
uint32_t forward_to_method_2e6a70(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth) __asm__("text_app_ui_uiresponder_setbuttonenable_2e6a70");
ORIGINAL_TEXT(text_app_ui_uiresponder_setbuttonenable_2e6a70)
uint32_t forward_to_method_2e6a70(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth)
{
    if (*(uint32_t *)(first + 16) == 0) {
        return *(uint32_t *)(first + 16);
    }
    if (third == 0) {
        return call_2ec13c(*(uint32_t *)(first + 16), second, fourth);
    }
    return call_2ec084(*(uint32_t *)(first + 16), second, fourth);
}

/* VA 0x002e6ea0, file offset 0x1e6ea0. Named RomFS export. */
ORIGINAL_TEXT(text_app_ui_uiresponder_releasebuttonmanager_2e6ea0)
void text_app_ui_uiresponder_releasebuttonmanager_2e6ea0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    call_2e6e40(first);
    first = *(const uint32_t *)(saved_first + 0x10);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x10) = first;
    block_2c:
    return;
}

/* VA 0x002e6ed0, file offset 0x1e6ed0. Named RomFS export. */
uint32_t forward_to_method_2e6ed0(uint8_t *first, uint32_t second) __asm__("text_app_ui_uiresponder_setstickemulationmode_2e6ed0");
ORIGINAL_TEXT(text_app_ui_uiresponder_setstickemulationmode_2e6ed0)
uint32_t forward_to_method_2e6ed0(uint8_t *first, uint32_t second)
{
    if (second == 0) {
        uint32_t v0 = call_1049c8(*(uint32_t *)(first + 24), (uint32_t)0);
        *(uint32_t *)(first + 36) = v0;
        uint32_t v2 = call_498930(*(uint32_t *)(first + 24), (uint32_t)0);
        *(uint32_t *)(first + 28) = v2;
        return v2;
    }
    uint32_t v0 = call_1049c8(*(uint32_t *)(first + 24), (uint32_t)1);
    *(uint32_t *)(first + 36) = v0;
    uint32_t v2 = call_498930(*(uint32_t *)(first + 24), (uint32_t)1);
    *(uint32_t *)(first + 28) = v2;
    return v2;
}

/* VA 0x002e6f94, file offset 0x1e6f94. Named RomFS export. */
ORIGINAL_TEXT(text_app_ui_uiresponder_callbackfunconbuttontouchtrigger_2e6f94)
void text_app_ui_uiresponder_callbackfunconbuttontouchtrigger_2e6f94(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint8_t *)(first + 0x2d);
    condition_left = third;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x14);
    }
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        goto block_20;
    }
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x14);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
    block_20:
    return;
}

/* VA 0x002e6fc0, file offset 0x1e6fc0. Named RomFS export. */
ORIGINAL_TEXT(text_app_ui_uiresponder_callbackfunconbuttonselectedbeforeanime_2e6fc0)
void text_app_ui_uiresponder_callbackfunconbuttonselectedbeforeanime_2e6fc0(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint8_t *)(first + 0x2d);
    condition_left = third;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x14);
    }
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        goto block_20;
    }
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
    block_20:
    return;
}

/* VA 0x002e78c4, file offset 0x1e78c4. Named RomFS export. */
uint32_t forward_to_method_2e78c4(uint32_t first, uint32_t second, uint32_t third) __asm__("text_app_ui_uiview_settextboxpanestring_2e78c4");
ORIGINAL_TEXT(text_app_ui_uiview_settextboxpanestring_2e78c4)
uint32_t forward_to_method_2e78c4(uint32_t first, uint32_t second, uint32_t third)
{
    if (second == 0) {
        return call_35be88((uint32_t)0, (uint32_t)0, (uint32_t)0, (uint32_t)0);
    }
    return call_3bff08(second, third, (uint32_t)0xA);
}

/* VA 0x002e99bc, file offset 0x1e99bc. Named RomFS export. */
uint32_t forward_to_method_2e99bc(uint8_t *first) __asm__("text_app_tool_menucursor_deleteresource_2e99bc");
ORIGINAL_TEXT(text_app_tool_menucursor_deleteresource_2e99bc)
uint32_t forward_to_method_2e99bc(uint8_t *first)
{
    if (*(uint8_t *)(first + 32) == 0) {
        return *(uint8_t *)(first + 32);
    }
    if (*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 8)) == 0) {
        return *(uint32_t *)((uint8_t *)*(uint32_t *)(first + 8));
    }
    call_358090_view_2(*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 8)));
    *(uint32_t *)(first + 8) = 0;
    *(uint8_t *)(first + 32) = (uint8_t)0;
    return 0;
}

/* VA 0x002eb9c8, file offset 0x1eb9c8. Named RomFS export. */
uint32_t forward_to_method_2eb9c8(uint32_t first) __asm__("text_app_tool_fingercursor_deletelytbindata_2eb9c8");
ORIGINAL_TEXT(text_app_tool_fingercursor_deletelytbindata_2eb9c8)
uint32_t forward_to_method_2eb9c8(uint32_t first)
{
    if (first == 0) {
        return call_35be88((uint32_t)0, (uint32_t)0, (uint32_t)0, (uint32_t)0);
    }
    return call_358090_view_1();
}

/* VA 0x002ec5f4, file offset 0x1ec5f4. Function pointer at 0x00617c28. */
void dispatch_call_2ec5f4(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_2ec5f4");
ORIGINAL_TEXT(text_sub_2ec5f4)
void dispatch_call_2ec5f4(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t saved_third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint8_t *)(first + 0xc);
    saved_third = 0;
    condition_left = first;
    condition_right = 1;
    if (condition_left != condition_right) {
        goto block_30;
    }
    first = *(const uint32_t *)(saved_first + 4);
    second = *(const uint32_t *)(saved_first + 0x10);
    saved_second = *(const uint32_t *)(first + (second << 2));
    first = saved_second;
    first = call_2eddb8(first, second, third, fourth);
    *(uint8_t *)(saved_second + 0x4b) = saved_third;
    block_30:
    *(uint8_t *)(saved_first + 0xc) = saved_third;
    first = *(const uint32_t *)(saved_first + 8);
    first = *(const uint32_t *)(first);
    *(uint32_t *)(saved_first + 0x10) = first;
    return;
}

/* VA 0x002eee4c, file offset 0x1eee4c. Call at 0x002f9654. */
uintptr_t write_field_2eee4c(uintptr_t base, uintptr_t value) __asm__("text_sub_2eee4c");
ORIGINAL_TEXT(text_sub_2eee4c)
uintptr_t write_field_2eee4c(uintptr_t base, uintptr_t value)
{
    uint32_t field = *(uint32_t *)(value + 0x14);
    uintptr_t field_2 = call_2e7fb8(base, value, field, field);
    *(uint32_t *)(field_2 + 0x80) = 0;
    *(uint32_t *)(field_2) = (uintptr_t)virtual_method_617cac;
    *(uint32_t *)(field_2 + 0x84) = 0;
    *(uint32_t *)(field_2 + 0x88) = 0;
    *(uint8_t *)(field_2 + 0x8c) = 0;
    *(uint8_t *)(field_2 + 0x8d) = 0;
    *(uint8_t *)(field_2 + 0x8e) = 0;
    *(uint32_t *)(field_2 + 0x90) = 0;
    *(uint32_t *)(field_2 + 0x94) = 0;
    *(uint32_t *)(field_2 + 0x98) = 0;
    *(uint8_t *)(field_2 + 0x9c) = 0;
    *(uint8_t *)(field_2 + 0x9d) = 1;
    return field_2;
}

/* VA 0x002ef1b0, file offset 0x1ef1b0. Named RomFS export. */
uint32_t forward_to_method_2ef1b0(uint8_t *first, uint32_t second) __asm__("text_app_tool_itemicontoolex_isloaditemicon_2ef1b0");
ORIGINAL_TEXT(text_app_tool_itemicontoolex_isloaditemicon_2ef1b0)
uint32_t forward_to_method_2ef1b0(uint8_t *first, uint32_t second)
{
    if (*(uint8_t *)((uint8_t *)(*(uint32_t *)(first + 40) + second)) == 0) {
        return *(uint8_t *)((uint8_t *)(*(uint32_t *)(first + 40) + second));
    }
    if (*(uint8_t *)((uint8_t *)(*(uint32_t *)(first + 40) + second)) == 2) {
        return 1;
    }
    uint32_t v0 = call_2ff788(*(uint32_t *)first);
    if (v0 == 0) {
        return v0;
    }
    *(uint8_t *)((uint8_t *)(*(uint32_t *)(first + 40) + second)) = (uint8_t)2;
    return 1;
}

/* VA 0x002f09e8, file offset 0x1f09e8. Function pointer at 0x00617dc8. */
uint32_t forward_to_method_2f09e8(uint8_t *first, uint32_t second) __asm__("text_sub_2f09e8");
ORIGINAL_TEXT(text_sub_2f09e8)
uint32_t forward_to_method_2f09e8(uint8_t *first, uint32_t second)
{
    if (second == 0) {
        return call_2f323c_view_3((first + 164), (uint32_t)0);
    }
    if (second != 1) {
        return (uint32_t)first;
    }
    return call_2f323c_view_3((first + 164), (uint32_t)1);
}

/* VA 0x002f1120, file offset 0x1f1120. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_pokesimplemodel_setanimetype_2f1120)
void text_app_tool_pokesimplemodel_setanimetype_2f1120(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 5;
    saved_second = first;
    saved_first = second;
    if (condition_left < condition_right) {
        goto block_24;
    }
    third = 0;
    second = third;
    first = third;
    call_1074bc(first, second, third, fourth);
    block_24:
    *(uint8_t *)(saved_second + 0x1c) = saved_first;
    return;
}

/* VA 0x002f114c, file offset 0x1f114c. Named RomFS export. */
uint32_t forward_to_method_2f114c(uint8_t *first, uint32_t second) __asm__("text_app_tool_pokesimplemodel_isavailableanimation_2f114c");
ORIGINAL_TEXT(text_app_tool_pokesimplemodel_isavailableanimation_2f114c)
uint32_t forward_to_method_2f114c(uint8_t *first, uint32_t second)
{
    if (*(uint8_t *)(first + 48) != 2) {
        return 0;
    }
    return call_434e90(*(uint32_t *)(first + 72), second, *(uint8_t *)(first + 48));
}

/* VA 0x002f1168, file offset 0x1f1168. Named RomFS export. */
uint32_t forward_to_method_2f1168(uint8_t *first, uint32_t second) __asm__("text_simple_model_query_indexed_resource_2f1168");
ORIGINAL_TEXT(text_simple_model_query_indexed_resource_2f1168)
uint32_t forward_to_method_2f1168(uint8_t *first, uint32_t second)
{
    if (*(uint8_t *)(first + 48) != 2) {
        return 0;
    }
    return call_43506c(*(uint32_t *)(first + 72), second, *(uint8_t *)(first + 48));
}

/* VA 0x002f1844, file offset 0x1f1844. Call at 0x002fe748. */
void dispatch_call_2f1844(uintptr_t first) __asm__("text_sub_2f1844");
ORIGINAL_TEXT(text_sub_2f1844)
void dispatch_call_2f1844(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0x90);
    saved_first = first;
    first = *(const uint32_t *)(second + 0xc);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    call_2a0aa0(first, second);
    saved_first = saved_first + 0x90;
    second = *(const uint32_t *)(saved_first);
    first = *(const uint32_t *)(saved_first + 4);
    call_2a0a34(first, second);
    return;
    block_2c:
    return;
}

/* VA 0x002f3b88, file offset 0x1f3b88. Function pointer at 0x00617f30. */
uint32_t forward_to_method_2f3b88(uint8_t *first, uint32_t second) __asm__("text_sub_2f3b88");
ORIGINAL_TEXT(text_sub_2f3b88)
uint32_t forward_to_method_2f3b88(uint8_t *first, uint32_t second)
{
    if (second == 0) {
        return call_2f323c_view_3((first + 172), (uint32_t)0);
    }
    if (second == 1) {
        return call_2f323c_view_3((first + 172), (uint32_t)1);
    }
    if (second == 2) {
        return call_2f323c_view_3((first + 172), (uint32_t)2);
    }
    if (second != 3) {
        return (uint32_t)first;
    }
    return call_2f323c_view_3((first + 172), (uint32_t)3);
}

/* VA 0x002f5cac, file offset 0x1f5cac. Named RomFS export. */
uint32_t forward_to_method_2f5cac(uint8_t *first, uint32_t second) __asm__("text_app_tool_scrollpanemanager_setvisiblemenucursor_2f5cac");
ORIGINAL_TEXT(text_app_tool_scrollpanemanager_setvisiblemenucursor_2f5cac)
uint32_t forward_to_method_2f5cac(uint8_t *first, uint32_t second)
{
    if (second != 0) {
        *(uint8_t *)(first + 305) = (uint8_t)1;
    }
    if (second != 0) {
        return (uint32_t)first;
    }
    return call_2e961c(*(uint32_t *)(first + 196), (uint32_t)0, (uint32_t)3);
}

/* VA 0x002f8df4, file offset 0x1f8df4. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_commonmessageobject_endfunc_2f8df4)
uintptr_t text_app_tool_commonmessageobject_endfunc_2f8df4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x24);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_38;
    }
    call_3552f0(first);
    first = *(const uint32_t *)(saved_first + 0x24);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_38;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x24) = first;
    block_38:
    first = 1;
    return first;
}

/* VA 0x002faa24, file offset 0x1faa24. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_appcommongrpicondata_replacepanetexturebypokerusicon_2faa24)
void text_app_tool_appcommongrpicondata_replacepanetexturebypokerusicon_2faa24(uint32_t arg_1,uint32_t arg_2)
{
    invoke_2f6578(arg_1,0x10,arg_2,0,0);
}

/* VA 0x002fab54, file offset 0x1fab54. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_appcommongrpicondata_replacepanetexturebypokehinshiicon_2fab54)
void text_app_tool_appcommongrpicondata_replacepanetexturebypokehinshiicon_2fab54(uint32_t arg_1,uint32_t arg_2)
{
    invoke_2f6578(arg_1,9,arg_2,0,0);
}

/* VA 0x002fab70, file offset 0x1fab70. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_appcommongrpicondata_replacepanetexturebypokedokudokuicon_2fab70)
void text_app_tool_appcommongrpicondata_replacepanetexturebypokedokudokuicon_2fab70(uint32_t arg_1,uint32_t arg_2)
{
    invoke_2f6578(arg_1,0x16,arg_2,0,0);
}

/* VA 0x002fb86c, file offset 0x1fb86c. Function pointer at 0x0061818c. */
void dispatch_call_2fb86c(uintptr_t first) __asm__("text_sub_2fb86c");
ORIGINAL_TEXT(text_sub_2fb86c)
void dispatch_call_2fb86c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    second = (uintptr_t)data_virtual_method_618188;
    first = *(const uint32_t *)(first + 0x18);
    *(uint32_t *)(saved_first) = second;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    release_allocation(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x18) = first;
    block_28:
    third = *(const uint32_t *)(saved_first + 0x10);
    fourth = 0;
    uint64_t pair_30 = *(const uint64_t *)(saved_first + 4);
    first = pair_30;
    second = pair_30 >> 32;
    call_3118e0(first, second, third, fourth);
    first = saved_first;
    release_allocation(first);
    return;
}

/* VA 0x002fbd98, file offset 0x1fbd98. Function pointer at 0x006181a0. */
void dispatch_call_2fbd98(uintptr_t first) __asm__("text_sub_2fbd98");
ORIGINAL_TEXT(text_sub_2fbd98)
void dispatch_call_2fbd98(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    second = (uintptr_t)data_virtual_method_61819c;
    first = *(const uint32_t *)(first + 0x34);
    *(uint32_t *)(saved_first) = second;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    release_allocation(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x34) = first;
    block_28:
    third = *(const uint32_t *)(saved_first + 0x20);
    fourth = 0;
    uint64_t pair_30 = *(const uint64_t *)(saved_first + 4);
    first = pair_30;
    second = pair_30 >> 32;
    call_3118e0(first, second, third, fourth);
    first = saved_first;
    release_allocation(first);
    return;
}

/* VA 0x00309f54, file offset 0x209f54. Call at 0x002fc538. */
uint32_t forward_to_method_309f54(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_309f54");
ORIGINAL_TEXT(text_sub_309f54)
uint32_t forward_to_method_309f54(uint8_t *first, uint32_t second, uint32_t third)
{
    if (third == 0) {
        return call_35be88((uint32_t)0, (uint32_t)0, (uint32_t)0, (uint32_t)0);
    }
    if (second == 2) {
        *(uint32_t *)(first + 108) = third;
    }
    if (second == 2) {
        return (uint32_t)first;
    }
    return call_35be88((uint32_t)0, (uint32_t)0, (uint32_t)0, (uint32_t)0);
}

/* VA 0x0030ba38, file offset 0x20ba38. Named RomFS export. */
uint32_t forward_to_method_30ba38(uint8_t *first) __asm__("text_app_util_apprenderingmanager_predraw_30ba38");
ORIGINAL_TEXT(text_app_util_apprenderingmanager_predraw_30ba38)
uint32_t forward_to_method_30ba38(uint8_t *first)
{
    if (*(uint8_t *)(first + 64) != 2) {
        return (uint32_t)first;
    }
    return call_309774(first, (uint32_t)2);
}

/* VA 0x0030cc74, file offset 0x20cc74. Function pointer at 0x006182e0. */
uint32_t forward_to_method_30cc74(uint8_t *first) __asm__("text_sub_30cc74");
ORIGINAL_TEXT(text_sub_30cc74)
uint32_t forward_to_method_30cc74(uint8_t *first)
{
    *(uint8_t *)(first + 29) = (uint8_t)1;
    *(uint8_t *)(first + 28) = (uint8_t)0;
    if (*(uint8_t *)(first + 27) != 1) {
        return 1;
    }
    if (*(uint32_t *)(first + 16) == 0) {
        return *(uint32_t *)(first + 16);
    }
    uint32_t v2 = call_358090_abi_1(*(uint32_t *)(first + 16));
    *(uint32_t *)(first + 16) = 0;
    return v2;
}

/* VA 0x0030d000, file offset 0x20d000. Function pointer at 0x006182d8. */
void dispatch_call_30d000(uintptr_t first) __asm__("text_sub_30d000");
ORIGINAL_TEXT(text_sub_30d000)
void dispatch_call_30d000(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    second = (uintptr_t)data_virtual_method_6182d4;
    first = *(const uint32_t *)(first + 0x10);
    *(uint32_t *)(saved_first) = second;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    call_358090_abi_2(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x10) = first;
    block_28:
    first = saved_first;
    release_allocation(first);
    return;
}

/* VA 0x0030e440, file offset 0x20e440. Call at 0x00308b38. */
uint32_t forward_to_method_30e440(uint8_t *first, uint32_t second) __asm__("text_sub_30e440");
ORIGINAL_TEXT(text_sub_30e440)
uint32_t forward_to_method_30e440(uint8_t *first, uint32_t second)
{
    if (second != 0) {
        *(uint32_t *)(first + 156) = second;
    }
    if (second != 0) {
        return (uint32_t)first;
    }
    return call_35be88((uint32_t)0, (uint32_t)0, (uint32_t)0, (uint32_t)0);
}

/* VA 0x0030e4ec, file offset 0x20e4ec. Call at 0x0030839c. */
uint32_t forward_to_method_30e4ec(uint8_t *first, uint32_t second) __asm__("text_sub_30e4ec");
ORIGINAL_TEXT(text_sub_30e4ec)
uint32_t forward_to_method_30e4ec(uint8_t *first, uint32_t second)
{
    if (second != 0) {
        *(uint32_t *)(first + 160) = second;
    }
    if (second != 0) {
        return (uint32_t)first;
    }
    return call_35be88((uint32_t)0, (uint32_t)0, (uint32_t)0, (uint32_t)0);
}

/* VA 0x0030e974, file offset 0x20e974. Call at 0x0030c0a4. */
ORIGINAL_TEXT(text_dispatch_via_callback_30e974)
void text_dispatch_via_callback_30e974(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_bits;

    condition_bits = second;
    first = second;
    if (condition_bits == 0) {
        goto block_14;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_14:
    return;
}

/* VA 0x0030e98c, file offset 0x20e98c. Referenced Ghidra entry. */
uint32_t forward_to_method_30e98c(uint8_t *first) __asm__("text_sub_30e98c");
ORIGINAL_TEXT(text_sub_30e98c)
uint32_t forward_to_method_30e98c(uint8_t *first)
{
    if (*(uint8_t *)(first + 12) != 1) {
        return *(uint8_t *)(first + 12);
    }
    uint32_t v0 = call_49721c(*(uint32_t *)(first + 16), (uint32_t)0x61);
    if (v0 == 0) {
        return v0;
    }
    uint32_t v1 = call_497524_abi_1(*(uint32_t *)(first + 16), (uint32_t)(first + 4));
    if (v1 == 0) {
        return v1;
    }
    uint32_t v2 = call_497524_abi_1(*(uint32_t *)(first + 16), (uint32_t)(first + 8));
    if (v2 == 0) {
        return v2;
    }
    uint32_t v3 = call_497320(*(uint32_t *)(first + 16), (uint32_t)0x61);
    if (v3 == 0) {
        return v3;
    }
    *(uint32_t *)(first + 16) = 0;
    *(uint8_t *)(first + 12) = (uint8_t)2;
    return 2;
}

/* VA 0x0030ebf0, file offset 0x20ebf0. Call at 0x0030852c. */
uint32_t forward_to_method_30ebf0(uint8_t *first, uint32_t second) __asm__("text_sub_30ebf0");
ORIGINAL_TEXT(text_sub_30ebf0)
uint32_t forward_to_method_30ebf0(uint8_t *first, uint32_t second)
{
    if (second != 0) {
        *(uint32_t *)(first + 168) = second;
    }
    if (second != 0) {
        return (uint32_t)first;
    }
    return call_35be88((uint32_t)0, (uint32_t)0, (uint32_t)0, (uint32_t)0);
}

/* VA 0x0030ec20, file offset 0x20ec20. Referenced Ghidra entry. */
void dispatch_call_30ec20(uintptr_t first) __asm__("text_sub_30ec20");
ORIGINAL_TEXT(text_sub_30ec20)
void dispatch_call_30ec20(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t saved_first;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x8c);
    third = 0;
    second = 1;
    call_41b744(first, second, third);
    first = 0;
    *(uint32_t *)(saved_first + 0xa0) = first;
    return;
}

/* VA 0x0030ec44, file offset 0x20ec44. Call at 0x0030bbac. */
uint32_t forward_to_method_30ec44(uint8_t *first, uint32_t second) __asm__("text_sub_30ec44");
ORIGINAL_TEXT(text_sub_30ec44)
uint32_t forward_to_method_30ec44(uint8_t *first, uint32_t second)
{
    if (second != 0) {
        *(uint32_t *)(first + 176) = second;
    }
    if (second != 0) {
        return (uint32_t)first;
    }
    return call_35be88((uint32_t)0, (uint32_t)0, (uint32_t)0, (uint32_t)0);
}

/* VA 0x0030f4fc, file offset 0x20f4fc. Named RomFS export. */
uint32_t forward_to_method_30f4fc(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_app_util_g2dutil_isanimeend_30f4fc");
ORIGINAL_TEXT(text_app_util_g2dutil_isanimeend_30f4fc)
uint32_t forward_to_method_30f4fc(uint8_t *first, uint32_t second, uint32_t third)
{
    uint32_t v0 = call_49a270(*(uint32_t *)((uint8_t *)(*(uint32_t *)(first + 20) + (second << 3))), third);
    if (v0 == 0) {
        return 1;
    }
    uint32_t v1 = call_499a50(*(uint32_t *)((uint8_t *)(*(uint32_t *)(first + 20) + (second << 3))), third);
    if (v1 == 0) {
        return 1;
    }
    uint32_t v2 = call_499930(*(uint32_t *)((uint8_t *)(*(uint32_t *)(first + 20) + (second << 3))), third);
    if (v2 == 0) {
        return v2;
    }
    return 1;
}

/* VA 0x0030f7b4, file offset 0x20f7b4. Named RomFS export. */
uint32_t forward_to_method_30f7b4(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_app_util_g2dutil_isanimepause_30f7b4");
ORIGINAL_TEXT(text_app_util_g2dutil_isanimepause_30f7b4)
uint32_t forward_to_method_30f7b4(uint8_t *first, uint32_t second, uint32_t third)
{
    uint32_t v0 = call_499a50(*(uint32_t *)((uint8_t *)(*(uint32_t *)(first + 20) + (second << 3))), third);
    if (v0 == 0) {
        return v0;
    }
    uint32_t v1 = call_4999f4(*(uint32_t *)((uint8_t *)(*(uint32_t *)(first + 20) + (second << 3))), third);
    return (v1 ^ 1);
}

/* VA 0x0030f850, file offset 0x20f850. Named RomFS export. */
uint32_t forward_to_method_30f850(uint32_t first, uint8_t *second, uint32_t third) __asm__("text_app_util_g2dutil_setpanealpha_30f850");
ORIGINAL_TEXT(text_app_util_g2dutil_setpanealpha_30f850)
uint32_t forward_to_method_30f850(uint32_t first, uint8_t *second, uint32_t third)
{
    if (second != 0) {
        *(uint8_t *)(second + 69) = (uint8_t)third;
    }
    if (second != 0) {
        return first;
    }
    return call_35be88((uint32_t)0, (uint32_t)0, (uint32_t)0, (uint32_t)0);
}

/* VA 0x003100c0, file offset 0x2100c0. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_g2dutil_deletemsgcursor_3100c0)
uintptr_t text_app_util_g2dutil_deletemsgcursor_3100c0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x38);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x38) = first;
    block_28:
    first = 1;
    return first;
}

/* VA 0x00310cb0, file offset 0x210cb0. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_g2dutil_deletemessagewindow_310cb0)
void text_app_util_g2dutil_deletemessagewindow_310cb0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x34);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_38;
    }
    call_3552f0(first);
    first = *(const uint32_t *)(saved_first + 0x34);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_38;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x34) = first;
    block_38:
    return;
}

/* VA 0x00310e2c, file offset 0x210e2c. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_g2dutil_deleteapplytaccessor_310e2c)
void text_app_util_g2dutil_deleteapplytaccessor_310e2c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x3c);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x3c) = first;
    block_28:
    return;
}

/* VA 0x00311070, file offset 0x211070. Named RomFS export. */
void forward_to_method_311070(uint32_t first, uint32_t second, uint32_t third) __asm__("text_app_util_g2dutil_settextboxpanestring_311070");
ORIGINAL_TEXT(text_app_util_g2dutil_settextboxpanestring_311070)
void forward_to_method_311070(uint32_t first, uint32_t second, uint32_t third)
{
    call_3bff08(second, third, (uint32_t)0xA);
}

/* VA 0x00311a20, file offset 0x211a20. Function pointer at 0x006183cc. */
uintptr_t dispatch_call_311a20(uintptr_t first) __asm__("text_sub_311a20");
ORIGINAL_TEXT(text_sub_311a20)
uintptr_t dispatch_call_311a20(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first;
    first = (uintptr_t)data_virtual_method_6183cc;
    saved_first = 0;
    *(uint32_t *)(saved_second) = first;
    block_14:
    first = saved_second + (saved_first << 2);
    first = *(const uint32_t *)(first + 0x2c);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_30;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_30:
    saved_first = saved_first + 1;
    condition_left = saved_first;
    condition_right = 2;
    if (condition_left < condition_right) {
        goto block_14;
    }
    first = saved_second;
    return first;
}

/* VA 0x0031222c, file offset 0x21222c. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_scrollbar_scrollbar_31222c)
uintptr_t text_app_util_scrollbar_scrollbar_31222c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_20:
    first = saved_first;
    return first;
}

/* VA 0x00313ee8, file offset 0x213ee8. Call at 0x00314324. */
void dispatch_call_313ee8(void) __asm__("text_sub_313ee8");
ORIGINAL_TEXT(text_sub_313ee8)
void dispatch_call_313ee8(void)
{
    uintptr_t first;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = (uintptr_t)data_data_value_65f240;
    first = *(const uint32_t *)(saved_first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    release_allocation(first);
    first = 0;
    *(uint32_t *)(saved_first) = first;
    block_20:
    return;
}

/* VA 0x00317d14, file offset 0x217d14. Call at 0x003142d4. */
void dispatch_call_317d14(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_317d14");
ORIGINAL_TEXT(text_sub_317d14)
void dispatch_call_317d14(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = (uintptr_t)data_rodata_value_5b962c;
    first = *(const uint32_t *)(first);
    condition_left = first;
    condition_right = 0x104;
    if (condition_left == condition_right) {
        goto block_20;
    }
    third = 0;
    second = third;
    first = third;
    call_1074bc(first, second, third, fourth);
    return;
    block_20:
    return;
}

/* VA 0x00318af4, file offset 0x218af4. Call at 0x0031df90. */
uint32_t forward_to_method_318af4(uint32_t first) __asm__("text_sub_318af4");
ORIGINAL_TEXT(text_sub_318af4)
uint32_t forward_to_method_318af4(uint32_t first)
{
    uint32_t v0 = call_1089d0(first, (uint32_t)0xE8);
    call_2fe954_abi_1(v0, (uint32_t)0xE8);
    return v0;
}

/* VA 0x0031b938, file offset 0x21b938. Call at 0x0043d564. */
void dispatch_call_31b938(uintptr_t first) __asm__("text_sub_31b938");
ORIGINAL_TEXT(text_sub_31b938)
void dispatch_call_31b938(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0xc);
    first = call_491e90(first);
    first = *(const uint32_t *)(saved_first + 0xc);
    first = call_491110(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_30;
    }
    first = *(const uint32_t *)(saved_first + 0xc);
    second = 1;
    call_3196f4(first, second);
    return;
    block_30:
    return;
}

/* VA 0x0031c0e8, file offset 0x21c0e8. Call at 0x00429f38. */
uintptr_t dispatch_call_31c0e8(uintptr_t first) __asm__("text_sub_31c0e8");
ORIGINAL_TEXT(text_sub_31c0e8)
uintptr_t dispatch_call_31c0e8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;

    second = 0;
    *(uint32_t *)(first + 0x70) = second;
    saved_first = first;
    second = 0x6e;
    first = call_2fe954_abi_2(first, second);
    first = saved_first;
    return first;
}

/* VA 0x0031cf30, file offset 0x21cf30. Call at 0x003142d0. */
void dispatch_call_31cf30(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_31cf30");
ORIGINAL_TEXT(text_sub_31cf30)
void dispatch_call_31cf30(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = (uintptr_t)data_rodata_value_5b9630;
    first = *(const uint32_t *)(first);
    condition_left = first;
    condition_right = 0xe8;
    if (condition_left == condition_right) {
        goto block_20;
    }
    third = 0;
    second = third;
    first = third;
    call_1074bc(first, second, third, fourth);
    return;
    block_20:
    return;
}

/* VA 0x003200ac, file offset 0x2200ac. Function pointer at 0x00618668. */
uint32_t * process_fields_3200ac(uint32_t *arg_1) __asm__("text_sub_3200ac");
ORIGINAL_TEXT(text_sub_3200ac)
uint32_t * process_fields_3200ac(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)data_vtable_618668);
    invoke_17090c((int)(arg_1 + 1));
    invoke_358090(arg_1[7]);
    arg_1[7] = 0;
    invoke_17090c((int)(arg_1 + 1));
    return arg_1;
}

/* VA 0x00324b28, file offset 0x224b28. Call at 0x0032b328. */
uint32_t forward_to_method_324b28(uint8_t *first) __asm__("text_sub_324b28");
ORIGINAL_TEXT(text_sub_324b28)
uint32_t forward_to_method_324b28(uint8_t *first)
{
    if (*(uint32_t *)(first + 12) == 0) {
        return 1;
    }
    return call_324a74(*(uint32_t *)(first + 12), first, *(uint32_t *)(first + 12));
}

/* VA 0x00328d90, file offset 0x228d90. Function pointer at 0x006188c8. */
void process_fields_328d90(int *arg_1) __asm__("text_sub_328d90");
ORIGINAL_TEXT(text_sub_328d90)
void process_fields_328d90(int *arg_1)
{
    int number_1;

    number_1 = ((uintptr_t)data_virtual_method_6188c8) + 0x24;
    *arg_1 = ((uintptr_t)data_virtual_method_6188c8);
    arg_1[2] = number_1;
    if (arg_1[0x2b] != 0) {
        invoke_324d00(arg_1[0x2b],(int)(arg_1));
        arg_1[0x2b] = 0;
    }
    invoke_3276fc(arg_1);
}

/* VA 0x00329560, file offset 0x229560. Function pointer at 0x00618938. */
ORIGINAL_TEXT(text_dispatch_via_vtable_329560)
void text_dispatch_via_vtable_329560(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = (uintptr_t)data_virtual_method_618934;
    second = *(const uint32_t *)(first + 0xc);
    saved_first = first;
    *(uint32_t *)(first) = third;
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    first = *(const uint32_t *)(saved_first + 4);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    first = ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    block_2c:
    first = *(const uint32_t *)(saved_first + 4);
    second = saved_first;
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
}

/* VA 0x00329aa4, file offset 0x229aa4. Function pointer at 0x00618948. */
ORIGINAL_TEXT(text_dispatch_via_vtable_329aa4)
void text_dispatch_via_vtable_329aa4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = (uintptr_t)data_virtual_method_618944;
    second = *(const uint32_t *)(first + 0xc);
    saved_first = first;
    *(uint32_t *)(first) = third;
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    first = *(const uint32_t *)(saved_first + 4);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    first = ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    block_2c:
    first = *(const uint32_t *)(saved_first + 4);
    second = saved_first;
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
}

/* VA 0x0032bb28, file offset 0x22bb28. Function pointer at 0x006189fc. */
void dispatch_call_32bb28(uintptr_t first) __asm__("text_sub_32bb28");
ORIGINAL_TEXT(text_sub_32bb28)
void dispatch_call_32bb28(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = (uintptr_t)data_virtual_method_6189fc;
    saved_first = first;
    first = *(const uint32_t *)(first + 0x48);
    third = second + 0x1c;
    *(uint32_t *)(saved_first) = second;
    condition_left = first;
    condition_right = 0;
    *(uint32_t *)(saved_first + 8) = third;
    if (condition_left == condition_right) {
        goto block_30;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x10);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_30:
    first = saved_first;
    call_324c98(first);
    return;
}

/* VA 0x0032d930, file offset 0x22d930. */
ORIGINAL_TEXT(text_dispatch_via_vtable_32d930)
void text_dispatch_via_vtable_32d930(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;

    saved_first = first;
    *(uint32_t *)(first) = second;
    call_32d33c(first, second, third, fourth);
    first = *(const uint32_t *)(saved_first + 4);
    second = saved_first;
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
}

/* VA 0x0032f440, file offset 0x22f440. Call at 0x00331428. */
void forward_to_method_32f440(uint8_t *first, uint32_t second) __asm__("text_sub_32f440");
ORIGINAL_TEXT(text_sub_32f440)
void forward_to_method_32f440(uint8_t *first, uint32_t second)
{
    call_2fec20_view_2((first + 116), second, (uint32_t)0x148);
}

/* VA 0x0033bf00, file offset 0x23bf00. Referenced Ghidra entry. */
void forward_to_method_33bf00(uint32_t first) __asm__("text_sub_33bf00");
ORIGINAL_TEXT(text_sub_33bf00)
void forward_to_method_33bf00(uint32_t first)
{
    uint32_t v0 = call_339bc0(first);
    *(uint32_t *)((uint8_t *)v0 + 8) = 0;
    *(uint32_t *)((uint8_t *)v0) = (uint32_t)((uint8_t *)((uintptr_t)data_virtual_method_6197cc));
    *(uint32_t *)((uint8_t *)v0 + 12) = 0;
    *(uint32_t *)((uint8_t *)v0 + 16) = 0;
    *(uint32_t *)((uint8_t *)v0 + 20) = 0;
    *(uint32_t *)((uint8_t *)v0 + 24) = 0;
    *(uint32_t *)((uint8_t *)v0 + 28) = 0;
    *(uint8_t *)((uint8_t *)v0 + 32) = (uint8_t)0;
    *(uint32_t *)((uint8_t *)v0 + 36) = 0;
    *(uint32_t *)((uint8_t *)v0 + 40) = 0;
}

/* VA 0x0033fba4, file offset 0x23fba4. Function pointer at 0x006198e4. */
void dispatch_call_33fba4(uintptr_t first) __asm__("text_sub_33fba4");
ORIGINAL_TEXT(text_sub_33fba4)
void dispatch_call_33fba4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    second = (uintptr_t)data_virtual_method_6198e0;
    first = *(const uint32_t *)(first + 0x10);
    *(uint32_t *)(saved_first) = second;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    call_358090_abi_2(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x10) = first;
    block_28:
    first = saved_first;
    release_allocation(first);
    return;
}

/* VA 0x003432f8, file offset 0x2432f8. Named RomFS export. */
uint32_t forward_to_method_3432f8(uint32_t first, uint32_t second, uint32_t third) __asm__("text_gfl2_qr_iqrencoder_createqrencoder_3432f8");
ORIGINAL_TEXT(text_gfl2_qr_iqrencoder_createqrencoder_3432f8)
uint32_t forward_to_method_3432f8(uint32_t first, uint32_t second, uint32_t third)
{
    uint32_t v0 = call_105500_abi_1((uint32_t)0x24, first);
    if (v0 == 0) {
        return v0;
    }
    return call_343898(v0, first, second, third);
}

/* VA 0x0034333c, file offset 0x24333c. Named RomFS export. */
uint32_t forward_to_method_34333c(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth) __asm__("text_gfl2_qr_qrencodedata_copydata_34333c");
ORIGINAL_TEXT(text_gfl2_qr_qrencodedata_copydata_34333c)
uint32_t forward_to_method_34333c(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth)
{
    if (*(uint32_t *)(first + 8) == 0) {
        return *(uint32_t *)(first + 8);
    }
    if (third > *(uint32_t *)(first + 12)) {
        return *(uint32_t *)(first + 8);
    }
    uint32_t v0 = call_2fec20_view_1(*(uint32_t *)(first + 8), second, third, fourth);
    *(uint32_t *)(first + 16) = third;
    return v0;
}

/* VA 0x0034343c, file offset 0x24343c. Call at 0x00343bdc. */
void dispatch_call_34343c(uintptr_t first) __asm__("text_sub_34343c");
ORIGINAL_TEXT(text_sub_34343c)
void dispatch_call_34343c(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 8);
    saved_second = 0;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    call_358090_abi_2(first);
    *(uint32_t *)(saved_first + 8) = saved_second;
    block_20:
    *(uint32_t *)(saved_first + 0x10) = saved_second;
    *(uint16_t *)(saved_first + 0x18) = saved_second;
    *(uint16_t *)(saved_first + 0x1a) = saved_second;
    return;
}

/* VA 0x0034349c, file offset 0x24349c. Call at 0x00343be8. */
void dispatch_call_34349c(uintptr_t first) __asm__("text_sub_34349c");
ORIGINAL_TEXT(text_sub_34349c)
void dispatch_call_34349c(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0xc);
    saved_second = 0;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    call_358090_abi_2(first);
    *(uint32_t *)(saved_first + 0xc) = saved_second;
    block_20:
    *(uint32_t *)(saved_first + 0x14) = saved_second;
    return;
}

/* VA 0x00343914, file offset 0x243914. Function pointer at 0x00619a6c. */
void dispatch_call_343914(uintptr_t first) __asm__("text_sub_343914");
ORIGINAL_TEXT(text_sub_343914)
void dispatch_call_343914(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    second = (uintptr_t)data_virtual_method_619a68;
    first = *(const uint32_t *)(first + 0x1c);
    *(uint32_t *)(saved_first) = second;
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        call_358090_abi_2(first);
    }
    first = *(const uint32_t *)(saved_first + 0xc);
    saved_second = 0;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_3c;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    *(uint32_t *)(saved_first + 0xc) = saved_second;
    block_3c:
    first = *(const uint32_t *)(saved_first + 0x10);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_58;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    *(uint32_t *)(saved_first + 0x10) = saved_second;
    block_58:
    first = saved_first;
    release_allocation(first);
    return;
}

/* VA 0x00345664, file offset 0x245664. Call at 0x0034689c. */
void dispatch_call_345664(uintptr_t first, uintptr_t second) __asm__("text_sub_345664");
ORIGINAL_TEXT(text_sub_345664)
void dispatch_call_345664(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first + (second << 2);
    saved_first = first;
    first = *(const uint32_t *)(saved_second + 0x18);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_38;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 8);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_second + 0x18) = first;
    first = *(const uint8_t *)(saved_first + 5);
    first = first - 1;
    *(uint8_t *)(saved_first + 5) = first;
    block_38:
    return;
}

/* VA 0x003456f8, file offset 0x2456f8. Call at 0x003468a8. */
void dispatch_call_3456f8(uintptr_t first, uintptr_t second) __asm__("text_sub_3456f8");
ORIGINAL_TEXT(text_sub_3456f8)
void dispatch_call_3456f8(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first + (second << 2);
    saved_first = first;
    first = *(const uint32_t *)(saved_second + 0x24);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_38;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 8);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_second + 0x24) = first;
    first = *(const uint8_t *)(saved_first + 6);
    first = first - 1;
    *(uint8_t *)(saved_first + 6) = first;
    block_38:
    return;
}

/* VA 0x00345918, file offset 0x245918. Call at 0x00346890. */
void dispatch_call_345918(uintptr_t first, uintptr_t second) __asm__("text_sub_345918");
ORIGINAL_TEXT(text_sub_345918)
void dispatch_call_345918(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first + (second << 2);
    saved_first = first;
    first = *(const uint32_t *)(saved_second + 0xc);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_38;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 8);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_second + 0xc) = first;
    first = *(const uint8_t *)(saved_first + 4);
    first = first - 1;
    *(uint8_t *)(saved_first + 4) = first;
    block_38:
    return;
}

/* VA 0x00345954, file offset 0x245954. Call at 0x003468cc. */
void dispatch_call_345954(uintptr_t first, uintptr_t second) __asm__("text_sub_345954");
ORIGINAL_TEXT(text_sub_345954)
void dispatch_call_345954(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first + (second << 2);
    saved_first = first;
    first = *(const uint32_t *)(saved_second + 0x38);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_38;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 8);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_second + 0x38) = first;
    first = *(const uint8_t *)(saved_first + 9);
    first = first - 1;
    *(uint8_t *)(saved_first + 9) = first;
    block_38:
    return;
}

/* VA 0x00345b6c, file offset 0x245b6c. Call at 0x003468b4. */
void dispatch_call_345b6c(uintptr_t first, uintptr_t second) __asm__("text_sub_345b6c");
ORIGINAL_TEXT(text_sub_345b6c)
void dispatch_call_345b6c(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first + (second << 2);
    saved_first = first;
    first = *(const uint32_t *)(saved_second + 0x30);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_38;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 8);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_second + 0x30) = first;
    first = *(const uint8_t *)(saved_first + 7);
    first = first - 1;
    *(uint8_t *)(saved_first + 7) = first;
    block_38:
    return;
}

/* VA 0x00345d0c, file offset 0x245d0c. Call at 0x003468c0. */
void dispatch_call_345d0c(uintptr_t first, uintptr_t second) __asm__("text_sub_345d0c");
ORIGINAL_TEXT(text_sub_345d0c)
void dispatch_call_345d0c(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first + (second << 2);
    saved_first = first;
    first = *(const uint32_t *)(saved_second + 0x34);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_38;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 8);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_second + 0x34) = first;
    first = *(const uint8_t *)(saved_first + 8);
    first = first - 1;
    *(uint8_t *)(saved_first + 8) = first;
    block_38:
    return;
}

/* VA 0x00346384, file offset 0x246384. Function pointer at 0x00619ce0. */
void dispatch_call_346384(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_346384");
ORIGINAL_TEXT(text_sub_346384)
void dispatch_call_346384(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    call_345954(first, second, third, fourth);
    first = *(const uint8_t *)(saved_first + 9);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_48;
    }
    first = *(const uint32_t *)(saved_first + 0x158);
    saved_second = 0;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_34;
    }
    first = call_177a24(first);
    release_allocation(first);
    *(uint32_t *)(saved_first + 0x158) = saved_second;
    block_34:
    first = *(const uint32_t *)(saved_first + 0x15c);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_48;
    }
    release_allocation(first);
    *(uint32_t *)(saved_first + 0x15c) = saved_second;
    block_48:
    return;
}

/* VA 0x00346490, file offset 0x246490. Function pointer at 0x00619cd8. */
void dispatch_call_346490(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_346490");
ORIGINAL_TEXT(text_sub_346490)
void dispatch_call_346490(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    call_345d0c(first, second, third, fourth);
    first = *(const uint8_t *)(saved_first + 8);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_48;
    }
    first = *(const uint32_t *)(saved_first + 0x150);
    saved_second = 0;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_34;
    }
    first = call_1784f8(first);
    release_allocation(first);
    *(uint32_t *)(saved_first + 0x150) = saved_second;
    block_34:
    first = *(const uint32_t *)(saved_first + 0x154);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_48;
    }
    release_allocation(first);
    *(uint32_t *)(saved_first + 0x154) = saved_second;
    block_48:
    return;
}

/* VA 0x00348b7c, file offset 0x248b7c. Function pointer at 0x0061a0d8. */
ORIGINAL_TEXT(text_dispatch_via_vtable_348b7c)
void text_dispatch_via_vtable_348b7c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = (uintptr_t)data_virtual_method_61a0d4;
    second = *(const uint32_t *)(first + 0x10);
    saved_first = first;
    *(uint32_t *)(first) = third;
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    first = *(const uint32_t *)(saved_first + 4);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    first = ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    block_2c:
    first = *(const uint32_t *)(saved_first + 4);
    second = saved_first;
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
}

/* VA 0x0034a0b8, file offset 0x24a0b8. Call at 0x004a60a0. */
void process_fields_34a0b8(uint32_t arg_1,int *arg_2,uint32_t arg_3,int arg_4) __asm__("text_sub_34a0b8");
ORIGINAL_TEXT(text_sub_34a0b8)
void process_fields_34a0b8(uint32_t arg_1,int *arg_2,uint32_t arg_3,int arg_4)
{
    invoke_10e7b4((uint32_t *)(*arg_2),(uint32_t *)(arg_3),arg_4 << 2);
    *arg_2 = *arg_2 + arg_4 * 4;
}

/* VA 0x0034a17c, file offset 0x24a17c. Call at 0x003ea8a0. */
ORIGINAL_TEXT(text_dispatch_via_callback_34a17c)
void text_dispatch_via_callback_34a17c(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_bits;

    condition_bits = second;
    first = second;
    if (condition_bits == 0) {
        goto block_14;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_14:
    return;
}

/* VA 0x0034ae28, file offset 0x24ae28. Call at 0x00335fe0. */
void dispatch_call_34ae28(uintptr_t first) __asm__("text_sub_34ae28");
ORIGINAL_TEXT(text_sub_34ae28)
void dispatch_call_34ae28(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = 0x402;
    call_524e34(first);
    first = *(const uint32_t *)(saved_first + 0x108);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    first = 0;
    *(uint32_t *)(saved_first + 0x108) = first;
    call_278958(first);
    return;
    block_2c:
    return;
}

/* VA 0x0034c4e0, file offset 0x24c4e0. Call at 0x00339284. */
void forward_to_method_34c4e0(void) __asm__("text_sub_34c4e0");
ORIGINAL_TEXT(text_sub_34c4e0)
void forward_to_method_34c4e0(void)
{
    call_34c830(*(uint32_t *)((uint8_t *)((uintptr_t)data_data_value_63dd34)), (uint32_t)0);
}

/* VA 0x0034cd3c, file offset 0x24cd3c. Referenced Ghidra entry. */
uintptr_t dispatch_call_34cd3c(uintptr_t first) __asm__("text_sub_34cd3c");
ORIGINAL_TEXT(text_sub_34cd3c)
uintptr_t dispatch_call_34cd3c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = (uintptr_t)data_virtual_method_619f0c;
    saved_first = first + 0x1c;
    second = *(const uint32_t *)(saved_first + 4);
    first = third + 0x10;
    *(uint32_t *)(saved_first + 0x20) = first;
    condition_left = second;
    condition_right = 0;
    *(uint32_t *)(saved_first) = third;
    if (condition_left == condition_right) {
        goto block_34;
    }
    first = *(const uint32_t *)(saved_first + 0x28);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    first = ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    block_34:
    second = *(const uint32_t *)(saved_first + 8);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_50;
    }
    first = *(const uint32_t *)(saved_first + 0x28);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    first = ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    block_50:
    second = *(const uint32_t *)(saved_first + 0xc);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_6c;
    }
    first = *(const uint32_t *)(saved_first + 0x28);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    first = ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    block_6c:
    first = saved_first - 0x1c;
    return first;
}

/* VA 0x0034eff8, file offset 0x24eff8. Call at 0x003393b4. */
void forward_to_method_34eff8(void) __asm__("text_sub_34eff8");
ORIGINAL_TEXT(text_sub_34eff8)
void forward_to_method_34eff8(void)
{
    call_34e3e0(*(uint32_t *)((uint8_t *)((uintptr_t)data_data_value_63dd34)), (uint32_t)0);
}

/* VA 0x003506a0, file offset 0x2506a0. Function pointer at 0x0061a270. */
int process_fields_3506a0(uint32_t *arg_1) __asm__("text_sub_3506a0");
ORIGINAL_TEXT(text_sub_3506a0)
int process_fields_3506a0(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = ((uintptr_t)data_vtable_61a270);
    invoke_358090(arg_1[1]);
    number_1 = (int)(invoke_29e850((int *)(arg_1 + 3)));
    return number_1 + -0xc;
}

/* VA 0x00350a44, file offset 0x250a44. Call at 0x0030725c. */
void forward_to_method_350a44(uint8_t *first, uint8_t *second) __asm__("text_sub_350a44");
ORIGINAL_TEXT(text_sub_350a44)
void forward_to_method_350a44(uint8_t *first, uint8_t *second)
{
    if (second == 0) {
        call_35be88((uint32_t)0, (uint32_t)0, (uint32_t)0, (uint32_t)0);
        return;
    }
    *(uint32_t *)(first + 4) = (uint32_t)second;
    *(uint16_t *)(first + 8) = *(uint16_t *)(second + 4);
    *(uint32_t *)(first + 12) = (uint32_t)*(uint16_t *)(second + 6);
    *(uint32_t *)((first + 12) + 4) = (uint32_t)(second + 8);
}

/* VA 0x00350d00, file offset 0x250d00. Referenced Ghidra entry. */
uintptr_t dispatch_call_350d00(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_350d00");
ORIGINAL_TEXT(text_sub_350d00)
uintptr_t dispatch_call_350d00(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 4);
    second = *(const uint32_t *)(saved_first);
    condition_left = first;
    condition_right = 0;
    saved_second = *(const uint32_t *)(second + 0x10);
    if (condition_left == condition_right) {
        goto block_30;
    }
    first = call_3538ac(first, second, third, fourth);
    release_allocation(first);
    first = 0;
    *(uint32_t *)(saved_first + 4) = first;
    *(uint32_t *)(saved_first) = first;
    block_30:
    condition_left = saved_second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_44;
    }
    second = saved_first;
    first = saved_second;
    call_3506cc(first, second);
    block_44:
    first = saved_first;
    return first;
}

/* VA 0x00354200, file offset 0x254200. Branch at 0x0049aa14. */
uintptr_t dispatch_call_354200(uintptr_t first) __asm__("text_sub_354200");
ORIGINAL_TEXT(text_sub_354200)
uintptr_t dispatch_call_354200(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint8_t *)(first + 0xc);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    first = *(const uint32_t *)(saved_first + 4);
    first = call_35472c(first);
    *(uint16_t *)(saved_first + 0xa) = first;
    block_20:
    return first;
}

/* VA 0x003546d8, file offset 0x2546d8. Function pointer at 0x0061a2d8. */
void dispatch_call_3546d8(uintptr_t first) __asm__("text_sub_3546d8");
ORIGINAL_TEXT(text_sub_3546d8)
void dispatch_call_3546d8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    second = (uintptr_t)data_virtual_method_61a2d4;
    first = *(const uint32_t *)(first + 4);
    *(uint32_t *)(saved_first) = second;
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        call_358090_abi_2(first);
    }
    first = saved_first;
    release_allocation(first);
    return;
}

/* VA 0x0035727c, file offset 0x25727c. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_fade_fademanager_update_35727c)
void text_gfl2_fade_fademanager_update_35727c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first;
    saved_first = 0;
    block_0c:
    first = *(const uint32_t *)(saved_second + (saved_first << 2));
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_24;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_24:
    saved_first = saved_first + 1;
    condition_left = saved_first;
    condition_right = 4;
    if (condition_left < condition_right) {
        goto block_0c;
    }
    return;
}

/* VA 0x0035789c, file offset 0x25789c. Function pointer at 0x0061a3a8. */
ORIGINAL_TEXT(text_dispatch_via_vtable_35789c)
void text_dispatch_via_vtable_35789c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x1c);
    second = ~(uintptr_t)(0);
    *(uint32_t *)(first + 0x60) = second;
    call_174bfc(first);
    first = *(const uint32_t *)(saved_first + 0x1c);
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
}

/* VA 0x0035a724, file offset 0x25a724. Function pointer at 0x0061a56c. */
void dispatch_call_35a724(uintptr_t first) __asm__("text_sub_35a724");
ORIGINAL_TEXT(text_sub_35a724)
void dispatch_call_35a724(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    second = (uintptr_t)data_vtable_61a568;
    first = *(const uint32_t *)(first + 0x14);
    *(uint32_t *)(saved_first) = second;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    call_358090_abi_2(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x14) = first;
    block_28:
    first = saved_first;
    release_allocation(first);
    return;
}

/* VA 0x0035bd3c, file offset 0x25bd3c. Call at 0x003e51dc. */
uintptr_t dispatch_call_35bd3c(uintptr_t first) __asm__("text_sub_35bd3c");
ORIGINAL_TEXT(text_sub_35bd3c)
uintptr_t dispatch_call_35bd3c(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0xc);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        call_358090_abi_2(first);
    }
    first = saved_first;
    return first;
}

/* VA 0x0035bd98, file offset 0x25bd98. */
uintptr_t dispatch_call_35bd98(uintptr_t first, uintptr_t second) __asm__("text_sub_35bd98");
ORIGINAL_TEXT(text_sub_35bd98)
uintptr_t dispatch_call_35bd98(uintptr_t first, uintptr_t second)
{
    first = first + 8;
    *(uint32_t *)(first) = second;
    first = first + 8;
    first = call_469358(first);
    first = first - 0x10;
    return first;
}

/* VA 0x0035ca3c, file offset 0x25ca3c. Call at 0x003ac328. */
uintptr_t dispatch_call_35ca3c(uintptr_t first) __asm__("text_sub_35ca3c");
ORIGINAL_TEXT(text_sub_35ca3c)
uintptr_t dispatch_call_35ca3c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x658);
    saved_second = 1;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_48;
    }
    first = call_35d410(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 0;
    }
    if (condition_left != condition_right) {
        goto block_4c;
    }
    first = *(const uint32_t *)(saved_first + 0x658);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_40;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_40:
    first = 0;
    *(uint32_t *)(saved_first + 0x658) = first;
    block_48:
    first = saved_second;
    block_4c:
    return first;
}

/* VA 0x0035d5f4, file offset 0x25d5f4. Function pointer at 0x0061a718. */
int process_fields_35d5f4(uint32_t *arg_1) __asm__("text_sub_35d5f4");
ORIGINAL_TEXT(text_sub_35d5f4)
int process_fields_35d5f4(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = ((uintptr_t)data_vtable_61a718);
    invoke_2c37d8((int)(arg_1 + 3));
    invoke_358090(arg_1[1]);
    number_1 = invoke_2c39b4(arg_1 + 3);
    return number_1 + -0xc;
}

/* VA 0x0035e290, file offset 0x25e290. Function pointer at 0x0061a778. */
uintptr_t dispatch_call_35e290(uintptr_t first) __asm__("text_sub_35e290");
ORIGINAL_TEXT(text_sub_35e290)
uintptr_t dispatch_call_35e290(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t saved_first;

    saved_first = first;
    first = (uintptr_t)data_vtable_61a778;
    *(uint32_t *)(saved_first) = first;
    first = *(const uint32_t *)(saved_first + 4);
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    uint64_t pair_20 = *(const uint64_t *)(saved_first + 8);
    first = pair_20;
    second = pair_20 >> 32;
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0xc);
    first = ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    first = saved_first;
    return first;
}

/* VA 0x0035e394, file offset 0x25e394. Call at 0x003e9630. */
uint32_t forward_to_method_35e394(uint32_t first, uint32_t second, uint32_t third) __asm__("text_sub_35e394");
ORIGINAL_TEXT(text_sub_35e394)
uint32_t forward_to_method_35e394(uint32_t first, uint32_t second, uint32_t third)
{
    uint32_t v0 = call_105500_abi_1((uint32_t)0x14, first);
    if (v0 == 0) {
        return v0;
    }
    return call_35e608(v0, first, second, third);
}

/* VA 0x0035fc00, file offset 0x25fc00. Call at 0x003601d4. */
uintptr_t dispatch_call_35fc00(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_35fc00");
ORIGINAL_TEXT(text_sub_35fc00)
uintptr_t dispatch_call_35fc00(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 8);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        second = 0x361d08;
    }
    if (condition_left != condition_right) {
        call_301a70(first, second, third, fourth);
    }
    first = saved_first;
    return first;
}

/* VA 0x003601cc, file offset 0x2601cc. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_animation_jointcontroller_jointcontroller_3601cc)
int text_gfl2_animation_jointcontroller_jointcontroller_3601cc(int arg_1)
{
    int number_1;

    number_1 = invoke_35fc00(arg_1 + 0x54);
    number_1 = invoke_360e64(number_1 + -0x1c);
    number_1 = invoke_36282c(number_1 + -0x30);
    return number_1 + -8;
}

/* VA 0x00360978, file offset 0x260978. Function pointer at 0x0061a8b0. */
void dispatch_call_360978(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_360978");
ORIGINAL_TEXT(text_sub_360978)
void dispatch_call_360978(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0x2c);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_18;
    }
    second = ~(uintptr_t)(0);
    *(uint32_t *)(first + 0x3c) = second;
    call_3609a0(first, second, third, fourth);
    return;
    block_18:
    return;
}

/* VA 0x00360aec, file offset 0x260aec. Call at 0x003657b8. */
uint32_t forward_to_method_360aec(uint32_t first) __asm__("text_sub_360aec");
ORIGINAL_TEXT(text_sub_360aec)
uint32_t forward_to_method_360aec(uint32_t first)
{
    uint32_t v0 = call_361c6c_abi_1(first);
    *(uint32_t *)((uint8_t *)v0 + 52) = 0;
    *(uint32_t *)((uint8_t *)v0) = (uint32_t)((uint8_t *)((uintptr_t)data_virtual_method_61a89c));
    *(uint32_t *)((uint8_t *)v0 + 56) = 0;
    *(uint32_t *)(((uint8_t *)v0 + 56) + 4) = 0xFFFFFFFF;
    return v0;
}

/* VA 0x00360e64, file offset 0x260e64. Call at 0x0040f824. */
uintptr_t dispatch_call_360e64(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_360e64");
ORIGINAL_TEXT(text_sub_360e64)
uintptr_t dispatch_call_360e64(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 8);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        second = 0x367934;
    }
    if (condition_left != condition_right) {
        call_301a70(first, second, third, fourth);
    }
    first = saved_first;
    return first;
}

/* VA 0x00362c10, file offset 0x262c10. Function pointer at 0x0061a91c. */
uint32_t forward_to_method_362c10(uint8_t *first) __asm__("text_sub_362c10");
ORIGINAL_TEXT(text_sub_362c10)
uint32_t forward_to_method_362c10(uint8_t *first)
{
    if (*(uint32_t *)(first + 52) == 0) {
        return *(uint32_t *)(first + 52);
    }
    call_357cd8(*(uint32_t *)(first + 52));
    *(uint32_t *)(first + 52) = 0;
    return 0;
}

/* VA 0x00366c48, file offset 0x266c48. Function pointer at 0x0061a95c. */
uint32_t forward_to_method_366c48(uint8_t *first) __asm__("text_sub_366c48");
ORIGINAL_TEXT(text_sub_366c48)
uint32_t forward_to_method_366c48(uint8_t *first)
{
    if (*(uint32_t *)(first + 52) == 0) {
        return *(uint32_t *)(first + 52);
    }
    call_357cd8(*(uint32_t *)(first + 52));
    *(uint32_t *)(first + 52) = 0;
    return 0;
}

/* VA 0x0036a2cc, file offset 0x26a2cc. Call at 0x00364f64. */
uintptr_t write_field_36a2cc(uintptr_t base) __asm__("text_sub_36a2cc");
ORIGINAL_TEXT(text_sub_36a2cc)
uintptr_t write_field_36a2cc(uintptr_t base)
{
    uintptr_t field = call_361c6c_abi_2(base);
    *(uint32_t *)(field + 0x34) = 0;
    *(uint32_t *)(field) = (uintptr_t)virtual_method_61a990;
    *(uint32_t *)(field + 0x38) = 0;
    return field;
}

/* VA 0x0036a348, file offset 0x26a348. Function pointer at 0x0061a9c0. */
uint32_t forward_to_method_36a348(uint8_t *first) __asm__("text_sub_36a348");
ORIGINAL_TEXT(text_sub_36a348)
uint32_t forward_to_method_36a348(uint8_t *first)
{
    if (*(uint32_t *)(first + 52) == 0) {
        return *(uint32_t *)(first + 52);
    }
    call_357cd8(*(uint32_t *)(first + 52));
    *(uint32_t *)(first + 52) = 0;
    return 0;
}

/* VA 0x0036a598, file offset 0x26a598. Function pointer at 0x0061a9e0. */
uint32_t forward_to_method_36a598(uint8_t *first) __asm__("text_sub_36a598");
ORIGINAL_TEXT(text_sub_36a598)
uint32_t forward_to_method_36a598(uint8_t *first)
{
    if (*(uint32_t *)(first + 52) == 0) {
        return *(uint32_t *)(first + 52);
    }
    call_357cd8(*(uint32_t *)(first + 52));
    *(uint32_t *)(first + 52) = 0;
    return 0;
}

/* VA 0x0036d1dc, file offset 0x26d1dc. Named RomFS export. */
ORIGINAL_TEXT(text_item_unloadbtlpocketdata_36d1dc)
void text_item_unloadbtlpocketdata_36d1dc(void)
{
    uintptr_t first;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = (uintptr_t)data_data_value_63e074;
    first = *(const uint32_t *)(saved_first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    call_358090_abi_2(first);
    first = 0;
    *(uint32_t *)(saved_first) = first;
    block_20:
    return;
}

/* VA 0x0036d5f0, file offset 0x26d5f0. Named RomFS export. */
ORIGINAL_TEXT(text_item_isfinishloadbtlpocketdata_36d5f0)
uintptr_t text_item_isfinishloadbtlpocketdata_36d5f0(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = (uintptr_t)data_data_value_65f260;
    saved_first = (uintptr_t)data_data_value_65f264;
    first = *(const uint32_t *)(first);
    second = *(const uint32_t *)(first + 0x44);
    first = *(const uint32_t *)(saved_first);
    first = call_497188(first, second);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_38;
    }
    second = (uintptr_t)data_data_value_63e074;
    first = *(const uint32_t *)(saved_first);
    first = call_497524_abi_2(first, second);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    block_38:
    return first;
}

/* VA 0x0036dacc, file offset 0x26dacc. Call at 0x003eac50. */
void dispatch_call_36dacc(void) __asm__("text_sub_36dacc");
ORIGINAL_TEXT(text_sub_36dacc)
void dispatch_call_36dacc(void)
{
    uintptr_t first;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = (uintptr_t)data_data_value_63e078;
    first = *(const uint32_t *)(saved_first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    call_358090_abi_2(first);
    first = 0;
    *(uint32_t *)(saved_first) = first;
    block_20:
    return;
}

/* VA 0x0036e12c, file offset 0x26e12c. Call at 0x0037206c. */
void process_fields_36e12c(int *arg_1) __asm__("text_sub_36e12c");
ORIGINAL_TEXT(text_sub_36e12c)
void process_fields_36e12c(int *arg_1)
{
    int number_1;

    invoke_53e2a0((int)(arg_1 + 1));
    number_1 = *arg_1;
    if (number_1 != 0) {
        invoke_36e2cc(number_1);
        invoke_36e30c(number_1);
        *arg_1 = 0;
    }
}

/* VA 0x0037195c, file offset 0x27195c. Function pointer at 0x006158c4. */
uintptr_t dispatch_call_37195c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_37195c");
ORIGINAL_TEXT(text_sub_37195c)
uintptr_t dispatch_call_37195c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint32_t *)(first + 0x74);
    condition_left = third;
    condition_right = 2;
    if (condition_left == condition_right) {
        first = 0;
    }
    if (condition_left == condition_right) {
        goto block_18;
    }
    first = first + 0x18;
    return call_53e0b8(first, second, third, fourth);
    block_18:
    return first;
}

/* VA 0x00374028, file offset 0x274028. Named RomFS export. */
uint32_t forward_to_method_374028(uint8_t *first) __asm__("text_field_fieldsound_resetreverb_374028");
ORIGINAL_TEXT(text_field_fieldsound_resetreverb_374028)
uint32_t forward_to_method_374028(uint8_t *first)
{
    if (*(uint8_t *)(first + 16) == 0) {
        return *(uint8_t *)(first + 16);
    }
    call_3ad9e4((uint32_t)0);
    *(uint8_t *)(first + 16) = (uint8_t)0;
    return 0;
}

/* VA 0x00374050, file offset 0x274050. Call at 0x003942cc. */
void dispatch_call_374050(uintptr_t first, uintptr_t second) __asm__("text_sub_374050");
ORIGINAL_TEXT(text_sub_374050)
void dispatch_call_374050(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = first;
    condition_left = second;
    condition_right = 1;
    first = second;
    if ((condition_left + condition_right) != 0) {
        *(uint32_t *)(third + 0x18) = first;
    }
    call_3acb24(first);
    return;
}

/* VA 0x003742d4, file offset 0x2742d4. Call at 0x00396a9c. */
void dispatch_call_3742d4(uintptr_t first) __asm__("text_sub_3742d4");
ORIGINAL_TEXT(text_sub_3742d4)
void dispatch_call_3742d4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = call_374064(first);
    third = first;
    second = *(const uint16_t *)(saved_first + 0x1c);
    fourth = 0;
    first = saved_first;
    first = call_373e7c(first, second, third, fourth);
    second = *(const uint32_t *)(saved_first + 0x18);
    condition_left = second;
    condition_right = first;
    if (condition_left == condition_right) {
        goto block_40;
    }
    third = 0x3c;
    *(uint32_t *)(saved_first + 0x18) = first;
    second = third;
    call_3ad2a0(first, second, third);
    return;
    block_40:
    return;
}

/* VA 0x00374624, file offset 0x274624. Named RomFS export. */
uint32_t forward_to_method_374624(uint8_t *first) __asm__("text_field_fieldsound_releasefootsounddata_374624");
ORIGINAL_TEXT(text_field_fieldsound_releasefootsounddata_374624)
uint32_t forward_to_method_374624(uint8_t *first)
{
    if (*(uint32_t *)(first + 32) == 0) {
        return *(uint32_t *)(first + 32);
    }
    call_3ade48(*(uint32_t *)(first + 32));
    *(uint32_t *)(first + 32) = 0;
    return 0;
}

/* VA 0x00374650, file offset 0x274650. Named RomFS export. */
ORIGINAL_TEXT(text_field_fieldsound_isloadedfootsounddata_374650)
bool text_field_fieldsound_isloadedfootsounddata_374650(int arg_1)
{
    int number_1;

    number_1 = invoke_3ae140();
    if (number_1 == 0) {
        *(int *)(arg_1 + 0x24) = *(int *)(arg_1 + 0x24) + 1;
    }
    return number_1 != 0;
}

/* VA 0x00376040, file offset 0x276040. Referenced Ghidra entry. */
uintptr_t dispatch_call_376040(uintptr_t first, uintptr_t second) __asm__("text_sub_376040");
ORIGINAL_TEXT(text_sub_376040)
uintptr_t dispatch_call_376040(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(second + 4);
    saved_first = (uint16_t)(first);
    first = saved_first;
    first = call_36d274(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    if (condition_left != condition_right) {
        goto block_80;
    }
    first = saved_first;
    first = call_36ce1c(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 2;
    }
    if (condition_left != condition_right) {
        goto block_80;
    }
    first = saved_first;
    first = call_36d190(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 3;
    }
    if (condition_left != condition_right) {
        goto block_80;
    }
    first = saved_first;
    first = call_36d06c(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 4;
    }
    if (condition_left != condition_right) {
        goto block_80;
    }
    first = saved_first;
    first = call_36d0ac(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 5;
    }
    if (condition_left != condition_right) {
        goto block_80;
    }
    first = saved_first;
    first = call_36d020(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 6;
    }
    block_80:
    return first;
}

/* VA 0x003760fc, file offset 0x2760fc. Referenced Ghidra entry. */
uint16_t forward_to_method_3760fc(void) __asm__("text_sub_3760fc");
ORIGINAL_TEXT(text_sub_3760fc)
uint16_t forward_to_method_3760fc(void)
{
    uint32_t v0 = call_37f6b4();
    return *(uint16_t *)((*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)v0 + 28) + 36) + 264) == 0 ? ((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)v0 + 28) + 36) + 96) : ((*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)v0 + 28) + 36) + 264) == 0 ? ((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)v0 + 28) + 36) + 96) : ((uint8_t *)(*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)v0 + 28) + 36) + 264) == 0 ? (uint32_t)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)v0 + 28) + 36) + 96) : *(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)v0 + 28) + 36)) + 5120)) + 24)) + 2);
}

/* VA 0x00376190, file offset 0x276190. Referenced Ghidra entry. */
uint32_t forward_to_method_376190(void) __asm__("text_sub_376190");
ORIGINAL_TEXT(text_sub_376190)
uint32_t forward_to_method_376190(void)
{
    uint32_t v0 = call_37f6b4();
    call_3852e0(*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)v0 + 28) + 48));
    return 0;
}

/* VA 0x00376ac0, file offset 0x276ac0. Referenced Ghidra entry. */
uint32_t forward_to_method_376ac0(void) __asm__("text_sub_376ac0");
ORIGINAL_TEXT(text_sub_376ac0)
uint32_t forward_to_method_376ac0(void)
{
    uint32_t v0 = call_37f6b4();
    call_380788(v0);
    call_381440(v0);
    return 0;
}

/* VA 0x00377568, file offset 0x277568. Referenced Ghidra entry. */
uint32_t forward_to_method_377568(void) __asm__("text_sub_377568");
ORIGINAL_TEXT(text_sub_377568)
uint32_t forward_to_method_377568(void)
{
    uint32_t v0 = call_37f6b4();
    call_31ea20(*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)v0 + 28) + 36) + 12));
    return 0;
}

/* VA 0x003785e8, file offset 0x2785e8. Referenced Ghidra entry. */
bool process_fields_3785e8(int arg_1) __asm__("text_sub_3785e8");
ORIGINAL_TEXT(text_sub_3785e8)
bool process_fields_3785e8(int arg_1)
{
    int number_1;

    number_1 = invoke_4a743c(*(int *)(*(int *)(*(int *)(*(int *)(arg_1 + 0x44) + 0x94) + 0x24) + 4) +
                                              0x4ef20,0);
    return number_1 == 2;
}

/* VA 0x00378ca8, file offset 0x278ca8. Referenced Ghidra entry. */
uintptr_t return_constant_378ca8(uintptr_t base, uintptr_t value) __asm__("text_sub_378ca8");
ORIGINAL_TEXT(text_sub_378ca8)
uintptr_t return_constant_378ca8(uintptr_t base, uintptr_t value)
{
    call_383278(*(uint32_t *)(*(uint32_t *)(base + 0x44) + 0x90), (uint16_t)*(uint32_t *)(value + 4), *(uint32_t *)(value + 8));
    return 0;
}

/* VA 0x00379820, file offset 0x279820. */
uint32_t forward_to_method_379820(void) __asm__("text_sub_379820");
ORIGINAL_TEXT(text_sub_379820)
uint32_t forward_to_method_379820(void)
{
    uint32_t v0 = call_37f6b4();
    call_31351c(*(uint32_t *)((uint8_t *)v0 + 28), (uint32_t)1);
    call_381440(v0);
    return 0;
}

/* VA 0x0037a718, file offset 0x27a718. Referenced Ghidra entry. */
uint32_t forward_to_method_37a718(uint8_t *first) __asm__("text_sub_37a718");
ORIGINAL_TEXT(text_sub_37a718)
uint32_t forward_to_method_37a718(uint8_t *first)
{
    uint32_t v0 = call_37f6b4();
    call_41fdb0(*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 68) + 148), (uint32_t)(((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 68) + 148) + 64)) + 4096) + 296));
    call_381440(v0);
    return 0;
}

/* VA 0x0037ace8, file offset 0x27ace8. Referenced Ghidra entry. */
uint32_t forward_to_method_37ace8(void) __asm__("text_sub_37ace8");
ORIGINAL_TEXT(text_sub_37ace8)
uint32_t forward_to_method_37ace8(void)
{
    uint32_t v0 = call_37f6b4();
    call_31351c(*(uint32_t *)((uint8_t *)v0 + 28), (uint32_t)0);
    call_381440(v0);
    return 0;
}

/* VA 0x0037b194, file offset 0x27b194. Referenced Ghidra entry. */
uintptr_t dispatch_call_37b194(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_37b194");
ORIGINAL_TEXT(text_sub_37b194)
uintptr_t dispatch_call_37b194(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(third);
    saved_first = third;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 8);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first) = first;
    block_28:
    condition_left = saved_first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = saved_first;
    }
    if (condition_left != condition_right) {
        release_allocation(first);
    }
    first = 1;
    return first;
}

/* VA 0x0037d50c, file offset 0x27d50c. Pointer at 0x0059ef1c. */
uintptr_t dispatch_call_37d50c(uintptr_t first, uintptr_t second) __asm__("text_sub_37d50c");
ORIGINAL_TEXT(text_sub_37d50c)
uintptr_t dispatch_call_37d50c(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0x44);
    second = second + 4;
    fourth = *(const uint32_t *)(second);
    third = *(const uint32_t *)(second + 4);
    first = *(const uint32_t *)(first + 0x94);
    second = fourth;
    first = *(const uint32_t *)(first + 0x34);
    first = call_380b1c(first, second, third);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    return first;
}

/* VA 0x0037d92c, file offset 0x27d92c. Pointer at 0x0059ef64. */
uintptr_t dispatch_call_37d92c(uintptr_t first) __asm__("text_sub_37d92c");
ORIGINAL_TEXT(text_sub_37d92c)
uintptr_t dispatch_call_37d92c(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0x44);
    first = *(const uint32_t *)(first + 0x94);
    first = *(const uint32_t *)(first + 0x24);
    first = *(const uint32_t *)(first + 0xcc);
    first = *(const uint32_t *)(first + 0xc);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        call_3a2238(first);
    }
    first = 0;
    return first;
}

/* VA 0x0037ec8c, file offset 0x27ec8c. Named RomFS export. */
ORIGINAL_TEXT(text_field_fieldscript_scripttrialmodel_del_37ec8c)
uintptr_t text_field_fieldscript_scripttrialmodel_del_37ec8c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = second + (second << 1);
    saved_first = first + (second << 3);
    first = *(const uint32_t *)(first + 0x10);
    second = *(const uint32_t *)(saved_first + 0x28);
    call_10f3cc(first, second, third, fourth);
    saved_second = 0;
    *(uint32_t *)(saved_first + 0x28) = saved_second;
    first = *(const uint32_t *)(saved_first + 0x24);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_34;
    }
    call_358090_abi_2(first);
    *(uint32_t *)(saved_first + 0x24) = saved_second;
    block_34:
    first = 0;
    return first;
}

/* VA 0x0037fb78, file offset 0x27fb78. Named RomFS export. */
ORIGINAL_TEXT(text_field_fieldscript_fieldscriptsystem_updatecreate_37fb78)
uintptr_t text_field_fieldscript_fieldscriptsystem_updatecreate_37fb78(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x28);
    first = call_497210(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    if (condition_left != condition_right) {
        *(uint8_t *)(saved_first + 0x4c) = first;
    }
    first = *(const int8_t *)(saved_first + 0x4c);
    return first;
}

/* VA 0x003803d0, file offset 0x2803d0. Named RomFS export. */
ORIGINAL_TEXT(text_field_fieldscript_fieldscriptsystem_setmsgupdatefunc_3803d0)
void text_field_fieldscript_fieldscriptsystem_setmsgupdatefunc_3803d0(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t temporary;
    uintptr_t condition_left;
    uintptr_t condition_right;

    temporary = *(const uint32_t *)(first + 0xcc);
    condition_left = temporary;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = first + 0xcc;
    }
    if (condition_left == condition_right) {
        *(struct word_array_3 *)(first) = (struct word_array_3){{second, third, fourth}};
    }
    if (condition_left == condition_right) {
        goto block_24;
    }
    third = 0;
    second = third;
    first = third;
    call_1074bc(first, second, third, fourth);
    return;
    block_24:
    return;
}

/* VA 0x00380850, file offset 0x280850. Call at 0x0038c398. */
uint32_t forward_to_method_380850(uint8_t *first) __asm__("text_sub_380850");
ORIGINAL_TEXT(text_sub_380850)
uint32_t forward_to_method_380850(uint8_t *first)
{
    if (*(uint32_t *)(first + 100) == 0) {
        return (uint32_t)first;
    }
    call_3f0a54(*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 28) + 32), *(uint32_t *)(first + 100));
    *(uint32_t *)(first + 100) = 0;
    return 0;
}

/* VA 0x00382598, file offset 0x282598. Named RomFS export. */
ORIGINAL_TEXT(text_field_fieldscript_scripteffectmanager_isend_382598)
uintptr_t text_field_fieldscript_scripteffectmanager_isend_382598(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t temporary;
    uintptr_t condition_left;
    uintptr_t condition_right;

    fourth = *(const uint32_t *)(first + 0x34);
    third = 0;
    condition_left = fourth;
    condition_right = 0;
    if ((int32_t)condition_left <= (int32_t)condition_right) {
        goto block_48;
    }
    block_10:
    temporary = third + (third << 1);
    temporary = first + (temporary << 2);
    temporary = *(const uint32_t *)(temporary + 4);
    condition_left = temporary;
    condition_right = second;
    if (condition_left != condition_right) {
        goto block_3c;
    }
    second = third + (third << 1);
    first = first + (second << 2);
    first = *(const uint32_t *)(first + 0xc);
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x1c);
    return ((uintptr_t (*)(uintptr_t))second)(first);
    block_3c:
    third = third + 1;
    condition_left = fourth;
    condition_right = third;
    if ((int32_t)condition_left > (int32_t)condition_right) {
        goto block_10;
    }
    block_48:
    first = 1;
    return first;
}

/* VA 0x00388464, file offset 0x288464. Function pointer at 0x0061af54. */
ORIGINAL_TEXT(text_dispatch_via_callback_388464)
void text_dispatch_via_callback_388464(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t temporary;

    first = second;
    second = *(const uint32_t *)(second);
    fourth = 0;
    third = fourth;
    temporary = *(const uint32_t *)(second + 0x1c);
    second = fourth;
    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))temporary)(first, second, third, fourth);
    return;
}

/* VA 0x00388570, file offset 0x288570. Function pointer at 0x0061af44. */
ORIGINAL_TEXT(text_dispatch_via_vtable_388570)
void text_dispatch_via_vtable_388570(int *arg_1,uint32_t arg_2)
{
    int number_1;

    number_1 = invoke_107374(3);
    arg_1[6] = number_1;

    ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x20))))((uintptr_t)(arg_1), (uintptr_t)(arg_2));
}

/* VA 0x00389fcc, file offset 0x289fcc. Function pointer at 0x0061aff0. */
void dispatch_call_389fcc(uintptr_t first) __asm__("text_sub_389fcc");
ORIGINAL_TEXT(text_sub_389fcc)
void dispatch_call_389fcc(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x74);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 8);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x74) = first;
    block_28:
    return;
}

/* VA 0x0038d50c, file offset 0x28d50c. Named RomFS export. */
ORIGINAL_TEXT(text_field_fielditemmanager_unregistdropitemmodelactor_38d50c)
void text_field_fielditemmanager_unregistdropitemmodelactor_38d50c(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + (second << 2);
    first = *(const uint32_t *)(first + 0x260);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x10);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_1c:
    return;
}

/* VA 0x00393b6c, file offset 0x293b6c. Function pointer at 0x0061b2dc. */
void dispatch_call_393b6c(uintptr_t first) __asm__("text_sub_393b6c");
ORIGINAL_TEXT(text_sub_393b6c)
void dispatch_call_393b6c(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x20);
    first = *(const uint8_t *)(first + 1);
    condition_left = first;
    condition_right = 2;
    if (condition_left != condition_right) {
        goto block_48;
    }
    first = *(const uint32_t *)(saved_first + 0x4c);
    saved_second = 0;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_34;
    }
    first = call_15e094(first);
    release_allocation(first);
    *(uint32_t *)(saved_first + 0x4c) = saved_second;
    block_34:
    first = *(const uint32_t *)(saved_first + 0x48);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_48;
    }
    release_allocation(first);
    *(uint32_t *)(saved_first + 0x48) = saved_second;
    block_48:
    return;
}

/* VA 0x00394428, file offset 0x294428. Referenced Ghidra entry. */
uint32_t forward_to_method_394428(uint8_t *first) __asm__("text_sub_394428");
ORIGINAL_TEXT(text_sub_394428)
uint32_t forward_to_method_394428(uint8_t *first)
{
    if (*(uint8_t *)(first + 1) == 0) {
        return 1;
    }
    uint32_t v0 = call_3577c8();
    call_3573e4_abi_1(v0, *(uint8_t *)first, *(uint8_t *)(first + 1), *(uint32_t *)(first + 36));
    return 1;
}

/* VA 0x00394ba8, file offset 0x294ba8. Named RomFS export. */
ORIGINAL_TEXT(text_field_area_getaccessor_394ba8)
uintptr_t text_field_area_getaccessor_394ba8(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0xb;
    if (condition_left < condition_right) {
        first = first + (second << 2);
    }
    if (condition_left < condition_right) {
        first = first + 0x68;
    }
    if (condition_left < condition_right) {
        goto block_28;
    }
    third = 0;
    second = third;
    first = third;
    call_1074bc(first, second, third, fourth);
    first = 0;
    block_28:
    return first;
}

/* VA 0x00397000, file offset 0x297000. Call at 0x0038b660. */
void dispatch_call_397000(uintptr_t first) __asm__("text_sub_397000");
ORIGINAL_TEXT(text_sub_397000)
void dispatch_call_397000(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    saved_second = first + 0x400;
    first = *(const uint32_t *)(first + 0x548);
    saved_second = saved_second + 0x148;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_40;
    }
    call_3efbd4(first);
    first = *(const uint32_t *)(saved_second);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_38;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_38:
    first = 0;
    *(uint32_t *)(saved_first + 0x548) = first;
    block_40:
    return;
}

/* VA 0x00398008, file offset 0x298008. Function pointer at 0x0061b360. */
void dispatch_call_398008(uintptr_t first) __asm__("text_sub_398008");
ORIGINAL_TEXT(text_sub_398008)
void dispatch_call_398008(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x30);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 8);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x30) = first;
    block_28:
    return;
}

/* VA 0x003983f0, file offset 0x2983f0. Named RomFS export. */
uint32_t forward_to_method_3983f0(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth) __asm__("text_field_encount_pokeset_setencountdata_3983f0");
ORIGINAL_TEXT(text_field_encount_pokeset_setencountdata_3983f0)
uint32_t forward_to_method_3983f0(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth)
{
    call_2fec20_abi_1((uint32_t)(first + 540), second, (uint32_t)0x2CC, fourth);
    *(uint8_t *)(first + 1256) = (uint8_t)1;
    return 1;
}

/* VA 0x0039b150, file offset 0x29b150. Function pointer at 0x0061b3a0. */
ORIGINAL_TEXT(text_dispatch_via_callback_39b150)
void text_dispatch_via_callback_39b150(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0xf8);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        third = *(const uint32_t *)(first + 4);
    }
    if (condition_left != condition_right) {
        condition_left = third;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        goto block_20;
    }
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x14);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
    block_20:
    return;
}

/* VA 0x0039cdfc, file offset 0x29cdfc. Named RomFS export. */
ORIGINAL_TEXT(text_field_movemodel_fieldmovemodel_resetparentnode_39cdfc)
void text_field_movemodel_fieldmovemodel_resetparentnode_39cdfc(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0xf4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_30;
    }
    third = *(const uint32_t *)(first);
    second = *(const uint32_t *)(saved_first + 0xf8);
    third = *(const uint32_t *)(third + 0x10);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    first = 0;
    *(uint32_t *)(saved_first + 0xf4) = first;
    block_30:
    return;
}

/* VA 0x0039d0d0, file offset 0x29d0d0. Named RomFS export. */
ORIGINAL_TEXT(text_field_movemodel_fieldmovemodel_removeparentnode_39d0d0)
void text_field_movemodel_fieldmovemodel_removeparentnode_39d0d0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0xf4);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_24;
    }
    second = *(const uint32_t *)(first + 0xf8);
    third = *(const uint32_t *)(second + 4);
    third = *(const uint32_t *)(third + 0xc);
    *(uint32_t *)(first + 0xf4) = third;
    first = *(const uint32_t *)(second + 4);
    call_324b28(first);
    return;
    block_24:
    return;
}

/* VA 0x0039e520, file offset 0x29e520. Function pointer at 0x0061b45c. */
ORIGINAL_TEXT(text_dispatch_via_callback_39e520)
void text_dispatch_via_callback_39e520(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0xa0);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        third = *(const uint32_t *)(first + 4);
    }
    if (condition_left != condition_right) {
        condition_left = third;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        goto block_20;
    }
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x14);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
    block_20:
    return;
}

/* VA 0x0039e64c, file offset 0x29e64c. Call at 0x0039c090. */
void dispatch_call_39e64c(uintptr_t first) __asm__("text_sub_39e64c");
ORIGINAL_TEXT(text_sub_39e64c)
void dispatch_call_39e64c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0x8c);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_2c;
    }
    fourth = first + 0x8c;
    second = 1;
    third = 0;
    *(struct word_pair *)(fourth) = (struct word_pair){second, third};
    second = *(const uint32_t *)(first + 0xa0);
    first = *(const uint32_t *)(first + 0x80);
    second = *(const uint32_t *)(second + 4);
    call_10f70c(first, second, third, fourth);
    return;
    block_2c:
    return;
}

/* VA 0x003a22b0, file offset 0x2a22b0. Function pointer at 0x0061b714. */
uint32_t forward_to_method_3a22b0(uint8_t *first, uint32_t second) __asm__("text_sub_3a22b0");
ORIGINAL_TEXT(text_sub_3a22b0)
uint32_t forward_to_method_3a22b0(uint8_t *first, uint32_t second)
{
    *(uint32_t *)(first + 472) = 0x200;
    *(uint32_t *)((first + 472) + 4) = (uint32_t)((first + 1024) + 172);
    call_39e180((uint32_t)first, second);
    *(uint8_t *)(first + 1035) = (uint8_t)0;
    return 0;
}

/* VA 0x003a3958, file offset 0x2a3958. Named RomFS export. */
ORIGINAL_TEXT(text_field_movemodel_fieldmovemodelmanager_updatesubobject_3a3958)
void text_field_movemodel_fieldmovemodelmanager_updatesubobject_3a3958(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first;
    saved_first = 0;
    block_0c:
    first = saved_second + (saved_first << 2);
    first = *(const uint32_t *)(first + 0xc);
    second = *(const uint32_t *)(first + 0xc0);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        second = *(const uint32_t *)(first + 0xbc);
    }
    if (condition_left != condition_right) {
        condition_left = second;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        goto block_34;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x54);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_34:
    saved_first = saved_first + 1;
    condition_left = saved_first;
    condition_right = 0x20;
    if (condition_left < condition_right) {
        goto block_0c;
    }
    saved_first = 0;
    block_44:
    first = saved_second + (saved_first << 2);
    first = *(const uint32_t *)(first + 0x8c);
    second = *(const uint32_t *)(first + 0x88);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_64;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x20);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_64:
    saved_first = saved_first + 1;
    condition_left = saved_first;
    condition_right = 0xa;
    if (condition_left < condition_right) {
        goto block_44;
    }
    return;
}

/* VA 0x003a46b0, file offset 0x2a46b0. Function pointer at 0x0061b7e8. */
void dispatch_call_3a46b0(uintptr_t first) __asm__("text_sub_3a46b0");
ORIGINAL_TEXT(text_sub_3a46b0)
void dispatch_call_3a46b0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first;
    saved_first = 0;
    block_0c:
    first = saved_second + (saved_first << 2);
    first = *(const uint32_t *)(first + 0xc);
    second = *(const uint32_t *)(first + 0xc0);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        second = *(const uint32_t *)(first + 0xbc);
    }
    if (condition_left != condition_right) {
        condition_left = second;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        goto block_34;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x6c);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_34:
    saved_first = saved_first + 1;
    condition_left = saved_first;
    condition_right = 0x20;
    if (condition_left < condition_right) {
        goto block_0c;
    }
    return;
}

/* VA 0x003a4f64, file offset 0x2a4f64. Named RomFS export. */
ORIGINAL_TEXT(text_field_movemodel_fieldmovemodelmanager_terminatemovemodelresource_3a4f64)
void text_field_movemodel_fieldmovemodelmanager_terminatemovemodelresource_3a4f64(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + (second << 2);
    first = *(const uint32_t *)(first + 0xc);
    second = *(const uint32_t *)(first + 0xc0);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x48);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_20:
    return;
}

/* VA 0x003a4f88, file offset 0x2a4f88. Named RomFS export. */
ORIGINAL_TEXT(text_field_movemodel_fieldmovemodelmanager_terminatemovemodelresource_3a4f88)
void text_field_movemodel_fieldmovemodelmanager_terminatemovemodelresource_3a4f88(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first;
    saved_first = 0;
    block_0c:
    first = saved_second + (saved_first << 2);
    first = *(const uint32_t *)(first + 0xc);
    second = *(const uint32_t *)(first + 0xc0);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x48);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_2c:
    saved_first = saved_first + 1;
    condition_left = saved_first;
    condition_right = 0x20;
    if (condition_left < condition_right) {
        goto block_0c;
    }
    return;
}

/* VA 0x003aa7a0, file offset 0x2aa7a0. Named RomFS export. */
ORIGINAL_TEXT(text_sound_ismefinished_3aa7a0)
uintptr_t text_sound_ismefinished_3aa7a0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first;
    first = call_3ad9d8();
    saved_first = first;
    call_1076a8_abi_2(first);
    first = (uintptr_t)data_data_value_63e864;
    first = *(const uint32_t *)(first);
    first = call_49fc2c(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_38;
    }
    first = saved_first;
    call_107730_abi_2(first);
    first = 0;
    return first;
    block_38:
    first = (uintptr_t)data_data_value_65fcb0;
    second = saved_second;
    first = *(const uint32_t *)(first);
    first = call_49fce0(first, second);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        saved_second = 0;
    }
    if (condition_left == condition_right) {
        saved_second = 1;
    }
    first = saved_first;
    call_107730_abi_2(first);
    first = saved_second;
    return first;
}

/* VA 0x003aabe4, file offset 0x2aabe4. Call at 0x003ae414. */
uint32_t forward_to_method_3aabe4(uint8_t *first, uint8_t *second) __asm__("text_sub_3aabe4");
ORIGINAL_TEXT(text_sub_3aabe4)
uint32_t forward_to_method_3aabe4(uint8_t *first, uint8_t *second)
{
    if ((uint32_t)(second - 4) > 0xA) {
        return (uint32_t)first;
    }
    return call_35cb84(*(uint32_t *)(first + 4), second, (second - 4));
}

/* VA 0x003aac6c, file offset 0x2aac6c. Call at 0x003a9d18. */
uint32_t forward_to_method_3aac6c(uint8_t *first, uint8_t *second) __asm__("text_sub_3aac6c");
ORIGINAL_TEXT(text_sub_3aac6c)
uint32_t forward_to_method_3aac6c(uint8_t *first, uint8_t *second)
{
    if ((uint32_t)(second - 15) > 0xB) {
        return (uint32_t)first;
    }
    return call_35cb84(*(uint32_t *)(first + 4), second, (second - 15));
}

/* VA 0x003aae3c, file offset 0x2aae3c. Call at 0x003ae50c. */
uint32_t forward_to_method_3aae3c(uint8_t *first, uint8_t *second) __asm__("text_sub_3aae3c");
ORIGINAL_TEXT(text_sub_3aae3c)
uint32_t forward_to_method_3aae3c(uint8_t *first, uint8_t *second)
{
    if ((uint32_t)(second - 4) > 0xA) {
        return (uint32_t)first;
    }
    return call_35c40c(*(uint32_t *)(first + 4), second, (second - 4));
}

/* VA 0x003ab154, file offset 0x2ab154. Call at 0x003a9d68. */
uint32_t forward_to_method_3ab154(uint8_t *first, uint8_t *second) __asm__("text_sub_3ab154");
ORIGINAL_TEXT(text_sub_3ab154)
uint32_t forward_to_method_3ab154(uint8_t *first, uint8_t *second)
{
    if ((uint32_t)(second - 15) > 0xB) {
        return (uint32_t)first;
    }
    return call_35c40c(*(uint32_t *)(first + 4), second, (second - 15));
}

/* VA 0x003ab2b0, file offset 0x2ab2b0. Call at 0x003ae1c0. */
uintptr_t dispatch_call_3ab2b0(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_3ab2b0");
ORIGINAL_TEXT(text_sub_3ab2b0)
uintptr_t dispatch_call_3ab2b0(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x14);
    first = call_3ac2d4(first, second, third);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    condition_left = first;
    condition_right = 2;
    if (condition_left == condition_right) {
        first = *(const uint32_t *)(saved_first + 0x14);
    }
    if (condition_left == condition_right) {
        first = call_3ac0ec(first);
    }
    first = 1;
    block_28:
    return first;
}

/* VA 0x003ab4a4, file offset 0x2ab4a4. Call at 0x003ae8f0. */
uint32_t forward_to_method_3ab4a4(uint8_t *first, uint8_t *second, uint32_t third) __asm__("text_sub_3ab4a4");
ORIGINAL_TEXT(text_sub_3ab4a4)
uint32_t forward_to_method_3ab4a4(uint8_t *first, uint8_t *second, uint32_t third)
{
    if ((uint32_t)(second - 4) > 0xA) {
        return (uint32_t)first;
    }
    return call_35cb00(*(uint32_t *)(first + 4), second, third, (second - 4));
}

/* VA 0x003ae038, file offset 0x2ae038. Call at 0x00374370. */
uintptr_t dispatch_call_3ae038(uintptr_t first) __asm__("text_sub_3ae038");
ORIGINAL_TEXT(text_sub_3ae038)
uintptr_t dispatch_call_3ae038(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first;
    first = call_3ad9d8();
    saved_first = first;
    call_1076a8_abi_2(first);
    second = 0x673a7c;
    first = saved_second + (saved_second << 1);
    first = second + (first << 3);
    first = *(const uint32_t *)(first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        saved_second = 1;
    }
    if (condition_left == condition_right) {
        saved_second = 0;
    }
    first = saved_first;
    call_107730_abi_2(first);
    first = saved_second;
    return first;
}

/* VA 0x003b0388, file offset 0x2b0388. Call at 0x003b5420. */
uint32_t forward_to_method_3b0388(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_3b0388");
ORIGINAL_TEXT(text_sub_3b0388)
uint32_t forward_to_method_3b0388(uint8_t *first, uint32_t second, uint32_t third)
{
    *(uint32_t *)first = second;
    *(uint32_t *)(first + 4) = third;
    if (second == 0) {
        return 0;
    }
    return call_49ffa0();
}

/* VA 0x003b0734, file offset 0x2b0734. Call at 0x003b573c. */
uint32_t forward_to_method_3b0734(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_3b0734");
ORIGINAL_TEXT(text_sub_3b0734)
uint32_t forward_to_method_3b0734(uint8_t *first, uint32_t second, uint32_t third)
{
    *(uint32_t *)first = second;
    *(uint32_t *)(first + 4) = third;
    if (second == 0) {
        return 1;
    }
    return call_4a0168();
}

/* VA 0x003b5f74, file offset 0x2b5f74. Function pointer at 0x0061be2c. */
uint32_t forward_to_method_3b5f74(uint8_t *first) __asm__("text_sub_3b5f74");
ORIGINAL_TEXT(text_sub_3b5f74)
uint32_t forward_to_method_3b5f74(uint8_t *first)
{
    if (*(uint8_t *)(first + 8) == 0) {
        return *(uint8_t *)(first + 8);
    }
    call_16bb9c_abi_1(*(uint32_t *)((uint8_t *)((uintptr_t)data_data_value_66b548)));
    *(uint8_t *)(first + 8) = (uint8_t)0;
    return 0;
}

/* VA 0x003b63ec, file offset 0x2b63ec. Call at 0x003b4040. */
void dispatch_call_3b63ec(uintptr_t first) __asm__("text_sub_3b63ec");
ORIGINAL_TEXT(text_sub_3b63ec)
void dispatch_call_3b63ec(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first;
    call_3b44f4(first);
    saved_first = 0;
    block_10:
    first = saved_first + (saved_first << 3);
    first = saved_second + (first << 1);
    first = first + 0x50;
    call_3bbc84(first);
    saved_first = saved_first + 1;
    condition_left = saved_first;
    condition_right = 4;
    if ((int32_t)condition_left < (int32_t)condition_right) {
        goto block_10;
    }
    return;
}

/* VA 0x003bd9d0, file offset 0x2bd9d0. Call at 0x003ea58c. */
void dispatch_call_3bd9d0(uintptr_t first) __asm__("text_sub_3bd9d0");
ORIGINAL_TEXT(text_sub_3bd9d0)
void dispatch_call_3bd9d0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x28);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_34;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 8);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = *(const uint32_t *)(saved_first + 0x2c);
    call_358090_abi_2(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x28) = first;
    *(uint32_t *)(saved_first + 0x2c) = first;
    block_34:
    return;
}

/* VA 0x003be598, file offset 0x2be598. Named RomFS export. */
uint32_t forward_to_method_3be598(uint32_t first) __asm__("text_print_gettaggroup_3be598");
ORIGINAL_TEXT(text_print_gettaggroup_3be598)
uint32_t forward_to_method_3be598(uint32_t first)
{
    uint32_t v0 = call_354100(first);
    return (v0 >> 8);
}

/* VA 0x003be5a8, file offset 0x2be5a8. Named RomFS export. */
uint32_t forward_to_method_3be5a8(uint32_t first) __asm__("text_print_gettagindex_3be5a8");
ORIGINAL_TEXT(text_print_gettagindex_3be5a8)
uint32_t forward_to_method_3be5a8(uint32_t first)
{
    uint32_t v0 = call_354100(first);
    return (v0 & 0xFF);
}

/* VA 0x003be8c0, file offset 0x2be8c0. Function pointer at 0x0061c024. */
void dispatch_call_3be8c0(uintptr_t first, uintptr_t second) __asm__("text_sub_3be8c0");
ORIGINAL_TEXT(text_sub_3be8c0)
void dispatch_call_3be8c0(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    call_354f00(first, second);
    first = *(const uint8_t *)(saved_first + 0xc4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = saved_first;
    }
    if (condition_left == condition_right) {
        call_3beb14(first);
    }
    first = *(const uint32_t *)(saved_first + 0xd4);
    first = first + 1;
    *(uint32_t *)(saved_first + 0xd4) = first;
    return;
}

/* VA 0x003bebd0, file offset 0x2bebd0. Function pointer at 0x0061c028. */
void dispatch_call_3bebd0(uintptr_t first, uintptr_t second) __asm__("text_sub_3bebd0");
ORIGINAL_TEXT(text_sub_3bebd0)
void dispatch_call_3bebd0(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    call_354f6c(first, second);
    first = *(const uint8_t *)(saved_first + 0xc4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = saved_first;
    }
    if (condition_left == condition_right) {
        call_3beb14(first);
    }
    first = *(const uint32_t *)(saved_first + 0xd4);
    first = first + 1;
    *(uint32_t *)(saved_first + 0xd4) = first;
    return;
}

/* VA 0x003bfb9c, file offset 0x2bfb9c. Named RomFS export. */
ORIGINAL_TEXT(text_print_getmessagearcid_3bfb9c)
uintptr_t text_print_getmessagearcid_3bfb9c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0xa;
    saved_first = first;
    if (condition_left == condition_right) {
        first = (uintptr_t)data_data_value_63e798;
    }
    if (condition_left == condition_right) {
        saved_first = *(const uint8_t *)(first);
    }
    condition_left = saved_first;
    condition_right = 0xa;
    if (condition_left < condition_right) {
        goto block_2c;
    }
    third = 0;
    second = third;
    first = third;
    call_1074bc(first, second, third, fourth);
    block_2c:
    first = (uintptr_t)data_final_sequential_id_table_5a7018;
    first = *(const uint32_t *)(first + (saved_first << 2));
    return first;
}

/* VA 0x003c0298, file offset 0x2c0298. Named RomFS export. */
void forward_to_method_3c0298(uint32_t first, uint32_t second) __asm__("text_print_systemfont_createnumfont_3c0298");
ORIGINAL_TEXT(text_print_systemfont_createnumfont_3c0298)
void forward_to_method_3c0298(uint32_t first, uint32_t second)
{
    call_3bd5a0(*(uint32_t *)((uint8_t *)((uintptr_t)data_data_value_67204c)), first, second, first);
}

/* VA 0x003c02b4, file offset 0x2c02b4. Named RomFS export. */
ORIGINAL_TEXT(text_print_systemfont_deletenumfont_3c02b4)
void text_print_systemfont_deletenumfont_3c02b4(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = (uintptr_t)data_data_value_67204c;
    saved_first = *(const uint32_t *)(first);
    first = *(const uint32_t *)(saved_first + 0x20);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_38;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 8);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = *(const uint32_t *)(saved_first + 0x24);
    call_358090_abi_2(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x20) = first;
    *(uint32_t *)(saved_first + 0x24) = first;
    block_38:
    return;
}

/* VA 0x003c0308, file offset 0x2c0308. Named RomFS export. */
ORIGINAL_TEXT(text_print_systemfont_isloadnumfont_3c0308)
void text_print_systemfont_isloadnumfont_3c0308(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t saved_first;

    first = (uintptr_t)data_data_value_67204c;
    saved_first = *(const uint32_t *)(first);
    first = call_341ebc();
    second = *(const uint32_t *)(saved_first + 0x24);
    call_497608(first, second);
    return;
}

/* VA 0x003c0360, file offset 0x2c0360. Named RomFS export. */
void forward_to_method_3c0360(uint32_t first, uint32_t second) __asm__("text_print_systemfont_createbattlefont_3c0360");
ORIGINAL_TEXT(text_print_systemfont_createbattlefont_3c0360)
void forward_to_method_3c0360(uint32_t first, uint32_t second)
{
    call_3bd87c(*(uint32_t *)((uint8_t *)((uintptr_t)data_data_value_67204c)), first, second, first);
}

/* VA 0x003c2390, file offset 0x2c2390. Named RomFS export. */
ORIGINAL_TEXT(text_print_wordset_wordset_3c2390)
uintptr_t text_print_wordset_wordset_3c2390(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t saved_first;

    saved_first = first;
    first = 0;
    *(uint32_t *)(saved_first) = first;
    *(uint32_t *)(saved_first + 8) = first;
    *(uint8_t *)(saved_first + 0x10) = first;
    fourth = second;
    *(uint32_t *)(saved_first + 0x14) = first;
    third = 0x40;
    second = 8;
    first = saved_first;
    call_3c128c(first, second, third, fourth);
    first = saved_first;
    return first;
}

/* VA 0x003c2998, file offset 0x2c2998. Function pointer at 0x0061c074. */
uintptr_t dispatch_call_3c2998(uintptr_t first) __asm__("text_sub_3c2998");
ORIGINAL_TEXT(text_sub_3c2998)
uintptr_t dispatch_call_3c2998(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0x1c);
    condition_left = second;
    condition_right = 2;
    if (condition_left != condition_right) {
        condition_left = second;
        condition_right = 3;
    }
    if (condition_left == condition_right) {
        goto block_2c;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x34);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    block_2c:
    first = 0;
    block_30:
    return first;
}

/* VA 0x003c2b10, file offset 0x2c2b10. Function pointer at 0x0061c084. */
uint32_t forward_to_method_3c2b10(uint8_t *first) __asm__("text_sub_3c2b10");
ORIGINAL_TEXT(text_sub_3c2b10)
uint32_t forward_to_method_3c2b10(uint8_t *first)
{
    if (*(uint32_t *)(first + 16) == 0) {
        return *(uint32_t *)(first + 16);
    }
    return call_350c8c(*(uint32_t *)(first + 16), (uint32_t)0);
}

/* VA 0x003c535c, file offset 0x2c535c. Call at 0x003c8234. */
void process_fields_3c535c(uint32_t arg_1) __asm__("text_sub_3c535c");
ORIGINAL_TEXT(text_sub_3c535c)
void process_fields_3c535c(uint32_t arg_1)
{
    invoke_3c53c4(arg_1,1,1,(0x3c5218));
    invoke_3c53c4(arg_1,3,1,(0x3c56c8));
    invoke_3c53c4(arg_1,2,1,(0x3c510c));
    invoke_3c53c4(arg_1,4,1,(0x3c551c));
}

/* VA 0x003c8368, file offset 0x2c8368. Function pointer at 0x0061c17c. */
ORIGINAL_TEXT(text_dispatch_via_vtable_3c8368)
void text_dispatch_via_vtable_3c8368(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_bits;

    first = call_3c8394(first, second, third, fourth);
    condition_bits = first;
    second = first;
    if (condition_bits == 0) {
        goto block_24;
    }
    first = *(const uint32_t *)(second + 0xc);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 4);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
    block_24:
    return;
}

/* VA 0x003cb1ec, file offset 0x2cb1ec. Function pointer at 0x0061c350. */
uintptr_t dispatch_call_3cb1ec(uintptr_t first) __asm__("text_sub_3cb1ec");
ORIGINAL_TEXT(text_sub_3cb1ec)
uintptr_t dispatch_call_3cb1ec(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x3c);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_54;
    }
    call_3d060c(first);
    first = *(const uint32_t *)(saved_first + 0x3c);
    first = call_4a2b04(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 0;
    }
    if (condition_left != condition_right) {
        goto block_58;
    }
    first = *(const uint32_t *)(saved_first + 0x3c);
    call_3d0f78(first);
    first = *(const uint32_t *)(saved_first + 0x3c);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_54;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x10);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x3c) = first;
    block_54:
    first = 1;
    block_58:
    return first;
}

/* VA 0x003d09e0, file offset 0x2d09e0. Function pointer at 0x0061c4a8. */
ORIGINAL_TEXT(text_dispatch_via_vtable_3d09e0)
void text_dispatch_via_vtable_3d09e0(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0x1000;
    first = *(const uint32_t *)(first + 0x3e0);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    fourth = *(const uint32_t *)(first);
    fourth = *(const uint32_t *)(fourth + 8);
    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))fourth)(first, second, third);
    return;
    block_1c:
    return;
}

/* VA 0x003d0c64, file offset 0x2d0c64. Function pointer at 0x0061c4ac. */
ORIGINAL_TEXT(text_dispatch_via_vtable_3d0c64)
void text_dispatch_via_vtable_3d0c64(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0x1000;
    first = *(const uint32_t *)(first + 0x3e0);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0xc);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_1c:
    return;
}

/* VA 0x003d1298, file offset 0x2d1298. Function pointer at 0x0061c4b0. */
uintptr_t dispatch_call_3d1298(uintptr_t first) __asm__("text_sub_3d1298");
ORIGINAL_TEXT(text_sub_3d1298)
uintptr_t dispatch_call_3d1298(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = (uintptr_t)data_virtual_method_61c4a4;
    second = first + 0x20;
    *(uint64_t *)(saved_first) = (uint64_t)second << 32 | first;
    first = call_3576a8();
    second = saved_first + 4;
    call_3e60fc(first, second);
    first = saved_first;
    call_3d0f78(first);
    first = (uintptr_t)data_virtual_method_615c84;
    saved_first = saved_first + 0x1400;
    saved_first = saved_first + 0x1e4;
    *(uint32_t *)(saved_first) = first;
    first = *(const uint8_t *)(saved_first + 0x10);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = saved_first;
    }
    if (condition_left != condition_right) {
        call_27f0c0(first);
    }
    first = saved_first - 0x1400;
    first = first - 0x1e4;
    return first;
}

/* VA 0x003d1824, file offset 0x2d1824. Call at 0x00469500. */
void dispatch_call_3d1824(uintptr_t first, uintptr_t second) __asm__("text_sub_3d1824");
ORIGINAL_TEXT(text_sub_3d1824)
void dispatch_call_3d1824(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    fourth = first;
    first = (uintptr_t)data_data_value_63e68c;
    first = *(const uint32_t *)(first + 0xc);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    third = second;
    second = fourth;
    call_3e0074(first, second, third, fourth);
    return;
    block_20:
    return;
}

/* VA 0x003d18b0, file offset 0x2d18b0. Call at 0x00462d7c. */
uintptr_t dispatch_call_3d18b0(void) __asm__("text_sub_3d18b0");
ORIGINAL_TEXT(text_sub_3d18b0)
uintptr_t dispatch_call_3d18b0(void)
{
    uintptr_t first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = call_172d38();
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_1c;
    }
    first = call_172ffc();
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    block_1c:
    first = 1;
    block_20:
    return first;
}

/* VA 0x003d1c60, file offset 0x2d1c60. Call at 0x00388d38. */
uint32_t forward_to_method_3d1c60(void) __asm__("text_sub_3d1c60");
ORIGINAL_TEXT(text_sub_3d1c60)
uint32_t forward_to_method_3d1c60(void)
{
    if (*(uint32_t *)(((uint8_t *)((uintptr_t)data_data_value_63e68c)) + 12) == 0) {
        return *(uint32_t *)(((uint8_t *)((uintptr_t)data_data_value_63e68c)) + 12);
    }
    return call_3dff40(*(uint32_t *)(((uint8_t *)((uintptr_t)data_data_value_63e68c)) + 12));
}

/* VA 0x003d261c, file offset 0x2d261c. Call at 0x00428b7c. */
void dispatch_call_3d261c(void) __asm__("text_sub_3d261c");
ORIGINAL_TEXT(text_sub_3d261c)
void dispatch_call_3d261c(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = (uintptr_t)data_data_value_63e68c;
    first = *(const uint32_t *)(saved_first + 0x18);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_70;
    }
    first = 0xb;
    first = call_107374(first);
    second = first;
    first = 0x34;
    first = call_105500_abi_2(first, second);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_6c;
    }
    second = 0;
    *(uint32_t *)(first) = second;
    *(uint32_t *)(first + 8) = second;
    *(uint32_t *)(first + 0xc) = second;
    third = 1;
    *(uint32_t *)(first + 0x10) = second;
    *(uint32_t *)(first + 4) = third;
    *(uint32_t *)(first + 0x14) = second;
    *(uint32_t *)(first + 0x18) = second;
    *(uint32_t *)(first + 0x1c) = second;
    *(uint32_t *)(first + 0x20) = second;
    *(uint32_t *)(first + 0x24) = second;
    *(uint32_t *)(first + 0x28) = second;
    *(uint8_t *)(first + 0x2c) = second;
    *(uint32_t *)(first + 0x30) = second;
    block_6c:
    *(uint32_t *)(saved_first + 0x18) = first;
    block_70:
    return;
}

/* VA 0x003d6efc, file offset 0x2d6efc. Function pointer at 0x0061c540. */
void dispatch_call_3d6efc(uintptr_t first) __asm__("text_sub_3d6efc");
ORIGINAL_TEXT(text_sub_3d6efc)
void dispatch_call_3d6efc(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0x14);
    second = second - 0xc;
    condition_left = second;
    condition_right = 5;
    if (condition_left <= condition_right) {
        goto block_20;
    }
    second = 2;
    *(uint8_t *)(first + 0x14) = second;
    first = first + 0x60;
    call_3d2b38(first);
    return;
    block_20:
    return;
}

/* VA 0x003d8f3c, file offset 0x2d8f3c. Function pointer at 0x0061c5b8. */
ORIGINAL_TEXT(text_dispatch_via_callback_3d8f3c)
void text_dispatch_via_callback_3d8f3c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = first;
    first = *(const uint32_t *)(first + 0xb54);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_24;
    }
    third = *(const uint32_t *)(first);
    second = second + 0x2000;
    second = *(const uint8_t *)(second + 0x7c);
    third = *(const uint32_t *)(third + 0x38);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
    block_24:
    return;
}

/* VA 0x003d97dc, file offset 0x2d97dc. Branch at 0x003d0620. */
uintptr_t dispatch_call_3d97dc(uintptr_t first) __asm__("text_sub_3d97dc");
ORIGINAL_TEXT(text_sub_3d97dc)
uintptr_t dispatch_call_3d97dc(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 5);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 8);
    }
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = *(const uint8_t *)(first + 0x10);
    condition_left = second;
    condition_right = 1;
    if (condition_left == condition_right) {
        goto block_28;
    }
    block_20:
    first = 0;
    return first;
    block_28:
    second = 4;
    return call_17c8a0(first, second);
}

/* VA 0x003d9e60, file offset 0x2d9e60. Call at 0x003d9abc. */
void forward_to_method_3d9e60(uint8_t *first, uint32_t second) __asm__("text_sub_3d9e60");
ORIGINAL_TEXT(text_sub_3d9e60)
void forward_to_method_3d9e60(uint8_t *first, uint32_t second)
{
    call_108b84_abi_2((first + 16), second, (uint32_t)0x151C);
}

/* VA 0x003da37c, file offset 0x2da37c. Function pointer at 0x0061c61c. */
void dispatch_call_3da37c(uintptr_t first) __asm__("text_sub_3da37c");
ORIGINAL_TEXT(text_sub_3da37c)
void dispatch_call_3da37c(uintptr_t first)
{
    first = first + 4;
    first = call_3d9df0(first);
    first = first - 4;
    nex_delete_allocation(first);
    return;
}

/* VA 0x003da394, file offset 0x2da394. Function pointer at 0x0061c618. */
int process_fields_3da394(int arg_1) __asm__("text_sub_3da394");
ORIGINAL_TEXT(text_sub_3da394)
int process_fields_3da394(int arg_1)
{
    int number_1;

    number_1 = (int)(invoke_3d9df0((uint32_t *)(arg_1 + 4)));
    return number_1 + -4;
}

/* VA 0x003db4c4, file offset 0x2db4c4. Branch at 0x003da43c. */
uintptr_t dispatch_call_3db4c4(uintptr_t first) __asm__("text_sub_3db4c4");
ORIGINAL_TEXT(text_sub_3db4c4)
uintptr_t dispatch_call_3db4c4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t saved_third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_third = 0;
    saved_second = first;
    saved_first = saved_third;
    block_10:
    first = saved_second + (saved_first << 2);
    first = *(const uint32_t *)(first + 0x350);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_3c;
    }
    second = *(const uint8_t *)(first + 0x10);
    condition_left = second;
    condition_right = 1;
    if (condition_left != condition_right) {
        goto block_3c;
    }
    second = 4;
    first = call_17c8a0(first, second);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        saved_third = 1;
    }
    block_3c:
    saved_first = saved_first + 1;
    condition_left = saved_first;
    condition_right = 0x10;
    if (condition_left < condition_right) {
        goto block_10;
    }
    first = *(const uint8_t *)(saved_second + 9);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(saved_second + 0x390);
    }
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        goto block_78;
    }
    second = *(const uint8_t *)(first + 0x10);
    condition_left = second;
    condition_right = 1;
    if (condition_left != condition_right) {
        goto block_78;
    }
    second = 4;
    first = call_17c8a0(first, second);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        saved_third = 1;
    }
    block_78:
    first = saved_third;
    return first;
}

/* VA 0x003df2c4, file offset 0x2df2c4. Call at 0x003df4d0. */
void dispatch_call_3df2c4(uintptr_t first) __asm__("text_sub_3df2c4");
ORIGINAL_TEXT(text_sub_3df2c4)
void dispatch_call_3df2c4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint8_t *)(first + 0x2e);
    saved_second = 2;
    condition_left = first;
    condition_right = 1;
    if (condition_left == condition_right) {
        *(uint8_t *)(saved_first + 4) = saved_second;
    }
    if (condition_left == condition_right) {
        goto block_90;
    }
    first = *(const uint8_t *)(saved_first + 4);
    condition_left = first;
    condition_right = 1;
    if (condition_left != condition_right) {
        goto block_90;
    }
    first = *(const uint32_t *)(saved_first + 0x24);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint8_t *)(saved_first + 8);
    }
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        goto block_90;
    }
    first = call_1048b4();
    first = *(const uint32_t *)(first + 0x20);
    first = *(const uint32_t *)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_90;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x18);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_90;
    }
    first = call_1048b4();
    first = call_4a3208(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_90;
    }
    first = *(const uint32_t *)(saved_first + 0x14);
    first = *(const uint32_t *)(first);
    first = *(const uint32_t *)(first + 8);
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    *(uint8_t *)(saved_first + 4) = saved_second;
    block_90:
    return;
}

/* VA 0x003df60c, file offset 0x2df60c. Call at 0x003d1770. */
void dispatch_call_3df60c(uintptr_t first) __asm__("text_sub_3df60c");
ORIGINAL_TEXT(text_sub_3df60c)
void dispatch_call_3df60c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 4);
    condition_left = second;
    condition_right = 1;
    if (condition_left != condition_right) {
        goto block_10;
    }
    call_3df2c4(first);
    return;
    block_10:
    return;
}

/* VA 0x003e0074, file offset 0x2e0074. Branch at 0x003d1840. */
void process_fields_3e0074(int arg_1,uint32_t arg_2,uint32_t arg_3) __asm__("text_sub_3e0074");
ORIGINAL_TEXT(text_sub_3e0074)
void process_fields_3e0074(int arg_1,uint32_t arg_2,uint32_t arg_3)
{
    invoke_4081fc(arg_1 + 0x10);
    invoke_407f40(arg_1 + 0x10,10,0,arg_2,arg_3);
}

/* VA 0x003e18e4, file offset 0x2e18e4. Function pointer at 0x0061c954. */
ORIGINAL_TEXT(text_dispatch_via_callback_3e18e4)
void text_dispatch_via_callback_3e18e4(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = first;
    first = *(const uint32_t *)(first + 0x18);
    fourth = 0;
    *(uint8_t *)(third + 0x27) = fourth;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    third = *(const uint32_t *)(first);
    fourth = *(const uint32_t *)(third + 0xc);
    third = 0;
    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))fourth)(first, second, third);
    return;
    block_28:
    return;
}

/* VA 0x003e1b8c, file offset 0x2e1b8c. Function pointer at 0x0061c934. */
uintptr_t forward_call_3e1b8c(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_3e1b8c");
ORIGINAL_TEXT(text_sub_3e1b8c)
uintptr_t forward_call_3e1b8c(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    uint32_t field = *(uint32_t *)value;
    *(uint32_t *)(base + 0x38) = field;
    *(uint32_t *)(base + 0x5c) = third;
    return nn_os_lightevent_signal_107590((base + 0x30), field, third, fourth);
}

/* VA 0x003e1ca0, file offset 0x2e1ca0. Function pointer at 0x0061c93c. */
uintptr_t forward_call_3e1ca0(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_3e1ca0");
ORIGINAL_TEXT(text_sub_3e1ca0)
uintptr_t forward_call_3e1ca0(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    uint32_t field = *(uint32_t *)value;
    *(uint32_t *)(base + 0x38) = field;
    *(uint32_t *)(base + 0x5c) = third;
    return nn_os_lightevent_signal_107590((base + 0x30), field, third, fourth);
}

/* VA 0x003e1cb4, file offset 0x2e1cb4. Function pointer at 0x0061c938. */
uintptr_t forward_call_3e1cb4(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_3e1cb4");
ORIGINAL_TEXT(text_sub_3e1cb4)
uintptr_t forward_call_3e1cb4(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(uint32_t *)(base + 0x38) = 0;
    return nn_os_lightevent_signal_107590((base + 0x30), 0, third, fourth);
}

/* VA 0x003e2290, file offset 0x2e2290. Call at 0x003e08cc. */
uintptr_t write_field_3e2290(uintptr_t base, uintptr_t value, uintptr_t third) __asm__("text_sub_3e2290");
ORIGINAL_TEXT(text_sub_3e2290)
uintptr_t write_field_3e2290(uintptr_t base, uintptr_t value, uintptr_t third)
{
    uintptr_t field = call_3e0490(base, value, third);
    *(uint32_t *)(field + 0x10) = 0;
    *(uint32_t *)(field) = (uintptr_t)vtable_61c9a8;
    *(uint32_t *)(field + 0x14) = 0;
    *(uint32_t *)(field + 0x18) = 0;
    *(uint32_t *)(field + 0x1c) = 0;
    return field;
}

/* VA 0x003e4bc0, file offset 0x2e4bc0. Named RomFS export. */
ORIGINAL_TEXT(text_system_envaccessor_envaccessor_3e4bc0)
int text_system_envaccessor_envaccessor_3e4bc0(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = ((uintptr_t)data_virtual_method_61ca48);
    number_1 = invoke_36be9c((int)(arg_1 + 2));
    return number_1 + -8;
}

/* VA 0x003e5de0, file offset 0x2e5de0. Referenced Ghidra entry. */
void dispatch_call_3e5de0(uintptr_t first) __asm__("text_sub_3e5de0");
ORIGINAL_TEXT(text_sub_3e5de0)
void dispatch_call_3e5de0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t saved_third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first;
    first = first + 0x88;
    saved_third = first;
    call_1076a8_abi_2(first);
    saved_first = 0;
    block_18:
    first = saved_second + (saved_first << 2);
    first = *(const uint32_t *)(first + 8);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_34;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 8);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_34:
    saved_first = saved_first + 1;
    condition_left = saved_first;
    condition_right = 0x20;
    if (condition_left < condition_right) {
        goto block_18;
    }
    first = saved_third;
    call_107730_abi_2(first);
    return;
}

/* VA 0x003e5ef8, file offset 0x2e5ef8. Referenced Ghidra entry. */
void dispatch_call_3e5ef8(uintptr_t first) __asm__("text_sub_3e5ef8");
ORIGINAL_TEXT(text_sub_3e5ef8)
void dispatch_call_3e5ef8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t saved_third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first;
    first = first + 0x88;
    saved_third = first;
    call_1076a8_abi_2(first);
    saved_first = 0;
    block_18:
    first = saved_second + (saved_first << 2);
    first = *(const uint32_t *)(first + 8);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_34;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_34:
    saved_first = saved_first + 1;
    condition_left = saved_first;
    condition_right = 0x20;
    if (condition_left < condition_right) {
        goto block_18;
    }
    first = saved_third;
    call_107730_abi_2(first);
    return;
}

/* VA 0x003e5fa0, file offset 0x2e5fa0. Referenced Ghidra entry. */
void dispatch_call_3e5fa0(uintptr_t first) __asm__("text_sub_3e5fa0");
ORIGINAL_TEXT(text_sub_3e5fa0)
void dispatch_call_3e5fa0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t saved_third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first;
    first = first + 0x88;
    saved_third = first;
    call_1076a8_abi_2(first);
    saved_first = 0;
    block_18:
    first = saved_second + (saved_first << 2);
    first = *(const uint32_t *)(first + 8);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_34;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_34:
    saved_first = saved_first + 1;
    condition_left = saved_first;
    condition_right = 0x20;
    if (condition_left < condition_right) {
        goto block_18;
    }
    first = saved_third;
    call_107730_abi_2(first);
    return;
}

/* VA 0x003e5fec, file offset 0x2e5fec. Referenced Ghidra entry. */
void dispatch_call_3e5fec(uintptr_t first) __asm__("text_sub_3e5fec");
ORIGINAL_TEXT(text_sub_3e5fec)
void dispatch_call_3e5fec(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t saved_third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first;
    first = first + 0x88;
    saved_third = first;
    call_1076a8_abi_2(first);
    saved_first = 0;
    block_18:
    first = saved_second + (saved_first << 2);
    first = *(const uint32_t *)(first + 8);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_34;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x10);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_34:
    saved_first = saved_first + 1;
    condition_left = saved_first;
    condition_right = 0x20;
    if (condition_left < condition_right) {
        goto block_18;
    }
    first = saved_third;
    call_107730_abi_2(first);
    return;
}

/* VA 0x003e6038, file offset 0x2e6038. Referenced Ghidra entry. */
void dispatch_call_3e6038(uintptr_t first) __asm__("text_sub_3e6038");
ORIGINAL_TEXT(text_sub_3e6038)
void dispatch_call_3e6038(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t saved_third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first;
    first = first + 0x88;
    saved_third = first;
    call_1076a8_abi_2(first);
    saved_first = 0;
    block_18:
    first = saved_second + (saved_first << 2);
    first = *(const uint32_t *)(first + 8);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_34;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0xc);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_34:
    saved_first = saved_first + 1;
    condition_left = saved_first;
    condition_right = 0x20;
    if (condition_left < condition_right) {
        goto block_18;
    }
    first = saved_third;
    call_107730_abi_2(first);
    return;
}

/* VA 0x003e6278, file offset 0x2e6278. Function pointer at 0x0061cab0. */
uintptr_t dispatch_call_3e6278(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_3e6278");
ORIGINAL_TEXT(text_sub_3e6278)
uintptr_t dispatch_call_3e6278(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    second = (uintptr_t)data_virtual_method_61cab0;
    saved_second = (uintptr_t)data_data_value_672064;
    first = ~(uintptr_t)(0);
    *(uint32_t *)(saved_first + 0x90) = first;
    *(uint32_t *)(saved_first) = second;
    first = *(const uint32_t *)(saved_second);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_38;
    }
    third = 0;
    second = third;
    first = third;
    call_1074bc(first, second, third, fourth);
    block_38:
    first = 0;
    *(uint32_t *)(saved_second) = first;
    first = saved_first;
    return first;
}

/* VA 0x003e7b08, file offset 0x2e7b08. Named RomFS export. */
ORIGINAL_TEXT(text_system_ctr_countrynamecache_countrynamecache_3e7b08)
uint32_t * text_system_ctr_countrynamecache_countrynamecache_3e7b08(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)(data_mapped_pointer_slots_61cb54 + 0xc));
    invoke_2fe954(arg_1 + 1,0x8000);
    invoke_2fe954(arg_1 + 0x2001,0x80);
    invoke_2fe954(arg_1 + 1,0x8000);
    invoke_2fe954(arg_1 + 0x2001,0x80);
    return arg_1;
}

/* VA 0x003eb7d8, file offset 0x2eb7d8. Named RomFS export. */
uint32_t forward_to_method_3eb7d8(uint8_t *first) __asm__("text_system_skybox_skybox_deleteheap_3eb7d8");
ORIGINAL_TEXT(text_system_skybox_skybox_deleteheap_3eb7d8)
uint32_t forward_to_method_3eb7d8(uint8_t *first)
{
    if (*(uint32_t *)(first + 8) == 0) {
        return *(uint32_t *)(first + 8);
    }
    call_358200_abi_1(*(uint32_t *)(first + 8));
    *(uint32_t *)(first + 8) = 0;
    return 0;
}

/* VA 0x003ebf1c, file offset 0x2ebf1c. Named RomFS export. */
uint32_t forward_to_method_3ebf1c(uint8_t *first) __asm__("text_system_skybox_skybox_updatecreateresource_3ebf1c");
ORIGINAL_TEXT(text_system_skybox_skybox_updatecreateresource_3ebf1c)
uint32_t forward_to_method_3ebf1c(uint8_t *first)
{
    if (*(uint8_t *)(first + 32) != 0) {
        return 1;
    }
    uint32_t v0 = call_3eae54(*(uint32_t *)(first + 12));
    if (v0 == 0) {
        return v0;
    }
    *(uint8_t *)(first + 32) = (uint8_t)1;
    return 1;
}

/* VA 0x003ef040, file offset 0x2ef040. Call at 0x003f0578. */
uint32_t forward_to_method_3ef040(uint8_t *first, uint32_t second) __asm__("text_sub_3ef040");
ORIGINAL_TEXT(text_sub_3ef040)
uint32_t forward_to_method_3ef040(uint8_t *first, uint32_t second)
{
    if (second < 2) {
        *(uint8_t *)(first + 8) = (uint8_t)second;
    }
    if (second < 2) {
        return (uint32_t)first;
    }
    return call_35be88((uint32_t)0, (uint32_t)0, (uint32_t)0, (uint32_t)0);
}

/* VA 0x003f04e0, file offset 0x2f04e0. Referenced Ghidra entry. */
ORIGINAL_TEXT(text_dispatch_via_vtable_3f04e0)
void text_dispatch_via_vtable_3f04e0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = call_49b7c0(first);
    condition_left = first;
    condition_right = 2;
    if (condition_left != condition_right) {
        goto block_30;
    }
    first = saved_first;
    first = call_49b834(first);
    second = *(const uint32_t *)(first);
    third = *(const uint32_t *)(second + 0x24);
    second = *(const uint32_t *)(saved_first + 0x14);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
    block_30:
    return;
}

/* VA 0x003f2874, file offset 0x2f2874. Named RomFS export. */
ORIGINAL_TEXT(text_gamesys_gamedata_formatstart_3f2874)
void text_gamesys_gamedata_formatstart_3f2874(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 8);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_30;
    }
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0xc);
    first = ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    saved_first = saved_first + 0x1400;
    saved_first = saved_first + 0x9c;
    first = 5;
    *(uint8_t *)(saved_first) = first;
    block_30:
    return;
}

/* VA 0x003f2b54, file offset 0x2f2b54. Named RomFS export. */
uint32_t forward_to_method_3f2b54(uint8_t *first, uint32_t second) __asm__("text_gamesys_gamedata_firstsavestart_3f2b54");
ORIGINAL_TEXT(text_gamesys_gamedata_firstsavestart_3f2b54)
uint32_t forward_to_method_3f2b54(uint8_t *first, uint32_t second)
{
    *(uint32_t *)(first + 72) = second;
    call_4415e8((uint32_t)first, second);
    call_444194(*(uint32_t *)(first + 4));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 8)) + 40)))(*(uint32_t *)(first + 8), *(uint32_t *)(first + 72), *(uint32_t *)(first + 4));
    *(uint8_t *)((first + 5120) + 156) = (uint8_t)2;
    return 2;
}

/* VA 0x003f31cc, file offset 0x2f31cc. Named RomFS export. */
uint32_t forward_to_method_3f31cc(uint8_t *first, uint32_t second) __asm__("text_gamesys_gamedata_savestart_3f31cc");
ORIGINAL_TEXT(text_gamesys_gamedata_savestart_3f31cc)
uint32_t forward_to_method_3f31cc(uint8_t *first, uint32_t second)
{
    if (*(uint32_t *)(first + 8) == 0) {
        return *(uint32_t *)(first + 8);
    }
    *(uint32_t *)(first + 72) = second;
    call_4415e8((uint32_t)first, second);
    call_444194(*(uint32_t *)(first + 4));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 8)) + 32)))(*(uint32_t *)(first + 8), *(uint32_t *)(first + 72), *(uint32_t *)(first + 4));
    *(uint8_t *)((first + 5120) + 156) = (uint8_t)1;
    return 1;
}

/* VA 0x003f4290, file offset 0x2f4290. Call at 0x003f2a74. */
uint32_t forward_to_method_3f4290(uint8_t *first) __asm__("text_sub_3f4290");
ORIGINAL_TEXT(text_sub_3f4290)
uint32_t forward_to_method_3f4290(uint8_t *first)
{
    call_443864((uint32_t)((uint8_t *)*(uint32_t *)(first + 4) + 14528));
    uint32_t v1 = call_39a3d8((uint32_t)(((uint8_t *)*(uint32_t *)(first + 4) + 4096) + 1424), (uint32_t)0x40A0);
    *(uint16_t *)((uint8_t *)v1) = (uint16_t)1;
    return v1;
}

/* VA 0x003f5fd4, file offset 0x2f5fd4. Call at 0x00403ac4. */
uintptr_t dispatch_call_3f5fd4(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_3f5fd4");
ORIGINAL_TEXT(text_sub_3f5fd4)
uintptr_t dispatch_call_3f5fd4(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t temporary;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = (uintptr_t)data_data_value_66b6a0;
    first = *(const uint32_t *)(first);
    temporary = *(const uint32_t *)(first);
    temporary = *(const uint32_t *)(temporary + 0x18);
    first = ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))temporary)(first, second, third, fourth);
    first = first & 0x80000000;
    condition_left = first;
    condition_right = 0;
    if ((int32_t)condition_left >= (int32_t)condition_right) {
        first = 1;
    }
    if ((int32_t)condition_left < (int32_t)condition_right) {
        first = 0;
    }
    return first;
}

/* VA 0x003f6148, file offset 0x2f6148. Call at 0x00405a88. */
uintptr_t dispatch_call_3f6148(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_3f6148");
ORIGINAL_TEXT(text_sub_3f6148)
uintptr_t dispatch_call_3f6148(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_50;
    }
    condition_left = third;
    condition_right = 0xc8;
    if (condition_left > condition_right) {
        goto block_50;
    }
    first = (uintptr_t)data_data_value_66b6a0;
    first = *(const uint32_t *)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_54;
    }
    third = *(const uint16_t *)(first + 4);
    condition_left = third;
    condition_right = 1;
    if (condition_left != condition_right) {
        goto block_50;
    }
    third = *(const uint32_t *)(first);
    fourth = *(const uint32_t *)(third + 0x3c);
    third = 0xb8;
    first = ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))fourth)(first, second, third);
    first = first & 0x80000000;
    condition_left = first;
    condition_right = 0;
    if ((int32_t)condition_left >= (int32_t)condition_right) {
        first = 1;
    }
    if ((int32_t)condition_left >= (int32_t)condition_right) {
        goto block_54;
    }
    block_50:
    first = 0;
    block_54:
    return first;
}

/* VA 0x003f6518, file offset 0x2f6518. Function pointer at 0x0061cddc. */
uint32_t process_fields_3f6518(int arg_1) __asm__("text_sub_3f6518");
ORIGINAL_TEXT(text_sub_3f6518)
uint32_t process_fields_3f6518(int arg_1)
{
    if (*(char *)(arg_1 + 0x65) == '\x01') {
        invoke_16e9a0();
    }
    return 1;
}

/* VA 0x003f6bbc, file offset 0x2f6bbc. Call at 0x0040511c. */
void dispatch_call_3f6bbc(void) __asm__("text_sub_3f6bbc");
ORIGINAL_TEXT(text_sub_3f6bbc)
void dispatch_call_3f6bbc(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = (uintptr_t)data_data_value_65f0c8;
    first = *(const uint32_t *)(saved_first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first) = first;
    block_28:
    return;
}

/* VA 0x003f76c0, file offset 0x2f76c0. Branch at 0x003da474. */
uintptr_t dispatch_call_3f76c0(uintptr_t first) __asm__("text_sub_3f76c0");
ORIGINAL_TEXT(text_sub_3f76c0)
uintptr_t dispatch_call_3f76c0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 3);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x128);
    }
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = *(const uint8_t *)(first + 0x10);
    condition_left = second;
    condition_right = 1;
    if (condition_left == condition_right) {
        goto block_28;
    }
    block_20:
    first = 0;
    return first;
    block_28:
    second = 4;
    return call_17c8a0(first, second);
}

/* VA 0x003f7a30, file offset 0x2f7a30. Call at 0x003dab48. */
uintptr_t dispatch_call_3f7a30(uintptr_t first) __asm__("text_sub_3f7a30");
ORIGINAL_TEXT(text_sub_3f7a30)
uintptr_t dispatch_call_3f7a30(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x134);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_58;
    }
    second = *(const uint32_t *)(first + 8);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0;
    }
    if (condition_left == condition_right) {
        goto block_58;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x10);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    saved_second = first;
    first = *(const uint32_t *)(saved_first + 0x134);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_54;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x134) = first;
    block_54:
    first = saved_second;
    block_58:
    return first;
}

/* VA 0x003f8b1c, file offset 0x2f8b1c. Call at 0x003dc504. */
uintptr_t dispatch_call_3f8b1c(uintptr_t first) __asm__("text_sub_3f8b1c");
ORIGINAL_TEXT(text_sub_3f8b1c)
uintptr_t dispatch_call_3f8b1c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 5);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0xc);
    }
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = *(const uint8_t *)(first + 0x10);
    condition_left = second;
    condition_right = 1;
    if (condition_left == condition_right) {
        goto block_28;
    }
    block_20:
    first = 0;
    return first;
    block_28:
    second = 4;
    return call_17c8a0(first, second);
}

/* VA 0x003f9504, file offset 0x2f9504. Referenced Ghidra entry. */
uintptr_t write_field_3f9504(uintptr_t base) __asm__("text_sub_3f9504");
ORIGINAL_TEXT(text_sub_3f9504)
uintptr_t write_field_3f9504(uintptr_t base)
{
    uintptr_t field = call_221400(base);
    *(uint32_t *)(field + 0x1c) = 0;
    *(uint32_t *)(field) = (uintptr_t)vtable_61ce08;
    *(uint32_t *)(field + 0x20) = 0;
    *(uint32_t *)(field + 0x24) = 0;
    *(uint32_t *)(field + 0x28) = 0;
    *(uint8_t *)(field + 4) = 0;
    *(uint8_t *)(field + 5) = 0;
    *(uint32_t *)(field + 8) = 0;
    *(uint32_t *)(field + 0xc) = 0;
    *(uint32_t *)(field + 0x10) = 0;
    *(uint32_t *)(field + 0x14) = 0;
    *(uint32_t *)(field + 0x18) = 0;
    return field;
}

/* VA 0x00400f78, file offset 0x300f78. Call at 0x00406e2c. */
uint32_t forward_to_method_400f78(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth) __asm__("text_sub_400f78");
ORIGINAL_TEXT(text_sub_400f78)
uint32_t forward_to_method_400f78(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth)
{
    if (*(uint32_t *)(first + 24) != 0) {
        return 0;
    }
    if (third == 0) {
        return 0;
    }
    call_2fec20_abi_1(*(uint32_t *)(first + 12), second, third, fourth);
    *(uint32_t *)(first + 24) = third;
    *(uint8_t *)(first + 20) = (uint8_t)0xFF;
    return 1;
}

/* VA 0x004011f8, file offset 0x3011f8. Call at 0x004070cc. */
void dispatch_call_4011f8(uintptr_t first, uintptr_t second) __asm__("text_sub_4011f8");
ORIGINAL_TEXT(text_sub_4011f8)
void dispatch_call_4011f8(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0x1000;
    first = *(const uint32_t *)(first + 0x30);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_14;
    }
    call_406fb4(first, second);
    return;
    block_14:
    return;
}

/* VA 0x00403228, file offset 0x303228. Call at 0x00405b20. */
void dispatch_call_403228(void) __asm__("text_sub_403228");
ORIGINAL_TEXT(text_sub_403228)
void dispatch_call_403228(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = (uintptr_t)data_data_value_65f0ec;
    first = *(const uint32_t *)(saved_first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first) = first;
    block_28:
    return;
}

/* VA 0x00403d50, file offset 0x303d50. Call at 0x00406ae8. */
void dispatch_call_403d50(void) __asm__("text_sub_403d50");
ORIGINAL_TEXT(text_sub_403d50)
void dispatch_call_403d50(void)
{
    uintptr_t first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = call_3f6430();
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_18;
    }
    call_1866a0(first);
    return;
    block_18:
    return;
}

/* VA 0x00405430, file offset 0x305430. Function pointer at 0x0061d148. */
uintptr_t dispatch_call_405430(uintptr_t first) __asm__("text_sub_405430");
ORIGINAL_TEXT(text_sub_405430)
uintptr_t dispatch_call_405430(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = call_357708();
    *(uint32_t *)(saved_first + 0x30) = first;
    first = call_357718();
    second = 0;
    *(uint32_t *)(saved_first + 0x34) = first;
    condition_left = first;
    condition_right = 0;
    *(uint8_t *)(saved_first + 0x38) = second;
    if (condition_left != condition_right) {
        second = saved_first + 0x2c;
    }
    if (condition_left != condition_right) {
        *(uint32_t *)(first + 0x14) = second;
    }
    first = 1;
    return first;
}

/* VA 0x00406df8, file offset 0x306df8. Call at 0x0040145c. */
uintptr_t dispatch_call_406df8(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_406df8");
ORIGINAL_TEXT(text_sub_406df8)
uintptr_t dispatch_call_406df8(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t saved_third;
    uintptr_t saved_fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    saved_third = second;
    first = *(const uint32_t *)(first + 0x30);
    saved_fourth = third;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_48;
    }
    saved_second = saved_first + 0x24;
    first = saved_second;
    call_1076a8_abi_2(first);
    first = *(const uint32_t *)(saved_first + 0x30);
    third = saved_fourth;
    second = saved_third;
    first = call_400f78(first, second, third);
    saved_first = first;
    first = saved_second;
    call_107730_abi_2(first);
    first = saved_first;
    block_48:
    return first;
}

/* VA 0x0040ac64, file offset 0x30ac64. Branch at 0x00409834. */
uint32_t forward_to_method_40ac64(uint8_t *first) __asm__("text_sub_40ac64");
ORIGINAL_TEXT(text_sub_40ac64)
uint32_t forward_to_method_40ac64(uint8_t *first)
{
    if (*(uint32_t *)(first + 20) == 0) {
        return 0xE7E3FFFF;
    }
    return call_2676ec(*(uint32_t *)(first + 20));
}

/* VA 0x0040eb80, file offset 0x30eb80. Function pointer at 0x0061d4f0. */
ORIGINAL_TEXT(text_dispatch_via_vtable_40eb80)
void text_dispatch_via_vtable_40eb80(int arg_1,uint32_t arg_2,uint32_t arg_3)
{
    int number_1;
    int *number_ptr_2;

    number_ptr_2 = (int *)(arg_1 + 0x114);
    number_1 = invoke_4a5d00((int)(number_ptr_2));
    if (number_1 == 0) {
        return;
    }

    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_2 + 0x38))))((uintptr_t)(number_ptr_2), (uintptr_t)(arg_2), (uintptr_t)(arg_3), (uintptr_t)(2));
}

/* VA 0x00413108, file offset 0x313108. Call at 0x004148b0. */
uint32_t forward_to_method_413108(uint8_t *first, uint32_t second) __asm__("text_sub_413108");
ORIGINAL_TEXT(text_sub_413108)
uint32_t forward_to_method_413108(uint8_t *first, uint32_t second)
{
    call_35fc88((uint32_t)(first + 24), second);
    if (*(uint32_t *)((uint8_t *)(*(uint32_t *)(first + 12) + (0xFFFFFFFC + (second << 2)))) == 0) {
        return *(uint32_t *)((uint8_t *)(*(uint32_t *)(first + 12) + (0xFFFFFFFC + (second << 2))));
    }
    call_358090_abi_1(*(uint32_t *)((uint8_t *)(*(uint32_t *)(first + 12) + (0xFFFFFFFC + (second << 2)))));
    *(uint32_t *)((uint8_t *)(*(uint32_t *)(first + 12) + (0xFFFFFFFC + (second << 2)))) = 0;
    return 0;
}

/* VA 0x00413384, file offset 0x313384. Function pointer at 0x0061d58c. */
int process_fields_413384(uint32_t *arg_1) __asm__("text_sub_413384");
ORIGINAL_TEXT(text_sub_413384)
int process_fields_413384(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = ((uintptr_t)data_virtual_method_61d58c);
    number_1 = (int)(invoke_3618a0((int *)(arg_1 + 6)));
    return number_1 + -0x18;
}

/* VA 0x0041cff4, file offset 0x31cff4. Function pointer at 0x0061d6e8. */
uintptr_t dispatch_call_41cff4(uintptr_t first) __asm__("text_sub_41cff4");
ORIGINAL_TEXT(text_sub_41cff4)
uintptr_t dispatch_call_41cff4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = (uintptr_t)data_virtual_method_61d6e8;
    saved_first = first;
    first = *(const uint32_t *)(first + 0x10);
    third = second + 0x18;
    *(uint32_t *)(saved_first) = second;
    condition_left = first;
    condition_right = 0;
    *(uint32_t *)(saved_first + 8) = third;
    if (condition_left == condition_right) {
        goto block_38;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x10) = first;
    block_38:
    first = saved_first;
    return first;
}

/* VA 0x0041efbc, file offset 0x31efbc. Function pointer at 0x0061d77c. */
void dispatch_call_41efbc(uintptr_t first, uintptr_t second) __asm__("text_sub_41efbc");
ORIGINAL_TEXT(text_sub_41efbc)
void dispatch_call_41efbc(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(second + 0x24);
    first = *(const uint32_t *)(first + 0x58);
    first = call_373e58(first);
    third = 0x1e;
    second = third;
    call_3aa4f0(first, second, third);
    second = *(const uint8_t *)(saved_first + 0x208);
    first = saved_first + 0x200;
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_48;
    }
    fourth = *(const uint16_t *)(first + 0xe);
    third = *(const uint16_t *)(first + 0xc);
    second = *(const uint16_t *)(first + 0xa);
    first = 0x213;
    call_47431c(first, second, third, fourth);
    return;
    block_48:
    return;
}

/* VA 0x004243c0, file offset 0x3243c0. Function pointer at 0x0061da30. */
void dispatch_call_4243c0(uintptr_t first) __asm__("text_sub_4243c0");
ORIGINAL_TEXT(text_sub_4243c0)
void dispatch_call_4243c0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x20);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x20) = first;
    block_28:
    return;
}

/* VA 0x00425958, file offset 0x325958. Function pointer at 0x0061db40. */
uint32_t forward_to_method_425958(uint8_t *first) __asm__("text_sub_425958");
ORIGINAL_TEXT(text_sub_425958)
uint32_t forward_to_method_425958(uint8_t *first)
{
    *(uint32_t *)(first + 28) = *(uint32_t *)(first + 24);
    uint32_t v1 = call_3f22e8((uint32_t)(first + 28));
    *(uint32_t *)(first + 32) = v1;
    return v1;
}

/* VA 0x00425e74, file offset 0x325e74. Function pointer at 0x0061dbc4. */
void dispatch_call_425e74(uintptr_t first) __asm__("text_sub_425e74");
ORIGINAL_TEXT(text_sub_425e74)
void dispatch_call_425e74(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint8_t *)(first + 0x1c);
    condition_left = first;
    condition_right = 1;
    if (condition_left == condition_right) {
        goto block_28;
    }
    first = call_357758_abi_2();
    call_466618(first);
    first = call_357758_abi_2();
    second = 0;
    call_46940c(first, second);
    return;
    block_28:
    return;
}

/* VA 0x00429bac, file offset 0x329bac. Function pointer at 0x0061df20. */
void dispatch_call_429bac(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_429bac");
ORIGINAL_TEXT(text_sub_429bac)
void dispatch_call_429bac(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x190);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_24;
    }
    first = call_31f35c(first, second, third, fourth);
    release_allocation(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x190) = first;
    block_24:
    first = 0xa;
    call_3aaa10(first);
    first = *(const uint8_t *)(saved_first + 0x1a4);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 0xa;
    }
    if (condition_left != condition_right) {
        call_3aeddc(first);
    }
    first = saved_first + 0x18;
    call_45de50(first);
    return;
}

/* VA 0x0042bb20, file offset 0x32bb20. Named RomFS export. */
ORIGINAL_TEXT(text_poketool_pokegetutil_setflag_42bb20)
void text_poketool_pokegetutil_setflag_42bb20(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;

    saved_first = first;
    first = call_1048b4();
    first = *(const uint32_t *)(first + 0x24);
    second = saved_first;
    first = *(const uint32_t *)(first + 4);
    first = first + 0x2000;
    first = first + 0x394;
    call_445dcc(first, second);
    return;
}

/* VA 0x0042c00c, file offset 0x32c00c. Named RomFS export. */
uint32_t forward_to_method_42c00c(uint32_t first, uint32_t second) __asm__("text_poketool_pokemonsort_setconditioncolor_42c00c");
ORIGINAL_TEXT(text_poketool_pokemonsort_setconditioncolor_42c00c)
uint32_t forward_to_method_42c00c(uint32_t first, uint32_t second)
{
    *(uint8_t *)((uint8_t *)(0x10AE + first)) = (uint8_t)second;
    if (second == 0xA) {
        return call_42c88c(first, *(uint32_t *)((uint8_t *)((uintptr_t)data_final_linked_static_load_5a6e6c)), *(uint32_t *)(((uint8_t *)((uintptr_t)data_final_linked_static_load_5a6e6c)) + 4), ((uint8_t *)((uintptr_t)data_final_linked_static_load_5a6e6c)));
    }
    return call_42c454(first, *(uint32_t *)((uint8_t *)((uintptr_t)data_final_linked_static_load_5a6e6c)), *(uint32_t *)(((uint8_t *)((uintptr_t)data_final_linked_static_load_5a6e6c)) + 4), ((uint8_t *)((uintptr_t)data_final_linked_static_load_5a6e6c)));
}

/* VA 0x0042c038, file offset 0x32c038. Named RomFS export. */
uint32_t forward_to_method_42c038(uint32_t first, uint32_t second) __asm__("text_poketool_pokemonsort_setconditionstyle_42c038");
ORIGINAL_TEXT(text_poketool_pokemonsort_setconditionstyle_42c038)
uint32_t forward_to_method_42c038(uint32_t first, uint32_t second)
{
    *(uint8_t *)((uint8_t *)(0x10AF + first)) = (uint8_t)second;
    if (second == 0xE) {
        return call_42c88c(first, *(uint32_t *)((uint8_t *)((uintptr_t)data_final_linked_static_load_5a6e74)), *(uint32_t *)(((uint8_t *)((uintptr_t)data_final_linked_static_load_5a6e74)) + 4), ((uint8_t *)((uintptr_t)data_final_linked_static_load_5a6e74)));
    }
    return call_42c454(first, *(uint32_t *)((uint8_t *)((uintptr_t)data_final_linked_static_load_5a6e74)), *(uint32_t *)(((uint8_t *)((uintptr_t)data_final_linked_static_load_5a6e74)) + 4), ((uint8_t *)((uintptr_t)data_final_linked_static_load_5a6e74)));
}

/* VA 0x0042c7a8, file offset 0x32c7a8. Named RomFS export. */
uint32_t forward_to_method_42c7a8(uint32_t first, uint32_t second) __asm__("text_poketool_pokemonsort_setconditionlocalarea_42c7a8");
ORIGINAL_TEXT(text_poketool_pokemonsort_setconditionlocalarea_42c7a8)
uint32_t forward_to_method_42c7a8(uint32_t first, uint32_t second)
{
    *(uint8_t *)((uint8_t *)(0x10C0 + first)) = (uint8_t)second;
    if (second == 6) {
        return call_42c88c(first, *(uint32_t *)((uint8_t *)((uintptr_t)data_lookup_string_5a6e94)), *(uint32_t *)(((uint8_t *)((uintptr_t)data_lookup_string_5a6e94)) + 4), ((uint8_t *)((uintptr_t)data_lookup_string_5a6e94)));
    }
    return call_42c454(first, *(uint32_t *)((uint8_t *)((uintptr_t)data_lookup_string_5a6e94)), *(uint32_t *)(((uint8_t *)((uintptr_t)data_lookup_string_5a6e94)) + 4), ((uint8_t *)((uintptr_t)data_lookup_string_5a6e94)));
}

/* VA 0x0042c998, file offset 0x32c998. Pointer at 0x005a6e5c. */
uint32_t forward_to_method_42c998(uint8_t *first, uint32_t second) __asm__("text_sub_42c998");
ORIGINAL_TEXT(text_sub_42c998)
uint32_t forward_to_method_42c998(uint8_t *first, uint32_t second)
{
    uint32_t v0 = ((uint32_t (*)(uint32_t, uint32_t))(*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 20)))))(*(uint32_t *)(first + 20), second);
    uint32_t v1 = call_4a9100(*(uint32_t *)(first + 8), v0);
    if (v1 != 0) {
        return 1;
    }
    uint32_t v2 = ((uint32_t (*)(uint32_t, uint32_t))(*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 20)))))(*(uint32_t *)(first + 20), second);
    uint32_t v3 = call_4a9020(*(uint32_t *)(first + 8), v2);
    if (v3 == 0) {
        return v3;
    }
    return 1;
}

/* VA 0x0042d180, file offset 0x32d180. Pointer at 0x005a6e1c. */
ORIGINAL_TEXT(text_dispatch_via_vtable_42d180)
void text_dispatch_via_vtable_42d180(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0x1000;
    first = *(const uint32_t *)(first + 0xc8);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_1c:
    return;
}

/* VA 0x0042df28, file offset 0x32df28. Named RomFS export. */
uint32_t forward_to_method_42df28(uint8_t *first, uint32_t second) __asm__("text_poketool_getsimpleparam_42df28");
ORIGINAL_TEXT(text_poketool_getsimpleparam_42df28)
uint32_t forward_to_method_42df28(uint8_t *first, uint32_t second)
{
    uint32_t v0 = call_4935ac(second);
    *(uint16_t *)first = (uint16_t)v0;
    uint32_t v2 = call_491ef0(second);
    *(uint8_t *)(first + 2) = (uint8_t)v2;
    uint32_t v4 = call_491c3c(second);
    *(uint8_t *)(first + 3) = (uint8_t)v4;
    uint32_t v6 = call_31b0f4(second);
    *(uint8_t *)(first + 4) = (uint8_t)v6;
    uint32_t v8 = call_492d4c_abi_1(second, (uint32_t)2);
    *(uint8_t *)(first + 5) = (uint8_t)v8;
    uint32_t v10 = call_491210(second);
    *(uint32_t *)(first + 8) = v10;
    return v10;
}

/* VA 0x0042e0a0, file offset 0x32e0a0. Named RomFS export. */
ORIGINAL_TEXT(text_poketool_natsukimanager_calc_42e0a0)
uintptr_t text_poketool_natsukimanager_calc_42e0a0(uintptr_t base, uintptr_t value, uintptr_t third)
{
    return call_42e0bc(base, third, ((uintptr_t)final_addressed_initializer_5a6644 + (value + (value << 1))));
}

/* VA 0x0043253c, file offset 0x33253c. Call at 0x0042afe4. */
void process_fields_43253c(uint32_t arg_1) __asm__("text_sub_43253c");
ORIGINAL_TEXT(text_sub_43253c)
void process_fields_43253c(uint32_t arg_1)
{
    int number_1;

    number_1 = invoke_492d4c(arg_1,2);
    if (number_1 == 0) {
        return;
    }
    invoke_4320fc(arg_1,(0x7532),1);
}

/* VA 0x00434bc8, file offset 0x334bc8. Named RomFS export. */
ORIGINAL_TEXT(text_poketool_pokemodel_setfaceanime_eye_434bc8)
void text_poketool_pokemodel_setfaceanime_eye_434bc8(uint32_t arg_1,uint32_t arg_2,int arg_3,uint32_t arg_4)
{
    int number_1;

    number_1 = 0;
    do {
        if (arg_3 == -1 || arg_3 == number_1) {
            invoke_433f00((int *)(arg_1),arg_2,number_1,arg_4);
        }
        number_1 = number_1 + 1;
    } while (number_1 < 3);
}

/* VA 0x00434e4c, file offset 0x334e4c. Named RomFS export. */
ORIGINAL_TEXT(text_poketool_pokemodel_setfaceanime_mouth_434e4c)
void text_poketool_pokemodel_setfaceanime_mouth_434e4c(uint32_t arg_1,uint32_t arg_2,int arg_3)
{
    int number_1;

    number_1 = 0;
    do {
        if (arg_3 == -1 || arg_3 == number_1) {
            invoke_433f00((int *)(arg_1),arg_2,number_1 + 3,0);
        }
        number_1 = number_1 + 1;
    } while (number_1 < 3);
}

/* VA 0x00437a2c, file offset 0x337a2c. Function pointer at 0x0061e0f8. */
void forward_to_method_437a2c(uint8_t *first, uint32_t second) __asm__("text_sub_437a2c");
ORIGINAL_TEXT(text_sub_437a2c)
void forward_to_method_437a2c(uint8_t *first, uint32_t second)
{
    call_2fec20_abi_2((first + 4), second, (uint32_t)0x36600);
}

/* VA 0x00439cd4, file offset 0x339cd4. Function pointer at 0x0061e138. */
void forward_to_method_439cd4(uint8_t *first, uint32_t second) __asm__("text_sub_439cd4");
ORIGINAL_TEXT(text_sub_439cd4)
void forward_to_method_439cd4(uint8_t *first, uint32_t second)
{
    call_2fec20_abi_2((first + 4), second, (uint32_t)0x572C);
}

/* VA 0x0043a158, file offset 0x33a158. Call at 0x0037c734. */
uint32_t forward_to_method_43a158(uint32_t first, uint32_t second, uint32_t third) __asm__("text_sub_43a158");
ORIGINAL_TEXT(text_sub_43a158)
uint32_t forward_to_method_43a158(uint32_t first, uint32_t second, uint32_t third)
{
    if ((int32_t)second < 8) {
        *(uint32_t *)((uint8_t *)((int32_t)second < 8 ? (first + (second << 2)) : first) + 4) = third;
    }
    if ((int32_t)second < 8) {
        return (first + (second << 2));
    }
    return call_35be88((uint32_t)0, (uint32_t)0, (uint32_t)0, (uint32_t)0);
}

/* VA 0x0043a6fc, file offset 0x33a6fc. Referenced Ghidra entry. */
void dispatch_call_43a6fc(uintptr_t first) __asm__("text_sub_43a6fc");
ORIGINAL_TEXT(text_sub_43a6fc)
void dispatch_call_43a6fc(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_bits;

    saved_second = first;
    first = call_1048b4();
    first = *(const uint32_t *)(first + 0x24);
    first = *(const uint32_t *)(first + 4);
    saved_first = first + 0x40000;
    saved_first = saved_first + 0x2700;
    first = call_357788();
    second = saved_second;
    first = call_472550(first, second);
    condition_bits = first;
    second = first;
    if (condition_bits == 0) {
        goto block_3c;
    }
    first = saved_first;
    call_440774(first, second);
    return;
    block_3c:
    return;
}

/* VA 0x0043a894, file offset 0x33a894. Function pointer at 0x0061e1cc. */
void forward_to_method_43a894(uint8_t *first, uint32_t second) __asm__("text_sub_43a894");
ORIGINAL_TEXT(text_sub_43a894)
void forward_to_method_43a894(uint8_t *first, uint32_t second)
{
    call_2fec20_abi_2((first + 4), second, (uint32_t)0x104);
}

/* VA 0x0043adc8, file offset 0x33adc8. Function pointer at 0x0061e208. */
void forward_to_method_43adc8(uint8_t *first, uint32_t second) __asm__("text_sub_43adc8");
ORIGINAL_TEXT(text_sub_43adc8)
void forward_to_method_43adc8(uint8_t *first, uint32_t second)
{
    call_2fec20_abi_2((first + 4), second, (uint32_t)0x718);
}

/* VA 0x0043ae9c, file offset 0x33ae9c. Function pointer at 0x0061e228. */
void forward_to_method_43ae9c(void) __asm__("text_sub_43ae9c");
ORIGINAL_TEXT(text_sub_43ae9c)
void forward_to_method_43ae9c(void)
{
    call_35be88((uint32_t)0, (uint32_t)0, (uint32_t)0, (uint32_t)0);
}

/* VA 0x0043b30c, file offset 0x33b30c. Function pointer at 0x0061e248. */
void forward_to_method_43b30c(uint8_t *first, uint32_t second) __asm__("text_sub_43b30c");
ORIGINAL_TEXT(text_sub_43b30c)
void forward_to_method_43b30c(uint8_t *first, uint32_t second)
{
    call_2fec20_abi_2((first + 4), second, (uint32_t)0x1FC);
}

/* VA 0x0043b3e8, file offset 0x33b3e8. Function pointer at 0x0061e264. */
uint32_t forward_to_method_43b3e8(uint8_t *first) __asm__("text_sub_43b3e8");
ORIGINAL_TEXT(text_sub_43b3e8)
uint32_t forward_to_method_43b3e8(uint8_t *first)
{
    call_2fe954_abi_1((uint32_t)(first + 4), (uint32_t)0x204);
    *(uint8_t *)(first + 47) = (uint8_t)0xFF;
    *(uint8_t *)(first + 50) = (uint8_t)0xFF;
    return 0xFF;
}

/* VA 0x0043b54c, file offset 0x33b54c. Call at 0x00473768. */
void dispatch_call_43b54c(void) __asm__("text_sub_43b54c");
ORIGINAL_TEXT(text_sub_43b54c)
void dispatch_call_43b54c(void)
{
    uintptr_t first;

    first = call_1048b4();
    first = *(const uint32_t *)(first + 0x24);
    first = *(const uint32_t *)(first + 4);
    first = first + 0x48000;
    first = first + 0xb10;
    call_4a7850(first);
    return;
}

/* VA 0x0043b56c, file offset 0x33b56c. Referenced Ghidra entry. */
void dispatch_call_43b56c(uintptr_t first) __asm__("text_sub_43b56c");
ORIGINAL_TEXT(text_sub_43b56c)
void dispatch_call_43b56c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_bits;

    saved_second = first;
    first = call_1048b4();
    first = *(const uint32_t *)(first + 0x24);
    first = *(const uint32_t *)(first + 4);
    saved_first = first + 0x48000;
    saved_first = saved_first + 0xb10;
    first = call_357788();
    second = saved_second;
    first = call_472550(first, second);
    condition_bits = first;
    second = first;
    if (condition_bits == 0) {
        goto block_3c;
    }
    first = saved_first;
    call_440774(first, second);
    return;
    block_3c:
    return;
}

/* VA 0x0043d9c0, file offset 0x33d9c0. Function pointer at 0x0061e2bc. */
void dispatch_call_43d9c0(uintptr_t first) __asm__("text_sub_43d9c0");
ORIGINAL_TEXT(text_sub_43d9c0)
void dispatch_call_43d9c0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t saved_first;

    saved_first = first;
    second = 0x3f50;
    first = first + 4;
    first = call_2fe954_abi_2(first, second);
    saved_first = saved_first + 0x3000;
    saved_first = saved_first + 0x34c;
    third = 0x7d0;
    second = 1;
    *(uint16_t *)(saved_first) = third;
    *(uint8_t *)(saved_first + 2) = second;
    first = 0;
    *(uint8_t *)(saved_first + 3) = second;
    *(uint8_t *)(saved_first + 4) = first;
    *(uint8_t *)(saved_first + 5) = first;
    *(uint8_t *)(saved_first + 6) = first;
    *(uint8_t *)(saved_first + 7) = first;
    return;
}

/* VA 0x0043e144, file offset 0x33e144. Call at 0x00444528. */
uint32_t * process_fields_43e144(uint32_t *arg_1) __asm__("text_sub_43e144");
ORIGINAL_TEXT(text_sub_43e144)
uint32_t * process_fields_43e144(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)(data_mapped_pointer_slots_61e2dc + 8));
    invoke_2fe954(arg_1 + 1,0x200);
    return arg_1;
}

/* VA 0x0043e890, file offset 0x33e890. Call at 0x00470e78. */
uint32_t forward_to_method_43e890(uint32_t first, uint32_t second, uint32_t third) __asm__("text_sub_43e890");
ORIGINAL_TEXT(text_sub_43e890)
uint32_t forward_to_method_43e890(uint32_t first, uint32_t second, uint32_t third)
{
    if (second < 0x54) {
        *(uint32_t *)((uint8_t *)(second < 0x54 ? (first + (second << 3)) : first) + 1372) = third;
    }
    if (second < 0x54) {
        return (first + (second << 3));
    }
    return call_35be88((uint32_t)0, (uint32_t)0, (uint32_t)0, (uint32_t)0);
}

/* VA 0x0043f718, file offset 0x33f718. Function pointer at 0x0061e32c. */
uint32_t forward_to_method_43f718(uint8_t *first, uint8_t *second) __asm__("text_sub_43f718");
ORIGINAL_TEXT(text_sub_43f718)
uint32_t forward_to_method_43f718(uint8_t *first, uint8_t *second)
{
    uint32_t v0 = call_43fd64((uint32_t)first, (uint32_t)1);
    if (v0 == 0) {
        return v0;
    }
    *(uint8_t *)second = *(uint8_t *)(first + 29);
    uint32_t v2 = call_357758_abi_1();
    call_4734c0(v2);
    call_3e6c40((uint32_t)4);
    return 1;
}

/* VA 0x0043fb18, file offset 0x33fb18. Function pointer at 0x0061e354. */
uint32_t process_fields_43fb18(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3) __asm__("text_sub_43fb18");
ORIGINAL_TEXT(text_sub_43fb18)
uint32_t process_fields_43fb18(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3)
{
    invoke_43f884(arg_1,0xf,6,arg_2,arg_3);
    return 1;
}

/* VA 0x00440540, file offset 0x340540. Function pointer at 0x0061e330. */
uint32_t process_fields_440540(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3) __asm__("text_sub_440540");
ORIGINAL_TEXT(text_sub_440540)
uint32_t process_fields_440540(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3)
{
    invoke_43f884(arg_1,0xf,3,arg_2,arg_3);
    return 1;
}

/* VA 0x00440b68, file offset 0x340b68. Function pointer at 0x0061e3a4. */
void forward_to_method_440b68(uint8_t *first, uint32_t second) __asm__("text_sub_440b68");
ORIGINAL_TEXT(text_sub_440b68)
void forward_to_method_440b68(uint8_t *first, uint32_t second)
{
    call_2fec20_abi_2((first + 8), second, (uint32_t)0x6408);
}

/* VA 0x00441228, file offset 0x341228. Call at 0x002d52dc. */
void forward_to_method_441228(uint32_t first, uint32_t second, uint32_t third) __asm__("text_sub_441228");
ORIGINAL_TEXT(text_sub_441228)
void forward_to_method_441228(uint32_t first, uint32_t second, uint32_t third)
{
    call_2fec20_abi_2(((uint8_t *)(first + ((third + (third << 4)) << 1)) + 4), second, (uint32_t)0x22);
}

/* VA 0x0044197c, file offset 0x34197c. Function pointer at 0x0061e3f8. */
void forward_to_method_44197c(uint8_t *first, uint32_t second) __asm__("text_sub_44197c");
ORIGINAL_TEXT(text_sub_44197c)
void forward_to_method_44197c(uint8_t *first, uint32_t second)
{
    call_2fec20_abi_2((first + 4), second, (uint32_t)0x200);
}

/* VA 0x00441aec, file offset 0x341aec. Function pointer at 0x0061e418. */
void forward_to_method_441aec(uint8_t *first, uint32_t second) __asm__("text_sub_441aec");
ORIGINAL_TEXT(text_sub_441aec)
void forward_to_method_441aec(uint8_t *first, uint32_t second)
{
    call_2fec20_abi_2((first + 8), second, (uint32_t)0x140);
}

/* VA 0x0044288c, file offset 0x34288c. Function pointer at 0x0061e438. */
void forward_to_method_44288c(uint8_t *first, uint32_t second) __asm__("text_sub_44288c");
ORIGINAL_TEXT(text_sub_44288c)
void forward_to_method_44288c(uint8_t *first, uint32_t second)
{
    call_2fec20_abi_2((first + 4), second, (uint32_t)0xDE0);
}

/* VA 0x00443400, file offset 0x343400. Function pointer at 0x0061e474. */
void forward_to_method_443400(uint8_t *first, uint32_t second) __asm__("text_sub_443400");
ORIGINAL_TEXT(text_sub_443400)
void forward_to_method_443400(uint8_t *first, uint32_t second)
{
    call_2fec20_abi_2((first + 4), second, (uint32_t)0x1A08);
}

/* VA 0x004434fc, file offset 0x3434fc. Function pointer at 0x0061e490. */
uint32_t forward_to_method_4434fc(uint8_t *first) __asm__("text_sub_4434fc");
ORIGINAL_TEXT(text_sub_4434fc)
uint32_t forward_to_method_4434fc(uint8_t *first)
{
    call_2fe954_abi_1((uint32_t)(first + 8), (uint32_t)0x228);
    *(uint16_t *)(first + 240) = (uint16_t)0;
    *(uint8_t *)(first + 300) = (uint8_t)0;
    *(uint8_t *)(first + 301) = (uint8_t)0;
    *(uint8_t *)(first + 302) = (uint8_t)0;
    return 0;
}

/* VA 0x00443530, file offset 0x343530. Function pointer at 0x0061e494. */
void forward_to_method_443530(uint8_t *first, uint32_t second) __asm__("text_sub_443530");
ORIGINAL_TEXT(text_sub_443530)
void forward_to_method_443530(uint8_t *first, uint32_t second)
{
    call_2fec20_abi_2((first + 8), second, (uint32_t)0x228);
}

/* VA 0x00443884, file offset 0x343884. Function pointer at 0x0061e4b4. */
void forward_to_method_443884(uint8_t *first, uint32_t second) __asm__("text_sub_443884");
ORIGINAL_TEXT(text_sub_443884)
void forward_to_method_443884(uint8_t *first, uint32_t second)
{
    call_2fec20_abi_2((first + 8), second, (uint32_t)0x58);
}

/* VA 0x00443a64, file offset 0x343a64. Call at 0x00377de0. */
uint32_t forward_to_method_443a64(uint8_t *first, uint32_t second) __asm__("text_sub_443a64");
ORIGINAL_TEXT(text_sub_443a64)
uint32_t forward_to_method_443a64(uint8_t *first, uint32_t second)
{
    if (second < 8) {
        *(uint8_t *)(first + 130) = (uint8_t)second;
    }
    if (second < 8) {
        return (uint32_t)first;
    }
    return call_35be88((uint32_t)0, (uint32_t)0, (uint32_t)0, (uint32_t)0);
}

/* VA 0x00443cc0, file offset 0x343cc0. Function pointer at 0x0061e4d4. */
void forward_to_method_443cc0(uint8_t *first, uint32_t second) __asm__("text_sub_443cc0");
ORIGINAL_TEXT(text_sub_443cc0)
void forward_to_method_443cc0(uint8_t *first, uint32_t second)
{
    call_2fec20_abi_2((first + 8), second, (uint32_t)0xC0);
}

/* VA 0x00443f80, file offset 0x343f80. Function pointer at 0x0061e528. */
uintptr_t forward_call_443f80(uintptr_t base) __asm__("text_sub_443f80");
ORIGINAL_TEXT(text_sub_443f80)
uintptr_t forward_call_443f80(uintptr_t base)
{
    return write_state_field_442b4c((base - 0xfff982f4), 0);
}

/* VA 0x004442fc, file offset 0x3442fc. Function pointer at 0x0061e524. */
uintptr_t forward_call_4442fc(uintptr_t base) __asm__("text_sub_4442fc");
ORIGINAL_TEXT(text_sub_4442fc)
uintptr_t forward_call_4442fc(uintptr_t base)
{
    return write_state_field_442b4c((base - 0xfff982f4), 1);
}

/* VA 0x00444bf0, file offset 0x344bf0. Function pointer at 0x0061e548. */
void forward_to_method_444bf0(uint8_t *first, uint32_t second) __asm__("text_sub_444bf0");
ORIGINAL_TEXT(text_sub_444bf0)
void forward_to_method_444bf0(uint8_t *first, uint32_t second)
{
    call_2fec20_abi_2((first + 8), second, (uint32_t)0x200);
}

/* VA 0x0044572c, file offset 0x34572c. Function pointer at 0x0061e584. */
void forward_to_method_44572c(uint8_t *first, uint32_t second) __asm__("text_sub_44572c");
ORIGINAL_TEXT(text_sub_44572c)
void forward_to_method_44572c(uint8_t *first, uint32_t second)
{
    call_2fec20_abi_2((first + 4), second, (uint32_t)0x20);
}

/* VA 0x00445ca0, file offset 0x345ca0. Function pointer at 0x0061e5a4. */
void forward_to_method_445ca0(uint8_t *first, uint32_t second) __asm__("text_sub_445ca0");
ORIGINAL_TEXT(text_sub_445ca0)
void forward_to_method_445ca0(uint8_t *first, uint32_t second)
{
    call_2fec20_abi_2((first + 4), second, (uint32_t)0x7C);
}

/* VA 0x00446c3c, file offset 0x346c3c. Function pointer at 0x0061e5c4. */
void forward_to_method_446c3c(uint8_t *first, uint32_t second) __asm__("text_sub_446c3c");
ORIGINAL_TEXT(text_sub_446c3c)
void forward_to_method_446c3c(uint8_t *first, uint32_t second)
{
    call_2fec20_abi_2((first + 4), second, (uint32_t)0xF78);
}

/* VA 0x00449b90, file offset 0x349b90. Function pointer at 0x0061e6b0. */
void dispatch_call_449b90(uintptr_t first) __asm__("text_sub_449b90");
ORIGINAL_TEXT(text_sub_449b90)
void dispatch_call_449b90(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    call_452474(first);
    first = *(const uint8_t *)(saved_first + 0xe4);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(saved_first + 0xd4);
    }
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        goto block_34;
    }
    first = *(const uint32_t *)(first + 0x88);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_34;
    }
    first = call_3015ec(first);
    *(uint8_t *)(saved_first + 0xe4) = first;
    block_34:
    return;
}

/* VA 0x00459fa8, file offset 0x359fa8. Function pointer at 0x0061ef98. */
int process_fields_459fa8(uint32_t *arg_1) __asm__("text_sub_459fa8");
ORIGINAL_TEXT(text_sub_459fa8)
int process_fields_459fa8(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = ((uintptr_t)data_virtual_method_61ef98);
    number_1 = (int)(invoke_15afbc(arg_1 + 2));
    return number_1 + -8;
}

/* VA 0x00462968, file offset 0x362968. Function pointer at 0x0061f30c. */
void dispatch_call_462968(uintptr_t first) __asm__("text_sub_462968");
ORIGINAL_TEXT(text_sub_462968)
void dispatch_call_462968(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x20);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_20:
    first = 1;
    *(uint8_t *)(saved_first + 0x10) = first;
    return;
}

/* VA 0x004637d8, file offset 0x3637d8. Function pointer at 0x0061f430. */
void dispatch_call_4637d8(void) __asm__("text_sub_4637d8");
ORIGINAL_TEXT(text_sub_4637d8)
void dispatch_call_4637d8(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = call_357668();
    first = call_3d6874(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_24;
    }
    first = call_357668();
    second = 1;
    call_3d66d4(first, second);
    return;
    block_24:
    return;
}

/* VA 0x00463964, file offset 0x363964. Function pointer at 0x0061f41c. */
ORIGINAL_TEXT(text_dispatch_via_callback_463964)
void text_dispatch_via_callback_463964(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t fourth;

    fourth = 0x12ec;
    third = first + 0x1000;
    second = 0;
    *(uint8_t *)(third + 0x2ea) = second;
    *(uint8_t *)(third + 0x2eb) = second;
    *(uint16_t *)(fourth + first) = second;
    *(uint8_t *)(third + 0x2ee) = second;
    *(uint8_t *)(third + 0x2ef) = second;
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x38);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
}

/* VA 0x00463ea4, file offset 0x363ea4. Function pointer at 0x0061f474. */
void dispatch_call_463ea4(uintptr_t first) __asm__("text_sub_463ea4");
ORIGINAL_TEXT(text_sub_463ea4)
void dispatch_call_463ea4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = call_463914(first);
    condition_left = first;
    condition_right = 0x19;
    if (condition_left != condition_right) {
        goto block_20;
    }
    second = 0x12fd;
    first = 1;
    *(uint8_t *)(second + saved_first) = first;
    block_20:
    return;
}

/* VA 0x00463f90, file offset 0x363f90. Function pointer at 0x0061f478. */
void dispatch_call_463f90(uintptr_t first) __asm__("text_sub_463f90");
ORIGINAL_TEXT(text_sub_463f90)
void dispatch_call_463f90(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = call_463914(first);
    condition_left = first;
    condition_right = 0x19;
    if (condition_left != condition_right) {
        goto block_20;
    }
    second = 0x12ff;
    first = 1;
    *(uint8_t *)(second + saved_first) = first;
    block_20:
    return;
}

/* VA 0x00464c78, file offset 0x364c78. Call at 0x004296e8. */
ORIGINAL_TEXT(text_dispatch_via_vtable_464c78)
void text_dispatch_via_vtable_464c78(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0x2000;
    first = *(const uint32_t *)(first + 0x190);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x30);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_1c:
    return;
}

/* VA 0x00464dac, file offset 0x364dac. Referenced Ghidra entry. */
ORIGINAL_TEXT(text_dispatch_via_vtable_464dac)
void text_dispatch_via_vtable_464dac(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = first + 0xc;
    call_4635e4(first);
    first = saved_first + 0x1040;
    call_4635e4(first);
    first = 0x2190;
    first = *(const uint32_t *)(first + saved_first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_3c;
    }
    second = *(const uint32_t *)(first);
    third = *(const uint32_t *)(second + 0xc);
    second = *(const uint32_t *)(saved_first + 8);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
    block_3c:
    return;
}

/* VA 0x00464f74, file offset 0x364f74. Function pointer at 0x0061f4b4. */
uint32_t forward_to_method_464f74(uint8_t *first) __asm__("text_sub_464f74");
ORIGINAL_TEXT(text_sub_464f74)
uint32_t forward_to_method_464f74(uint8_t *first)
{
    *(uint32_t *)first = (uint32_t)((uint8_t *)((uintptr_t)data_virtual_method_61f4b0));
    if (*(uint32_t *)((first + 8192) + 400) == 0) {
        call_4636d4_view_1((uint32_t)(first + 4160));
        call_4636d4_view_1((uint32_t)(first + 12));
        uint32_t v3 = call_31e054((uint32_t)(first + 8576));
        uint32_t v4 = call_463770((uint32_t)((uint8_t *)v3 - 4416));
        uint32_t v5 = call_463770((uint32_t)(((uint8_t *)v4 - 4096) - 52));
        return (uint32_t)((uint8_t *)v5 - 12);
    }
    call_4636cc(*(uint32_t *)((first + 8192) + 400));
    if (*(uint32_t *)((first + 8192) + 400) == 0) {
        call_4636d4_view_1((uint32_t)(first + 4160));
        uint32_t v3 = call_4636d4_view_1((uint32_t)(first + 12));
        uint32_t v4 = call_31e054((uint32_t)(first + 8576));
        uint32_t v5 = call_463770((uint32_t)((uint8_t *)v4 - 4416));
        uint32_t v6 = call_463770((uint32_t)(((uint8_t *)v5 - 4096) - 52));
        return (uint32_t)((uint8_t *)v6 - 12);
    }
    ((uint32_t (*)(uint32_t))(*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)((first + 8192) + 400)) + 8)))(*(uint32_t *)((first + 8192) + 400));
    *(uint32_t *)((first + 8192) + 400) = 0;
    uint32_t v4 = call_4636d4_view_1((uint32_t)(first + 4160));
    uint32_t v5 = call_4636d4_view_1((uint32_t)(first + 12));
    uint32_t v6 = call_31e054((uint32_t)(first + 8576));
    uint32_t v7 = call_463770((uint32_t)((uint8_t *)v6 - 4416));
    uint32_t v8 = call_463770((uint32_t)(((uint8_t *)v7 - 4096) - 52));
    return (uint32_t)((uint8_t *)v8 - 12);
}

/* VA 0x0046528c, file offset 0x36528c. Function pointer at 0x0061f4ec. */
void dispatch_call_46528c(uintptr_t first) __asm__("text_sub_46528c");
ORIGINAL_TEXT(text_sub_46528c)
void dispatch_call_46528c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = call_463914(first);
    condition_left = first;
    condition_right = 0x19;
    if (condition_left != condition_right) {
        goto block_20;
    }
    second = 0x12fe;
    first = 1;
    *(uint8_t *)(second + saved_first) = first;
    block_20:
    return;
}

/* VA 0x004653b0, file offset 0x3653b0. Function pointer at 0x0061f4f0. */
void dispatch_call_4653b0(uintptr_t first) __asm__("text_sub_4653b0");
ORIGINAL_TEXT(text_sub_4653b0)
void dispatch_call_4653b0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = call_463914(first);
    condition_left = first;
    condition_right = 0x19;
    if (condition_left != condition_right) {
        goto block_20;
    }
    second = 0x1300;
    first = 1;
    *(uint8_t *)(second + saved_first) = first;
    block_20:
    return;
}

/* VA 0x004662d4, file offset 0x3662d4. Call at 0x00466e5c. */
uint32_t forward_to_method_4662d4(uint8_t *first, uint32_t second) __asm__("text_sub_4662d4");
ORIGINAL_TEXT(text_sub_4662d4)
uint32_t forward_to_method_4662d4(uint8_t *first, uint32_t second)
{
    call_2fec20_view_1(second, *(uint32_t *)first, (uint32_t)0xA0, second);
    return 1;
}

/* VA 0x00467f4c, file offset 0x367f4c. Call at 0x003d32dc. */
void forward_to_method_467f4c(uint8_t *first, uint32_t second) __asm__("text_sub_467f4c");
ORIGINAL_TEXT(text_sub_467f4c)
void forward_to_method_467f4c(uint8_t *first, uint32_t second)
{
    call_2fec20_view_2((first + 8), second, (uint32_t)0x200);
}

/* VA 0x00468ea8, file offset 0x368ea8. Call at 0x0046df80. */
uint32_t forward_to_method_468ea8(uint8_t *first, uint32_t second) __asm__("text_sub_468ea8");
ORIGINAL_TEXT(text_sub_468ea8)
uint32_t forward_to_method_468ea8(uint8_t *first, uint32_t second)
{
    uint32_t v0 = call_357778();
    uint32_t v1 = call_471b00(v0);
    if (v1 != 0) {
        *(uint8_t *)(first + 575) = (uint8_t)second;
    }
    return v1;
}

/* VA 0x00468ed8, file offset 0x368ed8. Call at 0x0046ed44. */
uint32_t forward_to_method_468ed8(uint8_t *first) __asm__("text_sub_468ed8");
ORIGINAL_TEXT(text_sub_468ed8)
uint32_t forward_to_method_468ed8(uint8_t *first)
{
    if (*(uint8_t *)(first + 574) != 1) {
        return *(uint8_t *)(first + 574);
    }
    uint32_t v0 = call_46d370((uint32_t)first, (uint32_t)1);
    *(uint16_t *)(first + 68) = (uint16_t)v0;
    return v0;
}

/* VA 0x00473834, file offset 0x373834. Call at 0x0037ba38. */
uint32_t forward_to_method_473834(uint8_t *first, uint32_t second) __asm__("text_sub_473834");
ORIGINAL_TEXT(text_sub_473834)
uint32_t forward_to_method_473834(uint8_t *first, uint32_t second)
{
    if (second == 0) {
        return call_35be88((uint32_t)0, (uint32_t)0, (uint32_t)0, (uint32_t)0);
    }
    return call_468f0c((first + 688));
}

/* VA 0x00473bd0, file offset 0x373bd0. Call at 0x00469894. */
ORIGINAL_TEXT(text_dispatch_via_callback_473bd0)
void text_dispatch_via_callback_473bd0(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_bits;

    condition_bits = second;
    first = second;
    if (condition_bits == 0) {
        goto block_14;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_14:
    return;
}

/* VA 0x00474f10, file offset 0x374f10. Named RomFS export. */
void forward_to_method_474f10(uint8_t *first, uint32_t second) __asm__("text_regulation_serialize_474f10");
ORIGINAL_TEXT(text_regulation_serialize_474f10)
void forward_to_method_474f10(uint8_t *first, uint32_t second)
{
    call_2fec20_view_1(second, *(uint32_t *)(first + 8), *(uint32_t *)((first + 8) + 4), second);
}

/* VA 0x004791d8, file offset 0x3791d8. Call at 0x0018b4f4. */
uintptr_t dispatch_call_4791d8(uintptr_t first) __asm__("text_sub_4791d8");
ORIGINAL_TEXT(text_sub_4791d8)
uintptr_t dispatch_call_4791d8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0x64);
    saved_first = first;
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        call_17b020(first);
    }
    first = *(const uint8_t *)(saved_first + 8);
    return first;
}

/* VA 0x004791f4, file offset 0x3791f4. Call at 0x00211ef8. */
uintptr_t dispatch_call_4791f4(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_4791f4");
ORIGINAL_TEXT(text_sub_4791f4)
uintptr_t dispatch_call_4791f4(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    second = (uintptr_t)data_lookup_string_5ade60;
    third = 0;
    first = call_479224(first, second, third, fourth);
    first = first & 0xff;
    return first;
}

/* VA 0x00479210, file offset 0x379210. Call at 0x0017a864. */
void dispatch_call_479210(uintptr_t first) __asm__("text_sub_479210");
ORIGINAL_TEXT(text_sub_479210)
void dispatch_call_479210(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0x64);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_10;
    }
    call_17b020(first);
    return;
    block_10:
    return;
}

/* VA 0x004793b0, file offset 0x3793b0. Call at 0x001f152c. */
uintptr_t dispatch_call_4793b0(uintptr_t first) __asm__("text_sub_4793b0");
ORIGINAL_TEXT(text_sub_4793b0)
uintptr_t dispatch_call_4793b0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0x64);
    saved_first = first;
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        call_17b020(first);
    }
    first = *(const uint32_t *)(saved_first + 4);
    return first;
}

/* VA 0x004795a4, file offset 0x3795a4. Call at 0x0023cb28. */
uintptr_t dispatch_call_4795a4(uintptr_t first) __asm__("text_sub_4795a4");
ORIGINAL_TEXT(text_sub_4795a4)
uintptr_t dispatch_call_4795a4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0x65);
    saved_first = first;
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        call_17b204(first);
    }
    first = *(const uint32_t *)(saved_first + 0x60);
    return first;
}

/* VA 0x004795d0, file offset 0x3795d0. Call at 0x0023caec. */
uintptr_t dispatch_call_4795d0(uintptr_t first) __asm__("text_sub_4795d0");
ORIGINAL_TEXT(text_sub_4795d0)
uintptr_t dispatch_call_4795d0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0x64);
    saved_first = first;
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        call_17b020(first);
    }
    first = *(const int8_t *)(saved_first + 0x66);
    return first;
}

/* VA 0x004795ec, file offset 0x3795ec. Call at 0x00253fd8. */
uintptr_t dispatch_call_4795ec(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_4795ec");
ORIGINAL_TEXT(text_sub_4795ec)
uintptr_t dispatch_call_4795ec(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    second = (uintptr_t)data_string_5af24e;
    third = 0;
    first = call_479224(first, second, third, fourth);
    first = (uint16_t)(first);
    return first;
}

/* VA 0x0047aaf0, file offset 0x37aaf0. Function pointer at 0x0060fe18. */
uintptr_t dispatch_call_47aaf0(uintptr_t first) __asm__("text_sub_47aaf0");
ORIGINAL_TEXT(text_sub_47aaf0)
uintptr_t dispatch_call_47aaf0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 8);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_40;
    }
    first = *(const uint8_t *)(first + 0xc);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_40;
    }
    first = *(const uint32_t *)(second + 0x2c);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_40;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x28);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    if (condition_left != condition_right) {
        goto block_44;
    }
    block_40:
    first = 0;
    block_44:
    return first;
}

/* VA 0x0047e2c4, file offset 0x37e2c4. Call at 0x0014e960. */
uintptr_t dispatch_call_47e2c4(uintptr_t first) __asm__("text_sub_47e2c4");
ORIGINAL_TEXT(text_sub_47e2c4)
uintptr_t dispatch_call_47e2c4(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first + 0x10;
    first = saved_first;
    first = call_588d30(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(saved_first + 4);
    }
    return first;
}

/* VA 0x0047e330, file offset 0x37e330. Function pointer at 0x00612958. */
uintptr_t dispatch_call_47e330(void) __asm__("text_sub_47e330");
ORIGINAL_TEXT(text_sub_47e330)
uintptr_t dispatch_call_47e330(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = 0x44;
    first = call_17a570(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = 0;
    return call_1ed67c(first, second);
    block_20:
    return first;
}

/* VA 0x0047e718, file offset 0x37e718. Function pointer at 0x00612ed4. */
uintptr_t dispatch_call_47e718(void) __asm__("text_sub_47e718");
ORIGINAL_TEXT(text_sub_47e718)
uintptr_t dispatch_call_47e718(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = 0x44;
    first = call_17a570(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = 0;
    return call_1f5d00(first, second);
    block_20:
    return first;
}

/* VA 0x0047e7fc, file offset 0x37e7fc. Function pointer at 0x00613028. */
uintptr_t dispatch_call_47e7fc(void) __asm__("text_sub_47e7fc");
ORIGINAL_TEXT(text_sub_47e7fc)
uintptr_t dispatch_call_47e7fc(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = 0x44;
    first = call_17a570(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = 0;
    return call_1f7200(first, second);
    block_20:
    return first;
}

/* VA 0x0047e9bc, file offset 0x37e9bc. Function pointer at 0x006111ac. */
uintptr_t dispatch_call_47e9bc(void) __asm__("text_sub_47e9bc");
ORIGINAL_TEXT(text_sub_47e9bc)
uintptr_t dispatch_call_47e9bc(void)
{
    uintptr_t first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = 0xb0;
    first = call_17a570(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    return call_1c623c();
    block_1c:
    return first;
}

/* VA 0x0047ecb8, file offset 0x37ecb8. Call at 0x001ac500. */
uint32_t forward_to_method_47ecb8(uint8_t *first) __asm__("text_sub_47ecb8");
ORIGINAL_TEXT(text_sub_47ecb8)
uint32_t forward_to_method_47ecb8(uint8_t *first)
{
    uint32_t v0 = call_5890d4((uint32_t)(first + 4));
    if (*(uint32_t *)((uint8_t *)v0 + 20) == 0) {
        return *(uint32_t *)((uint8_t *)v0 + 20);
    }
    uint32_t v1 = call_5890d4((uint32_t)(first + 4));
    return *(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)v1 + 16)) + 20);
}

/* VA 0x0047ed18, file offset 0x37ed18. Function pointer at 0x006137e0. */
uintptr_t dispatch_call_47ed18(void) __asm__("text_sub_47ed18");
ORIGINAL_TEXT(text_sub_47ed18)
uintptr_t dispatch_call_47ed18(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = 0x44;
    first = call_17a570(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = 0;
    return call_20e2d0(first, second);
    block_20:
    return first;
}

/* VA 0x0047ee90, file offset 0x37ee90. Function pointer at 0x006138bc. */
uintptr_t dispatch_call_47ee90(void) __asm__("text_sub_47ee90");
ORIGINAL_TEXT(text_sub_47ee90)
uintptr_t dispatch_call_47ee90(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = 0x44;
    first = call_17a570(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = 0;
    return call_20fcdc(first, second);
    block_20:
    return first;
}

/* VA 0x0047f244, file offset 0x37f244. Function pointer at 0x00613c08. */
uintptr_t dispatch_call_47f244(uintptr_t first) __asm__("text_sub_47f244");
ORIGINAL_TEXT(text_sub_47f244)
uintptr_t dispatch_call_47f244(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = 0x84;
    first = call_17a570(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_24;
    }
    second = saved_first;
    return call_213d80(first, second);
    block_24:
    return first;
}

/* VA 0x0047f3b8, file offset 0x37f3b8. Function pointer at 0x00613e20. */
uintptr_t dispatch_call_47f3b8(void) __asm__("text_sub_47f3b8");
ORIGINAL_TEXT(text_sub_47f3b8)
uintptr_t dispatch_call_47f3b8(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = 0x44;
    first = call_17a570(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = 0;
    return call_217d7c(first, second);
    block_20:
    return first;
}

/* VA 0x0047fefc, file offset 0x37fefc. Function pointer at 0x006142e8. */
uintptr_t dispatch_call_47fefc(void) __asm__("text_sub_47fefc");
ORIGINAL_TEXT(text_sub_47fefc)
uintptr_t dispatch_call_47fefc(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = 0x44;
    first = call_17a570(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = 0;
    return call_21b04c(first, second);
    block_20:
    return first;
}

/* VA 0x0047ff20, file offset 0x37ff20. Function pointer at 0x0061434c. */
uintptr_t dispatch_call_47ff20(void) __asm__("text_sub_47ff20");
ORIGINAL_TEXT(text_sub_47ff20)
uintptr_t dispatch_call_47ff20(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = 0x44;
    first = call_17a570(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = 0;
    return call_21d9a0(first, second);
    block_20:
    return first;
}

/* VA 0x004800e8, file offset 0x3800e8. Function pointer at 0x006146a4. */
uintptr_t dispatch_call_4800e8(void) __asm__("text_sub_4800e8");
ORIGINAL_TEXT(text_sub_4800e8)
uintptr_t dispatch_call_4800e8(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = 0x44;
    first = call_17a570(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = 0;
    return call_221304(first, second);
    block_20:
    return first;
}

/* VA 0x00480128, file offset 0x380128. Function pointer at 0x00614748. */
void dispatch_call_480128(void) __asm__("text_sub_480128");
ORIGINAL_TEXT(text_sub_480128)
void dispatch_call_480128(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = 0x44;
    first = call_17a570(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_24;
    }
    second = 1;
    first = call_1a14fc(first, second);
    second = (uintptr_t)data_vtable_6146f4;
    *(uint32_t *)(first) = second;
    block_24:
    return;
}

/* VA 0x00480154, file offset 0x380154. Function pointer at 0x006148e0. */
uintptr_t dispatch_call_480154(void) __asm__("text_sub_480154");
ORIGINAL_TEXT(text_sub_480154)
uintptr_t dispatch_call_480154(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = 0x44;
    first = call_17a570(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = 0;
    return call_224ba4(first, second);
    block_20:
    return first;
}

/* VA 0x00480178, file offset 0x380178. Function pointer at 0x00614b48. */
void dispatch_call_480178(void) __asm__("text_sub_480178");
ORIGINAL_TEXT(text_sub_480178)
void dispatch_call_480178(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = 0x44;
    first = call_17a570(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_24;
    }
    second = 1;
    first = call_1a14fc(first, second);
    second = (uintptr_t)data_vtable_614af4;
    *(uint32_t *)(first) = second;
    block_24:
    return;
}

/* VA 0x004801a4, file offset 0x3801a4. Function pointer at 0x00614c78. */
uintptr_t dispatch_call_4801a4(void) __asm__("text_sub_4801a4");
ORIGINAL_TEXT(text_sub_4801a4)
uintptr_t dispatch_call_4801a4(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = 0x44;
    first = call_17a570(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = 0;
    return call_22dd08(first, second);
    block_20:
    return first;
}

/* VA 0x004801c8, file offset 0x3801c8. Function pointer at 0x00614cd4. */
void dispatch_call_4801c8(uintptr_t first) __asm__("text_sub_4801c8");
ORIGINAL_TEXT(text_sub_4801c8)
void dispatch_call_4801c8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = 0x60;
    first = call_17a570(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_24;
    }
    second = saved_first;
    call_22deb0(first, second);
    return;
    block_24:
    return;
}

/* VA 0x00480508, file offset 0x380508. Function pointer at 0x0061504c. */
uintptr_t dispatch_call_480508(void) __asm__("text_sub_480508");
ORIGINAL_TEXT(text_sub_480508)
uintptr_t dispatch_call_480508(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = 0x44;
    first = call_17a570(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = 0;
    return call_230bc0(first, second);
    block_20:
    return first;
}

/* VA 0x00484cf8, file offset 0x384cf8. Call at 0x00403a94. */
uint32_t forward_to_method_484cf8(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_484cf8");
ORIGINAL_TEXT(text_sub_484cf8)
uint32_t forward_to_method_484cf8(uint8_t *first, uint32_t second, uint32_t third)
{
    if (*(uint8_t *)(first + 63) > third) {
        return 0;
    }
    call_10e7b4(second, (uint32_t)(first + 64), *(uint8_t *)(first + 63), second);
    return *(uint8_t *)(first + 63);
}

/* VA 0x00486e90, file offset 0x386e90. Call at 0x003ab220. */
uint32_t forward_to_method_486e90(uint8_t *first, uint32_t second) __asm__("text_sub_486e90");
ORIGINAL_TEXT(text_sub_486e90)
uint32_t forward_to_method_486e90(uint8_t *first, uint32_t second)
{
    if (*(uint8_t *)(first + 156) == 0) {
        return 0;
    }
    return call_489f2c((first + 280), second, *(uint8_t *)(first + 156));
}

/* VA 0x00486eac, file offset 0x386eac. Call at 0x003ab348. */
uint32_t forward_to_method_486eac(uint8_t *first, uint32_t second) __asm__("text_sub_486eac");
ORIGINAL_TEXT(text_sub_486eac)
uint32_t forward_to_method_486eac(uint8_t *first, uint32_t second)
{
    if (*(uint8_t *)(first + 156) == 0) {
        return 0;
    }
    return call_489fa0((first + 280), second, *(uint8_t *)(first + 156));
}

/* VA 0x004873e4, file offset 0x3873e4. Call at 0x002b8448. */
uint32_t forward_to_method_4873e4(uint8_t *first) __asm__("text_sub_4873e4");
ORIGINAL_TEXT(text_sub_4873e4)
uint32_t forward_to_method_4873e4(uint8_t *first)
{
    if (*(uint8_t *)(first + 8) == 0) {
        return 0;
    }
    return call_48b7b4(*(uint32_t *)(first + 4), *(uint8_t *)(first + 8));
}

/* VA 0x00489230, file offset 0x389230. Call at 0x002b6214. */
uintptr_t dispatch_call_489230(uintptr_t first) __asm__("text_sub_489230");
ORIGINAL_TEXT(text_sub_489230)
uintptr_t dispatch_call_489230(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0xc);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_30;
    }
    saved_first = *(const uint32_t *)(first);
    first = saved_first;
    first = call_487a94(first);
    second = 0x54415743;
    first = *(const uint32_t *)(saved_first + first);
    condition_left = first;
    condition_right = second;
    if (condition_left == condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_34;
    }
    block_30:
    first = 0;
    block_34:
    return first;
}

/* VA 0x0048932c, file offset 0x38932c. Call at 0x0048629c. */
uintptr_t dispatch_call_48932c(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_48932c");
ORIGINAL_TEXT(text_sub_48932c)
uintptr_t dispatch_call_48932c(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0x3c);
    saved_first = third;
    first = call_487d00(first, second);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_24;
    }
    first = *(const uint32_t *)(first);
    *(uint32_t *)(saved_first) = first;
    first = 1;
    block_24:
    return first;
}

/* VA 0x00489480, file offset 0x389480. Call at 0x0048634c. */
uint32_t forward_to_method_489480(uint8_t *first, uint32_t second, uint8_t *third) __asm__("text_sub_489480");
ORIGINAL_TEXT(text_sub_489480)
uint32_t forward_to_method_489480(uint8_t *first, uint32_t second, uint8_t *third)
{
    uint32_t v0 = call_487da4(*(uint32_t *)(first + 60), second);
    if (v0 == 0) {
        return v0;
    }
    *(uint32_t *)third = *(uint32_t *)((uint8_t *)v0);
    *(uint32_t *)(third + 4) = *(uint32_t *)((uint8_t *)v0 + 4);
    *(uint32_t *)(third + 16) = (uint32_t)*(uint8_t *)((uint8_t *)v0 + 8);
    uint32_t v4 = call_4886f0(v0);
    *(uint8_t *)(third + 20) = (uint8_t)v4;
    uint32_t v6 = call_488714(v0);
    *(uint8_t *)(third + 21) = (uint8_t)v6;
    uint32_t v8 = call_488818(v0);
    *(uint32_t *)(third + 12) = v8;
    uint32_t v10 = call_4887e0(v0);
    *(uint32_t *)(third + 8) = v10;
    uint32_t v12 = call_488794(v0);
    *(uint8_t *)(third + 22) = (uint8_t)v12;
    return 1;
}

/* VA 0x00489510, file offset 0x389510. Call at 0x004863a4. */
uint32_t forward_to_method_489510(uint8_t *first, uint32_t second, uint8_t *third) __asm__("text_sub_489510");
ORIGINAL_TEXT(text_sub_489510)
uint32_t forward_to_method_489510(uint8_t *first, uint32_t second, uint8_t *third)
{
    uint32_t v0 = call_487f6c(*(uint32_t *)(first + 60), second);
    if (v0 == 0) {
        return v0;
    }
    *(uint32_t *)third = *(uint32_t *)((uint8_t *)v0);
    uint32_t v2 = call_487ce0(v0);
    *(uint32_t *)(third + 4) = v2;
    return 1;
}

/* VA 0x00489540, file offset 0x389540. Call at 0x004863fc. */
uint32_t forward_to_method_489540(uint8_t *first, uint32_t second, uint8_t *third) __asm__("text_sub_489540");
ORIGINAL_TEXT(text_sub_489540)
uint32_t forward_to_method_489540(uint8_t *first, uint32_t second, uint8_t *third)
{
    uint32_t v0 = call_487da4(*(uint32_t *)(first + 60), second);
    if (v0 == 0) {
        return v0;
    }
    uint32_t v1 = call_4887b8(v0);
    if (v1 == 0) {
        return v1;
    }
    *(uint32_t *)third = *(uint32_t *)((uint8_t *)v1);
    *(uint32_t *)(third + 4) = *(uint32_t *)((uint8_t *)v1 + 4);
    *(uint8_t *)(third + 8) = *(uint8_t *)((uint8_t *)v1 + 8);
    *(uint8_t *)(third + 9) = *(uint8_t *)((uint8_t *)v1 + 9);
    return 1;
}

/* VA 0x004895ac, file offset 0x3895ac. Call at 0x00486710. */
uint32_t forward_to_method_4895ac(uint8_t *first, uint32_t second, uint8_t *third) __asm__("text_sub_4895ac");
ORIGINAL_TEXT(text_sub_4895ac)
uint32_t forward_to_method_4895ac(uint8_t *first, uint32_t second, uint8_t *third)
{
    uint32_t v0 = call_487da4(*(uint32_t *)(first + 60), second);
    if (v0 == 0) {
        return v0;
    }
    uint32_t v1 = call_488740(v0);
    if (v1 != 3) {
        return 0;
    }
    uint32_t v2 = call_48880c(v0);
    *(uint32_t *)third = *(uint32_t *)((uint8_t *)v2);
    *(uint32_t *)(third + 4) = *(uint32_t *)((uint8_t *)v2 + 4);
    uint32_t v5 = call_48830c(v2);
    *(uint8_t *)(third + 8) = (uint8_t)v5;
    uint32_t v7 = call_488334(v2);
    *(uint8_t *)(third + 9) = (uint8_t)(v7 != 0 ? 1 : v7);
    return 1;
}

/* VA 0x00489618, file offset 0x389618. Call at 0x00486768. */
uint32_t forward_to_method_489618(uint8_t *first, uint32_t second, uint8_t *third) __asm__("text_sub_489618");
ORIGINAL_TEXT(text_sub_489618)
uint32_t forward_to_method_489618(uint8_t *first, uint32_t second, uint8_t *third)
{
    uint32_t v0 = call_4881e8(*(uint32_t *)(first + 60), second);
    if (v0 == 0) {
        return v0;
    }
    *(uint32_t *)third = *(uint32_t *)((uint8_t *)v0);
    *(uint32_t *)(third + 4) = *(uint32_t *)((uint8_t *)v0 + 4);
    *(uint32_t *)(third + 8) = (v0 + *(uint32_t *)((uint8_t *)v0 + 12));
    return 1;
}

/* VA 0x00489b04, file offset 0x389b04. Call at 0x004866b8. */
uint32_t forward_to_method_489b04(uint8_t *first, uint32_t second, uint8_t *third) __asm__("text_sub_489b04");
ORIGINAL_TEXT(text_sub_489b04)
uint32_t forward_to_method_489b04(uint8_t *first, uint32_t second, uint8_t *third)
{
    uint32_t v0 = call_487da4(*(uint32_t *)(first + 60), second);
    if (v0 == 0) {
        return v0;
    }
    uint32_t v1 = call_488740(v0);
    if (v1 != 1) {
        return 0;
    }
    uint32_t v2 = call_48884c(v0);
    uint32_t v3 = call_488544(v2);
    *(uint32_t *)third = v3;
    *(uint32_t *)(third + 20) = *(uint32_t *)((uint8_t *)v2 + 8);
    uint32_t v6 = call_488564(v2);
    *(uint8_t *)(third + 24) = (uint8_t)v6;
    uint32_t v8 = call_48858c(v2);
    *(uint8_t *)(third + 25) = (uint8_t)v8;
    call_4884e4(v2, (uint32_t)(third + 4));
    return 1;
}

/* VA 0x00489bf0, file offset 0x389bf0. Branch at 0x0048689c. */
uint32_t forward_to_method_489bf0(uint8_t *first, uint32_t second) __asm__("text_sub_489bf0");
ORIGINAL_TEXT(text_sub_489bf0)
uint32_t forward_to_method_489bf0(uint8_t *first, uint32_t second)
{
    if (*(uint32_t *)(first + 56) == 0) {
        return 0xFFFFFFFF;
    }
    return call_4883b0(*(uint32_t *)(first + 56), (uint32_t)1, second);
}

/* VA 0x00489f2c, file offset 0x389f2c. Branch at 0x00486ea4. */
uint32_t forward_to_method_489f2c(uint8_t *first, uint8_t *second) __asm__("text_sub_489f2c");
ORIGINAL_TEXT(text_sub_489f2c)
uint32_t forward_to_method_489f2c(uint8_t *first, uint8_t *second)
{
    uint32_t v0 = call_2b97dc();
    call_1076a8_abi_1((uint32_t)((uint8_t *)v0 + 452));
    if (*(uint8_t *)(first + 81) == 0) {
        uint32_t v2 = call_2b97dc();
        call_107730_abi_1((uint32_t)((uint8_t *)v2 + 452));
        return 0;
    }
    *(uint8_t *)second = *(uint8_t *)(first + 144);
    *(uint32_t *)(second + 4) = *(uint32_t *)(first + 140);
    *(uint32_t *)(second + 8) = *(uint32_t *)(first + 148);
    *(uint32_t *)(second + 12) = *(uint32_t *)(first + 152);
    uint32_t v6 = call_2b97dc();
    call_107730_abi_1((uint32_t)((uint8_t *)v6 + 452));
    return 1;
}

/* VA 0x0048af48, file offset 0x38af48. Function pointer at 0x0061690c. */
void process_fields_48af48(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,uint32_t arg_6) __asm__("text_sub_48af48");
ORIGINAL_TEXT(text_sub_48af48)
void process_fields_48af48(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,uint32_t arg_6)
{
    invoke_2ba80c(arg_2,arg_3,arg_4,arg_5,arg_6);
}

/* VA 0x0048be2c, file offset 0x38be2c. */
uint8_t * forward_to_method_48be2c(uint32_t first, uint8_t *second, uint32_t third, uint32_t fourth) __asm__("text_sub_48be2c");
ORIGINAL_TEXT(text_sub_48be2c)
uint8_t * forward_to_method_48be2c(uint32_t first, uint8_t *second, uint32_t third, uint32_t fourth)
{
    call_108b84_abi_1((uint32_t)second, first, (uint32_t)0x40, fourth);
    return (second + 64);
}

/* VA 0x0048d354, file offset 0x38d354. Named RomFS export. */
ORIGINAL_TEXT(text_app_ui_uiresponder_isbuttonanimation_48d354)
uintptr_t text_app_ui_uiresponder_isbuttonanimation_48d354(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0x10);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    first = call_48d8ec(first, second, third, fourth);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    block_1c:
    return first;
}

/* VA 0x0048d8ec, file offset 0x38d8ec. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_buttonmanager_getupdatestate_48d8ec)
uintptr_t text_app_tool_buttonmanager_getupdatestate_48d8ec(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x28);
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x28);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 4;
    }
    if (condition_left != condition_right) {
        goto block_74;
    }
    first = *(const uint32_t *)(saved_first + 0x28);
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x20);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 3;
    }
    if (condition_left != condition_right) {
        goto block_74;
    }
    first = *(const uint32_t *)(saved_first + 0x28);
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x24);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    if (condition_left != condition_right) {
        goto block_74;
    }
    first = *(const uint32_t *)(saved_first + 0x28);
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0xc);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 2;
    }
    block_74:
    return first;
}

/* VA 0x0048e19c, file offset 0x38e19c. Named RomFS export. */
uint32_t forward_to_method_48e19c(uint8_t *first) __asm__("text_app_tool_cursorcontroller_cleanup_48e19c");
ORIGINAL_TEXT(text_app_tool_cursorcontroller_cleanup_48e19c)
uint32_t forward_to_method_48e19c(uint8_t *first)
{
    if (*(uint32_t *)(first + 84) == 0) {
        return 1;
    }
    return call_2e9b3c(*(uint32_t *)(first + 84));
}

/* VA 0x0048fe38, file offset 0x38fe38. Branch at 0x004928a0. */
uint32_t forward_to_method_48fe38(uint32_t first, uint32_t second) __asm__("text_sub_48fe38");
ORIGINAL_TEXT(text_sub_48fe38)
uint32_t forward_to_method_48fe38(uint32_t first, uint32_t second)
{
    uint32_t v0 = call_4935ac(second);
    uint32_t v1 = call_491ef0(second);
    call_315d20(v0, v1);
    uint32_t v3 = call_315fe8();
    return (v3 != 0 ? 1 : v3);
}

/* VA 0x00497838, file offset 0x397838. Function pointer at 0x006199d8. */
uint32_t forward_to_method_497838(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_497838");
ORIGINAL_TEXT(text_sub_497838)
uint32_t forward_to_method_497838(uint8_t *first, uint32_t second, uint32_t third)
{
    uint32_t v0 = call_497ab0((uint32_t)(first + 8), (uint16_t)second);
    uint32_t v1 = call_4979d8((uint32_t)(first + 12), v0, third);
    uint32_t v2 = call_497a3c((uint32_t)(first + 12), v0, third);
    return (v2 - v1);
}

/* VA 0x00497f80, file offset 0x397f80. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_ui_touchpanel_istouchrepeat_497f80)
uintptr_t text_gfl2_ui_touchpanel_istouchrepeat_497f80(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = call_1054dc(first);
    second = *(const uint8_t *)(first + 0xb);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = *(const uint8_t *)(first + 9);
    }
    if (condition_left == condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left != condition_right) {
        first = 1;
    }
    return first;
}

/* VA 0x004981f0, file offset 0x3981f0. Call at 0x002f45c8. */
uintptr_t dispatch_call_4981f0(uintptr_t first) __asm__("text_sub_4981f0");
ORIGINAL_TEXT(text_sub_4981f0)
uintptr_t dispatch_call_4981f0(uintptr_t first)
{
    uintptr_t second;

    first = call_1054dc(first);
    second = *(const uint16_t *)(first);
    first = *(const uint16_t *)(first + 4);
    first = second - first;
    return first;
}

/* VA 0x00498208, file offset 0x398208. Call at 0x002f45b8. */
uintptr_t dispatch_call_498208(uintptr_t first) __asm__("text_sub_498208");
ORIGINAL_TEXT(text_sub_498208)
uintptr_t dispatch_call_498208(uintptr_t first)
{
    uintptr_t second;

    first = call_1054dc(first);
    second = *(const uint16_t *)(first + 2);
    first = *(const uint16_t *)(first + 6);
    first = second - first;
    return first;
}

/* VA 0x00498704, file offset 0x398704. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_ui_vectordevice_ishold_498704)
uintptr_t text_gfl2_ui_vectordevice_ishold_498704(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t condition_bits;

    saved_first = second;
    first = call_1054dc(first);
    first = *(const uint32_t *)(first + 8);
    condition_bits = first & saved_first;
    first = first & saved_first;
    if (condition_bits != 0) {
        first = 1;
    }
    return first;
}

/* VA 0x00498730, file offset 0x398730. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_ui_vectordevice_isrepeat_498730)
uintptr_t text_gfl2_ui_vectordevice_isrepeat_498730(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t condition_bits;

    saved_first = second;
    first = call_1054dc(first);
    second = *(const uint32_t *)(first + 0xc);
    first = *(const uint32_t *)(first + 0x14);
    first = first | second;
    condition_bits = first & saved_first;
    first = first & saved_first;
    if (condition_bits != 0) {
        first = 1;
    }
    return first;
}

/* VA 0x00498754, file offset 0x398754. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_ui_vectordevice_istrigger_498754)
uintptr_t text_gfl2_ui_vectordevice_istrigger_498754(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t condition_bits;

    saved_first = second;
    first = call_1054dc(first);
    first = *(const uint32_t *)(first + 0xc);
    condition_bits = first & saved_first;
    first = first & saved_first;
    if (condition_bits != 0) {
        first = 1;
    }
    return first;
}

/* VA 0x0049b950, file offset 0x39b950. Call at 0x003ab548. */
uint32_t forward_to_method_49b950(uint8_t *first, uint32_t second) __asm__("text_sub_49b950");
ORIGINAL_TEXT(text_sub_49b950)
uint32_t forward_to_method_49b950(uint8_t *first, uint32_t second)
{
    if (*(uint32_t *)((uint8_t *)(*(uint32_t *)(first + 1644) + (second << 2))) == 0) {
        return 0;
    }
    return call_489304(*(uint32_t *)(first + 12), *(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)(*(uint32_t *)(first + 1644) + (second << 2))) + 176), *(uint32_t *)(first + 1644));
}

/* VA 0x0049bbb0, file offset 0x39bbb0. Call at 0x00396908. */
uintptr_t dispatch_call_49bbb0(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_49bbb0");
ORIGINAL_TEXT(text_sub_49bbb0)
uintptr_t dispatch_call_49bbb0(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = call_478bd8(first, second, third, fourth);
    first = call_175b98(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    return first;
}

/* VA 0x0049ce04, file offset 0x39ce04. Call at 0x00370e24. */
uintptr_t dispatch_call_49ce04(uintptr_t first, uintptr_t second) __asm__("text_sub_49ce04");
ORIGINAL_TEXT(text_sub_49ce04)
uintptr_t dispatch_call_49ce04(uintptr_t first, uintptr_t second)
{
    first = (uintptr_t)data_data_value_66e5bc;
    first = *(const uint32_t *)(first);
    first = first + 0x24;
    first = call_47816c(first, second);
    first = *(const uint32_t *)(first + 0x64);
    return first;
}

/* VA 0x0049de98, file offset 0x39de98. Named RomFS export. */
void forward_to_method_49de98(uint32_t first, uint32_t second, uint8_t *third, uint32_t fourth) __asm__("text_field_fieldberrymanager_getvisualdesc_49de98");
ORIGINAL_TEXT(text_field_fieldberrymanager_getvisualdesc_49de98)
void forward_to_method_49de98(uint32_t first, uint32_t second, uint8_t *third, uint32_t fourth)
{
    uint32_t v0 = call_49780c((uint32_t)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)((uintptr_t)data_data_value_67206c)) + 48) + 48), (uint32_t)0xD, (uint32_t)third, fourth);
    *(uint32_t *)third = (uint32_t)*(uint16_t *)((uint8_t *)(v0 + (second << 4)) + 4);
    *(uint32_t *)(third + 4) = *(uint32_t *)((uint8_t *)(v0 + (second << 4)) + 8);
    *(uint32_t *)(third + 8) = (*(uint32_t *)((uint8_t *)(v0 + (second << 4)) + 12) + v0);
    *(uint32_t *)(third + 12) = (v0 + *(uint32_t *)((uint8_t *)(v0 + (second << 4)) + 16));
}

/* VA 0x0049e5dc, file offset 0x39e5dc. Call at 0x0038b164. */
uint32_t forward_to_method_49e5dc(uint8_t *first) __asm__("text_sub_49e5dc");
ORIGINAL_TEXT(text_sub_49e5dc)
uint32_t forward_to_method_49e5dc(uint8_t *first)
{
    if (*(uint32_t *)(first + 1352) == 0) {
        return *(uint32_t *)(first + 1352);
    }
    uint32_t v0 = call_35f264(*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 1352) + 88));
    return (v0 == 0);
}

/* VA 0x0049f12c, file offset 0x39f12c. Function pointer at 0x0061b3a4. */
uintptr_t dispatch_call_49f12c(uintptr_t first, uintptr_t second) __asm__("text_sub_49f12c");
ORIGINAL_TEXT(text_sub_49f12c)
uintptr_t dispatch_call_49f12c(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0xf8);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        second = *(const uint32_t *)(first + 4);
    }
    if (condition_left != condition_right) {
        condition_left = second;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        first = 0;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x18);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    block_30:
    return first;
}

/* VA 0x0049f1c4, file offset 0x39f1c4. Function pointer at 0x0061b460. */
uintptr_t dispatch_call_49f1c4(uintptr_t first, uintptr_t second) __asm__("text_sub_49f1c4");
ORIGINAL_TEXT(text_sub_49f1c4)
uintptr_t dispatch_call_49f1c4(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0xa0);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        second = *(const uint32_t *)(first + 4);
    }
    if (condition_left != condition_right) {
        condition_left = second;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        first = 0;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x18);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    block_30:
    return first;
}

/* VA 0x0049f430, file offset 0x39f430. Function pointer at 0x0061b6ac. */
uint32_t forward_to_method_49f430(uint32_t first, uint8_t *second) __asm__("text_sub_49f430");
ORIGINAL_TEXT(text_sub_49f430)
uint32_t forward_to_method_49f430(uint32_t first, uint8_t *second)
{
    *(uint32_t *)(second + 4) = 7;
    uint32_t v1 = call_39fbe8((uint32_t)second, (uint32_t)0x20);
    *(uint32_t *)((uint8_t *)v1) = 0;
    *(uint32_t *)((uint8_t *)v1 + 4) = 0;
    *(uint32_t *)((uint8_t *)v1 + 8) = 0;
    *(uint32_t *)((uint8_t *)v1 + 12) = 0;
    *(uint32_t *)((uint8_t *)v1 + 16) = 0;
    *(uint32_t *)((uint8_t *)v1 + 20) = 0;
    *(uint32_t *)((uint8_t *)v1 + 24) = 0;
    *(uint32_t *)((uint8_t *)v1 + 28) = 0;
    return v1;
}

/* VA 0x0049f7f0, file offset 0x39f7f0. Function pointer at 0x0061b970. */
uint32_t forward_to_method_49f7f0(uint32_t first, uint32_t second) __asm__("text_sub_49f7f0");
ORIGINAL_TEXT(text_sub_49f7f0)
uint32_t forward_to_method_49f7f0(uint32_t first, uint32_t second)
{
    call_49f288(first, second);
    uint32_t v1 = call_39fbe8(second, (uint32_t)0x44);
    *(uint32_t *)((uint8_t *)v1 + 56) = *(uint32_t *)((uint8_t *)v1);
    return v1;
}

/* VA 0x0049f894, file offset 0x39f894. Function pointer at 0x0061babc. */
uint32_t forward_to_method_49f894(uint32_t first, uint8_t *second) __asm__("text_sub_49f894");
ORIGINAL_TEXT(text_sub_49f894)
uint32_t forward_to_method_49f894(uint32_t first, uint8_t *second)
{
    call_49f314(first, (uint32_t)second);
    *(uint32_t *)(second + 4) = 0xC;
    uint32_t v2 = call_39fbe8((uint32_t)second, (uint32_t)0x5C);
    *(uint8_t *)((uint8_t *)v2 + 88) = (uint8_t)2;
    *(uint8_t *)((uint8_t *)v2 + 89) = (uint8_t)0;
    *(uint8_t *)((uint8_t *)v2 + 86) = (uint8_t)0xA;
    return v2;
}

/* VA 0x0049fce0, file offset 0x39fce0. Call at 0x003aa7e4. */
bool forward_to_method_49fce0(uint8_t *first, uint32_t second) __asm__("text_sub_49fce0");
ORIGINAL_TEXT(text_sub_49fce0)
bool forward_to_method_49fce0(uint8_t *first, uint32_t second)
{
    uint32_t v0 = call_49fed0(*(uint32_t *)(first + 16));
    uint32_t v1 = call_49ba14(*(uint32_t *)(first + 4), (v0 & 0xFF));
    uint32_t v2 = call_3ad4c4(second);
    return (v1 == v2);
}

/* VA 0x0049fe1c, file offset 0x39fe1c. Call at 0x003a9fe8. */
uintptr_t dispatch_call_49fe1c(uintptr_t first, uintptr_t second) __asm__("text_sub_49fe1c");
ORIGINAL_TEXT(text_sub_49fe1c)
uintptr_t dispatch_call_49fe1c(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 4);
    first = call_49bb34(first, second);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    return first;
}

/* VA 0x0049fe34, file offset 0x39fe34. Call at 0x003a8b58. */
uint32_t forward_to_method_49fe34(uint8_t *first) __asm__("text_sub_49fe34");
ORIGINAL_TEXT(text_sub_49fe34)
uint32_t forward_to_method_49fe34(uint8_t *first)
{
    uint32_t v0 = call_49fed0(*(uint32_t *)(first + 16));
    uint32_t v1 = call_486d84(*(uint32_t *)(first + 4), (v0 & 0xFF));
    if ((int32_t)v1 > 0) {
        return 1;
    }
    uint32_t v2 = call_486ddc(*(uint32_t *)(first + 4), (v0 & 0xFF));
    if ((int32_t)v2 <= 0) {
        return 0;
    }
    return 1;
}

/* VA 0x004a0354, file offset 0x3a0354. Call at 0x003bc674. */
void process_fields_4a0354(int arg_1,int arg_2) __asm__("text_sub_4a0354");
ORIGINAL_TEXT(text_sub_4a0354)
void process_fields_4a0354(int arg_1,int arg_2)
{
    int number_1;

    arg_1 = arg_1 + arg_2 * 0x48;
    number_1 = invoke_4a0bb8((int *)(arg_1 + 8));
    if (number_1 == 0) {
        return;
    }
    invoke_4a0bc8(arg_1 + 8);
}

/* VA 0x004a17b8, file offset 0x3a17b8. Call at 0x003b9d60. */
uint32_t forward_to_method_4a17b8(uint8_t *first) __asm__("text_sub_4a17b8");
ORIGINAL_TEXT(text_sub_4a17b8)
uint32_t forward_to_method_4a17b8(uint8_t *first)
{
    if ((*(uint32_t *)(first + 40) & 1) == 0) {
        return 1;
    }
    uint32_t v0 = call_4a0b5c((uint32_t)(first + 20));
    if (v0 != 0) {
        return 0;
    }
    uint32_t v1 = call_4a0b5c((uint32_t)(first + 28));
    if (v1 == 0) {
        return 1;
    }
    return 0;
}

/* VA 0x004a3208, file offset 0x3a3208. Call at 0x0039556c. */
uintptr_t dispatch_call_4a3208(uintptr_t first) __asm__("text_sub_4a3208");
ORIGINAL_TEXT(text_sub_4a3208)
uintptr_t dispatch_call_4a3208(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0x14);
    first = call_35a818(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    return first;
}

/* VA 0x004a4418, file offset 0x3a4418. Function pointer at 0x0061d490. */
void dispatch_call_4a4418(uintptr_t first) __asm__("text_sub_4a4418");
ORIGINAL_TEXT(text_sub_4a4418)
void dispatch_call_4a4418(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first;
    saved_first = 0;
    block_0c:
    first = saved_first + (saved_first << 3);
    first = first + (first << 1);
    first = saved_second + (first << 3);
    first = first + 0x114;
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0xc);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_44;
    }
    saved_first = saved_first + 1;
    condition_left = saved_first;
    condition_right = 0xe;
    if (condition_left < condition_right) {
        goto block_0c;
    }
    first = saved_second;
    call_4a548c(first);
    return;
    block_44:
    return;
}

/* VA 0x004a4510, file offset 0x3a4510. Call at 0x004a5b14. */
uintptr_t dispatch_call_4a4510(uintptr_t first) __asm__("text_sub_4a4510");
ORIGINAL_TEXT(text_sub_4a4510)
uintptr_t dispatch_call_4a4510(uintptr_t first)
{
    uintptr_t second;

    first = *(const uint32_t *)(first);
    first = *(const uint32_t *)(first + 0x28);
    first = *(const uint32_t *)(first + 0x2d8);
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x10);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = first & 0xff;
    return first;
}

/* VA 0x004a4d70, file offset 0x3a4d70. Call at 0x004a4f6c. */
uintptr_t dispatch_call_4a4d70(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_4a4d70");
ORIGINAL_TEXT(text_sub_4a4d70)
uintptr_t dispatch_call_4a4d70(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0x14);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    first = call_494324(first, second, third, fourth);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 0;
    }
    if (condition_left != condition_right) {
        goto block_24;
    }
    block_20:
    first = 1;
    block_24:
    return first;
}

/* VA 0x004a548c, file offset 0x3a548c. Function pointer at 0x0061d40c. */
uintptr_t dispatch_call_4a548c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_4a548c");
ORIGINAL_TEXT(text_sub_4a548c)
uintptr_t dispatch_call_4a548c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    first = call_4940ac(first, second, third, fourth);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 0;
    }
    if (condition_left != condition_right) {
        goto block_24;
    }
    block_20:
    first = 1;
    block_24:
    return first;
}

/* VA 0x004a6b5c, file offset 0x3a6b5c. Function pointer at 0x0061e07c. */
uintptr_t dispatch_call_4a6b5c(uintptr_t first) __asm__("text_sub_4a6b5c");
ORIGINAL_TEXT(text_sub_4a6b5c)
uintptr_t dispatch_call_4a6b5c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = call_4a548c(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_5c;
    }
    saved_first = saved_first + 0x1000;
    first = *(const uint32_t *)(saved_first + 0x29c);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_38;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0xc);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_5c;
    }
    block_38:
    first = *(const uint32_t *)(saved_first + 0x28c);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_58;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0xc);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_5c;
    }
    block_58:
    first = 1;
    block_5c:
    return first;
}

/* VA 0x004a76fc, file offset 0x3a76fc. Call at 0x00467e3c. */
uint32_t forward_to_method_4a76fc(uint32_t first, uint32_t second, uint32_t third) __asm__("text_sub_4a76fc");
ORIGINAL_TEXT(text_sub_4a76fc)
uint32_t forward_to_method_4a76fc(uint32_t first, uint32_t second, uint32_t third)
{
    if (second >= 2) {
        return first;
    }
    return call_356704(third, (((uint8_t *)(first + (((second + (second << 2)) + (second << 3)) << 1)) + 12288) + 140), (uint32_t)0xD, (second + (second << 2)));
}

/* VA 0x004aa4f0, file offset 0x3aa4f0. Function pointer at 0x0061e970. */
uintptr_t dispatch_call_4aa4f0(uintptr_t first) __asm__("text_sub_4aa4f0");
ORIGINAL_TEXT(text_sub_4aa4f0)
uintptr_t dispatch_call_4aa4f0(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = 0;
    first = call_48d444(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        saved_first = 1;
    }
    first = saved_first;
    return first;
}

/* VA 0x004ad180, file offset 0x3ad180. Function pointer at 0x006166f0. */
ORIGINAL_TEXT(text_dispatch_via_callback_4ad180)
void text_dispatch_via_callback_4ad180(uintptr_t first, uintptr_t second)
{
    uintptr_t third;

    first = first - 0xc;
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
}

/* VA 0x004ae43c, file offset 0x3ae43c. Function pointer at 0x0061c980. */
ORIGINAL_TEXT(text_dispatch_via_callback_4ae43c)
void text_dispatch_via_callback_4ae43c(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = first - 0x10;
    first = *(const uint32_t *)(first + 8);
    fourth = 0;
    *(uint8_t *)(third + 0x27) = fourth;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    third = *(const uint32_t *)(first);
    fourth = *(const uint32_t *)(third + 0xc);
    third = 0;
    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))fourth)(first, second, third);
    return;
    block_28:
    return;
}

/* VA 0x004ae640, file offset 0x3ae640. Function pointer at 0x0061c97c. */
ORIGINAL_TEXT(text_dispatch_via_callback_4ae640)
void text_dispatch_via_callback_4ae640(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 8);
    second = third;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    third = *(const uint32_t *)(first);
    fourth = *(const uint32_t *)(third + 0xc);
    third = 0;
    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))fourth)(first, second, third);
    return;
    block_20:
    return;
}

/* VA 0x004af8b4, file offset 0x3af8b4. Function pointer at 0x00617358. */
void dispatch_call_4af8b4(uintptr_t first) __asm__("text_sub_4af8b4");
ORIGINAL_TEXT(text_sub_4af8b4)
void dispatch_call_4af8b4(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t saved_second;

    saved_first = first - 0x18;
    first = *(const uint32_t *)(first + 0x18);
    saved_second = 1;
    *(uint8_t *)(first + 0xe4) = saved_second;
    first = *(const uint32_t *)(saved_first + 0x40);
    call_2da2dc(first);
    *(uint32_t *)(saved_first + 4) = saved_second;
    return;
}

/* VA 0x004b19f8, file offset 0x3b19f8. Function pointer at 0x006178f4. */
bool forward_to_method_4b19f8(uint8_t *first) __asm__("text_sub_4b19f8");
ORIGINAL_TEXT(text_sub_4b19f8)
bool forward_to_method_4b19f8(uint8_t *first)
{
    uint32_t v0 = call_3edd58(*(uint32_t *)(first + 40));
    return (v0 == 0);
}

/* VA 0x004b1bc4, file offset 0x3b1bc4. Function pointer at 0x0061be44. */
void dispatch_call_4b1bc4(uintptr_t first) __asm__("text_sub_4b1bc4");
ORIGINAL_TEXT(text_sub_4b1bc4)
void dispatch_call_4b1bc4(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first - 4;
    first = *(const uint8_t *)(first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    first = (uintptr_t)data_data_value_66b548;
    first = *(const uint32_t *)(first);
    first = call_16bb9c_abi_2(first);
    first = 0;
    *(uint8_t *)(saved_first + 8) = first;
    block_28:
    return;
}

/* VA 0x004b1bf4, file offset 0x3b1bf4. Function pointer at 0x0061be54. */
void dispatch_call_4b1bf4(uintptr_t first) __asm__("text_sub_4b1bf4");
ORIGINAL_TEXT(text_sub_4b1bf4)
void dispatch_call_4b1bf4(uintptr_t first)
{
    uintptr_t second;

    second = 0x61bf88;
    first = first - 4;
    *(uint32_t *)(first) = second;
    release_allocation(first);
    return;
}

/* VA 0x004b1ca8, file offset 0x3b1ca8. Function pointer at 0x0061bebc. */
void dispatch_call_4b1ca8(uintptr_t first) __asm__("text_sub_4b1ca8");
ORIGINAL_TEXT(text_sub_4b1ca8)
void dispatch_call_4b1ca8(uintptr_t first)
{
    uintptr_t second;

    second = 0x61bf98;
    first = first - 4;
    *(uint32_t *)(first) = second;
    release_allocation(first);
    return;
}

/* VA 0x004b1d4c, file offset 0x3b1d4c. Function pointer at 0x0061bf14. */
void dispatch_call_4b1d4c(uintptr_t first) __asm__("text_sub_4b1d4c");
ORIGINAL_TEXT(text_sub_4b1d4c)
void dispatch_call_4b1d4c(uintptr_t first)
{
    uintptr_t second;

    second = 0x61bfa8;
    first = first - 4;
    *(uint32_t *)(first) = second;
    release_allocation(first);
    return;
}

/* VA 0x004b3d74, file offset 0x3b3d74. Function pointer at 0x0061d70c. */
uintptr_t dispatch_call_4b3d74(uintptr_t first) __asm__("text_sub_4b3d74");
ORIGINAL_TEXT(text_sub_4b3d74)
uintptr_t dispatch_call_4b3d74(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = (uintptr_t)data_virtual_method_61d6e8;
    saved_first = first - 8;
    first = *(const uint32_t *)(first + 8);
    third = second + 0x18;
    *(uint32_t *)(saved_first) = second;
    condition_left = first;
    condition_right = 0;
    *(uint32_t *)(saved_first + 8) = third;
    if (condition_left == condition_right) {
        goto block_38;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x10) = first;
    block_38:
    first = saved_first;
    return first;
}

/* VA 0x0052606c, file offset 0x42606c. */
uint32_t forward_to_method_52606c(void) __asm__("text_sub_52606c");
ORIGINAL_TEXT(text_sub_52606c)
uint32_t forward_to_method_52606c(void)
{
    uint32_t v0 = call_148a20();
    if (v0 == 0) {
        return v0;
    }
    call_138548(v0, (uint32_t)0, (uint32_t)0, (uint32_t)0);
    *(uint32_t *)((uint8_t *)v0 + 12) = (*(uint32_t *)((uint8_t *)v0 + 12) | 1);
    return v0;
}

/* VA 0x00536268, file offset 0x436268. Pointer at 0x0066d890. */
void process_fields_536268(uint32_t arg_1,uint32_t arg_2,uint32_t *arg_3) __asm__("text_sub_536268");
ORIGINAL_TEXT(text_sub_536268)
void process_fields_536268(uint32_t arg_1,uint32_t arg_2,uint32_t *arg_3)
{
    invoke_535dcc(arg_1,arg_2,*arg_3,arg_3[1],arg_3[3]);
}

/* VA 0x0053e420, file offset 0x43e420. Function pointer at 0x0060f340. */
void process_fields_53e420(uint32_t *arg_1) __asm__("text_sub_53e420");
ORIGINAL_TEXT(text_sub_53e420)
void process_fields_53e420(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)data_vtable_60f2bc);
    invoke_174bfc((int)(arg_1));
    invoke_175f7c(arg_1);
}

/* VA 0x0053e4e8, file offset 0x43e4e8. Function pointer at 0x0060f368. */
void dispatch_call_53e4e8(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_53e4e8");
ORIGINAL_TEXT(text_sub_53e4e8)
void dispatch_call_53e4e8(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = (uintptr_t)(data_mapped_pointer_slots_60f2c8 + 0x18);
    *(uint32_t *)(first) = second;
    second = *(const uint32_t *)(first + 0x24);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        second = 0;
    }
    if (condition_left != condition_right) {
        *(uint32_t *)(first + 0x24) = second;
    }
    first = call_175f7c(first, second, third, fourth);
    release_allocation(first);
    return;
}

/* VA 0x0053e514, file offset 0x43e514. Function pointer at 0x0060f364. */
void dispatch_call_53e514(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_53e514");
ORIGINAL_TEXT(text_sub_53e514)
void dispatch_call_53e514(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = (uintptr_t)(data_mapped_pointer_slots_60f2c8 + 0x18);
    *(uint32_t *)(first) = second;
    second = *(const uint32_t *)(first + 0x24);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        second = 0;
    }
    if (condition_left != condition_right) {
        *(uint32_t *)(first + 0x24) = second;
    }
    call_175f7c(first, second, third, fourth);
    return;
}

/* VA 0x0053fef0, file offset 0x43fef0. Function pointer at 0x0060fd18. */
uint32_t * process_fields_53fef0(uint32_t *arg_1) __asm__("text_sub_53fef0");
ORIGINAL_TEXT(text_sub_53fef0)
uint32_t * process_fields_53fef0(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)data_vtable_60fd18);
    invoke_190d74(arg_1[9]);
    invoke_190d74(arg_1[2]);
    return arg_1;
}

/* VA 0x0053ff50, file offset 0x43ff50. Function pointer at 0x0060fd58. */
ORIGINAL_TEXT(text_dispatch_via_callback_53ff50)
void text_dispatch_via_callback_53ff50(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = call_1c71cc(first, second, third, fourth);
    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_1c:
    call_2feaa8(first);
    return;
}

/* VA 0x0053ffa8, file offset 0x43ffa8. Function pointer at 0x0060fd6c. */
ORIGINAL_TEXT(text_dispatch_via_callback_53ffa8)
void text_dispatch_via_callback_53ffa8(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = call_1c71cc(first, second, third, fourth);
    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_1c:
    call_2feaa8(first);
    return;
}

/* VA 0x00540004, file offset 0x440004. Function pointer at 0x0060fd80. */
ORIGINAL_TEXT(text_dispatch_via_callback_540004)
void text_dispatch_via_callback_540004(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = call_1c71cc(first, second, third, fourth);
    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_1c:
    call_2feaa8(first);
    return;
}

/* VA 0x00540060, file offset 0x440060. Function pointer at 0x0060fd94. */
ORIGINAL_TEXT(text_dispatch_via_callback_540060)
void text_dispatch_via_callback_540060(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = call_1c71cc(first, second, third, fourth);
    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_1c:
    call_2feaa8(first);
    return;
}

/* VA 0x00543220, file offset 0x443220. Function pointer at 0x00610b18. */
void dispatch_call_543220(uintptr_t first) __asm__("text_sub_543220");
ORIGINAL_TEXT(text_sub_543220)
void dispatch_call_543220(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_20:
    first = saved_first;
    nex_delete_allocation(first);
    return;
}

/* VA 0x0054324c, file offset 0x44324c. Function pointer at 0x00610b14. */
uintptr_t dispatch_call_54324c(uintptr_t first) __asm__("text_sub_54324c");
ORIGINAL_TEXT(text_sub_54324c)
uintptr_t dispatch_call_54324c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first + 4;
    first = *(const uint32_t *)(first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_20:
    first = saved_first - 4;
    return first;
}

/* VA 0x00543274, file offset 0x443274. Function pointer at 0x00610b28. */
void dispatch_call_543274(uintptr_t first) __asm__("text_sub_543274");
ORIGINAL_TEXT(text_sub_543274)
void dispatch_call_543274(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_20:
    first = saved_first;
    nex_delete_allocation(first);
    return;
}

/* VA 0x005432a0, file offset 0x4432a0. Function pointer at 0x00610b24. */
uintptr_t dispatch_call_5432a0(uintptr_t first) __asm__("text_sub_5432a0");
ORIGINAL_TEXT(text_sub_5432a0)
uintptr_t dispatch_call_5432a0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first + 4;
    first = *(const uint32_t *)(first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_20:
    first = saved_first - 4;
    return first;
}

/* VA 0x00543330, file offset 0x443330. Function pointer at 0x0060fa70. */
uint32_t process_fields_543330(uint32_t arg_1,uint32_t arg_2,int arg_3) __asm__("text_sub_543330");
ORIGINAL_TEXT(text_sub_543330)
uint32_t process_fields_543330(uint32_t arg_1,uint32_t arg_2,int arg_3)
{
    if (arg_3 == 0) {
        return 1;
    }
    invoke_1824ac(((uintptr_t)data_string_5c042c),0xff,(0xe0000016),0);
    return 0;
}

/* VA 0x00543968, file offset 0x443968. Function pointer at 0x00611484. */
uintptr_t dispatch_call_543968(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_543968");
ORIGINAL_TEXT(text_sub_543968)
uintptr_t dispatch_call_543968(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = second + 0x80;
    condition_left = third;
    condition_right = first;
    if (condition_left == condition_right) {
        first = 0;
    }
    if (condition_left == condition_right) {
        goto block_38;
    }
    condition_left = third;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_38;
    }
    third = 0xe0000016;
    first = (uintptr_t)data_string_5c042c;
    fourth = 0;
    second = 0xff;
    call_1824ac(first, second, third, fourth);
    first = 0;
    block_38:
    return first;
}

/* VA 0x00543be0, file offset 0x443be0. Function pointer at 0x006114f0. */
uintptr_t dispatch_call_543be0(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_543be0");
ORIGINAL_TEXT(text_sub_543be0)
uintptr_t dispatch_call_543be0(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = second + 0x80;
    condition_left = third;
    condition_right = first;
    if (condition_left == condition_right) {
        first = 0;
    }
    if (condition_left == condition_right) {
        goto block_38;
    }
    condition_left = third;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_38;
    }
    third = 0xe0000016;
    first = (uintptr_t)data_string_5c042c;
    fourth = 0;
    second = 0xff;
    call_1824ac(first, second, third, fourth);
    first = 0;
    block_38:
    return first;
}

/* VA 0x00543db8, file offset 0x443db8. Function pointer at 0x00611810. */
uint32_t process_fields_543db8(uint32_t arg_1,uint32_t arg_2,int arg_3) __asm__("text_sub_543db8");
ORIGINAL_TEXT(text_sub_543db8)
uint32_t process_fields_543db8(uint32_t arg_1,uint32_t arg_2,int arg_3)
{
    if (arg_3 == 0) {
        return 1;
    }
    invoke_1824ac(((uintptr_t)data_string_5c042c),0xff,(0xe0000016),0);
    return 0;
}

/* VA 0x00543e78, file offset 0x443e78. Function pointer at 0x00613114. */
uint32_t process_fields_543e78(uint32_t arg_1,uint32_t arg_2,int arg_3) __asm__("text_sub_543e78");
ORIGINAL_TEXT(text_sub_543e78)
uint32_t process_fields_543e78(uint32_t arg_1,uint32_t arg_2,int arg_3)
{
    if (arg_3 == 0) {
        return 1;
    }
    invoke_1824ac(((uintptr_t)data_string_5c042c),0xff,(0xe0000016),0);
    return 0;
}

/* VA 0x00543f38, file offset 0x443f38. Function pointer at 0x00614410. */
uint32_t process_fields_543f38(uint32_t arg_1,uint32_t arg_2,int arg_3) __asm__("text_sub_543f38");
ORIGINAL_TEXT(text_sub_543f38)
uint32_t process_fields_543f38(uint32_t arg_1,uint32_t arg_2,int arg_3)
{
    if (arg_3 == 0) {
        return 1;
    }
    invoke_1824ac(((uintptr_t)data_string_5c042c),0xff,(0xe0000016),0);
    return 0;
}

/* VA 0x00544138, file offset 0x444138. Function pointer at 0x00610e80. */
ORIGINAL_TEXT(text_dispatch_via_callback_544138)
void text_dispatch_via_callback_544138(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = call_53eb4c(first, second, third, fourth);
    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_1c:
    call_2feaa8(first);
    return;
}

/* VA 0x0057e5d8, file offset 0x47e5d8. */
uint32_t forward_to_method_57e5d8(uint32_t first) __asm__("text_sub_57e5d8");
ORIGINAL_TEXT(text_sub_57e5d8)
uint32_t forward_to_method_57e5d8(uint32_t first)
{
    uint32_t v0 = call_34f210(first);
    *(uint32_t *)((uint8_t *)v0) = (uint32_t)((uint8_t *)((uintptr_t)(data_mapped_pointer_slots_61a09c + 8)));
    *(uint32_t *)((uint8_t *)v0 + 8) = (uint32_t)((uint8_t *)v0 + 16);
    return v0;
}

}
