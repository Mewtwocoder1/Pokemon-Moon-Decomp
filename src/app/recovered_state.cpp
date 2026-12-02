#include "runtime/original_text.h"
#include <stdint.h>
#include <stddef.h>

extern "C" {

#include "app/g2d_util.h"
#include "app/text_recovery.h"
#include "savedata/player_state.h"
extern bool call_172b74(void) __asm__("text_sub_172b74");
extern bool call_259ee8(int param_1,int param_2,int param_3) __asm__("text_sub_259ee8");
extern bool call_35c0a0(int param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4) __asm__("text_sub_35c0a0");
extern bool call_478234(int param_1,unsigned int param_2) __asm__("text_nn_fnd_expheapbase_hasaddress_478234");
extern bool call_47e5f0(int param_1) __asm__("text_sub_47e5f0");
extern bool call_588d30(int param_1) __asm__("text_sub_588d30");
extern bool forward_4aa514(int) __asm__("text_sub_4aa514");
extern bool invoke_48d2f4_with_0_args(void) __asm__("text_sub_48d2f4");
extern bool invoke_4920c4(int arg_1,unsigned int arg_2) __asm__("text_pml_pokepara_coreparam_endfastmode_4920c4");
extern bool invoke_49255c(int arg_1) __asm__("text_pml_pokepara_coreparam_startfastmode_49255c");
extern bool invoke_498730(uint32_t arg_1,unsigned int arg_2) __asm__("text_gfl2_ui_vectordevice_isrepeat_498730");
extern bool invoke_49938c(short *arg_1) __asm__("text_sub_49938c");
extern bool invoke_49a794_with_0_args(void) __asm__("text_gfl2_lyt_lytwk_isdrawing_49a794");
extern bool invoke_49fe1c_with_2_args(int arg_1, uintptr_t) __asm__("text_sub_49fe1c");
extern bool invoke_4a59a0(int arg_1) __asm__("text_poke_3d_model_basemodel_hasanimationcontroller_4a59a0");
extern bool invoke_4a5d00(int arg_1) __asm__("text_poke_3d_model_basemodel_iscreated_4a5d00");
extern float call_2d3eb0(int param_1) __asm__("text_app_tool_timelimit_getprogression_2d3eb0");
extern float call_3663c8(float param_1,int param_2,unsigned int param_3) __asm__("text_gfl2_animation_animationcontroller_update_3663c8");
extern float call_3e90d8(float param_1) __asm__("text_sub_3e90d8");
extern float call_4b6060(float param_1) __asm__("text_sub_4b6060");
extern float call_4b6dfc(float param_1) __asm__("text_hardfp_sinf_4b6dfc");
extern int * call_1083e4(int *param_1) __asm__("text_nn_os_lightevent_clearsignal_1083e4");
extern int * call_32be60(uint32_t param_1, uint32_t param_2) __asm__("text_sub_32be60");
extern int * call_3347b8(int param_1) __asm__("text_gfl2_renderingengine_renderer_drawmanager_update_3347b8");
extern int * call_59248c(int *param_1,int *param_2) __asm__("text_sub_59248c");
extern int * call_592d04(int *param_1,int *param_2) __asm__("text_sub_592d04");
extern int * invoke_29e4ec(int *arg_1) __asm__("text_sub_29e4ec");
extern int * invoke_29ea98(int *arg_1) __asm__("text_sub_29ea98");
extern int call_100c78(uint32_t *param_1,uint32_t *param_2,uint32_t param_3) __asm__("thumb_memcmp_100c78");
extern int call_100ea4(short *param_1) __asm__("thumb_sub_100ea4");
extern int call_105500_view_1(uint32_t param_1, uint32_t param_2) __asm__("text_operator_new_105500");
extern int call_105500_view_2(uint32_t param_1,uint32_t param_2) __asm__("text_operator_new_105500");
extern int call_107b7c(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_107b7c");
extern int call_1081f8(void) __asm__("text_sub_1081f8");
extern int call_10849c(void) __asm__("text_sub_10849c");
extern int call_140ed4(int param_1,uint32_t param_2,int param_3,int param_4,uint32_t param_5, int param_6) __asm__("text_sub_140ed4");
extern int call_146f18(int param_1,uint32_t param_2,int *param_3) __asm__("text_sub_146f18");
extern int call_14897c(int *param_1,int param_2,uint32_t param_3,uint32_t param_4, uint32_t param_5) __asm__("text_sub_14897c");
extern int call_164b24(uint32_t param_1) __asm__("text_sub_164b24");
extern int call_16527c(uint32_t param_1) __asm__("text_sub_16527c");
extern int call_1652fc(void) __asm__("text_sub_1652fc");
extern int call_16b2a0(int *param_1,uint32_t param_2) __asm__("text_sub_16b2a0");
extern int call_16ba20(uint32_t *param_1, uint32_t param_2, uint32_t param_3, int param_4, int param_5) __asm__("text_nn_fs_detail_filebase_tryseek_16ba20");
extern int call_16baec(unsigned int *param_1, int *param_2, int param_3, unsigned int param_4, int param_5) __asm__("text_sub_16baec");
extern int call_1712d4(int param_1, uint32_t param_2, unsigned int param_3, uint32_t param_4, unsigned int param_5) __asm__("text_sub_1712d4");
extern int call_1718f0(void) __asm__("text_sub_1718f0");
extern int call_1720e4(uint32_t param_1,uint32_t param_2,uint32_t param_3) __asm__("text_sub_1720e4");
extern int call_178cc0(uint32_t param_1) __asm__("text_sub_178cc0");
extern int call_1af79c(int param_1,int param_2) __asm__("text_sub_1af79c");
extern int call_1b5d98(uint32_t param_1,uint8_t param_2) __asm__("text_sub_1b5d98");
extern int call_1e919c(int param_1,int param_2) __asm__("text_sub_1e919c");
extern int call_2173b8(uint32_t param_1,uint32_t param_2,uint32_t param_3,int param_4) __asm__("text_sub_2173b8");
extern int call_233734(int param_1,int *param_2) __asm__("text_sub_233734");
extern int call_236b80(int param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4) __asm__("text_sub_236b80");
extern int call_2370ac(int param_1,int param_2) __asm__("text_nn_nex_string_operator_2370ac");
extern int call_243570(int *param_1, uintptr_t argument_2, uintptr_t argument_3, uintptr_t argument_4) __asm__("text_sub_243570");
extern int call_24e4e0(int *param_1,int param_2) __asm__("text_sub_24e4e0");
extern int call_257fc0(int param_1, uint16_t param_2) __asm__("text_sub_257fc0");
extern int call_258058(int param_1, uintptr_t argument_2, uintptr_t argument_3, uintptr_t argument_4) __asm__("text_sub_258058");
extern int call_260564(uint32_t param_1, uint32_t param_2, uint32_t param_3) __asm__("text_sub_260564");
extern int call_26ef7c(int param_1,int param_2,uint8_t *param_3,int param_4,uint32_t param_5,uint32_t param_6) __asm__("text_sub_26ef7c");
extern int call_27929c(int *param_1,uint32_t *param_2) __asm__("text_sub_27929c");
extern int call_279384(void) __asm__("text_sub_279384");
extern int call_27de88(uint8_t param_1) __asm__("text_sub_27de88");
extern int call_27e368(uint8_t param_1) __asm__("text_sub_27e368");
extern int call_28092c(uint16_t *param_1,uint16_t *param_2,int param_3,int param_4,int param_5, int param_6) __asm__("text_sub_28092c");
extern int call_280a30(uint16_t *param_1,uint16_t *param_2,int param_3,int param_4,int param_5, int param_6) __asm__("text_sub_280a30");
extern int call_31f2d4(int param_1,uint32_t param_2) __asm__("text_pml_pokeparty_pokeparty_31f2d4");
extern int call_373e7c(int param_1,uint32_t param_2,uint32_t param_3,int param_4) __asm__("text_field_fieldsound_getfieldbgm_373e7c");
extern int call_39fb24(int param_1) __asm__("text_field_movemodel_fieldmovecodemanager_getmovecode_39fb24");
extern int call_3b5824(int param_1,int param_2,int param_3,int param_4) __asm__("text_sub_3b5824");
extern int call_488498(int param_1, int param_2) __asm__("text_sub_488498");
extern int call_491584(int param_1,int param_2) __asm__("text_sub_491584");
extern int call_491604(int param_1,int param_2) __asm__("text_sub_491604");
extern int call_4a34f4(int param_1) __asm__("text_read_state_field_4a34f4");
extern int call_4a6b50(int param_1) __asm__("text_poketool_pokemodelsystem_getpokeshaderpathnum_4a6b50");
extern int call_4b4968(uint32_t param_1,uint32_t param_2) __asm__("text_operator_new_4b4968");
extern int call_51afa8(int param_1, int param_2) __asm__("text_gfl2_pawn_pawn_base_register_pawn_function_51afa8");
extern int call_53209c(uint32_t *param_1,uint32_t param_2) __asm__("text_sub_53209c");
extern int call_5567b0(uint32_t *param_1, int param_2, unsigned int param_3, int param_4, unsigned int param_5) __asm__("text_sub_5567b0");
extern int call_5890d4(int param_1) __asm__("text_sub_5890d4");
extern int invoke_105500(uint32_t arg_1,uint32_t arg_2) __asm__("text_operator_new_105500");
extern int invoke_10849c(void) __asm__("text_sub_10849c");
extern int invoke_143d5c(int arg_1,int arg_2,int arg_3,int arg_4) __asm__("text_sub_143d5c");
extern int invoke_143f5c_with_1_args(int arg_1) __asm__("text_sub_143f5c");
extern int invoke_1443f8(int arg_1,int arg_2,int arg_3) __asm__("text_sub_1443f8");
extern int invoke_14446c(int arg_1,int arg_2,int arg_3) __asm__("text_sub_14446c");
extern int invoke_15b250_with_3_args(uint32_t *arg_1, uint32_t arg_2, uint32_t arg_3) __asm__("text_sub_15b250");
extern int invoke_1a5630(int arg_1,uint32_t arg_2) __asm__("text_sub_1a5630");
extern int invoke_1d1e58(unsigned int *arg_1) __asm__("text_gflnet2_nex_nexerror_getnetworkerrorcode_1d1e58");
extern int invoke_234be0(int arg_1,int arg_2) __asm__("text_sub_234be0");
extern int invoke_236fcc(int arg_1,int arg_2) __asm__("text_sub_236fcc");
extern int invoke_2370ac(int arg_1,int arg_2) __asm__("text_nn_nex_string_operator_2370ac");
extern int invoke_25ab38(int arg_1,uint32_t *arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t *arg_5,uint32_t arg_6,uint32_t arg_7,uint32_t arg_8) __asm__("text_sub_25ab38");
extern int invoke_2e10f8(int arg_1) __asm__("text_app_pokelist_intermediatedata_intermediatedata_2e10f8");
extern int invoke_2e8efc(int arg_1) __asm__("text_app_tool_lyttexdata_loadtexture_2e8efc");
extern int invoke_301170(char *arg_1) __asm__("text_strlen_301170");
extern int invoke_30f7f4(int arg_1) __asm__("text_app_util_g2dutil_printmessage_30f7f4");
extern int invoke_39fb24(int arg_1) __asm__("text_field_movemodel_fieldmovecodemanager_getmovecode_39fb24");
extern int invoke_3bad9c(int arg_1,uint32_t arg_2,unsigned int arg_3,int arg_4,unsigned int arg_5,int arg_6) __asm__("text_sub_3bad9c");
extern int invoke_45d3a4(uint32_t *arg_1) __asm__("text_netapplib_util_netappcommonsaveutility_netappcommonsaveutility_45d3a4");
extern int invoke_461340(int arg_1,unsigned int arg_2,uint32_t arg_3) __asm__("text_netapplib_message_messageutility_getstring_461340");
extern int invoke_463770(uint32_t *arg_1) __asm__("text_sub_463770");
extern int invoke_46d370(int arg_1,int arg_2) __asm__("text_sub_46d370");
extern int invoke_487da4_with_1_args(int arg_1) __asm__("text_sub_487da4");
extern int invoke_491584(int arg_1,int arg_2) __asm__("text_sub_491584");
extern int invoke_491688(int arg_1,int arg_2) __asm__("text_sub_491688");
extern int invoke_49170c(int arg_1,int arg_2) __asm__("text_sub_49170c");
extern int invoke_49a270(int arg_1,unsigned int arg_2) __asm__("text_sub_49a270");
extern int invoke_4a0cb0(int arg_1) __asm__("text_sub_4a0cb0");
extern int invoke_4a0cdc(int arg_1) __asm__("text_sub_4a0cdc");
extern int64_t call_2f983c(int param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4, uint32_t param_5) __asm__("text_app_tool_lyttexreplacesystem_replacetexture_2f983c");
extern int64_t call_37ffb8(int param_1,uint32_t param_2) __asm__("text_field_fieldscript_fieldscriptsystem_entrynextevent_37ffb8");
extern int64_t invoke_499930(int arg_1,unsigned int arg_2) __asm__("text_gfl2_lyt_lytwk_isanimeend_499930");
extern int64_t invoke_4a94d0(int arg_1) __asm__("text_sub_4a94d0");
extern short invoke_318258(short *arg_1,unsigned int arg_2) __asm__("text_sub_318258");
extern uint16_t call_355f6c(int param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_gfl2_str_msgdata_getstring_355f6c");
extern uint16_t call_491f88(uint32_t param_1) __asm__("text_sub_491f88");
extern uint16_t invoke_1ba588(int *arg_1) __asm__("text_sub_1ba588");
extern uint16_t invoke_484f90(int *arg_1) __asm__("text_sub_484f90");
extern uint16_t invoke_484fc0(int *arg_1) __asm__("text_sub_484fc0");
extern uint16_t invoke_491f88(uint32_t arg_1) __asm__("text_sub_491f88");
extern uint32_t * call_108a70_view_1(uint32_t *param_1,uint32_t param_2) __asm__("text_aeabi_memclr_108a70");
extern uint32_t * call_108a70_view_2(uint32_t *param_1,unsigned int param_2) __asm__("text_aeabi_memclr_108a70");
extern uint32_t * call_17a570(int param_1) __asm__("text_nn_nex_rootobject_operator_new_17a570");
extern uint32_t * call_190d9c(int param_1) __asm__("text_nn_nex_memorymanager_allocate_190d9c");
extern uint32_t * call_1ac6e0(uint32_t param_1,uint32_t param_2) __asm__("text_sub_1ac6e0");
extern uint32_t * call_220e48(uint32_t param_1,uint32_t *param_2,uint32_t param_3,uint32_t *param_4, int param_5,uint32_t param_6,uint8_t param_7) __asm__("text_sub_220e48");
extern uint32_t * call_234b20(void) __asm__("text_sub_234b20");
extern uint32_t * call_2ab1a8(uint32_t *param_1) __asm__("text_sub_2ab1a8");
extern uint32_t * call_2d5960(int param_1) __asm__("text_sub_2d5960");
extern uint32_t * call_2e7fb8(uint32_t param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4) __asm__("text_app_ui_uiview_uiview_2e7fb8");
extern uint32_t * call_2fe954_view_1(uint32_t *param_1,uint32_t param_2) __asm__("text_aeabi_memclr4_2fe954");
extern uint32_t * call_2fe954_view_2(uint32_t *param_1,unsigned int param_2) __asm__("text_aeabi_memclr4_2fe954");
extern uint32_t * call_314bc4(uint32_t *param_1,uint32_t param_2) __asm__("text_sub_314bc4");
extern uint32_t * call_317db8(uint32_t param_1, uint32_t param_2) __asm__("text_pml_pokepara_pokemonparam_pokemonparam_317db8");
extern uint32_t * call_354664(uint32_t *param_1,uint32_t param_2,uint32_t param_3) __asm__("text_gfl2_str_strbuf_strbuf_354664");
extern uint32_t * call_356304(uint32_t *param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4, uint32_t param_5) __asm__("text_gfl2_str_msgdata_msgdata_356304");
extern uint32_t * call_4186bc(uint32_t *param_1) __asm__("text_poke_3d_model_basemodel_basemodel_4186bc");
extern uint32_t * call_51e808(void) __asm__("text_sub_51e808");
extern uint32_t * call_57de10(uint32_t param_1,uint32_t param_2,uint32_t *param_3,uint32_t param_4, int param_5) __asm__("text_sub_57de10");
extern uint32_t * call_57df18(uint32_t param_1,uint32_t param_2,uint32_t *param_3,uint32_t param_4, int param_5) __asm__("text_sub_57df18");
extern uint32_t * invoke_108a70(uint32_t *arg_1,unsigned int arg_2) __asm__("text_aeabi_memclr_108a70");
extern uint32_t * invoke_1794d4(uint32_t *arg_1,unsigned int arg_2) __asm__("text_sub_1794d4");
extern uint32_t * invoke_182e48(void) __asm__("text_sub_182e48");
extern uint32_t * invoke_18dd80(uint32_t *arg_1) __asm__("text_nn_nex_stringstream_stringstream_18dd80");
extern uint32_t * invoke_230558(uint32_t *arg_1) __asm__("text_sub_230558");
extern uint32_t * invoke_234b20_with_1_args(uintptr_t) __asm__("text_sub_234b20");
extern uint32_t * invoke_234b88(uint32_t *arg_1) __asm__("text_nn_nex_buffer_buffer_234b88");
extern uint32_t * invoke_236e78(uint32_t *arg_1,int arg_2) __asm__("text_sub_236e78");
extern uint32_t * invoke_236f84(uint32_t *arg_1) __asm__("text_nn_nex_string_string_236f84");
extern uint32_t * invoke_240ba0(uint32_t *arg_1) __asm__("text_nn_nex_qbuffer_qbuffer_240ba0");
extern uint32_t * invoke_250a8c(uint32_t *arg_1,int arg_2) __asm__("text_sub_250a8c");
extern uint32_t * invoke_250b24(uint32_t *arg_1) __asm__("text_sub_250b24");
extern uint32_t * invoke_25a96c(void) __asm__("text_sub_25a96c");
extern uint32_t * invoke_2a1900(uint32_t *arg_1) __asm__("text_sub_2a1900");
extern uint32_t * invoke_2ab1a8(uint32_t *arg_1) __asm__("text_sub_2ab1a8");
extern uint32_t * invoke_2baf8c(void) __asm__("text_sub_2baf8c");
extern uint32_t * invoke_2fe954(uint32_t *arg_1,unsigned int arg_2) __asm__("text_aeabi_memclr4_2fe954");
extern uint32_t * invoke_2fe954_view_2(uint32_t *arg_1,unsigned int arg_2) __asm__("text_aeabi_memclr4_2fe954");
extern uint32_t * invoke_317db8(uint32_t arg_1,uint32_t arg_2) __asm__("text_pml_pokepara_pokemonparam_pokemonparam_317db8");
extern uint32_t * invoke_317f24(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3) __asm__("text_pml_pokepara_pokemonparam_pokemonparam_317f24");
extern uint32_t * invoke_31e054(uint32_t *arg_1) __asm__("text_pml_pokepara_pokemonparam_pokemonparam_31e054");
extern uint32_t * invoke_354600(uint32_t *arg_1,int arg_2,uint32_t arg_3) __asm__("text_gfl2_str_strbuf_strbuf_354600");
extern uint32_t * invoke_354704(uint32_t *arg_1) __asm__("text_gfl2_str_strbuf_strbuf_354704");
extern uint32_t * invoke_45e57c(uint32_t *arg_1) __asm__("text_sub_45e57c");
extern uint32_t call_1002d8_with_5_args(int param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uintptr_t) __asm__("thumb_2swprintf_1002d8");
extern uint32_t call_1048b4(void) __asm__("game_manager_get_instance");
extern uint32_t call_1052ac(uint32_t) __asm__("text_sub_1052ac");
extern uint32_t call_105754(int param_1,int param_2,uint32_t param_3) __asm__("text_dispatch_via_callback_105754");
extern uint32_t call_107374_view_1(int param_1) __asm__("text_gfl2_heap_manager_getheapbyheapid_107374");
extern uint32_t call_107374_view_2(int param_1, uintptr_t argument_2) __asm__("text_gfl2_heap_manager_getheapbyheapid_107374");
extern uint32_t call_107650(int *param_1) __asm__("text_sub_107650");
extern uint32_t call_107d1c() __asm__("text_sub_107d1c");
extern uint32_t call_107e14() __asm__("text_sub_107e14");
extern uint32_t call_146ca0(int param_1) __asm__("text_sub_146ca0");
extern uint32_t call_147224(int *param_1) __asm__("text_dispatch_via_callback_147224");
extern uint32_t call_147a70(uint32_t *param_1) __asm__("text_sub_147a70");
extern uint32_t call_1483a0(uint32_t param_1,int *param_2) __asm__("text_sub_1483a0");
extern uint32_t call_16bb9c(int param_1) __asm__("text_sub_16bb9c");
extern uint32_t call_18f7e8(int param_1,int param_2) __asm__("text_sub_18f7e8");
extern uint32_t call_190d74_view_1(uint32_t) __asm__("text_nn_nex_memorymanager_free_190d74");
extern uint32_t call_1bb798(uint32_t param_1) __asm__("text_sub_1bb798");
extern uint32_t call_1fcfbc(int param_1, int param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5) __asm__("text_sub_1fcfbc");
extern uint32_t call_1fedc0(int param_1, int param_2, int *param_3, uint32_t param_4, uint32_t param_5) __asm__("text_sub_1fedc0");
extern uint32_t call_1ff504(int param_1, int param_2, int *param_3, uint32_t param_4, uint32_t param_5) __asm__("text_sub_1ff504");
extern uint32_t call_204f60(int param_1, int param_2, int *param_3, uint32_t param_4, uint32_t param_5) __asm__("text_sub_204f60");
extern uint32_t call_2093f0(int param_1, int param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5) __asm__("text_sub_2093f0");
extern uint32_t call_20add0(int param_1, int param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5) __asm__("text_sub_20add0");
extern uint32_t call_219278(int param_1, uint32_t param_2, int *param_3, uint32_t param_4, uint32_t param_5) __asm__("text_sub_219278");
extern uint32_t call_22b74c(int param_1, int param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5) __asm__("text_sub_22b74c");
extern uint32_t call_232050(void) __asm__("text_sub_232050");
extern uint32_t call_234408(int param_1,uint32_t param_2,int param_3,uint32_t param_4) __asm__("text_nn_nex_buffer_appenddata_234408");
extern uint32_t call_239ddc(void) __asm__("text_sub_239ddc");
extern uint32_t call_23d7a4(void) __asm__("text_sub_23d7a4");
extern uint32_t call_23d7e0(int param_1) __asm__("text_sub_23d7e0");
extern uint32_t call_258680(void) __asm__("text_sub_258680");
extern uint32_t call_258818(void) __asm__("text_sub_258818");
extern uint32_t call_259e68(void) __asm__("text_sub_259e68");
extern uint32_t call_2793b4(void) __asm__("text_sub_2793b4");
extern uint32_t call_28bc38(int param_1) __asm__("text_sub_28bc38");
extern uint32_t call_29ddc4(uint32_t *param_1,int param_2,int param_3) __asm__("text_nw_lyt_loadtexture_29ddc4");
extern uint32_t call_2ae304(int param_1,int *param_2,int *param_3,int *param_4,int param_5,int param_6, uint32_t *param_7) __asm__("text_sub_2ae304");
extern uint32_t call_2d4024(int param_1) __asm__("text_app_tool_timelimit_update_2d4024");
extern uint32_t call_2daef8(int *param_1,uint32_t param_2) __asm__("text_sub_2daef8");
extern uint32_t call_2dc198(int *param_1,uint32_t param_2) __asm__("text_sub_2dc198");
extern uint32_t call_2ddfd4(int param_1,uint32_t param_2) __asm__("text_sub_2ddfd4");
extern uint32_t call_2e8fa4(int param_1) __asm__("text_sub_2e8fa4");
extern uint32_t call_2f9dc0(float param_1,int param_2) __asm__("text_sub_2f9dc0");
extern uint32_t call_320b70(int param_1) __asm__("text_sub_320b70");
extern uint32_t call_32221c(int param_1) __asm__("text_sub_32221c");
extern uint32_t call_3233a0(int param_1) __asm__("text_sub_3233a0");
extern uint32_t call_349c40(void) __asm__("text_sub_349c40");
extern uint32_t call_357160(void) __asm__("text_sub_357160");
extern uint32_t call_357174(int *param_1, unsigned int param_2) __asm__("text_gfl2_fade_fademanager_isend_357174");
extern uint32_t call_3576a8(void) __asm__("text_gfl2_base_singletonaccessor_system_systemeventmanager_getinstance_3576a8");
extern uint32_t call_357718(void) __asm__("text_gfl2_base_singletonaccessor_gflnet2_nex_nexmatchmakingclient_getinstance_357718");
extern uint32_t call_357758(void) __asm__("text_gfl2_base_singletonaccessor_netapplib_joinfesta_joinfestapacketmanager_getinstance_357758");
extern uint32_t call_357788(void) __asm__("text_gfl2_base_singletonaccessor_netapplib_joinfesta_joinfestapersonaldatamanager_getinstance_357788");
extern uint32_t call_3577c8_view_1(void) __asm__("gfx_get_resource_manager");
extern uint32_t call_358200(int *param_1) __asm__("text_gfl2_heap_manager_deleteheap_358200");
extern uint32_t call_358e40(uint32_t param_1,uint8_t *param_2,uint32_t param_3) __asm__("text_gfl2_math_crc_crc16_358e40");
extern uint32_t call_35c2bc(int param_1,int param_2,uint32_t param_3,uint32_t param_4) __asm__("text_sub_35c2bc");
extern uint32_t call_374064(uint32_t *param_1) __asm__("text_field_fieldsound_getplayerform_374064");
extern uint32_t call_378dec(void) __asm__("text_sub_378dec");
extern uint32_t call_37bb0c(void) __asm__("text_sub_37bb0c");
extern uint32_t call_37e858(void) __asm__("text_sub_37e858");
extern uint32_t call_39445c(void) __asm__("text_sub_39445c");
extern uint32_t call_3944dc(void) __asm__("text_sub_3944dc");
extern uint32_t call_3946a8(void) __asm__("text_sub_3946a8");
extern uint32_t call_394730(void) __asm__("text_sub_394730");
extern uint32_t call_394798(void) __asm__("text_sub_394798");
extern uint32_t call_3aa730(uint32_t param_1) __asm__("text_sound_isbgmplaying_3aa730");
extern uint32_t call_3ad9d8(void) __asm__("text_sub_3ad9d8");
extern uint32_t call_3bafd8(uint16_t *param_1,int *param_2) __asm__("text_sub_3bafd8");
extern uint32_t call_3bfb9c(uint32_t param_1) __asm__("text_print_getmessagearcid_3bfb9c");
extern uint32_t call_3e5ea4(int param_1) __asm__("text_sub_3e5ea4");
extern uint32_t call_3ef128(int param_1) __asm__("text_sub_3ef128");
extern uint32_t call_3f6a48(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, unsigned int param_5, int *param_6) __asm__("text_sub_3f6a48");
extern uint32_t call_3f8b1c(int param_1) __asm__("text_sub_3f8b1c");
extern uint32_t call_417360(int *param_1, int param_2, int param_3, int param_4, int param_5) __asm__("text_sub_417360");
extern uint32_t call_418458(uint32_t param_1,int param_2,uint32_t param_3,int param_4,uint32_t param_5) __asm__("text_poke_3d_model_basemodel_create_418458");
extern uint32_t call_43f0b0(int param_1) __asm__("text_sub_43f0b0");
extern uint32_t call_43fd64(int param_1,uint32_t param_2) __asm__("text_sub_43fd64");
extern uint32_t call_44807c(int param_1, int param_2, int param_3, int param_4, uint32_t *param_5) __asm__("text_sub_44807c");
extern uint32_t call_484bd0(int param_1) __asm__("text_owner_state_read_value_484bd0");
extern uint32_t call_487bb0(int param_1) __asm__("text_sub_487bb0");
extern uint32_t call_487c30(int param_1) __asm__("text_sub_487c30");
extern uint32_t call_487c70(int param_1) __asm__("text_sub_487c70");
extern uint32_t call_487ca8(int param_1) __asm__("text_sub_487ca8");
extern uint32_t call_487fa8(int param_1, unsigned int param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_487fa8");
extern uint32_t call_489da4(uint32_t *param_1,uint32_t *param_2,uint32_t param_3) __asm__("text_sub_489da4");
extern uint32_t call_48d444(int param_1) __asm__("text_app_ui_uiview_isdrawing_48d444");
extern uint32_t call_48ee3c(int param_1, int param_2) __asm__("text_app_util_g2dutil_getlayoutwork_48ee3c");
extern uint32_t call_491870(uint32_t param_1) __asm__("text_sub_491870");
extern uint32_t call_49342c(int param_1, int param_2) __asm__("text_pml_pokepara_coreparam_havewaza_49342c");
extern uint32_t call_49898c(int param_1, int param_2) __asm__("text_gfl2_ui_devicemanager_gettouchpanel_49898c");
extern uint32_t call_49b7d0(int param_1,int param_2) __asm__("text_sub_49b7d0");
extern uint32_t call_4aa58c(int param_1) __asm__("text_net_app_lib_ui_net_app_menu_cursor_can_destroy_4aa58c");
extern uint32_t call_523ebc(void) __asm__("text_nngx_is_stereo_vision_allowed_523ebc");
extern uint32_t call_53451c_view_1(int *param_1,int param_2,int param_3) __asm__("text_sub_53451c");
extern uint32_t call_534780(int *param_1,int param_2,int param_3) __asm__("text_sub_534780");
extern uint32_t call_534914(uint32_t param_1,uint32_t param_2,uint32_t *param_3,int param_4, uint32_t param_5) __asm__("text_sub_534914");
extern uint32_t call_535e24(uint32_t param_1,int param_2) __asm__("text_sub_535e24");
extern uint32_t call_53e534(int param_1,uint8_t *param_2) __asm__("text_sub_53e534");
extern uint32_t call_53e594_view_1(int param_1,uint32_t *param_2) __asm__("text_sub_53e594");
extern uint32_t call_53e594_view_2(int param_1,unsigned int *param_2) __asm__("text_sub_53e594");
extern uint32_t call_54eed4(int *param_1, int param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8) __asm__("text_sub_54eed4");
extern uint32_t call_54f074(int *param_1, int param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8) __asm__("text_sub_54f074");
extern uint32_t call_54f214(int *param_1, int param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5) __asm__("text_sub_54f214");
extern uint32_t call_54fa54_view_1(int *param_1, int param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6) __asm__("text_sub_54fa54");
extern uint32_t call_54fbf8(int *param_1, int param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7) __asm__("text_sub_54fbf8");
extern uint32_t call_555cc4(uint32_t *param_1,int param_2,uint32_t *param_3,int param_4) __asm__("text_sub_555cc4");
extern uint32_t invoke_1082d0(uint32_t *arg_1,int arg_2) __asm__("text_nn_os_lightevent_initialize_1082d0");
extern uint32_t invoke_141ba4_with_1_args(int arg_1) __asm__("text_sub_141ba4");
extern uint32_t invoke_167abc_with_0_args(void) __asm__("text_sub_167abc");
extern uint32_t invoke_188fe8(void) __asm__("text_sub_188fe8");
extern uint32_t invoke_1a5514(int arg_1,uint32_t arg_2) __asm__("text_sub_1a5514");
extern uint32_t invoke_1a5654(uint32_t arg_1) __asm__("text_sub_1a5654");
extern uint32_t invoke_1fb924(int arg_1,unsigned int arg_2,unsigned int arg_3,uint8_t *arg_4) __asm__("text_sub_1fb924");
extern uint32_t invoke_1fbcd0_with_3_args(int arg_1, int arg_2, unsigned int arg_3) __asm__("text_sub_1fbcd0");
extern uint32_t invoke_2262dc(int arg_1,unsigned int arg_2) __asm__("text_sub_2262dc");
extern uint32_t invoke_234408(int arg_1,uint32_t arg_2,int arg_3,unsigned int arg_4) __asm__("text_nn_nex_buffer_appenddata_234408");
extern uint32_t invoke_238d5c_with_0_args(void) __asm__("text_sub_238d5c");
extern uint32_t invoke_242510(int arg_1,unsigned int arg_2,int arg_3,uint32_t arg_4) __asm__("text_sub_242510");
extern uint32_t invoke_248ec8(uint32_t arg_1,int arg_2) __asm__("text_sub_248ec8");
extern uint32_t invoke_286df4(void) __asm__("text_nn_friends_ctr_detail_getmyprincipalid_286df4");
extern uint32_t invoke_2b97dc(void) __asm__("text_nw_snd_internal_driver_soundthread_getinstance_2b97dc");
extern uint32_t invoke_2c5d70(int arg_1) __asm__("text_sub_2c5d70");
extern uint32_t invoke_2da268(int arg_1) __asm__("text_sub_2da268");
extern uint32_t invoke_2e8cf8(int arg_1) __asm__("text_read_state_field_2e8cf8");
extern uint32_t invoke_2e9170(int arg_1,int *arg_2,uint32_t arg_3,uint32_t arg_4,int arg_5) __asm__("text_sub_2e9170");
extern uint32_t invoke_2ee5b0(int arg_1,int arg_2) __asm__("text_sub_2ee5b0");
extern uint32_t invoke_3147d4(uint32_t arg_1,unsigned int arg_2) __asm__("text_sub_3147d4");
extern uint32_t invoke_31747c(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,int arg_4) __asm__("text_sub_31747c");
extern uint32_t invoke_31c83c(int arg_1,int *arg_2) __asm__("text_sub_31c83c");
extern uint32_t invoke_31f21c(int arg_1,uint32_t arg_2) __asm__("text_pml_pokeparty_addmember_31f21c");
extern uint32_t invoke_353a84(int arg_1,int arg_2,int arg_3) __asm__("text_sub_353a84");
extern uint32_t invoke_356550(short *arg_1,short *arg_2) __asm__("text_gfl2_str_strcomp_356550");
extern uint32_t invoke_357174_with_2_args(int *arg_1, unsigned int arg_2) __asm__("text_gfl2_fade_fademanager_isend_357174");
extern uint32_t invoke_3ffbdc(void) __asm__("text_gflnet2_nex_nexerror_getnetworkfunctionerrorcode_3ffbdc");
extern uint32_t invoke_4070b0_with_1_args(uintptr_t) __asm__("text_gflnet2_p2p_netgame_isinitialize_4070b0");
extern uint32_t invoke_447630(int arg_1,uint16_t *arg_2,int arg_3) __asm__("text_sub_447630");
extern uint32_t invoke_45d0dc_with_2_args(int arg_1, uintptr_t) __asm__("text_netapplib_util_netappcommonsaveutility_save_45d0dc");
extern uint32_t invoke_45dfac(int arg_1) __asm__("text_netapplib_util_netapppokemonvalidationutility_candestroy_45dfac");
extern uint32_t invoke_48507c(int *arg_1,uint32_t arg_2) __asm__("text_sub_48507c");
extern uint32_t invoke_488770_with_0_args(void) __asm__("text_sub_488770");
extern uint32_t invoke_48d60c(int arg_1) __asm__("text_app_tool_lyttexdata_gettexsize_48d60c");
extern uint32_t invoke_499a50(int arg_1,unsigned int arg_2) __asm__("text_gfl2_lyt_lytwk_isbindanime_499a50");
extern uint32_t invoke_49b7d0(int arg_1,int arg_2) __asm__("text_sub_49b7d0");
extern uint32_t invoke_49fdd8(int arg_1,int arg_2,uint32_t arg_3) __asm__("text_sub_49fdd8");
extern uint32_t invoke_4a0e10(int arg_1,int *arg_2) __asm__("text_sub_4a0e10");
extern uint32_t invoke_4a3230_with_1_args(uintptr_t) __asm__("text_gamesys_gamemanager_getnijiextsavesystem_4a3230");
extern uint32_t invoke_4a4d70(int arg_1) __asm__("text_sub_4a4d70");
extern uint32_t invoke_4a9100_with_2_args(int arg_1, unsigned int arg_2) __asm__("text_savedata_zukan_data_get_poke_see_flag_4a9100");
extern uint32_t invoke_4aa5b4(int arg_1) __asm__("text_sub_4aa5b4");
extern uint32_t invoke_54fa54(int *arg_1,int arg_2,uint32_t arg_3,uint32_t arg_4,uint32_t arg_5, uint32_t arg_6) __asm__("text_sub_54fa54");
extern uint64_t call_10820c(uint32_t param_1,uint32_t param_2) __asm__("text_nndbgpanic_10820c");
extern uint64_t call_108b84(uint32_t *param_1,uint8_t *param_2,uint32_t param_3,uint32_t param_4) __asm__("text_aeabi_memcpy4_108b84");
extern uint64_t call_10e7b4(uint32_t *param_1,uint32_t *param_2,uint32_t param_3) __asm__("text_sub_10e7b4");
extern uint64_t call_172d70(uint32_t param_1) __asm__("text_nn_cfg_ctr_gettransferableid_172d70");
extern uint64_t call_305094(uint16_t *param_1,uint16_t *param_2,int param_3,int param_4,int param_5) __asm__("text_sub_305094");
extern uint64_t call_30fd78(int param_1,int param_2,uint32_t param_3,uint32_t param_4) __asm__("text_app_util_g2dutil_setpanevisible_30fd78");
extern uint64_t call_356704_view_1(uint16_t *param_1,uint16_t *param_2,uint32_t param_3) __asm__("text_sub_356704");
extern uint64_t call_356704_view_2(uint16_t *param_1,uint16_t *param_2,unsigned int param_3) __asm__("text_sub_356704");
extern uint64_t call_39fbe8(int param_1,uint32_t param_2) __asm__("text_field_movemodel_fieldmovecodemanager_getmovecodework_39fbe8");
extern uint64_t call_3ad4c4(uint32_t param_1) __asm__("text_sub_3ad4c4");
extern uint64_t call_3decc0(int param_1,int param_2) __asm__("text_netlib_error_nijinetworkerror_setresult_3decc0");
extern uint64_t call_3df468_view_1(int param_1,uint32_t param_2) __asm__("text_netlib_error_nijinetworkerrormanager_setnetworkerror_3df468");
extern uint64_t call_3e8f44(int param_1,int param_2,int param_3,int param_4,int param_5) __asm__("text_system_camera_cmodelviewerinframe_setframe_3e8f44");
extern uint64_t call_472c0c(int param_1) __asm__("text_sub_472c0c");
extern uint64_t call_474cbc(int param_1,uint32_t param_2) __asm__("text_regulation_getserializedatasize_474cbc");
extern uint64_t call_48cff8(int param_1,uint32_t param_2) __asm__("text_sub_48cff8");
extern uint64_t invoke_10e7b4(unsigned int *arg_1,unsigned int *arg_2,unsigned int arg_3) __asm__("text_sub_10e7b4");
extern uint64_t invoke_172d70(uint32_t arg_1) __asm__("text_nn_cfg_ctr_gettransferableid_172d70");
extern uint64_t invoke_356704(uint16_t *arg_1,uint16_t *arg_2,unsigned int arg_3) __asm__("text_sub_356704");
extern uint64_t invoke_39a3d8(int arg_1,int arg_2) __asm__("text_field_eventwork_geteventworkadrs_39a3d8");
extern uint64_t invoke_3b8710(int arg_1,int arg_2) __asm__("text_dispatch_via_callback_3b8710");
extern uint64_t invoke_4a89b8(int arg_1) __asm__("text_sub_4a89b8");
extern uint64_t invoke_4a9020(int arg_1,unsigned int arg_2) __asm__("text_savedata_zukan_data_get_poke_get_flag_4a9020");
extern uint8_t * call_3e9fb8(void) __asm__("text_sub_3e9fb8");
extern uint8_t * call_3ea1e0(void) __asm__("text_sub_3ea1e0");
extern uint8_t * call_43eff4(int param_1) __asm__("text_sub_43eff4");
extern uint8_t * invoke_2bccdc(void) __asm__("text_sub_2bccdc");
extern uint8_t call_48ce5c(int param_1,int param_2) __asm__("text_sub_48ce5c");
extern uint8_t call_48cf94(int param_1,uint32_t param_2) __asm__("text_sub_48cf94");
extern uint8_t call_491ef0(int param_1) __asm__("pokemon_core_get_form_no");
extern uint8_t invoke_15b348(uint32_t *arg_1,uint32_t arg_2,uint32_t arg_3) __asm__("text_sub_15b348");
extern uint8_t invoke_15bdec(uint32_t *arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, int arg_5) __asm__("text_sub_15bdec");
extern uint8_t invoke_15d4c4(int arg_1,uint32_t arg_2,int arg_3) __asm__("text_sub_15d4c4");
extern uint8_t invoke_3533f8_with_1_args(int *arg_1) __asm__("text_sub_3533f8");
extern uint8_t invoke_491ef8(uint32_t arg_1) __asm__("pokemon_core_data_get_form_no");
extern uintptr_t call_105558(uint32_t *param_1, uint32_t param_2) __asm__("text_sub_105558");
extern uintptr_t call_1089d0(int *param_1, uint32_t param_2) __asm__("text_gfl2_heap_gflheapallocmemoryblock_1089d0");
extern uintptr_t call_10f154(void) __asm__("text_sub_10f154");
extern uintptr_t call_10f18c(void) __asm__("text_sub_10f18c");
extern uintptr_t call_10f204(void) __asm__("text_sub_10f204");
extern uintptr_t call_10f20c(void) __asm__("text_sub_10f20c");
extern uintptr_t call_10f21c(void) __asm__("text_sub_10f21c");
extern uintptr_t call_10f224(void) __asm__("text_sub_10f224");
extern uintptr_t call_13baf8(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_13baf8");
extern uintptr_t call_13bb28(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_13bb28");
extern uintptr_t call_13bb58(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_13bb58");
extern uintptr_t call_13bb88(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_13bb88");
extern uintptr_t call_13bbb8(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_13bbb8");
extern uintptr_t call_146214(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, unsigned int param_7) __asm__("text_sub_146214");
extern uintptr_t call_1674ec(uintptr_t, uintptr_t) __asm__("text_sub_1674ec");
extern uintptr_t call_1677e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1677e8");
extern uintptr_t call_171988(uint32_t param_1, uint32_t param_2) __asm__("text_sub_171988");
extern uintptr_t call_179eec(uintptr_t) __asm__("text_sub_179eec");
extern uintptr_t call_179eec_view_1(uintptr_t) __asm__("text_sub_179eec");
extern uintptr_t call_17d8f0(uintptr_t) __asm__("text_sub_17d8f0");
extern uintptr_t call_1a9288(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_dispatch_via_callback_1a9288");
extern uintptr_t call_1b4580(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1b4580");
extern uintptr_t call_1b9734(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1b9734");
extern uintptr_t call_1ba7f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1ba7f4");
extern uintptr_t call_1edcc4(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1edcc4");
extern uintptr_t call_2300ac(uintptr_t) __asm__("text_sub_2300ac");
extern uintptr_t call_2302d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2302d8");
extern uintptr_t call_235e58(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_235e58");
extern uintptr_t call_235e58_view_1(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_235e58");
extern uintptr_t call_236f84(uintptr_t) __asm__("text_nn_nex_string_string_236f84");
extern uintptr_t call_240d94(uintptr_t) __asm__("text_sub_240d94");
extern uintptr_t call_258558(uintptr_t) __asm__("text_sub_258558");
extern uintptr_t call_260504(uintptr_t, uintptr_t) __asm__("text_sub_260504");
extern uintptr_t call_28804c(uintptr_t) __asm__("text_sub_28804c");
extern uintptr_t call_2a9100(uintptr_t) __asm__("text_sub_2a9100");
extern uintptr_t call_2d3e1c(uint32_t *param_1, uint32_t param_2) __asm__("text_sub_2d3e1c");
extern uintptr_t call_2e0fa0(uintptr_t) __asm__("text_app_pokelist_intermediatedata_getmembercount_2e0fa0");
extern uintptr_t call_2e9b3c(uintptr_t) __asm__("text_app_tool_menucursor_deletelayoutwork_2e9b3c");
extern uintptr_t call_2fe024(uintptr_t) __asm__("text_app_tool_apptooltrainericonrendering_isready_2fe024");
extern uintptr_t call_2fe954_view_3(uintptr_t, uintptr_t) __asm__("text_aeabi_memclr4_2fe954");
extern uintptr_t call_2feaa8_view_1(uintptr_t) __asm__("text_release_list_allocation_default_2feaa8");
extern uintptr_t call_306858(uintptr_t argument_1) __asm__("text_app_util_fileaccessor_isfileopen_306858");
extern uintptr_t call_30728c(uint32_t *param_1) __asm__("text_sub_30728c");
extern uintptr_t call_325430_view_1(uintptr_t) __asm__("text_sub_325430");
extern uintptr_t call_325430_view_2(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_325430");
extern uintptr_t call_3276fc(uintptr_t) __asm__("text_sub_3276fc");
extern uintptr_t call_328d90(uintptr_t) __asm__("text_sub_328d90");
extern uintptr_t call_32b1d0(uintptr_t) __asm__("text_gfl2_renderingengine_scenegraph_instance_modelinstancenode_modelinstancenode_32b1d0");
extern uintptr_t call_32c164(uintptr_t argument_1) __asm__("text_sub_32c164");
extern uintptr_t call_32c240(uintptr_t argument_1) __asm__("text_sub_32c240");
extern uintptr_t call_32c308(uintptr_t) __asm__("text_sub_32c308");
extern uintptr_t call_33cb80(uintptr_t, uintptr_t) __asm__("text_sub_33cb80");
extern uintptr_t call_33d4c8(uintptr_t, uintptr_t) __asm__("text_sub_33d4c8");
extern uintptr_t call_345330(uint32_t param_1, uint32_t param_2, uint32_t param_3) __asm__("text_sub_345330");
extern uintptr_t call_345364(uint32_t param_1, uint32_t param_2, uint32_t param_3) __asm__("text_sub_345364");
extern uintptr_t call_346c20(uintptr_t argument_1, uintptr_t argument_2, uintptr_t argument_3) __asm__("text_sub_346c20");
extern uintptr_t call_3473ac(uint32_t param_1, uint32_t param_2, uint32_t param_3) __asm__("text_sub_3473ac");
extern uintptr_t call_34f2a8(uint32_t param_1) __asm__("text_dispatch_via_vtable_34f2a8");
extern uintptr_t call_356298(uint32_t *param_1, uint16_t *param_2, uint32_t param_3) __asm__("text_gfl2_str_msgdata_msgdata_356298");
extern uintptr_t call_357668(void) __asm__("text_gfl2_base_singletonaccessor_netlib_p2p_p2pconnectionmanager_getinstance_357668");
extern uintptr_t call_357688(void) __asm__("text_gfl2_base_singletonaccessor_netlib_error_nijinetworkerrormanager_getinstance_357688");
extern uintptr_t call_3577c8_view_2(void) __asm__("gfx_get_resource_manager");
extern uintptr_t call_358160(uintptr_t argument_1, uintptr_t argument_2, uintptr_t argument_3) __asm__("text_gfl2_heap_gflheapallocmemoryblockalign_358160");
extern uintptr_t call_35f264(uintptr_t) __asm__("text_dispatch_via_vtable_35f264");
extern uintptr_t call_3881a4(int param_1, uint8_t param_2) __asm__("text_sub_3881a4");
extern uintptr_t call_3aae34(int param_1, uintptr_t argument_2, uintptr_t argument_3, uintptr_t argument_4) __asm__("text_sub_3aae34");
extern uintptr_t call_3c4eac(uintptr_t) __asm__("text_sub_3c4eac");
extern uintptr_t call_3d6874(uintptr_t) __asm__("text_netlib_p2p_p2pconnectionmanager_isconnectsuccess_3d6874");
extern uintptr_t call_3f128c(uintptr_t argument_1) __asm__("text_sub_3f128c");
extern uintptr_t call_3f1888(uintptr_t) __asm__("text_sub_3f1888");
extern uintptr_t call_3f1e14(uintptr_t argument_1) __asm__("text_sub_3f1e14");
extern uintptr_t call_3f2360(uintptr_t) __asm__("text_sub_3f2360");
extern uintptr_t call_3f6430(void) __asm__("text_sub_3f6430");
extern uintptr_t call_400f38(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_400f38");
extern uintptr_t call_46378c(uintptr_t) __asm__("text_sub_46378c");
extern uintptr_t call_464e30(uint32_t *param_1, uint32_t param_2) __asm__("text_sub_464e30");
extern uintptr_t call_4723c4(uintptr_t) __asm__("text_sub_4723c4");
extern uintptr_t call_48d37c(uintptr_t) __asm__("text_app_ui_uiview_getg2dutil_48d37c");
extern uintptr_t call_48e19c(int param_1) __asm__("text_app_tool_cursorcontroller_cleanup_48e19c");
extern uintptr_t call_48efe4(uintptr_t) __asm__("text_app_util_g2dutil_isdrawing_48efe4");
extern uintptr_t call_491ef8(uintptr_t) __asm__("pokemon_core_data_get_form_no");
extern uintptr_t call_4920c4(uintptr_t, uintptr_t) __asm__("text_pml_pokepara_coreparam_endfastmode_4920c4");
extern uintptr_t call_49255c(uintptr_t) __asm__("text_pml_pokepara_coreparam_startfastmode_49255c");
extern uintptr_t call_4935ac(int param_1) __asm__("text_pml_pokepara_coreparam_getmonsno_4935ac");
extern uintptr_t call_497508(uintptr_t argument_1) __asm__("text_app_util_fileaccessor_isfileload_497508");
extern uintptr_t call_4995f4(int param_1, uintptr_t argument_2) __asm__("text_gfl2_lyt_lytwk_getpartspane_4995f4");
extern uintptr_t call_499634(int param_1, uintptr_t argument_2) __asm__("text_gfl2_lyt_lytwk_getpicturepane_499634");
extern uintptr_t call_4996f0_view_1(int param_1, uintptr_t argument_2) __asm__("text_gfl2_lyt_lytwk_getpane_4996f0");
extern uintptr_t call_4996f0_view_2(uintptr_t, uintptr_t) __asm__("text_gfl2_lyt_lytwk_getpane_4996f0");
extern uintptr_t call_49a14c(int param_1, int param_2, uint32_t param_3, int param_4) __asm__("text_gfl2_lyt_lytwk_getpane_49a14c");
extern uintptr_t call_4a2970(uintptr_t, uintptr_t) __asm__("text_sub_4a2970");
extern uintptr_t call_51afb4(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_51afb4");
extern uintptr_t call_5342b8(uint32_t param_1, uint32_t param_2) __asm__("text_sub_5342b8");
extern uintptr_t call_53451c_view_2(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_53451c");
extern uintptr_t call_53eb4c(uintptr_t) __asm__("text_sub_53eb4c");
extern uintptr_t call_54fa54_view_2(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_54fa54");
extern uintptr_t cleanup_list_554da4(uintptr_t) __asm__("text_sub_554da4");
extern uintptr_t cleanup_list_554f6c(uintptr_t) __asm__("text_sub_554f6c");
extern unsigned char mapped_5a4260[] __asm__("final_integer_initializer_5a4260");
extern unsigned char mapped_5ad448[] __asm__("zero_storage_5ad448");
extern unsigned char mapped_5adc78[] __asm__("final_unattributed_initializer_5adc78");
extern unsigned char mapped_5ade60[] __asm__("lookup_string_5ade60");
extern unsigned char mapped_5ade68[] __asm__("lookup_string_5ade68");
extern unsigned char mapped_5ade70[] __asm__("lookup_string_5ade70");
extern unsigned char mapped_5ade78[] __asm__("lookup_string_5ade78");
extern unsigned char mapped_5af1ca[] __asm__("string_5af1ca");
extern unsigned char mapped_5af1d8[] __asm__("string_5af1d8");
extern unsigned char mapped_5af1e2[] __asm__("string_5af1e2");
extern unsigned char mapped_5af1ee[] __asm__("string_5af1ee");
extern unsigned char mapped_5af1f8[] __asm__("string_5af1f8");
extern unsigned char mapped_5af202[] __asm__("string_5af202");
extern unsigned char mapped_5af24e[] __asm__("string_5af24e");
extern unsigned char mapped_5af62c[] __asm__("string_5af62c");
extern unsigned char mapped_5b6e80[] __asm__("final_linked_static_load_5b6e80");
extern unsigned char mapped_5ba794[] __asm__("rodata_value_5ba794");
extern unsigned char mapped_5bfa10[] __asm__("mapped_pointer_slots_5bfa10");
extern unsigned char mapped_5c00e4[] __asm__("string_5c00e4");
extern unsigned char mapped_5c042c[] __asm__("string_5c042c");
extern unsigned char mapped_5c0e08[] __asm__("string_5c0e08");
extern unsigned char mapped_5c1100[] __asm__("string_5c1100");
extern unsigned char mapped_5c1134[] __asm__("string_5c1134");
extern unsigned char mapped_5c1158[] __asm__("string_5c1158");
extern unsigned char mapped_5c1174[] __asm__("string_5c1174");
extern unsigned char mapped_5c118c[] __asm__("string_5c118c");
extern unsigned char mapped_5c50dd[] __asm__("final_unattributed_initializer_5c50dd");
extern unsigned char mapped_5c5280[] __asm__("string_5c5280");
extern unsigned char mapped_5cc0cc[] __asm__("final_uniform_initializer_5cc0cc");
extern unsigned char mapped_5d3130[] __asm__("lookup_string_5d3130");
extern unsigned char mapped_5ee51c[] __asm__("string_5ee51c");
extern unsigned char mapped_60ecb4[] __asm__("virtual_method_60ecb4");
extern unsigned char mapped_60ee84[] __asm__("virtual_method_60ee84");
extern unsigned char mapped_60f2ac[] __asm__("vtable_60f2ac");
extern unsigned char mapped_60f3bc[] __asm__("vtable_60f3bc");
extern unsigned char mapped_60f620[] __asm__("vtable_60f620");
extern unsigned char mapped_60f6e0[] __asm__("vtable_60f6e0");
extern unsigned char mapped_60f7b4[] __asm__("vtable_60f7b4");
extern unsigned char mapped_60fd18[] __asm__("vtable_60fd18");
extern unsigned char mapped_6100f0[] __asm__("virtual_method_6100f0");
extern unsigned char mapped_610250[] __asm__("vtable_610250");
extern unsigned char mapped_6105e8[] __asm__("vtable_6105e8");
extern unsigned char mapped_610600[] __asm__("vtable_610600");
extern unsigned char mapped_610b80[] __asm__("vtable_610b80");
extern unsigned char mapped_610eb4[] __asm__("vtable_610eb4");
extern unsigned char mapped_610f08[] __asm__("vtable_610f08");
extern unsigned char mapped_611100[] __asm__("vtable_611100");
extern unsigned char mapped_6111e0[] __asm__("vtable_6111e0");
extern unsigned char mapped_611420[] __asm__("vtable_611420");
extern unsigned char mapped_611adc[] __asm__("virtual_method_611adc");
extern unsigned char mapped_612b8c[] __asm__("vtable_612b8c");
extern unsigned char mapped_612de0[] __asm__("virtual_method_612de0");
extern unsigned char mapped_61382c[] __asm__("vtable_61382c");
extern unsigned char mapped_613a54[] __asm__("vtable_613a54");
extern unsigned char mapped_615128[] __asm__("vtable_615128");
extern unsigned char mapped_615150[] __asm__("vtable_615150");
extern unsigned char mapped_615178[] __asm__("vtable_615178");
extern unsigned char mapped_615708[] __asm__("vtable_615708");
extern unsigned char mapped_615b24[] __asm__("vtable_615b24");
extern unsigned char mapped_615b54[] __asm__("vtable_615b54");
extern unsigned char mapped_615be8[] __asm__("lookup_string_615be8");
extern unsigned char mapped_615edc[] __asm__("vtable_615edc");
extern unsigned char mapped_615f34[] __asm__("virtual_method_615f34");
extern unsigned char mapped_616168[] __asm__("virtual_method_616168");
extern unsigned char mapped_61625c[] __asm__("virtual_method_61625c");
extern unsigned char mapped_616294[] __asm__("virtual_method_616294");
extern unsigned char mapped_616408[] __asm__("virtual_method_616408");
extern unsigned char mapped_61667c[] __asm__("virtual_method_61667c");
extern unsigned char mapped_6166fc[] __asm__("vtable_6166fc");
extern unsigned char mapped_616710[] __asm__("vtable_616710");
extern unsigned char mapped_616af4[] __asm__("vtable_616af4");
extern unsigned char mapped_616d7c[] __asm__("virtual_method_616d7c");
extern unsigned char mapped_616fbc[] __asm__("virtual_method_616fbc");
extern unsigned char mapped_6170b8[] __asm__("virtual_method_6170b8");
extern unsigned char mapped_6175c8[] __asm__("virtual_method_6175c8");
extern unsigned char mapped_6179f0[] __asm__("virtual_method_6179f0");
extern unsigned char mapped_6182d4[] __asm__("virtual_method_6182d4");
extern unsigned char mapped_618434[] __asm__("virtual_method_618434");
extern unsigned char mapped_6184c4[] __asm__("virtual_method_6184c4");
extern unsigned char mapped_61851c[] __asm__("vtable_61851c");
extern unsigned char mapped_61852c[] __asm__("vtable_61852c");
extern unsigned char mapped_61854c[] __asm__("vtable_61854c");
extern unsigned char mapped_618618[] __asm__("vtable_618618");
extern unsigned char mapped_61864c[] __asm__("virtual_method_61864c");
extern unsigned char mapped_618750[] __asm__("virtual_method_618750");
extern unsigned char mapped_619700[] __asm__("virtual_method_619700");
extern unsigned char mapped_61974c[] __asm__("virtual_method_61974c");
extern unsigned char mapped_6198e0[] __asm__("virtual_method_6198e0");
extern unsigned char mapped_619a58[] __asm__("virtual_method_619a58");
extern unsigned char mapped_619af8[] __asm__("virtual_method_619af8");
extern unsigned char mapped_61a2d4[] __asm__("virtual_method_61a2d4");
extern unsigned char mapped_61a568[] __asm__("vtable_61a568");
extern unsigned char mapped_61a58c[] __asm__("virtual_method_61a58c");
extern unsigned char mapped_61a648[] __asm__("virtual_method_61a648");
extern unsigned char mapped_61a8bc[] __asm__("virtual_method_61a8bc");
extern unsigned char mapped_61ae8c[] __asm__("virtual_method_61ae8c");
extern unsigned char mapped_61b38c[] __asm__("virtual_method_61b38c");
extern unsigned char mapped_61b538[] __asm__("vtable_61b538");
extern unsigned char mapped_61b5b4[] __asm__("virtual_method_61b5b4");
extern unsigned char mapped_61b784[] __asm__("vtable_61b784");
extern unsigned char mapped_61bd5c[] __asm__("virtual_method_61bd5c");
extern unsigned char mapped_61be88[] __asm__("virtual_method_61be88");
extern unsigned char mapped_61bee0[] __asm__("virtual_method_61bee0");
extern unsigned char mapped_61c00c[] __asm__("virtual_method_61c00c");
extern unsigned char mapped_61c098[] __asm__("virtual_method_61c098");
extern unsigned char mapped_61c0d8[] __asm__("virtual_method_61c0d8");
extern unsigned char mapped_61ca08[] __asm__("virtual_method_61ca08");
extern unsigned char mapped_61ccb4[] __asm__("virtual_method_61ccb4");
extern unsigned char mapped_61d048[] __asm__("vtable_61d048");
extern unsigned char mapped_61d1ac[] __asm__("virtual_method_61d1ac");
extern unsigned char mapped_61e254[] __asm__("virtual_method_61e254");
extern unsigned char mapped_61e444[] __asm__("vtable_61e444");
extern unsigned char mapped_61ee4c[] __asm__("vtable_61ee4c");
extern unsigned char mapped_61f048[] __asm__("virtual_method_61f048");
extern unsigned char mapped_61f3e8[] __asm__("virtual_method_61f3e8");
extern unsigned char mapped_63dcb8[] __asm__("data_value_63dcb8");
extern unsigned char mapped_63dd30[] __asm__("data_value_63dd30");
extern unsigned char mapped_63dfcc[] __asm__("data_value_63dfcc");
extern unsigned char mapped_63e5c0[] __asm__("final_linked_static_load_63e5c0");
extern unsigned char mapped_63ee70[] __asm__("data_value_63ee70");
extern unsigned char mapped_63ef48[] __asm__("data_value_63ef48");
extern unsigned char mapped_63f1f8[] __asm__("zero_storage_63f1f8");
extern unsigned char mapped_65eec0[] __asm__("data_value_65eec0");
extern unsigned char mapped_65eec4[] __asm__("data_value_65eec4");
extern unsigned char mapped_65ef18[] __asm__("final_linked_static_load_65ef18");
extern unsigned char mapped_65f078[] __asm__("data_value_65f078");
extern unsigned char mapped_65f240[] __asm__("data_value_65f240");
extern unsigned char mapped_65f260[] __asm__("data_value_65f260");
extern unsigned char mapped_65fbc4[] __asm__("data_value_65fbc4");
extern unsigned char mapped_65fcb0[] __asm__("data_value_65fcb0");
extern unsigned char mapped_65fce0[] __asm__("final_unattributed_initializer_65fce0");
extern unsigned char mapped_66ad58[] __asm__("data_value_66ad58");
extern unsigned char mapped_66ad80[] __asm__("data_value_66ad80");
extern unsigned char mapped_66adf0[] __asm__("initialized_read_value_66adf0");
extern unsigned char mapped_66b164[] __asm__("data_value_66b164");
extern unsigned char mapped_66b194[] __asm__("data_value_66b194");
extern unsigned char mapped_66b594[] __asm__("data_value_66b594");
extern unsigned char mapped_66b698[] __asm__("data_value_66b698");
extern unsigned char mapped_66b6a0[] __asm__("data_value_66b6a0");
extern unsigned char mapped_66b6a4[] __asm__("data_value_66b6a4");
extern unsigned char mapped_66d724[] __asm__("zero_storage_66d724");
extern unsigned char mapped_66d75c[] __asm__("final_unattributed_initializer_66d75c");
extern unsigned char mapped_66d770[] __asm__("final_unattributed_initializer_66d770");
extern unsigned char mapped_66db94[] __asm__("data_value_66db94");
extern unsigned char mapped_66e56c[] __asm__("data_value_66e56c");
extern unsigned int * call_2c4d44(uint32_t param_1, unsigned int *param_2, unsigned int *param_3, unsigned int param_4, int param_5) __asm__("text_sub_2c4d44");
extern unsigned int * invoke_2c4d44(uint32_t arg_1,unsigned int *arg_2,unsigned int *arg_3,unsigned int arg_4,int arg_5) __asm__("text_sub_2c4d44");
extern unsigned int call_2b7fc4(void) __asm__("text_sub_2b7fc4");
extern unsigned int call_3181d8(unsigned int param_1) __asm__("text_sub_3181d8");
extern unsigned int call_359158(unsigned int *param_1) __asm__("text_sub_359158");
extern unsigned int call_492d4c(int param_1, unsigned int param_2) __asm__("text_pml_pokepara_coreparam_isegg_492d4c");
extern unsigned int invoke_1d1100(uint32_t arg_1,unsigned int arg_2) __asm__("text_sub_1d1100");
extern unsigned int invoke_2ae304(int arg_1,int *arg_2,int *arg_3,int *arg_4,int arg_5,int arg_6, unsigned int *arg_7) __asm__("text_sub_2ae304");
extern unsigned int invoke_479af4(int arg_1,int arg_2) __asm__("text_sub_479af4");
extern unsigned int invoke_48bff4_with_0_args(void) __asm__("text_sub_48bff4");
extern unsigned int invoke_491c44(uint32_t arg_1) __asm__("text_sub_491c44");
extern unsigned int invoke_492d4c(int arg_1,unsigned int arg_2) __asm__("text_pml_pokepara_coreparam_isegg_492d4c");
extern unsigned int invoke_4a1618_with_0_args(void) __asm__("text_sub_4a1618");
extern unsigned int invoke_4a1724(int arg_1) __asm__("text_sub_4a1724");
extern unsigned int invoke_4a8f78(int arg_1) __asm__("zukan_save_get_mode");
extern void call_100000(void) __asm__("runtime_process_start");
extern void call_104db8(void) __asm__("text_sub_104db8");
extern void call_1076a8_view_1(int param_1) __asm__("text_nn_os_criticalsection_enter_1076a8");
extern void call_1076a8_view_2(uintptr_t) __asm__("text_nn_os_criticalsection_enter_1076a8");
extern void call_107730_view_1(int *param_1) __asm__("text_nn_os_criticalsection_leave_107730");
extern void call_107730_view_2(int param_1) __asm__("text_nn_os_criticalsection_leave_107730");
extern void call_107730_view_3(uintptr_t) __asm__("text_nn_os_criticalsection_leave_107730");
extern void call_107750(unsigned int param_1) __asm__("text_nn_os_ctr_detail_handleinternalerror_107750");
extern void call_108304(uintptr_t) __asm__("text_nn_os_lightevent_wait_108304");
extern void call_108448(int *param_1) __asm__("text_sub_108448");
extern void call_10f8cc(void) __asm__("text_sub_10f8cc");
extern void call_10f93c(void) __asm__("text_sub_10f93c");
extern void call_1461a0(int param_1,int param_2) __asm__("text_dispatch_via_callback_1461a0");
extern void call_148938(uintptr_t) __asm__("text_dispatch_via_callback_148938");
extern void call_15a900(int param_1,uint32_t param_2,uint32_t param_3) __asm__("text_regulation_deserialize_15a900");
extern void call_169514(int *param_1) __asm__("text_dispatch_handle_slot_14_or_return_error_169514");
extern void call_169534(int *param_1) __asm__("text_nn_fs_ctr_mpcore_detail_userfilesystem_closefile_169534");
extern void call_1707b8(int param_1) __asm__("text_sub_1707b8");
extern void call_172618(uint8_t param_1) __asm__("text_sub_172618");
extern void call_173e18(uint32_t param_1) __asm__("text_sub_173e18");
extern void call_17421c(void) __asm__("text_sub_17421c");
extern void call_174348(void) __asm__("text_sub_174348");
extern void call_179480(int param_1,uint32_t param_2) __asm__("text_sub_179480");
extern void call_17a54c(int param_1) __asm__("text_nn_nex_rootobject_operator_delete_17a54c");
extern void call_17c4a4(int param_1, int param_2, int *param_3, int param_4) __asm__("text_sub_17c4a4");
extern void call_17d930(uintptr_t, uintptr_t) __asm__("text_sub_17d930");
extern void call_1824ac(uint32_t param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4) __asm__("text_dispatch_via_callback_1824ac");
extern void call_1826e8(void) __asm__("text_dispatch_via_vtable_1826e8");
extern void call_186508(uintptr_t) __asm__("text_dispatch_via_vtable_186508");
extern void call_190d74_view_2(int param_1) __asm__("text_nn_nex_memorymanager_free_190d74");
extern void call_190d74_view_3(uintptr_t) __asm__("text_nn_nex_memorymanager_free_190d74");
extern void call_1922c0(int *param_1,int param_2) __asm__("text_dispatch_via_callback_1922c0");
extern void call_198d7c(int *param_1) __asm__("text_sub_198d7c");
extern void call_1af53c(int param_1,int param_2) __asm__("text_sub_1af53c");
extern void call_1b2580(int param_1,int param_2) __asm__("text_sub_1b2580");
extern void call_1b2818(int param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4) __asm__("text_dispatch_via_callback_1b2818");
extern void call_1b5d20(int param_1,uint32_t param_2) __asm__("text_dispatch_via_vtable_1b5d20");
extern void call_1bdbec(int param_1,int param_2) __asm__("text_dispatch_via_vtable_1bdbec");
extern void call_1cb180(int param_1,int param_2) __asm__("text_sub_1cb180");
extern void call_1d1b30(uintptr_t) __asm__("text_dispatch_via_callback_1d1b30");
extern void call_1f07ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_dispatch_via_vtable_1f07ac");
extern void call_20e41c(int param_1, uint32_t *param_2) __asm__("text_dispatch_via_vtable_20e41c");
extern void call_2199d0(uint32_t param_1, uint32_t *param_2) __asm__("text_dispatch_via_vtable_2199d0");
extern void call_223ca4(uintptr_t) __asm__("text_sub_223ca4");
extern void call_2332d0(int param_1) __asm__("text_dispatch_via_vtable_2332d0");
extern void call_23887c(int param_1) __asm__("text_sub_23887c");
extern void call_241d7c(unsigned int *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, int param_5) __asm__("text_sub_241d7c");
extern void call_241f4c(uint32_t *param_1,uint32_t *param_2) __asm__("text_nn_nex_datetime_operator_241f4c");
extern void call_242098(uintptr_t) __asm__("text_dispatch_via_vtable_242098");
extern void call_242d44(unsigned int param_1) __asm__("text_sub_242d44");
extern void call_245fa8(uintptr_t, uintptr_t) __asm__("text_dispatch_via_callback_245fa8");
extern void call_246104(uintptr_t, uintptr_t) __asm__("text_dispatch_via_callback_246104");
extern void call_247bcc(int param_1,uint32_t param_2,uint32_t param_3) __asm__("text_dispatch_via_vtable_247bcc");
extern void call_253504(uintptr_t) __asm__("text_sub_253504");
extern void call_25839c(uintptr_t argument_1) __asm__("text_sub_25839c");
extern void call_25e8a0(uint32_t *param_1) __asm__("text_sub_25e8a0");
extern void call_25f128(uint32_t *param_1) __asm__("text_sub_25f128");
extern void call_2781a4(int param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, int param_5) __asm__("text_sub_2781a4");
extern void call_280b14(uint16_t *param_1,uint16_t *param_2,int param_3,int param_4,uint32_t param_5 ,int param_6) __asm__("text_sub_280b14");
extern void call_28efc8(float param_1,int param_2,float *param_3) __asm__("text_sub_28efc8");
extern void call_28f3f4(float param_1,int param_2,float *param_3) __asm__("text_sub_28f3f4");
extern void call_29ae5c(int param_1, int *param_2, uint32_t param_3, int param_4, uint32_t param_5) __asm__("text_sub_29ae5c");
extern void call_2a5b6c(uint32_t param_1) __asm__("text_dispatch_via_vtable_2a5b6c");
extern void call_2ab2f8(int param_1,uint32_t param_2,uint32_t param_3) __asm__("text_sub_2ab2f8");
extern void call_2abfdc(int param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_2abfdc");
extern void call_2ac160(int param_1,uint32_t param_2) __asm__("text_sub_2ac160");
extern void call_2b1a18(uintptr_t, uintptr_t) __asm__("text_dispatch_via_callback_2b1a18");
extern void call_2b3c94(uint32_t *param_1) __asm__("text_sub_2b3c94");
extern void call_2b6c1c(int *param_1,int param_2) __asm__("text_sub_2b6c1c");
extern void call_2b7ce8(int *param_1,int *param_2) __asm__("text_sub_2b7ce8");
extern void call_2b7d50(int param_1,int param_2) __asm__("text_sub_2b7d50");
extern void call_2b7d5c(int param_1,int param_2) __asm__("text_sub_2b7d5c");
extern void call_2b87c0(int param_1,uint32_t param_2) __asm__("text_sub_2b87c0");
extern void call_2b93c4(int param_1,int param_2) __asm__("text_sub_2b93c4");
extern void call_2ba2fc(int param_1) __asm__("text_sub_2ba2fc");
extern void call_2bd580(int param_1) __asm__("text_sub_2bd580");
extern void call_2c2034(int param_1) __asm__("text_sub_2c2034");
extern void call_2c28d8(int param_1) __asm__("text_sub_2c28d8");
extern void call_2c3f64(int param_1, uint32_t *param_2, uintptr_t argument_3, uintptr_t argument_4) __asm__("text_sub_2c3f64");
extern void call_2c8b80(int param_1) __asm__("text_app_tool_itemeffect_update_2c8b80");
extern void call_2c9ed8(int param_1) __asm__("text_sub_2c9ed8");
extern void call_2da2dc(int param_1) __asm__("text_sub_2da2dc");
extern void call_2df6ec(int *param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4,uint32_t param_5) __asm__("text_sub_2df6ec");
extern void call_2e13d4_view_1(int param_1, int param_2) __asm__("text_sub_2e13d4");
extern void call_2e13d4_view_2(int param_1,int param_2) __asm__("text_sub_2e13d4");
extern void call_2e7394(int *param_1) __asm__("text_app_ui_uiview_updatetree_2e7394");
extern void call_2e7a44_view_1(int *param_1) __asm__("text_app_ui_uiview_update_2e7a44");
extern void call_2e7a44_view_2(uintptr_t) __asm__("text_app_ui_uiview_update_2e7a44");
extern void call_2e8630(int param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6) __asm__("text_sub_2e8630");
extern void call_2e9cc4(int param_1) __asm__("text_netapplib_ui_netappmenucursor_update_2e9cc4");
extern void call_2e9ccc(int param_1) __asm__("text_app_tool_menucursor_update_2e9ccc");
extern void call_2efb24(uint32_t *param_1) __asm__("text_app_tool_pokeicontoolex_update_2efb24");
extern void call_2f2434(int param_1) __asm__("text_app_tool_charasimplemodel_update_2f2434");
extern void call_2f323c(int param_1,uint32_t param_2) __asm__("text_app_tool_cursorcontroller_moveto_2f323c");
extern void call_2f33e8_view_1(int param_1) __asm__("text_app_tool_cursorcontroller_onupdate_2f33e8");
extern void call_2f33e8_view_2(uintptr_t) __asm__("text_app_tool_cursorcontroller_onupdate_2f33e8");
extern void call_2fa204(int param_1) __asm__("text_sub_2fa204");
extern void call_2feaa8_view_2(uintptr_t) __asm__("text_release_list_allocation_default_2feaa8");
extern void call_30ac78_view_1(int param_1,uint32_t param_2) __asm__("text_app_util_apprenderingmanager_draw_30ac78");
extern void call_30ac78_view_2(uintptr_t, uintptr_t) __asm__("text_app_util_apprenderingmanager_draw_30ac78");
extern void call_30b844_view_1(int param_1) __asm__("text_app_util_apprenderingmanager_update_30b844");
extern void call_30b844_view_2(uintptr_t) __asm__("text_app_util_apprenderingmanager_update_30b844");
extern void call_30f62c(int param_1,int param_2,uint32_t param_3,uint32_t param_4,uint32_t param_5) __asm__("text_app_util_g2dutil_startanime_30f62c");
extern void call_30fd40_view_1(uint32_t param_1,int param_2,uint8_t param_3) __asm__("text_app_util_g2dutil_setpanevisible_30fd40");
extern void call_30fd40_view_2(uintptr_t, uintptr_t, uintptr_t) __asm__("text_app_util_g2dutil_setpanevisible_30fd40");
extern void call_31179c(int param_1) __asm__("text_app_util_g2dutil_update2d_31179c");
extern void call_3118e0(int param_1,int param_2,uint32_t param_3,int param_4) __asm__("text_app_util_g2dutil_stopanime_3118e0");
extern void call_314a84(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_314a84");
extern void call_318e38(uintptr_t) __asm__("text_sub_318e38");
extern void call_3195a8(uintptr_t) __asm__("text_sub_3195a8");
extern void call_31a04c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_31a04c");
extern void call_31a338(int param_1,uint32_t *param_2) __asm__("text_sub_31a338");
extern void call_31a3b0(int param_1) __asm__("text_sub_31a3b0");
extern void call_31bb4c(int param_1, int param_2) __asm__("text_pml_pokepara_coreparam_changeformno_31bb4c");
extern void call_31c764(uintptr_t, uintptr_t) __asm__("text_sub_31c764");
extern void call_32274c(int param_1,uint32_t param_2,uint32_t param_3) __asm__("text_sub_32274c");
extern void call_323448(uint32_t param_1) __asm__("text_sub_323448");
extern void call_323b7c(int param_1) __asm__("text_gfl2_renderingengine_scenegraph_scenegraphmanager_addchild_323b7c");
extern void call_324d00(int param_1,int param_2) __asm__("text_sub_324d00");
extern void call_32cfe8(int param_1, int *param_2, int *param_3) __asm__("text_gfl2_renderingengine_scenegraph_resource_resourcemanager_createresourcenode_32cfe8");
extern void call_333d1c(int param_1,uint32_t param_2) __asm__("text_sub_333d1c");
extern void call_333df8(int param_1,uint32_t param_2) __asm__("text_sub_333df8");
extern void call_336394(int param_1,uint32_t param_2) __asm__("text_gfl2_renderingengine_renderer_renderingpipeline_scenerenderpath_drawmanagerdraw_336394");
extern void call_3363e4(int *param_1) __asm__("text_gfl2_renderingengine_renderer_renderingpipeline_scenerenderpath_setdrawablenode_3363e4");
extern void call_336910(int *param_1,uint32_t *param_2) __asm__("text_gfl2_renderingengine_renderer_renderingpipeline_scenerenderpath_setcamera_336910");
extern void call_336b14(int *param_1,int param_2,int *param_3,int *param_4) __asm__("text_gfl2_renderingengine_renderer_renderingpipeline_scenerenderpath_setupdraw_336b14");
extern void call_339be0(uintptr_t) __asm__("text_sub_339be0");
extern void call_33b518(uintptr_t) __asm__("text_sub_33b518");
extern void call_33cd50(uint32_t *param_1,uint32_t param_2) __asm__("text_sub_33cd50");
extern void call_34ba5c(int param_1) __asm__("text_gfl2_gfx_ctr_ctrgl_addreadcolorbuffertotexturecommand_34ba5c");
extern void call_34f154(uint32_t param_1) __asm__("text_sub_34f154");
extern void call_34f1c8(void) __asm__("text_sub_34f1c8");
extern void call_350cd8(int param_1) __asm__("text_layout_work_update_if_enabled_350cd8");
extern void call_354314(int param_1) __asm__("text_gfl2_str_strbuf_clear_354314");
extern void call_3547ac(uintptr_t) __asm__("text_sub_3547ac");
extern void call_3568a4(uint32_t *param_1,int param_2,uint32_t param_3,uint32_t param_4, uint32_t param_5,uint32_t param_6,uint32_t param_7) __asm__("text_gfl2_fade_fademanager_requestout_3568a4");
extern void call_35727c(uintptr_t) __asm__("text_gfl2_fade_fademanager_update_35727c");
extern void call_357cd8_view_1(int param_1) __asm__("text_operator_delete_357cd8");
extern void call_357cd8_view_2(uintptr_t) __asm__("text_operator_delete_357cd8");
extern void call_358090(int param_1) __asm__("text_gfl2_heap_gflheapfreememoryblock_358090");
extern void call_358de8(void) __asm__("text_sub_358de8");
extern void call_358ef8(uint32_t *param_1) __asm__("text_sub_358ef8");
extern void call_359000(int param_1) __asm__("text_gfl2_math_random_initialize_359000");
extern void call_35c6c8(int param_1, unsigned int param_2, unsigned int param_3, int param_4, uint32_t param_5) __asm__("text_sub_35c6c8");
extern void call_35f15c_view_1(int param_1) __asm__("text_gfl2_thread_event_signal_35f15c");
extern void call_35f15c_view_2(uintptr_t) __asm__("text_gfl2_thread_event_signal_35f15c");
extern void call_35f20c_view_1(int param_1) __asm__("text_gfl2_thread_thread_kill_35f20c");
extern void call_35f20c_view_2(uintptr_t) __asm__("text_gfl2_thread_thread_kill_35f20c");
extern void call_361acc(int *param_1,int param_2) __asm__("text_gfl2_animation_animationslotbase_setanimationresource_361acc");
extern void call_361ad8(uintptr_t, uintptr_t, uintptr_t) __asm__("text_dispatch_via_callback_361ad8");
extern void call_3692b4(int param_1,uint32_t param_2) __asm__("text_sub_3692b4");
extern void call_3699b4(int param_1,uint32_t param_2) __asm__("text_sub_3699b4");
extern void call_36a18c(int param_1,uint32_t param_2) __asm__("text_sub_36a18c");
extern void call_37f3bc(int param_1) __asm__("text_sub_37f3bc");
extern void call_381440(int param_1) __asm__("text_field_fieldscript_fieldscriptsystem_suspend_381440");
extern void call_381450(int param_1) __asm__("text_field_fieldscript_fieldscriptsystem_forceend_381450");
extern void call_38204c(int param_1) __asm__("text_sub_38204c");
extern void call_3831e8(int param_1,uint32_t param_2,int param_3) __asm__("text_sub_3831e8");
extern void call_387e60(int param_1, uint32_t param_2, int param_3) __asm__("text_sub_387e60");
extern void call_39447c(void) __asm__("text_sub_39447c");
extern void call_3aa4f0(uint32_t param_1,uint32_t param_2,uint32_t param_3) __asm__("text_sub_3aa4f0");
extern void call_3ab4bc(int param_1) __asm__("text_sub_3ab4bc");
extern void call_3acad8(uintptr_t, uintptr_t) __asm__("text_sound_changebgmvolume_3acad8");
extern void call_3ace30(int param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4) __asm__("text_sub_3ace30");
extern void call_3ad2a0(uint32_t param_1,uint32_t param_2,uint32_t param_3) __asm__("text_sub_3ad2a0");
extern void call_3ad8c4(uint32_t param_1,uint32_t param_2,uint32_t param_3) __asm__("text_sub_3ad8c4");
extern void call_3ae7a8(uint32_t param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4) __asm__("text_sound_playse_3ae7a8");
extern void call_3bff08_view_1(uintptr_t argument_1, uintptr_t argument_2, uintptr_t argument_3) __asm__("text_print_setstringforlyttextbox_3bff08");
extern void call_3bff08_view_2(uintptr_t, uintptr_t, uintptr_t) __asm__("text_print_setstringforlyttextbox_3bff08");
extern void call_3c095c(int param_1,uint32_t param_2,uint32_t param_3,int param_4) __asm__("text_sub_3c095c");
extern void call_3c0fb8(uint32_t *param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4, uint32_t param_5) __asm__("text_print_wordset_registerword_3c0fb8");
extern void call_3c1780(uint32_t *param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4) __asm__("text_print_wordset_registertrtypename_3c1780");
extern void call_3c1a74(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_print_wordset_registerpokemonsname_3c1a74");
extern void call_3c234c(int param_1, uint32_t param_2, uint32_t param_3) __asm__("text_print_wordset_expand_3c234c");
extern void call_3d66d4(uintptr_t, uintptr_t) __asm__("text_netlib_p2p_p2pconnectionmanager_disconnectstart_3d66d4");
extern void call_3de598_view_1(int param_1) __asm__("text_sub_3de598");
extern void call_3de598_view_2(uintptr_t) __asm__("text_sub_3de598");
extern void call_3de8c8_view_1(int param_1) __asm__("text_netlib_error_nijinetworkerror_setresulterrorcode_3de8c8");
extern void call_3de8c8_view_2(uintptr_t, uintptr_t) __asm__("text_netlib_error_nijinetworkerror_setresulterrorcode_3de8c8");
extern void call_3de8f4(uintptr_t, uintptr_t) __asm__("text_sub_3de8f4");
extern void call_3dec94(int param_1) __asm__("text_sub_3dec94");
extern void call_3df468_view_2(uintptr_t, uintptr_t) __asm__("text_netlib_error_nijinetworkerrormanager_setnetworkerror_3df468");
extern void call_3df580(uintptr_t) __asm__("text_netlib_error_nijinetworkerrormanager_p2pdisconnectspanoff_3df580");
extern void call_3e2c7c(int *param_1) __asm__("text_sub_3e2c7c");
extern void call_3e5e2c(int param_1) __asm__("text_sub_3e5e2c");
extern void call_3e6084(int param_1,int param_2) __asm__("text_system_systemeventmanager_registsystemeventlistener_3e6084");
extern void call_3e6be8(uint8_t param_1) __asm__("text_sub_3e6be8");
extern void call_3e7344(void) __asm__("text_sub_3e7344");
extern void call_3ea260(void) __asm__("text_sub_3ea260");
extern void call_3ecb1c(int param_1) __asm__("text_sub_3ecb1c");
extern void call_3edd04_view_1(int param_1,uint32_t param_2) __asm__("text_applib_frame_manager_draw_3edd04");
extern void call_3edd04_view_2(uintptr_t, uintptr_t) __asm__("text_applib_frame_manager_draw_3edd04");
extern void call_3eebe4(int param_1) __asm__("text_sub_3eebe4");
extern void call_3ef408(int param_1) __asm__("text_sub_3ef408");
extern void call_408300(int param_1) __asm__("text_sub_408300");
extern void call_40d5d4(int param_1) __asm__("text_sub_40d5d4");
extern void call_40e15c(int param_1,uint32_t param_2) __asm__("text_sub_40e15c");
extern void call_4170e4(int param_1,uint32_t *param_2) __asm__("text_poke_3d_model_basemodel_setposition_4170e4");
extern void call_41db98(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_dispatch_via_callback_41db98");
extern void call_41fc54(int param_1,uint8_t *param_2) __asm__("text_sub_41fc54");
extern void call_43f884(int param_1,uint32_t param_2,uint8_t param_3,uint32_t param_4, uint32_t param_5) __asm__("text_sub_43f884");
extern void call_446094(int param_1, uint32_t param_2) __asm__("text_savedata_zukan_data_set_poke_see_446094");
extern void call_44f7d0(int param_1, int *param_2) __asm__("text_sub_44f7d0");
extern void call_44f9f4(int param_1, uint32_t *param_2) __asm__("text_sub_44f9f4");
extern void call_44fd40(uintptr_t argument_1) __asm__("text_sub_44fd40");
extern void call_454be8(uintptr_t, uintptr_t) __asm__("text_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_on_layout_pane_event_454be8");
extern void call_458fc8(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_net_app_lib_ui_net_app_cursor_view_on_key_action_458fc8");
extern void call_47312c(int param_1) __asm__("text_sub_47312c");
extern void call_473984(uintptr_t) __asm__("text_netapplib_joinfesta_joinfestapersonaldatamanager_releasefieldpersonallist_473984");
extern void call_474f10(int param_1,uint32_t param_2) __asm__("text_regulation_serialize_474f10");
extern void call_49f288(uint32_t param_1,uint32_t param_2) __asm__("text_sub_49f288");
extern void call_4b4a90(uintptr_t) __asm__("text_sub_4b4a90");
extern void call_4b519c(uint32_t *param_1) __asm__("text_sub_4b519c");
extern void call_4b7e28(unsigned int *param_1) __asm__("text_sub_4b7e28");
extern void call_51794c(uint32_t *param_1) __asm__("text_sub_51794c");
extern void call_517d50(uint32_t *param_1) __asm__("text_sub_517d50");
extern void call_555e6c(uint32_t *param_1) __asm__("text_sub_555e6c");
extern void forward_45242c(int, uint32_t) __asm__("text_sub_45242c");
extern void forward_452474(int) __asm__("text_sub_452474");
extern void forward_4611d8(uint32_t *) __asm__("text_netapplib_system_netapplicationviewbase_netapplicationviewbase_4611d8");
extern void invoke_107590(int *arg_1) __asm__("text_nn_os_lightevent_signal_107590");
extern void invoke_1076a8(int arg_1) __asm__("text_nn_os_criticalsection_enter_1076a8");
extern void invoke_107730(int arg_1) __asm__("text_nn_os_criticalsection_leave_107730");
extern void invoke_10f18c(void) __asm__("text_sub_10f18c");
extern void invoke_10f194(void) __asm__("text_sub_10f194");
extern void invoke_10f3d4_with_2_args(uintptr_t, uintptr_t) __asm__("text_sub_10f3d4");
extern void invoke_10f86c_with_2_args(uintptr_t, uintptr_t) __asm__("text_sub_10f86c");
extern void invoke_10f8d4_with_2_args(uintptr_t, uintptr_t) __asm__("text_sub_10f8d4");
extern void invoke_10f8dc_with_2_args(uintptr_t, uintptr_t) __asm__("text_sub_10f8dc");
extern void invoke_10f8e4_with_2_args(uintptr_t, uintptr_t) __asm__("text_sub_10f8e4");
extern void invoke_10f8ec_with_2_args(uintptr_t, uintptr_t) __asm__("text_sub_10f8ec");
extern void invoke_10f944_with_3_args(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_10f944");
extern void invoke_10f94c_with_2_args(uintptr_t, uintptr_t) __asm__("text_sub_10f94c");
extern void invoke_10f954_with_2_args(uintptr_t, uintptr_t) __asm__("text_sub_10f954");
extern void invoke_10fc2c_with_2_args(uintptr_t, uintptr_t) __asm__("text_sub_10fc2c");
extern void invoke_140be8(uint32_t *arg_1,unsigned int arg_2) __asm__("text_sub_140be8");
extern void invoke_140ce8(uint32_t *arg_1,uint32_t arg_2) __asm__("text_sub_140ce8");
extern void invoke_140e8c(uint32_t *arg_1) __asm__("text_sub_140e8c");
extern void invoke_141348(uint32_t *arg_1) __asm__("text_sub_141348");
extern void invoke_14261c(uint32_t *arg_1,unsigned int arg_2) __asm__("text_sub_14261c");
extern void invoke_14261c_with_1_args(uint32_t *arg_1) __asm__("text_sub_14261c");
extern void invoke_142a70(uint32_t *arg_1,uint32_t arg_2) __asm__("text_sub_142a70");
extern void invoke_142a70_with_1_args(uint32_t *arg_1) __asm__("text_sub_142a70");
extern void invoke_142c7c(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4) __asm__("text_sub_142c7c");
extern void invoke_145ed0(int arg_1) __asm__("text_dispatch_via_callback_145ed0");
extern void invoke_1461a0(int arg_1,int arg_2) __asm__("text_dispatch_via_callback_1461a0");
extern void invoke_146874_with_0_args(void) __asm__("text_sub_146874");
extern void invoke_148938(void) __asm__("text_dispatch_via_callback_148938");
extern void invoke_148938_with_1_args(uintptr_t) __asm__("text_dispatch_via_callback_148938");
extern void invoke_16c37c(void) __asm__("text_sub_16c37c");
extern void invoke_16c3d4(void) __asm__("text_sub_16c3d4");
extern void invoke_16c404(unsigned int arg_1) __asm__("text_sub_16c404");
extern void invoke_16c49c(void) __asm__("text_sub_16c49c");
extern void invoke_16c4b0(void) __asm__("text_sub_16c4b0");
extern void invoke_16c4c4(void) __asm__("text_sub_16c4c4");
extern void invoke_16c4d8(void) __asm__("text_sub_16c4d8");
extern void invoke_16c574(void) __asm__("text_sub_16c574");
extern void invoke_17421c(void) __asm__("text_sub_17421c");
extern void invoke_174348(void) __asm__("text_sub_174348");
extern void invoke_175d20(int64_t *arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, int arg_5,int arg_6,int arg_7,int arg_8) __asm__("text_sub_175d20");
extern void invoke_17a54c(int arg_1) __asm__("text_nn_nex_rootobject_operator_delete_17a54c");
extern void invoke_17a54c_with_0_args(void) __asm__("text_nn_nex_rootobject_operator_delete_17a54c");
extern void invoke_17a8f0(uint32_t *arg_1,int arg_2,uint32_t arg_3,uint32_t arg_4) __asm__("text_sub_17a8f0");
extern void invoke_1824ac(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4) __asm__("text_dispatch_via_callback_1824ac");
extern void invoke_1826e8(void) __asm__("text_dispatch_via_vtable_1826e8");
extern void invoke_18dd10(uint32_t *arg_1) __asm__("text_nn_nex_stringstream_stringstream_18dd10");
extern void invoke_18fd70(int arg_1) __asm__("text_sub_18fd70");
extern void invoke_198d7c(int *arg_1) __asm__("text_sub_198d7c");
extern void invoke_1a0638_with_1_args(uintptr_t) __asm__("text_sub_1a0638");
extern void invoke_1a146c(int arg_1,int arg_2) __asm__("text_sub_1a146c");
extern void invoke_1a146c_with_1_args(int arg_1) __asm__("text_sub_1a146c");
extern void invoke_1ba7f4(uint32_t *arg_1) __asm__("text_sub_1ba7f4");
extern void invoke_1c9270(uint32_t *arg_1) __asm__("text_sub_1c9270");
extern void invoke_1e05a0(uint32_t *arg_1) __asm__("text_sub_1e05a0");
extern void invoke_223ca4(int *arg_1) __asm__("text_sub_223ca4");
extern void invoke_2302d8(uint32_t *arg_1) __asm__("text_sub_2302d8");
extern void invoke_232894_with_1_args(uintptr_t) __asm__("text_sub_232894");
extern void invoke_240c5c(uint32_t *arg_1,char *arg_2) __asm__("text_nn_nex_qresult_qresult_240c5c");
extern void invoke_242098(int arg_1) __asm__("text_dispatch_via_vtable_242098");
extern void invoke_2493c0(uint32_t *arg_1,int arg_2,int arg_3) __asm__("text_sub_2493c0");
extern void invoke_251bb0_with_1_args(int *arg_1) __asm__("text_dispatch_via_vtable_251bb0");
extern void invoke_2535b8(int arg_1,int arg_2,unsigned int arg_3) __asm__("text_sub_2535b8");
extern void invoke_25c10c(int arg_1,int arg_2) __asm__("text_sub_25c10c");
extern void invoke_25f108(int arg_1,uint8_t arg_2) __asm__("text_sub_25f108");
extern void invoke_279e00(int arg_1) __asm__("text_sub_279e00");
extern void invoke_287f0c(int *arg_1,uint32_t *arg_2,uint32_t *arg_3) __asm__("text_sub_287f0c");
extern void invoke_29e988_with_1_args(uintptr_t) __asm__("text_sub_29e988");
extern void invoke_2a1218(uint32_t *arg_1,int arg_2,uint32_t arg_3) __asm__("text_sub_2a1218");
extern void invoke_2a5b6c(uint32_t arg_1) __asm__("text_dispatch_via_vtable_2a5b6c");
extern void invoke_2a5b6c_with_0_args(void) __asm__("text_dispatch_via_vtable_2a5b6c");
extern void invoke_2ab354(int arg_1,int arg_2) __asm__("text_sub_2ab354");
extern void invoke_2abfdc_with_1_args(int arg_1) __asm__("text_sub_2abfdc");
extern void invoke_2b9168(int arg_1) __asm__("text_sub_2b9168");
extern void invoke_2b91d0_with_0_args(void) __asm__("text_sub_2b91d0");
extern void invoke_2bb0b8(int arg_1,int arg_2) __asm__("text_sub_2bb0b8");
extern void invoke_2bce38(int arg_1,int arg_2) __asm__("text_sub_2bce38");
extern void invoke_2c50b8(int arg_1,uint32_t arg_2,uint32_t *arg_3) __asm__("text_sub_2c50b8");
extern void invoke_2c5eec(uint32_t *arg_1) __asm__("text_sub_2c5eec");
extern void invoke_2d919c_with_0_args(void) __asm__("text_sub_2d919c");
extern void invoke_2d97e8(int *arg_1,int arg_2,uint32_t arg_3) __asm__("text_sub_2d97e8");
extern void invoke_2e0980_with_0_args(void) __asm__("text_sub_2e0980");
extern void invoke_2e13d4(int arg_1,int arg_2) __asm__("text_sub_2e13d4");
extern void invoke_2e62e0_with_0_args(void) __asm__("text_sub_2e62e0");
extern void invoke_2e6b00_with_0_args(void) __asm__("text_app_ui_uiresponder_setinputenabled_2e6b00");
extern void invoke_2e7394_with_0_args(void) __asm__("text_app_ui_uiview_updatetree_2e7394");
extern void invoke_2e7a44_with_0_args(void) __asm__("text_app_ui_uiview_update_2e7a44");
extern void invoke_2e84e0_with_5_args(int arg_1, uint32_t arg_2, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2e84e0");
extern void invoke_2e8d00(int arg_1,int *arg_2,uint32_t arg_3,uint32_t arg_4,int arg_5) __asm__("text_sub_2e8d00");
extern void invoke_2e961c(int arg_1,int arg_2,unsigned int arg_3) __asm__("text_app_tool_menucursor_setvisible_2e961c");
extern void invoke_2f2434_with_0_args(void) __asm__("text_app_tool_charasimplemodel_update_2f2434");
extern void invoke_301a78_with_2_args(uintptr_t, uintptr_t) __asm__("thumb_aeabi_vec_delete_301a78");
extern void invoke_306c8c_with_9_args(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_app_util_fileaccessor_fileload_306c8c");
extern void invoke_306d74_with_4_args(uint32_t arg_1, int *arg_2, int arg_3, uintptr_t) __asm__("text_app_util_fileaccessor_fileopen_306d74");
extern void invoke_311020(int arg_1,uint32_t arg_2) __asm__("text_sub_311020");
extern void invoke_3182b8(int arg_1,unsigned int arg_2,int arg_3) __asm__("text_sub_3182b8");
extern void invoke_3189e0_with_1_args(uint32_t arg_1) __asm__("text_sub_3189e0");
extern void invoke_318e38(int arg_1) __asm__("text_sub_318e38");
extern void invoke_3195a8(int arg_1) __asm__("text_sub_3195a8");
extern void invoke_31a338_with_1_args(int arg_1) __asm__("text_sub_31a338");
extern void invoke_31a3b0_with_0_args(void) __asm__("text_sub_31a3b0");
extern void invoke_31a94c(uint32_t arg_1,uint8_t arg_2) __asm__("text_sub_31a94c");
extern void invoke_31be54(int arg_1) __asm__("text_sub_31be54");
extern void invoke_31c764(int arg_1,uint32_t arg_2) __asm__("text_sub_31c764");
extern void invoke_324c98(int *arg_1) __asm__("text_gfl2_renderingengine_scenegraph_instance_instancenode_instancenode_324c98");
extern void invoke_350784(int arg_1,uint32_t arg_2) __asm__("text_layout_work_queue_append_350784");
extern void invoke_352304(int *arg_1,int arg_2) __asm__("text_release_layout_work_resources_352304");
extern void invoke_35240c(int *arg_1,uint16_t *arg_2) __asm__("text_sub_35240c");
extern void invoke_354400_with_1_args(int arg_1) __asm__("text_gfl2_str_strbuf_setstr_354400");
extern void invoke_35dde0(int arg_1,int *arg_2) __asm__("text_gfl2_effect_effectrenderpath_setconfig_35dde0");
extern void invoke_35f20c(int arg_1) __asm__("text_gfl2_thread_thread_kill_35f20c");
extern void invoke_399fd8(int arg_1,unsigned int arg_2) __asm__("text_field_eventwork_seteventflag_399fd8");
extern void invoke_39bde0_with_1_args(int arg_1) __asm__("text_sub_39bde0");
extern void invoke_39de0c(int *arg_1) __asm__("text_sub_39de0c");
extern void invoke_3a9bf0(int arg_1) __asm__("text_sub_3a9bf0");
extern void invoke_3ab00c(int arg_1,int arg_2) __asm__("text_sub_3ab00c");
extern void invoke_3b4110(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_3b4110");
extern void invoke_3b4258(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_3b4258");
extern void invoke_3b4398(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_3b4398");
extern void invoke_3b44f4(int arg_1) __asm__("text_sub_3b44f4");
extern void invoke_3c1020_with_5_args(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_print_wordset_registerword_3c1020");
extern void invoke_3c1394(int arg_1) __asm__("text_print_wordset_clearallbuffer_3c1394");
extern void invoke_3c234c(int arg_1,uint32_t arg_2,uint32_t arg_3) __asm__("text_print_wordset_expand_3c234c");
extern void invoke_3f46ac_with_1_args(uintptr_t) __asm__("text_gamesys_gameevent_gameevent_3f46ac");
extern void invoke_406eb8(int arg_1) __asm__("text_gflnet2_p2p_netgame_initialize_406eb8");
extern void invoke_411fdc(int arg_1) __asm__("text_poke_3d_model_charamodelfactory_finalize_411fdc");
extern void invoke_414aac(int arg_1) __asm__("text_poke_3d_model_dressupmodelresourcemanager_finalize_414aac");
extern void invoke_417064_with_0_args(void) __asm__("text_poke_3d_model_basemodel_setvisible_417064");
extern void invoke_4170e4(int arg_1,uint32_t *arg_2) __asm__("text_poke_3d_model_basemodel_setposition_4170e4");
extern void invoke_41712c(int arg_1,uint32_t *arg_2,uint8_t arg_3) __asm__("text_poke_3d_model_basemodel_setrotation_41712c");
extern void invoke_417668(int arg_1,uint32_t *arg_2) __asm__("text_poke_3d_model_basemodel_setrotationquat_417668");
extern void invoke_417938(int *arg_1,unsigned int arg_2,uint32_t arg_3,int arg_4,unsigned int arg_5) __asm__("text_sub_417938");
extern void invoke_4185d4(int arg_1,uint32_t *arg_2) __asm__("text_poke_3d_model_basemodel_setscale_4185d4");
extern void invoke_43143c(int arg_1) __asm__("text_sub_43143c");
extern void invoke_444ae4(int arg_1,int arg_2,int arg_3,uint32_t *arg_4) __asm__("text_sub_444ae4");
extern void invoke_445dcc(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_445dcc");
extern void invoke_447148(int arg_1,uint32_t *arg_2) __asm__("text_sub_447148");
extern void invoke_45268c(int arg_1) __asm__("text_sub_45268c");
extern void invoke_4597b4(int arg_1,int arg_2,int arg_3,uint32_t arg_4,uint32_t arg_5, uint32_t arg_6) __asm__("text_sub_4597b4");
extern void invoke_47431c_with_4_args(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_pokediary_set_47431c");
extern void invoke_479730(int arg_1,uint32_t arg_2) __asm__("text_sub_479730");
extern void invoke_4848b4(uint32_t arg_1,int arg_2) __asm__("text_sub_4848b4");
extern void invoke_490d84(int arg_1,uint32_t arg_2,unsigned int arg_3) __asm__("text_sub_490d84");
extern void invoke_4a0944(unsigned int *arg_1,uint32_t *arg_2,uint32_t *arg_3,uint32_t *arg_4, int *arg_5,int *arg_6,int *arg_7) __asm__("text_sub_4a0944");
extern void invoke_4a2d78_with_1_args(uintptr_t) __asm__("text_sub_4a2d78");
extern void invoke_4a8540(int arg_1,uint32_t *arg_2) __asm__("text_sub_4a8540");
extern void invoke_4b4b10(uint32_t *arg_1,uint32_t *arg_2) __asm__("text_sub_4b4b10");
extern void invoke_524ee4(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_524ee4");
extern void layout_set_auto_animation_speed(struct layout_work *layout, float speed)
    __asm__("text_gfl2_lyt_lytwk_setautoanimespeed_350c98");
extern void nex_delete_allocation(uintptr_t) __asm__("text_nn_nex_rootobject_operator_delete_17a54c");
extern void nex_delete_allocation_1d1b30(uintptr_t) __asm__("text_dispatch_via_callback_1d1b30");
extern void nex_delete_allocation_235e58(uintptr_t) __asm__("text_sub_235e58");
extern void nex_delete_allocation_3276fc(uintptr_t) __asm__("text_sub_3276fc");
extern void nex_delete_allocation_328d90(uintptr_t) __asm__("text_sub_328d90");
extern void nex_delete_allocation_32c308(uintptr_t) __asm__("text_sub_32c308");
extern void release_list_storage(uintptr_t allocation) __asm__("text_release_list_allocation_default_2feaa8");
extern void trainer_icon_pack_dress_up(struct trainer_icon_data *icon,
    const struct trainer_dress_up_param *dress_up) __asm__("text_sub_3e67dc");
static inline uint32_t swap_halfword_bytes(uint32_t value)
{
    return ((value & 0x00ff00ffu) << 8) | ((value & 0xff00ff00u) >> 8);
}
struct process_fields_3c406c_layout_1 {
    uint32_t field_0;
    int32_t field_4;
    int32_t field_8;
    int8_t field_c;
    uint8_t reserved_d[0xb];
    int32_t field_18;
    int8_t field_1c;
    uint8_t reserved_1d[0x3];
    int32_t field_20;
    int32_t field_24;
    int8_t field_28;
} __attribute__((packed));
struct process_fields_405d64_layout_1 {
    uint32_t field_0;
    int32_t field_4;
    int8_t field_8;
    uint8_t reserved_9[0x3];
    int32_t field_c;
    int32_t field_10;
    int32_t field_14;
    int32_t field_18;
    int32_t field_1c;
    int32_t field_20;
    int8_t field_24;
    uint8_t reserved_25[0x3];
    int32_t field_28;
    int32_t field_2c;
    int32_t field_30;
    int32_t field_34;
    int32_t field_38;
    int32_t field_3c;
    int32_t field_40;
    int32_t field_44;
    int32_t field_48;
    int8_t field_4c;
    int8_t field_4d;
} __attribute__((packed));
struct text_gfl2_proc_manager_manager_35ac54_layout_1 {
    uint32_t field_0;
    uint32_t field_4;
    int8_t field_8;
    int8_t field_9;
    int8_t field_a;
    int8_t field_b;
    int32_t field_c;
    int32_t field_10;
} __attribute__((packed));
typedef void (*list_release_fn)(uintptr_t allocation);

/* VA 0x001047dc, file offset 0x0047dc. Call at 0x00104500. */
void process_fields_1047dc(void) __asm__("text_sub_1047dc");
ORIGINAL_TEXT(text_sub_1047dc)
void process_fields_1047dc(void)
{
    int32_t value_0;

    if ((*(volatile uint32_t *)(mapped_63dcb8)) == 0)
    {
        value_0 = call_105500_view_2(8U, call_107374_view_1(1));
        if (value_0 != 0)
        {
            (*(volatile int32_t *)((uintptr_t)(value_0) + (4))) = 0;
            (*(volatile uint32_t **)((uintptr_t)(value_0) + (0))) = &(*(volatile uint32_t *)(mapped_61864c));
        }
        (*(volatile uint32_t *)(mapped_63dcb8)) = (uint32_t) value_0;
    }
}

/* VA 0x00104b78, file offset 0x004b78. Call at 0x00104d08. */
void process_fields_104b78(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_104b78");
ORIGINAL_TEXT(text_sub_104b78)
void process_fields_104b78(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    uint32_t sp0;

    if ((*(uint32_t *)(mapped_66b164)) == 0)
    {
        sp0 = 0;
        if ((int32_t) (call_105558(&sp0, argument_2) & 0x80000000) >= 0)
        {
            (*(uint32_t *)(mapped_66b164)) = sp0;
        }
    }
}

/* VA 0x00106a70, file offset 0x006a70. Call at 0x00521dc0. */
uint32_t process_fields_106a70(uint32_t param_1, uint32_t param_2, int32_t param_3, uint32_t argument_4) __asm__("text_sub_106a70");
ORIGINAL_TEXT(text_sub_106a70)
uint32_t process_fields_106a70(uint32_t param_1, uint32_t param_2, int32_t param_3, uint32_t argument_4)
{
    if ((int32_t) (*(int32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_66b194))) + (4))) <= 0)
    {
        return 0xD8A067F8U;
    }
    if (param_3 > 8)
    {
        return 0xD9006405U;
    }
    return call_107b7c((uint32_t *) param_1, param_2, (uint32_t) param_3, argument_4);
}

/* VA 0x00107300, file offset 0x007300. Call at 0x00105dcc. */
void process_fields_107300(uint32_t arg_1, uint32_t arg_2) __asm__("text_sub_107300");
ORIGINAL_TEXT(text_sub_107300)
void process_fields_107300(uint32_t arg_1, uint32_t arg_2)
{
    *(uint32_t *)((uintptr_t)mapped_66d724 + 4) = arg_1;
    *(uint32_t *)((uintptr_t)mapped_66d724 + 8) = arg_2;
}

/* VA 0x00107730, file offset 0x007730. Call at 0x002396bc. */
ORIGINAL_TEXT(text_nn_os_criticalsection_leave_107730)
void text_nn_os_criticalsection_leave_107730(int32_t param_1)
{
    int32_t value_1;

    value_1 = (*(int32_t *)((uintptr_t)(param_1) + (8))) - 1;
    (*(int32_t *)((uintptr_t)(param_1) + (8))) = value_1;
    if (value_1 == 0)
    {
        (*(int32_t *)((uintptr_t)(param_1) + (4))) = 0;
        call_108448((int32_t *) param_1);
    }
}

/* VA 0x00139a18, file offset 0x039a18. Call at 0x0027ec74. */
int32_t process_fields_139a18(uint32_t param_1, uint32_t param_2, int32_t *param_3) __asm__("text_sub_139a18");
ORIGINAL_TEXT(text_sub_139a18)
int32_t process_fields_139a18(uint32_t param_1, uint32_t param_2, int32_t *param_3)
{
    int32_t value_0;
    int32_t var_r5;

    var_r5 = 0x2721;
    if (param_3 != NULL)
    {
        *param_3 = 0;
        var_r5 = call_146f18((int32_t) param_1, param_2, param_3);
        if ((var_r5 != 0) && (value_0 = *param_3, (value_0 != 0)))
        {
            call_146ca0(value_0);
            *param_3 = 0;
        }
    }
    return var_r5;
}

/* VA 0x00140dd0, file offset 0x040dd0. Call at 0x00532118. */
int32_t process_fields_140dd0(int32_t arg_1, int32_t arg_2) __asm__("text_sub_140dd0");
ORIGINAL_TEXT(text_sub_140dd0)
int32_t process_fields_140dd0(int32_t arg_1, int32_t arg_2)
{
    int32_t value_2;

    value_2 = *(int32_t *)((uintptr_t)arg_1 + 0x148);
    if (value_2 != 0)
    {
        return value_2;
    }
    *(int32_t *)((uintptr_t)arg_1 + 4) = arg_2;
    if (arg_2 != 0)
    {
        *(int32_t *)((uintptr_t)arg_1 + 0x14C) = (int32_t) *(int32_t *)((uintptr_t)arg_2 + 8);
        *(int32_t *)((uintptr_t)arg_1 + 0x150) = (int32_t) *(int32_t *)((uintptr_t)arg_2 + 0xC);
    }
    return 0;
}

/* VA 0x00140e04, file offset 0x040e04. Call at 0x00535fd8. */
uint32_t process_fields_140e04(uint32_t *arg_1) __asm__("text_sub_140e04");
ORIGINAL_TEXT(text_sub_140e04)
uint32_t process_fields_140e04(uint32_t *arg_1)
{
    uint32_t *value_32;

    value_32 = arg_1;
    if (value_32 != NULL)
    {
        if (*(int32_t *)((uintptr_t)value_32 + 0x10) & 1)
        {
            call_1461a0((int32_t) value_32, (int32_t) *(uint32_t *)value_32);
        }
        value_32 = NULL;
    }
    return (uint32_t) value_32;
}

/* VA 0x00140e8c, file offset 0x040e8c. Call at 0x005320cc. */
void process_fields_140e8c(uint32_t *arg_1) __asm__("text_sub_140e8c");
ORIGINAL_TEXT(text_sub_140e8c)
void process_fields_140e8c(uint32_t *arg_1)
{
    if (arg_1 == (uint32_t *)0x0) {
        return;
    }
    if (arg_1[1] != 0) {
        ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((arg_1[1] + 0x18))))((uintptr_t)(arg_1));
    }
    if ((arg_1[8] & 1) == 0) {
        return;
    }
    invoke_1461a0((int)(arg_1),*arg_1);
}

/* VA 0x0014139c, file offset 0x04139c. Call at 0x00142cdc. */
void process_fields_14139c(uint32_t *arg_1,uint32_t arg_2) __asm__("text_sub_14139c");
ORIGINAL_TEXT(text_sub_14139c)
void process_fields_14139c(uint32_t *arg_1,uint32_t arg_2)
{
    *arg_1 = arg_2;
    arg_1[1] = 0;
    arg_1[3] = 0;
    invoke_142a70_with_1_args(arg_1 + 4);
    invoke_142a70(arg_1 + 10,arg_2);
    invoke_142a70(arg_1 + 0x10,arg_2);
    arg_1[0x17] = 0;
}

/* VA 0x00141540, file offset 0x041540. Call at 0x00142d4c. */
void process_fields_141540(uint32_t *arg_1,uint32_t arg_2) __asm__("text_sub_141540");
ORIGINAL_TEXT(text_sub_141540)
void process_fields_141540(uint32_t *arg_1,uint32_t arg_2)
{
    if (arg_1 == (uint32_t *)0x0) {
        return;
    }
    invoke_14261c_with_1_args(arg_1 + 1);
    invoke_14261c(arg_1 + 7,arg_2);
    if ((arg_1[0xf] & 1) == 0) {
        return;
    }
    invoke_1461a0((int)(arg_1),*arg_1);
}

/* VA 0x001415bc, file offset 0x0415bc. Call at 0x00142d28. */
int process_fields_1415bc(int arg_1,uint32_t arg_2,int arg_3) __asm__("text_sub_1415bc");
ORIGINAL_TEXT(text_sub_1415bc)
int process_fields_1415bc(int arg_1,uint32_t arg_2,int arg_3)
{
    int number_1;
    uint32_t value_2;

    number_1 = *(int *)(arg_3 + 0x148);
    if (number_1 == 0) {
        invoke_141ba4_with_1_args(arg_1 + 4);
        invoke_1443f8(arg_1 + 0x1c,0,arg_3);
        value_2 = invoke_143f5c_with_1_args(arg_2);
        *(uint32_t *)(arg_1 + 0x34) = value_2;
        *(uint32_t *)(arg_1 + 0x38) = 0;
        number_1 = *(int *)(arg_3 + 0x148);
    }
    return number_1;
}

/* VA 0x00143c4c, file offset 0x043c4c. Call at 0x00531554. */
int process_fields_143c4c(uint32_t arg_1,int arg_2,int arg_3,uint32_t arg_4,int arg_5) __asm__("text_sub_143c4c");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_143c4c)
int process_fields_143c4c(uint32_t arg_1,int arg_2,int arg_3,uint32_t arg_4,int arg_5)
{
    int number_1;

    number_1 = *(int *)(arg_5 + 0x148);
    if (number_1 == 0) {
        number_1 = arg_5 + *(int *)(arg_5 + 8) * 0x18 + 0xc;
        *(int *)(arg_5 + 8) = *(int *)(arg_5 + 8) + 1;
        if (arg_2 == arg_3) {
            invoke_14446c(number_1,arg_2,arg_5);
        }
        else {
            invoke_143d5c(number_1,arg_2,arg_3,arg_5);
        }
        invoke_142c7c(arg_1,number_1,arg_4,arg_5);
        number_1 = *(int *)(arg_5 + 0x148);
        *(int *)(arg_5 + 8) = *(int *)(arg_5 + 8) + -1;
    }
    return number_1;
}
#pragma pop

/* VA 0x00145d44, file offset 0x045d44. Call at 0x00280434. */
ORIGINAL_TEXT(text_dispatch_via_callback_145d44)
uintptr_t text_dispatch_via_callback_145d44(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0x00002721u;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    third = *(const uint32_t *)(first + 0x18);
    condition_left = third;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0x0000271fu;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    third = *(const uint32_t *)(third + 0x68);
    condition_left = third;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0x0000271bu;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    return ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    block_30:
    return first;
}

/* VA 0x00145dd0, file offset 0x045dd0. Call at 0x00280550. */
ORIGINAL_TEXT(text_dispatch_via_callback_145dd0)
uintptr_t text_dispatch_via_callback_145dd0(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0x00002721u;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    third = *(const uint32_t *)(first + 0x18);
    condition_left = third;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0x0000271fu;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    third = *(const uint32_t *)(third + 0x60);
    condition_left = third;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0x0000271bu;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    return ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    block_30:
    return first;
}

/* VA 0x00145e10, file offset 0x045e10. Call at 0x00536cf0. */
ORIGINAL_TEXT(text_dispatch_via_callback_145e10)
uintptr_t text_dispatch_via_callback_145e10(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0x00002721u;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    fourth = *(const uint32_t *)(first + 0x18);
    condition_left = fourth;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0x0000271fu;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    fourth = *(const uint32_t *)(fourth + 0x7c);
    condition_left = fourth;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0x0000271bu;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    return ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))fourth)(first, second, third);
    block_30:
    return first;
}

/* VA 0x00145e90, file offset 0x045e90. Call at 0x00536c8c. */
ORIGINAL_TEXT(text_dispatch_via_callback_145e90)
uintptr_t text_dispatch_via_callback_145e90(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0x00002721u;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    fourth = *(const uint32_t *)(first + 0x18);
    condition_left = fourth;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0x0000271fu;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    fourth = *(const uint32_t *)(fourth + 0x78);
    condition_left = fourth;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0x0000271bu;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    return ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))fourth)(first, second, third);
    block_30:
    return first;
}

/* VA 0x00146140, file offset 0x046140. Call at 0x0027ed6c. */
ORIGINAL_TEXT(text_dispatch_via_callback_146140)
uintptr_t text_dispatch_via_callback_146140(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0x00002721u;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    third = *(const uint32_t *)(first + 0x18);
    condition_left = third;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0x0000271fu;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    third = *(const uint32_t *)(third + 0x50);
    condition_left = third;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0x0000271bu;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    return ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    block_30:
    return first;
}

/* VA 0x00146c30, file offset 0x046c30. Call at 0x0053806c. */
uint32_t process_fields_146c30(uint32_t *arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4, uint32_t arg_5, uint32_t arg_6, uint32_t arg_7) __asm__("text_sub_146c30");
ORIGINAL_TEXT(text_sub_146c30)
uint32_t process_fields_146c30(uint32_t *arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4, uint32_t arg_5, uint32_t arg_6, uint32_t arg_7)
{
    if (arg_1 != NULL)
    {
        *(uint32_t *)arg_1 = arg_2;
        *(uint32_t *)((uintptr_t)arg_1 + 4) = arg_3;
        *(uint32_t *)((uintptr_t)arg_1 + 8) = arg_4;
        *(uint32_t *)((uintptr_t)arg_1 + 0xC) = arg_5;
        *(uint32_t *)((uintptr_t)arg_1 + 0x10) = arg_6;
        *(uint32_t *)((uintptr_t)arg_1 + 0x14) = arg_7;
    }
    return arg_2;
}

/* VA 0x00147350, file offset 0x047350. Call at 0x00147944. */
uint32_t process_fields_147350(uint32_t *arg_1) __asm__("text_sub_147350");
ORIGINAL_TEXT(text_sub_147350)
uint32_t process_fields_147350(uint32_t *arg_1)
{
    if (arg_1 != (uint32_t *)0x0) {
        if (arg_1[1] != 0) {
            invoke_146874_with_0_args();
            arg_1[1] = 0;
        }
        if (((arg_1[4] & 0x1000) == 0) && (arg_1[5] != 0)) {
            invoke_148938();
        }
        arg_1[5] = 0;
        *arg_1 = 0;
        invoke_148938_with_1_args((uintptr_t)(arg_1));
    }
    return 0;
}

/* VA 0x00147af8, file offset 0x047af8. Call at 0x0053a850. */
uint32_t process_fields_147af8(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_147af8");
ORIGINAL_TEXT(text_sub_147af8)
uint32_t process_fields_147af8(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    uint32_t var_r4;

    var_r4 = 0;
    if (call_13baf8((*(uint32_t *)((uintptr_t)(param_1) + (4))), argument_2, argument_3, argument_4) != 0)
    {
        var_r4 = 0x2726;
    }
    return var_r4;
}

/* VA 0x00147b1c, file offset 0x047b1c. Call at 0x0053a798. */
uint32_t process_fields_147b1c(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_147b1c");
ORIGINAL_TEXT(text_sub_147b1c)
uint32_t process_fields_147b1c(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    uint32_t var_r4;

    var_r4 = 0;
    if (call_13bb28((*(uint32_t *)((uintptr_t)(param_1) + (4))), argument_2, argument_3, argument_4) != 0)
    {
        var_r4 = 0x2726;
    }
    return var_r4;
}

/* VA 0x00147b40, file offset 0x047b40. Call at 0x0053a834. */
uint32_t process_fields_147b40(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_147b40");
ORIGINAL_TEXT(text_sub_147b40)
uint32_t process_fields_147b40(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    uint32_t var_r4;

    var_r4 = 0;
    if (call_13bb58((*(uint32_t *)((uintptr_t)(param_1) + (4))), argument_2, argument_3, argument_4) != 0)
    {
        var_r4 = 0x2726;
    }
    return var_r4;
}

/* VA 0x00147b64, file offset 0x047b64. Call at 0x0053a878. */
uint32_t process_fields_147b64(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_147b64");
ORIGINAL_TEXT(text_sub_147b64)
uint32_t process_fields_147b64(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    uint32_t var_r4;

    var_r4 = 0;
    if (call_13bbb8((*(uint32_t *)((uintptr_t)(param_1) + (4))), argument_2, argument_3, argument_4) != 0)
    {
        var_r4 = 0x2726;
    }
    return var_r4;
}

/* VA 0x00147b88, file offset 0x047b88. Call at 0x0053a774. */
uint32_t process_fields_147b88(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_147b88");
ORIGINAL_TEXT(text_sub_147b88)
uint32_t process_fields_147b88(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    uint32_t var_r4;

    var_r4 = 0;
    if (call_13bb88((*(uint32_t *)((uintptr_t)(param_1) + (4))), argument_2, argument_3, argument_4) != 0)
    {
        var_r4 = 0x2726;
    }
    return var_r4;
}

/* VA 0x00147d78, file offset 0x047d78. Call at 0x00532408. */
ORIGINAL_TEXT(text_dispatch_via_callback_147d78)
uintptr_t text_dispatch_via_callback_147d78(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t temporary;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0x0000271cu;
    }
    if (condition_left == condition_right) {
        goto block_24;
    }
    temporary = *(const uint32_t *)(first);
    condition_left = temporary;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0x0000271fu;
    }
    if (condition_left == condition_right) {
        goto block_24;
    }
    temporary = *(const uint32_t *)(temporary + 8);
    return ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))temporary)(first, second, third, fourth);
    block_24:
    return first;
}

/* VA 0x001481ac, file offset 0x0481ac. Call at 0x00148428. */
uint32_t process_fields_1481ac(int32_t arg_1, uint32_t arg_2, uint32_t arg_3, int32_t arg_4) __asm__("text_sub_1481ac");
ORIGINAL_TEXT(text_sub_1481ac)
uint32_t process_fields_1481ac(int32_t arg_1, uint32_t arg_2, uint32_t arg_3, int32_t arg_4)
{
    int32_t sp0;
    uint32_t value_36;

    value_36 = 0;
    call_1483a0((uint32_t) arg_1, &sp0);
    if ((*(int32_t *)((uintptr_t)((arg_1 + (sp0 << 5))) + (-0x14))) & 4)
    {
        value_36 = 0x271C;
    }
    return value_36;
}

/* VA 0x0014ac10, file offset 0x04ac10. Call at 0x00520e00. */
int32_t process_fields_14ac10(int32_t *arg_1, int32_t arg_2) __asm__("text_sub_14ac10");
ORIGINAL_TEXT(text_sub_14ac10)
int32_t process_fields_14ac10(int32_t *arg_1, int32_t arg_2)
{
    return (*(volatile int32_t *)((uintptr_t)arg_1 + 0x18) * (*(volatile int32_t *)((uintptr_t)(*(volatile int32_t *)arg_1) + (8)))) + arg_2;
}

/* VA 0x0014ac24, file offset 0x04ac24. Call at 0x00520e14. */
int32_t process_fields_14ac24(int32_t *arg_1, int32_t arg_2) __asm__("text_sub_14ac24");
ORIGINAL_TEXT(text_sub_14ac24)
int32_t process_fields_14ac24(int32_t *arg_1, int32_t arg_2)
{
    uint32_t value_0;

    value_0 = *(uint32_t *)((uintptr_t)arg_1 + 0x18);
    return (value_0 * (*(int32_t *)((uintptr_t)(*(int32_t *)arg_1) + (8)))) + (arg_2 + (value_0 >> 1));
}

/* VA 0x0014c46c, file offset 0x04c46c. Call at 0x0015d660. */
ORIGINAL_TEXT(text_battle_setup_init_14c46c)
void text_battle_setup_init_14c46c(int32_t arg_1)
{
    call_2fe954_view_1((uint32_t *) arg_1, 0x538U);
    *(int8_t *)((uintptr_t)arg_1 + 0x13) = 0xA;
    *(int8_t *)((uintptr_t)arg_1 + 0x14) = 0;
    *(float *)((uintptr_t)arg_1 + 0x324) = 1.0f;
}

/* VA 0x0015851c, file offset 0x05851c. */
#pragma push
#pragma O2
ORIGINAL_TEXT(text_battleinst_battleinst_createforroyal_15851c)
void text_battleinst_battleinst_createforroyal_15851c(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    int32_t var_r0;

    if ((*(int32_t *)((uintptr_t)(param_1) + (0x1330))) == 0)
    {
        var_r0 = call_105500_view_2(0x30U, (*(uint32_t *)((uintptr_t)(param_1) + (0x1310))));
        if (var_r0 != 0)
        {
            var_r0 = (int32_t)(call_356304((uint32_t *) var_r0, call_3bfb9c(0xAU), 0x56U, (*(uint32_t *)((uintptr_t)(param_1) + (0x1310))), 1U));
        }
        (*(int32_t *)((uintptr_t)(param_1) + (0x1330))) = var_r0;
    }
}
#pragma pop

/* VA 0x00159e70, file offset 0x059e70. */
ORIGINAL_TEXT(text_battleinst_battleinst_wordsetbinsttrainertypenamefromtrainerno_159e70)
void text_battleinst_battleinst_wordsetbinsttrainertypenamefromtrainerno_159e70(int32_t arg_1, uint32_t arg_2, int32_t arg_3)
{
    uint32_t *value_3;

    value_3 = *(*(uint32_t ***)((uintptr_t)((*(void **)((uintptr_t)(*(void **)((uintptr_t)arg_1 + 0x1318)) + (0x34)))) + (0x20)));
    call_3c1780(value_3, arg_2, (uint32_t) *(*(uint16_t **)((uintptr_t)((arg_1 + (arg_3 * 4))) + (0xC))), (uint32_t) value_3);
}

/* VA 0x0015afbc, file offset 0x05afbc. Call at 0x00459f94. */
ORIGINAL_TEXT(text_regulation_regulation_15afbc)
uint32_t * text_regulation_regulation_15afbc(uint32_t *arg_1)
{
    int32_t value_0;

    value_0 = *(int32_t *)((uintptr_t)arg_1 + 8);
    *(uint32_t *)arg_1 = (uint32_t) mapped_60ecb4;
    if (value_0 != 0)
    {
        call_358090(value_0);
        *(int32_t *)((uintptr_t)arg_1 + 8) = 0;
    }
    return arg_1;
}

/* VA 0x0015c5d8, file offset 0x05c5d8. */
#pragma push
#pragma O2
ORIGINAL_TEXT(text_extsavedata_regulationextsavedata_regulationextsavedata_15c5d8)
uint32_t * text_extsavedata_regulationextsavedata_regulationextsavedata_15c5d8(uint32_t *param_1, uint32_t param_2)
{
    (*(int32_t *)((uintptr_t)(param_1) + (4))) = 0;
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = (uint32_t) &(*(uint32_t *)(mapped_60ee84));
    (*(uint32_t *)((uintptr_t)(param_1) + (0x10))) = param_2;
    (*(int32_t *)((uintptr_t)(param_1) + (8))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (0xC))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (0x14))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x18))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x1C))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (0x20))) = 0;
    call_3e6084(call_3576a8(), (int32_t) param_1);
    (*(int32_t *)((uintptr_t)(param_1) + (0x1C))) = call_4b4968(0x10000U, param_2);
    return param_1;
}
#pragma pop

/* VA 0x0015d5ac, file offset 0x05d5ac. */
ORIGINAL_TEXT(text_extsavedata_battlerecordersavedata_livecupdeletedata_15d5ac)
void text_extsavedata_battlerecordersavedata_livecupdeletedata_15d5ac(int arg_1)
{
    uint32_t value_1;

    value_1 = invoke_4a3230_with_1_args(*(uint32_t *)(arg_1 + 4));
    value_1 = invoke_15b348((uint32_t *)(value_1),0,100);
    invoke_15d4c4(arg_1,value_1,0);
}

/* VA 0x0015dc54, file offset 0x05dc54. Call at 0x00456a68. */
int process_fields_15dc54(int arg_1,uint32_t arg_2) __asm__("text_sub_15dc54");
ORIGINAL_TEXT(text_sub_15dc54)
int process_fields_15dc54(int arg_1,uint32_t arg_2)
{
    uint32_t value_1;
    int number_2;
    int number_3;

    number_3 = 4;
    value_1 = invoke_4a3230_with_1_args(*(uint32_t *)(arg_1 + 4));
    number_2 = invoke_15b250_with_3_args((uint32_t *)(value_1),0,arg_2);
    if (number_2 != 0) {
        value_1 = invoke_15bdec((uint32_t *)(value_1),0,arg_2,*(uint32_t *)(arg_1 + 8),0x2bc0);
        number_3 = invoke_15d4c4(arg_1,value_1,0);
        if (number_3 == 0) {
            *(uint32_t *)(arg_1 + 0x10) = arg_2;
            *(uint8_t *)(arg_1 + 0xc) = 1;
        }
    }
    return number_3;
}

/* VA 0x0015e03c, file offset 0x05e03c. Call at 0x003d13c8. */
uint32_t * process_fields_15e03c(uint32_t *param_1, uint32_t param_2, uint32_t param_3) __asm__("text_sub_15e03c");
ORIGINAL_TEXT(text_sub_15e03c)
uint32_t * process_fields_15e03c(uint32_t *param_1, uint32_t param_2, uint32_t param_3)
{
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = param_2;
    (*(uint32_t *)((uintptr_t)(param_1) + (8))) = call_1089d0((int32_t *) param_2, 0x2BC0U);
    (*(int8_t *)((uintptr_t)(param_1) + (0xC))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x10))) = -1;
    (*(int32_t *)((uintptr_t)(param_1) + (0x14))) = -1;
    (*(int8_t *)((uintptr_t)(param_1) + (0x18))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (0x19))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x1C))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x20))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x24))) = 0;
    (*(uint32_t *)((uintptr_t)(param_1) + (4))) = param_3;
    return param_1;
}

/* VA 0x00162814, file offset 0x062814. Call at 0x00162398. */
void process_fields_162814(uint32_t arg_1, uint32_t *arg_2) __asm__("text_sub_162814");
ORIGINAL_TEXT(text_sub_162814)
void process_fields_162814(uint32_t arg_1, uint32_t *arg_2)
{
    *(uint32_t *)arg_2 = 0;
    *(int32_t *)((uintptr_t)arg_2 + 4) = 0;
    *(int32_t *)((uintptr_t)arg_2 + 0x34) = 0;
    *(int8_t *)((uintptr_t)arg_2 + 0x38) = 0;
    *(float *)((uintptr_t)arg_2 + 8) = 1.0f;
    *(int32_t *)((uintptr_t)arg_2 + 0x20) = 0;
    *(int32_t *)((uintptr_t)arg_2 + 0x1C) = 0x200;
    *(int32_t *)((uintptr_t)arg_2 + 0x24) = 0;
    *(int32_t *)((uintptr_t)arg_2 + 0x28) = 0;
    *(int32_t *)((uintptr_t)arg_2 + 0x2C) = 0;
    *(int32_t *)((uintptr_t)arg_2 + 0x30) = 0;
    *(float *)((uintptr_t)arg_2 + 0xC) = 1.0f;
    *(float *)((uintptr_t)arg_2 + 0x10) = 1.0f;
    *(float *)((uintptr_t)arg_2 + 0x14) = 1.0f;
    *(float *)((uintptr_t)arg_2 + 0x18) = 1.0f;
}

/* VA 0x00163a68, file offset 0x063a68. Call at 0x00343b0c. */
ORIGINAL_TEXT(text_mw_qre_qrencoder_initmemory_163a68)
uint32_t text_mw_qre_qrencoder_initmemory_163a68(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    if (param_2 == 0)
    {
        goto block_3;
    }
    if (param_3 == 0)
    {
        goto block_3;
    }
    goto block_4;
    block_3:
    return 0U;
    block_4:
    (*(uint32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_63ef48))) + (0))) = (uint32_t) param_2;
    (*(int32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_63ef48))) + (4))) = param_3;
    (*(int32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_63ef48))) + (8))) = 0;
    (*(int32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_63ef48))) + (0xC))) = 0;
    call_2fe954_view_1(&(*(uint32_t *)(0x006748e4u)), 0x3000U);
    return 1U;
}

/* VA 0x00163ab4, file offset 0x063ab4. Call at 0x00343c68. */
ORIGINAL_TEXT(text_mw_qre_qrencoder_getqrbmpdata_163ab4)
void text_mw_qre_qrencoder_getqrbmpdata_163ab4(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t *arg_sp0)
{
    call_44807c((int32_t) &(*(uint32_t *)(0x00674654u)), (int32_t) argument_2, (int32_t) argument_3, (int32_t) argument_4, arg_sp0);
}

/* VA 0x00164d54, file offset 0x064d54. Call at 0x0040b958. */
uint32_t process_fields_164d54(int32_t *param_1) __asm__("text_sub_164d54");
ORIGINAL_TEXT(text_sub_164d54)
uint32_t process_fields_164d54(int32_t *param_1)
{
    int32_t value_0;

    if (param_1 != NULL)
    {
        value_0 = *param_1;
        if (value_0 != 0)
        {
            return call_16527c((uint32_t) value_0);
        }
    }
    return 0xE0409FFFU;
}

/* VA 0x001652c4, file offset 0x0652c4. Call at 0x0040b968. */
uint32_t process_fields_1652c4(uint32_t param_1) __asm__("text_sub_1652c4");
ORIGINAL_TEXT(text_sub_1652c4)
uint32_t process_fields_1652c4(uint32_t param_1)
{
    uint32_t value_0;

    call_104db8();
    value_0 = call_172b74();
    call_173e18(value_0);
    if (value_0 == 0)
    {
        return 0xC9209F84U;
    }
    return call_164b24(param_1);
}

/* VA 0x00166d3c, file offset 0x066d3c. Function pointer at 0x0060ef60. */
void process_fields_166d3c(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_166d3c");
ORIGINAL_TEXT(text_sub_166d3c)
void process_fields_166d3c(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_16ba20((uint32_t *)(param_1 + 8), arg_sp0, argument_3, (int32_t) argument_4, (int32_t) arg_sp0);
}

/* VA 0x00166d54, file offset 0x066d54. Function pointer at 0x0060ef8c. */
void process_fields_166d54(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, int32_t arg_sp0) __asm__("text_sub_166d54");
ORIGINAL_TEXT(text_sub_166d54)
void process_fields_166d54(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, int32_t arg_sp0)
{
    call_16baec((unsigned int *)(param_1 + 8), (int32_t *) argument_2, (int32_t) argument_3, argument_4, arg_sp0);
}

/* VA 0x001671cc, file offset 0x0671cc. Function pointer at 0x0060f050. */
void process_fields_1671cc(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_1671cc");
ORIGINAL_TEXT(text_sub_1671cc)
void process_fields_1671cc(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_16ba20((uint32_t *)(param_1 + 4), arg_sp0, argument_3, (int32_t) argument_4, (int32_t) arg_sp0);
}

/* VA 0x00167324, file offset 0x067324. Function pointer at 0x0060f0c0. */
void process_fields_167324(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_167324");
ORIGINAL_TEXT(text_sub_167324)
void process_fields_167324(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_16ba20((uint32_t *)(param_1 + 4), arg_sp0, argument_3, (int32_t) argument_4, (int32_t) arg_sp0);
}

/* VA 0x00167344, file offset 0x067344. Function pointer at 0x0060f0e0. */
void process_fields_167344(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, int32_t arg_sp0) __asm__("text_sub_167344");
ORIGINAL_TEXT(text_sub_167344)
void process_fields_167344(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, int32_t arg_sp0)
{
    call_16baec((unsigned int *)(param_1 + 4), (int32_t *) argument_2, (int32_t) argument_3, argument_4, arg_sp0);
}

/* VA 0x001675ac, file offset 0x0675ac. Call at 0x00167800. */
void process_fields_1675ac(uint8_t *param_1, uint8_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_1675ac");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_1675ac)
void process_fields_1675ac(uint8_t *param_1, uint8_t param_2, uint32_t param_3, uint32_t param_4)
{
    (*(int16_t *)((uintptr_t)(param_1) + (2))) = 0;
    (*(uint8_t *)((uintptr_t)(param_1) + (0))) = param_2;
    (*(int8_t *)((uintptr_t)(param_1) + (1))) = 0;
    (*(uint32_t *)((uintptr_t)(param_1) + (4))) = param_3;
    (*(uint32_t *)((uintptr_t)(param_1) + (8))) = param_4;
}
#pragma pop

/* VA 0x00168ee4, file offset 0x068ee4. Call at 0x00166e48. */
uint32_t process_fields_168ee4(uint32_t arg_1) __asm__("text_sub_168ee4");
ORIGINAL_TEXT(text_sub_168ee4)
uint32_t process_fields_168ee4(uint32_t arg_1)
{
    uint32_t sp0;

    *(uint32_t *)((uintptr_t)mapped_65ef18 + 0x10) = arg_1;
    sp0 = arg_1;
    call_16b2a0((int32_t *) &sp0, 0x0B0401C8U);
    return 0U;
}

/* VA 0x00169234, file offset 0x069234. Call at 0x0016ba60. */
ORIGINAL_TEXT(text_dispatch_via_callback_169234)
uint32_t text_dispatch_via_callback_169234(int32_t param_1, int32_t *param_2)
{
    if ((param_1 != 0) && (param_2 != NULL))
    {
        return (*(uint32_t (**)(int32_t *, int32_t))((uintptr_t)(*param_2) + (0xC)))(param_2, param_1);
    }
    return 0xE0E046BCU;
}

/* VA 0x001694f4, file offset 0x0694f4. Call at 0x0033e180. */
ORIGINAL_TEXT(text_dispatch_via_callback_1694f4)
uintptr_t text_dispatch_via_callback_1694f4(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0xe0e046bcu;
    }
    if (condition_left == condition_right) {
        goto block_18;
    }
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x18);
    return ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    block_18:
    return first;
}

/* VA 0x0016b7c8, file offset 0x06b7c8. Call at 0x003b9428. */
int32_t process_fields_16b7c8(uint32_t argument_1, uint32_t argument_2) __asm__("text_sub_16b7c8");
ORIGINAL_TEXT(text_sub_16b7c8)
int32_t process_fields_16b7c8(uint32_t argument_1, uint32_t argument_2)
{
    if ((*(uint32_t *)(mapped_66db94)) == 0)
    {
        call_10820c((*(uint32_t *)(mapped_66db94)), argument_2);
    }
    return (int32_t) (*(uint32_t *)(mapped_66db94));
}

/* VA 0x0016bad8, file offset 0x06bad8. Call at 0x00166cc0. */
ORIGINAL_TEXT(text_clear_handle_tag_and_dispatch_16bad8)
void text_clear_handle_tag_and_dispatch_16bad8(uint32_t *param_1)
{
    uint32_t value_1;

    value_1 = *param_1 & ~1;
    *param_1 = value_1;
    call_169514((int32_t *) (value_1 & ~1));
}

/* VA 0x0016be54, file offset 0x06be54. Call at 0x003e7b78. */
void process_fields_16be54(unsigned int arg_1) __asm__("text_sub_16be54");
ORIGINAL_TEXT(text_sub_16be54)
void process_fields_16be54(unsigned int arg_1)
{
    if ((arg_1 & 1) != 0) {
        invoke_16c4c4();
    }
    if ((arg_1 & 2) != 0) {
        invoke_16c4b0();
    }
    if ((arg_1 & 4) != 0) {
        invoke_16c37c();
    }
    if ((arg_1 & 8) != 0) {
        invoke_16c49c();
    }
    if ((arg_1 & 0x10) != 0) {
        invoke_16c574();
    }
    if ((arg_1 & 0xc0) != 0) {
        invoke_16c404(arg_1);
    }
    if ((arg_1 & 0x100) != 0) {
        invoke_16c4d8();
    }
    if ((arg_1 & 0x200) == 0) {
        return;
    }
    invoke_16c3d4();
}

/* VA 0x0016dd78, file offset 0x06dd78. Branch at 0x00523f68. */
void process_fields_16dd78(int *arg_1,int arg_2) __asm__("text_sub_16dd78");
ORIGINAL_TEXT(text_sub_16dd78)
void process_fields_16dd78(int *arg_1,int arg_2)
{
    *arg_1 = arg_2;
    if ((unsigned int *)arg_1[3] != (unsigned int *)0x0) {
        *(unsigned int *)arg_1[3] = (unsigned int)(arg_2 - arg_1[2]) >> 3;
    }
    arg_1[1] = *arg_1;
    arg_1[3] = 0;
    arg_1[2] = *arg_1;
    arg_1[4] = 0;
}

/* VA 0x00170ca0, file offset 0x070ca0. */
ORIGINAL_TEXT(text_nn_os_stackmemoryblock_initialize_170ca0)
void text_nn_os_stackmemoryblock_initialize_170ca0(int32_t param_1, int32_t param_2)
{
    if ((call_1718f0() != 0) && ((*(int32_t *)((uintptr_t)(param_1) + (8))) == 0) && (call_171988((uint32_t) param_1, ((uint32_t) (param_2 + 0xF00 + 0xFF) >> 0xC) << 0xC) == 0))
    {
        call_107750(0xD8601837U);
    }
}

/* VA 0x00171478, file offset 0x071478. Call at 0x00172380. */
uint32_t process_fields_171478(void) __asm__("text_sub_171478");
ORIGINAL_TEXT(text_sub_171478)
uint32_t process_fields_171478(void)
{
    return (uint32_t) call_100000;
}

/* VA 0x00171bf4, file offset 0x071bf4. Call at 0x00344680. */
int32_t process_fields_171bf4(int32_t arg_1, uint32_t arg_2) __asm__("text_sub_171bf4");
ORIGINAL_TEXT(text_sub_171bf4)
int32_t process_fields_171bf4(int32_t arg_1, uint32_t arg_2)
{
    if ((int32_t) (call_1720e4((*(uint32_t *)(mapped_5b6e80)), (uint32_t) arg_1, arg_2) & 0x80000000) < 0)
    {
        return 0;
    }
    *(int32_t *)((uintptr_t)mapped_65f078 + 4) = arg_1;
    if (*(int32_t *)((uintptr_t)arg_1 + 0x14) != 0)
    {
        call_172618(1U);
    }
    return arg_1;
}

/* VA 0x00176430, file offset 0x076430. Call at 0x003453f4. */
void process_fields_176430(int arg_1,uint32_t *arg_2) __asm__("text_sub_176430");
ORIGINAL_TEXT(text_sub_176430)
void process_fields_176430(int arg_1,uint32_t *arg_2)
{
    uint32_t value_1;
    uint32_t value_2;
    uint32_t value_3;
    uint32_t value_4;
    uint32_t value_5;
    uint32_t value_6;
    uint32_t value_7;

    value_1 = arg_2[1];
    value_2 = arg_2[2];
    value_3 = arg_2[3];
    value_4 = arg_2[4];
    value_5 = arg_2[5];
    value_6 = arg_2[6];
    value_7 = arg_2[7];
    *(uint32_t *)(arg_1 + 0x7f8) = *arg_2;
    *(uint32_t *)(arg_1 + 0x7fc) = value_1;
    *(uint32_t *)(arg_1 + 0x800) = value_2;
    *(uint32_t *)(arg_1 + 0x804) = value_3;
    *(uint32_t *)(arg_1 + 0x808) = value_4;
    *(uint32_t *)(arg_1 + 0x80c) = value_5;
    *(uint32_t *)(arg_1 + 0x810) = value_6;
    *(uint32_t *)(arg_1 + 0x814) = value_7;
    *(uint32_t *)(arg_1 + 0x818) = arg_2[8];
}

/* VA 0x00177ca4, file offset 0x077ca4. Call at 0x00178c6c. */
void process_fields_177ca4(int16_t *arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4, uint32_t arg_5) __asm__("text_sub_177ca4");
ORIGINAL_TEXT(text_sub_177ca4)
void process_fields_177ca4(int16_t *arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4, uint32_t arg_5)
{
    uint8_t value_1;

    value_1 = *(uint8_t *)((uintptr_t)arg_1 + 0xC);
    switch (value_1)
    {
    case 2:
        call_280b14((uint16_t *) arg_2, (uint16_t *) arg_3, (int32_t) arg_4, (int32_t) arg_5, (uint32_t) *(int16_t *)((uintptr_t)arg_1 + 4), (int32_t) *(int16_t *)((uintptr_t)arg_1 + 0xA));
        return;
    case 0:
        call_280a30((uint16_t *) arg_2, (uint16_t *) arg_3, (int32_t) arg_4, (int32_t) arg_5, (int32_t) *(int16_t *)arg_1, (int32_t) *(int16_t *)((uintptr_t)arg_1 + 6));
        return;
    case 1:
        call_28092c((uint16_t *) arg_2, (uint16_t *) arg_3, (int32_t) arg_4, (int32_t) arg_5, (int32_t) *(int16_t *)((uintptr_t)arg_1 + 2), (int32_t) *(int16_t *)((uintptr_t)arg_1 + 8));
        return;
    }
}

/* VA 0x00177fa0, file offset 0x077fa0. Call at 0x00176874. */
void process_fields_177fa0(int arg_1,uint32_t *arg_2) __asm__("text_sub_177fa0");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_177fa0)
void process_fields_177fa0(int arg_1,uint32_t *arg_2)
{
    uint32_t value_1;
    uint32_t value_2;
    uint32_t value_3;
    uint32_t value_4;
    uint32_t value_5;
    uint32_t value_6;
    uint32_t value_7;

    value_1 = arg_2[1];
    value_2 = arg_2[2];
    value_3 = arg_2[3];
    value_4 = arg_2[4];
    value_5 = arg_2[5];
    value_6 = arg_2[6];
    value_7 = arg_2[7];
    *(uint32_t *)(arg_1 + 0x18) = *arg_2;
    *(uint32_t *)(arg_1 + 0x1c) = value_1;
    *(uint32_t *)(arg_1 + 0x20) = value_2;
    *(uint32_t *)(arg_1 + 0x24) = value_3;
    *(uint32_t *)(arg_1 + 0x28) = value_4;
    *(uint32_t *)(arg_1 + 0x2c) = value_5;
    *(uint32_t *)(arg_1 + 0x30) = value_6;
    *(uint32_t *)(arg_1 + 0x34) = value_7;
    value_1 = arg_2[8];
    value_2 = arg_2[9];
    value_3 = arg_2[10];
    *(uint32_t *)(arg_1 + 0x44) = arg_2[0xb];
    *(uint32_t *)(arg_1 + 0x38) = value_1;
    *(uint32_t *)(arg_1 + 0x3c) = value_2;
    *(uint32_t *)(arg_1 + 0x40) = value_3;
}
#pragma pop

/* VA 0x00178d7c, file offset 0x078d7c. Call at 0x003f6ea4. */
uint32_t process_fields_178d7c(uint32_t param_1) __asm__("text_sub_178d7c");
ORIGINAL_TEXT(text_sub_178d7c)
uint32_t process_fields_178d7c(uint32_t param_1)
{
    if (param_1 >= 4U)
    {
        return 0xD8E06BEDU;
    }
    return call_178cc0(1 << param_1);
}

/* VA 0x00179274, file offset 0x079274. Call at 0x0022e930. */
int32_t process_fields_179274(int32_t param_1, uint32_t param_2) __asm__("text_sub_179274");
ORIGINAL_TEXT(text_sub_179274)
int32_t process_fields_179274(int32_t param_1, uint32_t param_2)
{
    void *value_0;

    value_0 = (*(void **)((uintptr_t)(param_1) + (8)));
    if ((uint32_t) ((*(int32_t *)((uintptr_t)(value_0) + (0x14))) - (*(int32_t *)((uintptr_t)(value_0) + (0x18)))) < param_2)
    {
        goto block_2;
    }
    (*(uint32_t *)((uintptr_t)(value_0) + (0x10))) = param_2;
    return 1;
    block_2:
    return 0;
}

/* VA 0x001792d0, file offset 0x0792d0. Call at 0x002455dc. */
uint32_t * process_fields_1792d0(uint32_t *param_1) __asm__("text_sub_1792d0");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_1792d0)
uint32_t * process_fields_1792d0(uint32_t *param_1)
{
    uint32_t *var_r0;

    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = (uint32_t) &(*(uint32_t *)(mapped_60f3bc));
    var_r0 = call_190d9c(0x20);
    if (var_r0 != NULL)
    {
        var_r0 = call_234b20();
    }
    (*(uint32_t **)((uintptr_t)(param_1) + (8))) = var_r0;
    (*(int8_t *)((uintptr_t)(param_1) + (4))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0xC))) = 0;
    return param_1;
}
#pragma pop

/* VA 0x0017a2dc, file offset 0x07a2dc. Function pointer at 0x0060f4b8. */
void process_fields_17a2dc(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3) __asm__("text_sub_17a2dc");
ORIGINAL_TEXT(text_sub_17a2dc)
void process_fields_17a2dc(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3)
{
    uint8_t auStack_30 [40];

    invoke_1a5630((int)(auStack_30),arg_3);
    invoke_1a5514((int)(auStack_30),arg_2);
    invoke_1a5654((uint32_t)(auStack_30));
}

/* VA 0x0017a53c, file offset 0x07a53c. Function pointer at 0x0060f470. */
void forward_to_adjacent_method_17a53c(uintptr_t first) __asm__("text_sub_17a53c");
ORIGINAL_TEXT(text_sub_17a53c)
void forward_to_adjacent_method_17a53c(uintptr_t first)
{
    first = call_179eec(first);
    nex_delete_allocation(first);
    return;
}

/* VA 0x0017a8a0, file offset 0x07a8a0. Call at 0x001fb350. */
void process_fields_17a8a0(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_17a8a0");
ORIGINAL_TEXT(text_sub_17a8a0)
void process_fields_17a8a0(uint32_t arg_1,uint32_t arg_2)
{
    uint8_t auStack_10 [12];

    invoke_17a8f0((uint32_t *)(auStack_10),arg_1,(uint32_t)((mapped_5ade60)),arg_2);
}

/* VA 0x0017a8c8, file offset 0x07a8c8. Call at 0x001fb35c. */
void process_fields_17a8c8(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_17a8c8");
ORIGINAL_TEXT(text_sub_17a8c8)
void process_fields_17a8c8(uint32_t arg_1,uint32_t arg_2)
{
    uint8_t auStack_10 [12];

    invoke_17a8f0((uint32_t *)(auStack_10),arg_1,(uint32_t)((mapped_5af1ee)),arg_2);
}

/* VA 0x0017ab38, file offset 0x07ab38. Call at 0x00252f00. */
void process_fields_17ab38(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_17ab38");
ORIGINAL_TEXT(text_sub_17ab38)
void process_fields_17ab38(uint32_t arg_1,uint32_t arg_2)
{
    uint8_t auStack_10 [12];

    invoke_17a8f0((uint32_t *)(auStack_10),arg_1,(uint32_t)((mapped_5af1ca)),arg_2);
}

/* VA 0x0017abd8, file offset 0x07abd8. Call at 0x0018b6f4. */
void process_fields_17abd8(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_17abd8");
ORIGINAL_TEXT(text_sub_17abd8)
void process_fields_17abd8(uint32_t arg_1,uint32_t arg_2)
{
    uint8_t auStack_10 [12];

    invoke_17a8f0((uint32_t *)(auStack_10),arg_1,(uint32_t)((mapped_5ade68)),arg_2);
}

/* VA 0x0017ac00, file offset 0x07ac00. Call at 0x001fb374. */
void process_fields_17ac00(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_17ac00");
ORIGINAL_TEXT(text_sub_17ac00)
void process_fields_17ac00(uint32_t arg_1,uint32_t arg_2)
{
    uint8_t auStack_10 [12];

    invoke_17a8f0((uint32_t *)(auStack_10),arg_1,(uint32_t)((mapped_5af202)),arg_2);
}

/* VA 0x0017ac28, file offset 0x07ac28. Call at 0x00211578. */
void process_fields_17ac28(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_17ac28");
ORIGINAL_TEXT(text_sub_17ac28)
void process_fields_17ac28(uint32_t arg_1,uint32_t arg_2)
{
    uint8_t auStack_10 [12];

    invoke_17a8f0((uint32_t *)(auStack_10),arg_1,(uint32_t)((mapped_5ade70)),arg_2);
}

/* VA 0x0017ac50, file offset 0x07ac50. Call at 0x001fb368. */
void process_fields_17ac50(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_17ac50");
ORIGINAL_TEXT(text_sub_17ac50)
void process_fields_17ac50(uint32_t arg_1,uint32_t arg_2)
{
    uint8_t auStack_10 [12];

    invoke_17a8f0((uint32_t *)(auStack_10),arg_1,(uint32_t)((mapped_5af1f8)),arg_2);
}

/* VA 0x0017ac78, file offset 0x07ac78. Call at 0x00229d3c. */
void process_fields_17ac78(uint32_t arg_1) __asm__("text_sub_17ac78");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_17ac78)
void process_fields_17ac78(uint32_t arg_1)
{
    uint8_t auStack_10 [12];

    invoke_17a8f0((uint32_t *)(auStack_10),arg_1,(uint32_t)((mapped_5adc78)),1);
}
#pragma pop

/* VA 0x0017aca0, file offset 0x07aca0. Call at 0x001fb380. */
void process_fields_17aca0(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_17aca0");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_17aca0)
void process_fields_17aca0(uint32_t arg_1,uint32_t arg_2)
{
    uint8_t auStack_10 [12];

    invoke_17a8f0((uint32_t *)(auStack_10),arg_1,(uint32_t)((mapped_5ade78)),arg_2);
}
#pragma pop

/* VA 0x0017acc8, file offset 0x07acc8. Call at 0x00229e14. */
void process_fields_17acc8(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_17acc8");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_17acc8)
void process_fields_17acc8(uint32_t arg_1,uint32_t arg_2)
{
    uint8_t auStack_10 [12];

    invoke_17a8f0((uint32_t *)(auStack_10),arg_1,(uint32_t)((mapped_5af1e2)),arg_2);
}
#pragma pop

/* VA 0x0017b7b8, file offset 0x07b7b8. Call at 0x0020ea3c. */
void process_fields_17b7b8(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_17b7b8");
ORIGINAL_TEXT(text_sub_17b7b8)
void process_fields_17b7b8(uint32_t arg_1,uint32_t arg_2)
{
    uint8_t auStack_10 [12];

    invoke_17a8f0((uint32_t *)(auStack_10),arg_1,(uint32_t)((mapped_5af1d8)),arg_2);
}

/* VA 0x0017b7e0, file offset 0x07b7e0. Call at 0x00252988. */
void process_fields_17b7e0(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_17b7e0");
ORIGINAL_TEXT(text_sub_17b7e0)
void process_fields_17b7e0(uint32_t arg_1,uint32_t arg_2)
{
    uint8_t auStack_10 [12];

    invoke_17a8f0((uint32_t *)(auStack_10),arg_1,(uint32_t)((mapped_5af24e)),arg_2);
}

/* VA 0x0017bf34, file offset 0x07bf34. Function pointer at 0x0060f5d0. */
uint32_t process_fields_17bf34(int32_t arg_1, uint32_t arg_2) __asm__("text_sub_17bf34");
ORIGINAL_TEXT(text_sub_17bf34)
uint32_t process_fields_17bf34(int32_t arg_1, uint32_t arg_2)
{
    void **value_0;
    void **value_temp_r0_2;

    value_0 = *(void ***)((uintptr_t)arg_1 + 0xC);
    if ((*(int32_t (**)(void **, uint32_t))((uintptr_t)(*value_0) + (8)))(value_0, arg_2) != 0)
    {
        value_temp_r0_2 = *(void ***)((uintptr_t)arg_1 + 0x10);
        if ((*(int32_t (**)(void **, uint32_t))((uintptr_t)(*value_temp_r0_2) + (8)))(value_temp_r0_2, arg_2) != 0)
        {
            return 1U;
        }
    }
    return 0U;
}

/* VA 0x0017c614, file offset 0x07c614. Call at 0x003d3aa4. */
ORIGINAL_TEXT(text_nn_nex_callcontext_registercompletioncallback_17c614)
void text_nn_nex_callcontext_registercompletioncallback_17c614(uint32_t param_1, uint32_t param_2, int32_t param_3, uint32_t argument_4)
{
    uint32_t sp0;
    void (*var_r1)(int32_t, uint32_t *);

    sp0 = param_2;
    if (param_3 != 0)
    {
        var_r1 = call_20e41c;
    }
    else
    {
        var_r1 = (void (*)(int32_t, uint32_t *)) call_2199d0;
    }
    call_17c4a4((int32_t) param_1, (int32_t) var_r1, (int32_t *) &sp0, (int32_t) argument_4);
}

/* VA 0x0017cd88, file offset 0x07cd88. Function pointer at 0x0060f620. */
void process_fields_17cd88(uint32_t *arg_1) __asm__("text_sub_17cd88");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_17cd88)
void process_fields_17cd88(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = (uint32_t)((mapped_60f620));
    if (arg_1[9] != 0) {
        arg_1[9] = 0;
    }
    arg_1[3] = 0;
    arg_1[4] = 0;
    arg_1[10] = 0;
    arg_1[0xb] = 0;
    invoke_236fcc((int)(arg_1 + 5),(int)((mapped_5ad448)));
    invoke_236fcc((int)(arg_1 + 7),(int)((mapped_5ad448)));
    number_1 = (int)(invoke_236f84(arg_1 + 7));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    invoke_1c9270((uint32_t *)(number_1 + -0x14));
}
#pragma pop

/* VA 0x0017cf04, file offset 0x07cf04. Function pointer at 0x0060f664. */
void dispatch_call_17cf04(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_17cf04");
ORIGINAL_TEXT(text_sub_17cf04)
void dispatch_call_17cf04(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    second = (uintptr_t)mapped_610eb4;
    *(uint32_t *)(first) = second;
    first = call_235e58_view_1(first, second, third, fourth);
    nex_delete_allocation_1d1b30(first);
    return;
}

/* VA 0x0017d6a0, file offset 0x07d6a0. Function pointer at 0x0060f6e0. */
void dispatch_call_17d6a0(uintptr_t first) __asm__("text_sub_17d6a0");
ORIGINAL_TEXT(text_sub_17d6a0)
void dispatch_call_17d6a0(uintptr_t first)
{
    uintptr_t second;

    second = (uintptr_t)mapped_60f6e0;
    *(uint32_t *)(first) = second;
    first = first + 0xb8;
    first = call_179eec_view_1(first);
    second = (uintptr_t)mapped_610f08;
    first = first - 0xb8;
    *(uint32_t *)(first) = second;
    nex_delete_allocation_235e58(first);
    return;
}

/* VA 0x0017d840, file offset 0x07d840. Call at 0x00254190. */
void process_fields_17d840(int arg_1,unsigned int arg_2) __asm__("text_sub_17d840");
ORIGINAL_TEXT(text_sub_17d840)
void process_fields_17d840(int arg_1,unsigned int arg_2)
{
    *(uint16_t *)(arg_1 + 6) = (uint16_t)((arg_2 & 0xff) << 8) | (uint16_t)(arg_2 >> 8) & 0xff;
}

/* VA 0x0017e9e8, file offset 0x07e9e8. Call at 0x00554374. */
void process_fields_17e9e8(uint32_t *arg_1) __asm__("text_sub_17e9e8");
ORIGINAL_TEXT(text_sub_17e9e8)
void process_fields_17e9e8(uint32_t *arg_1)
{
    *(volatile int32_t *)((uintptr_t)arg_1 + 4) = 0;
    *(volatile int8_t *)((uintptr_t)arg_1 + 8) = 0;
    *(volatile uint32_t *)arg_1 = (uint32_t) mapped_60f7b4;
}

/* VA 0x00182b14, file offset 0x082b14. Call at 0x0018f98c. */
void process_fields_182b14(uint32_t arg_1) __asm__("text_sub_182b14");
ORIGINAL_TEXT(text_sub_182b14)
void process_fields_182b14(uint32_t arg_1)
{
    uint8_t auStack_220 [536];

    invoke_18dd10((uint32_t *)(auStack_220));
    invoke_248ec8((uint32_t)(auStack_220),arg_1);
    invoke_18dd80((uint32_t *)(auStack_220));
}

/* VA 0x00182b44, file offset 0x082b44. Function pointer at 0x0060fa0c. */
void process_fields_182b44(uint32_t *arg_1) __asm__("text_sub_182b44");
ORIGINAL_TEXT(text_sub_182b44)
void process_fields_182b44(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = (uint32_t)((mapped_611420));
    number_1 = (int)(invoke_236f84(arg_1 + 0xe));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    invoke_17a54c(number_1 + -0x30);
}

/* VA 0x00182e28, file offset 0x082e28. Function pointer at 0x0060fa74. */
int32_t process_fields_182e28(uint32_t arg_1, int32_t arg_2) __asm__("text_sub_182e28");
ORIGINAL_TEXT(text_sub_182e28)
int32_t process_fields_182e28(uint32_t arg_1, int32_t arg_2)
{
    if ((*(int32_t *)((uintptr_t)mapped_65fce0 + 0x18) != arg_2) && (arg_2 != 1))
    {
        return 0;
    }
    return 1;
}

/* VA 0x00186d5c, file offset 0x086d5c. Function pointer at 0x0060fc34. */
void process_fields_186d5c(int32_t param_1, int32_t *param_2, uint8_t *param_3, int32_t *param_4) __asm__("text_sub_186d5c");
ORIGINAL_TEXT(text_sub_186d5c)
void process_fields_186d5c(int32_t param_1, int32_t *param_2, uint8_t *param_3, int32_t *param_4)
{
    int32_t value_1;
    void *value_0;

    value_1 = *param_2;
    if (value_1 == 0x60001)
    {
        value_0 = (void *)(param_1 + 0x78);
        if ((*(int32_t *)((uintptr_t)(value_0) + (4))) == 0)
        {
            call_2332d0((int32_t) value_0);
        }
        *param_3 = 2;
        *param_4 = 0x60001;
        return;
    }
    *param_3 = 3;
    *param_4 = value_1;
}

/* VA 0x0018de9c, file offset 0x08de9c. Function pointer at 0x00610048. */
ORIGINAL_TEXT(text_dispatch_via_callback_18de9c)
void text_dispatch_via_callback_18de9c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = call_1b9734(first, second, third, fourth);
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
    call_2feaa8_view_2(first);
    return;
}

/* VA 0x0018f23c, file offset 0x08f23c. Function pointer at 0x00610130. */
uint32_t process_fields_18f23c(uint32_t arg_1, int32_t arg_2) __asm__("text_sub_18f23c");
ORIGINAL_TEXT(text_sub_18f23c)
uint32_t process_fields_18f23c(uint32_t arg_1, int32_t arg_2)
{
    if ((*(int32_t *)((uintptr_t)mapped_65fce0 + 0x24) != arg_2) && (*(int32_t *)((uintptr_t)mapped_65fce0 + 0x18) != arg_2))
    {
        if (arg_2 != 1)
        {
            return 0U;
        }
        goto block_6;
    }
    block_6:
    return 1U;
}

/* VA 0x0018f26c, file offset 0x08f26c. Branch at 0x001ee8f8. */
uint32_t * process_fields_18f26c(void) __asm__("text_sub_18f26c");
ORIGINAL_TEXT(text_sub_18f26c)
uint32_t * process_fields_18f26c(void)
{
    int number_1;
    uint16_t value_2;
    uint32_t *value_ptr_3;
    uint32_t value_4;
    uint8_t auStack_18 [12];

    value_ptr_3 = (uint32_t *)invoke_182e48();
    *value_ptr_3 = (uint32_t)((mapped_6100f0));
    value_4 = (uint32_t)(invoke_236e78((uint32_t *)(auStack_18),(int)((mapped_5c118c))));
    number_1 = (int)((mapped_65fce0));
    value_2 = invoke_1d1100(value_4,*(unsigned int *)((mapped_65fce0) + 0x24) & 0xff);
    *(uint16_t *)((int)value_ptr_3 + 0x32) = value_2;
    invoke_236f84((uint32_t *)(auStack_18));
    value_4 = (uint32_t)(invoke_236e78((uint32_t *)(auStack_18),(int)((mapped_5c1174))));
    value_2 = invoke_1d1100(value_4,*(unsigned int *)(number_1 + 0x24) & 0xff);
    *(uint16_t *)(value_ptr_3 + 0xd) = value_2;
    invoke_236f84((uint32_t *)(auStack_18));
    value_4 = (uint32_t)(invoke_236e78((uint32_t *)(auStack_18),(int)((mapped_5c1158))));
    value_2 = invoke_1d1100(value_4,*(unsigned int *)(number_1 + 0x24) & 0xff);
    *(uint16_t *)((int)value_ptr_3 + 0x36) = value_2;
    invoke_236f84((uint32_t *)(auStack_18));
    value_4 = (uint32_t)(invoke_236e78((uint32_t *)(auStack_18),(int)((mapped_5c1134))));
    value_2 = invoke_1d1100(value_4,*(unsigned int *)(number_1 + 0x24) & 0xff);
    *(uint16_t *)(value_ptr_3 + 0xe) = value_2;
    invoke_236f84((uint32_t *)(auStack_18));
    value_4 = (uint32_t)(invoke_236e78((uint32_t *)(auStack_18),(int)((mapped_5c1100))));
    value_2 = invoke_1d1100(value_4,*(unsigned int *)(number_1 + 0x24) & 0xff);
    *(uint16_t *)((int)value_ptr_3 + 0x3a) = value_2;
    invoke_236f84((uint32_t *)(auStack_18));
    return value_ptr_3;
}

/* VA 0x0018f6a4, file offset 0x08f6a4. Function pointer at 0x0061019c. */
uint32_t process_fields_18f6a4(uint32_t arg_1, int32_t arg_2) __asm__("text_sub_18f6a4");
ORIGINAL_TEXT(text_sub_18f6a4)
uint32_t process_fields_18f6a4(uint32_t arg_1, int32_t arg_2)
{
    if ((*(int32_t *)((uintptr_t)mapped_65fce0 + 0x28) != arg_2) && (*(int32_t *)((uintptr_t)mapped_65fce0 + 0x18) != arg_2))
    {
        if (arg_2 != 1)
        {
            return 0U;
        }
        goto block_6;
    }
    block_6:
    return 1U;
}

/* VA 0x00190fc0, file offset 0x090fc0. Call at 0x0023b2d8. */
uint32_t process_fields_190fc0(uint16_t *param_1) __asm__("text_sub_190fc0");
ORIGINAL_TEXT(text_sub_190fc0)
uint32_t process_fields_190fc0(uint16_t *param_1)
{
    return swap_halfword_bytes((*(uint16_t *)((uintptr_t)(param_1) + (0)))) | ((*(uint8_t *)((uintptr_t)(param_1) + (2))) << 0x10);
}

/* VA 0x001921f0, file offset 0x0921f0. Function pointer at 0x00610400. */
void process_fields_1921f0(int32_t arg_1, int32_t arg_2, int32_t arg_3) __asm__("text_sub_1921f0");
ORIGINAL_TEXT(text_sub_1921f0)
void process_fields_1921f0(int32_t arg_1, int32_t arg_2, int32_t arg_3)
{
    if (*(uint8_t *)((uintptr_t)arg_1 + 0x26C) != 0)
    {
        *(uint8_t *)((uintptr_t)arg_1 + 0x26C) = 0U;
        return;
    }
    if (arg_3 != 0)
    {
        call_1922c0((int32_t *) arg_1, arg_2);
    }
    else
    {
        *(int32_t *)((uintptr_t)arg_1 + 0xC0) = arg_2;
    }
    if (arg_2 != 2)
    {
        *(int8_t *)((uintptr_t)arg_1 + 0x14A) = (int8_t) arg_2;
    }
}

/* VA 0x001a0850, file offset 0x0a0850. Function pointer at 0x006105e8. */
uint32_t * process_fields_1a0850(uint32_t *arg_1) __asm__("text_sub_1a0850");
ORIGINAL_TEXT(text_sub_1a0850)
uint32_t * process_fields_1a0850(uint32_t *arg_1)
{
    *arg_1 = (uint32_t)((mapped_6105e8));
    if (*(int *)((mapped_63f1f8) + 0x1c) != 0) {
        invoke_1a0638_with_1_args((uintptr_t)(arg_1));
    }
    return arg_1;
}

/* VA 0x001a0ca8, file offset 0x0a0ca8. Function pointer at 0x00610604. */
void dispatch_call_1a0ca8(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1a0ca8");
ORIGINAL_TEXT(text_sub_1a0ca8)
void dispatch_call_1a0ca8(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    second = (uintptr_t)mapped_610600;
    *(uint32_t *)(first) = second;
    first = call_2302d8(first, second, third, fourth);
    nex_delete_allocation(first);
    return;
}

/* VA 0x001a1864, file offset 0x0a1864. */
void process_fields_1a1864(uint32_t *arg_1,uint32_t arg_2) __asm__("text_sub_1a1864");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_1a1864)
void process_fields_1a1864(uint32_t *arg_1,uint32_t arg_2)
{
    int number_1;

    *arg_1 = arg_2;
    number_1 = (int)(invoke_236f84(arg_1 + 10));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    invoke_17a54c(number_1 + -8);
}
#pragma pop

/* VA 0x001a5630, file offset 0x0a5630. Call at 0x0017a2f0. */
uintptr_t dispatch_call_1a5630(uintptr_t first, uintptr_t second) __asm__("text_sub_1a5630");
ORIGINAL_TEXT(text_sub_1a5630)
uintptr_t dispatch_call_1a5630(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t saved_second;

    saved_second = second;
    first = first + 4;
    first = call_17d8f0(first);
    saved_first = first - 4;
    second = saved_second;
    call_17d930(first, second);
    first = saved_first;
    return first;
}

/* VA 0x001a9268, file offset 0x0a9268. Function pointer at 0x00610870. */
void dispatch_call_1a9268(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1a9268");
ORIGINAL_TEXT(text_sub_1a9268)
void dispatch_call_1a9268(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uint8_t locals[12] __attribute__((aligned(8)));
    uintptr_t temporary;

    temporary = 0;
    *(uint32_t *)((uintptr_t)(locals + 0)) = temporary;
    *(uint32_t *)((uintptr_t)(locals + 4)) = temporary;
    first = call_1a9288(first, second, third, fourth, *(uintptr_t *)((uintptr_t)(locals + 0)), *(uintptr_t *)((uintptr_t)(locals + 4)));
    return;
}

/* VA 0x001aa014, file offset 0x0aa014. Function pointer at 0x00610894. */
uint32_t process_fields_1aa014(uint32_t arg_1, int32_t arg_2, int32_t arg_3, int32_t arg_4) __asm__("text_sub_1aa014");
ORIGINAL_TEXT(text_sub_1aa014)
uint32_t process_fields_1aa014(uint32_t arg_1, int32_t arg_2, int32_t arg_3, int32_t arg_4)
{
    int32_t value_0;
    int32_t value_temp_r0_3;
    uint16_t value_temp_r0_2;

    if (((*(int32_t *)((uintptr_t)(call_236b80(arg_3, (uint32_t) arg_2, (uint32_t) arg_3, (uint32_t) arg_4)) + (0x9C))) != 0) && (*(uint8_t *)((uintptr_t)arg_2 + 0x88) == 0))
    {
        if ((arg_3 != 0xA) && (arg_3 != 2))
        {
            value_0 = *(uint16_t *)((uintptr_t)arg_2 + 0x3C) & 0xF;
            if ((value_0 != 2) && (value_0 != 5))
            {
                goto block_20;
            }
            return 2U;
        }
        value_temp_r0_2 = *(uint16_t *)((uintptr_t)arg_2 + 0x3C);
        if (arg_4 != 0)
        {
            value_temp_r0_3 = value_temp_r0_2 & 0xF;
            if ((value_temp_r0_3 != 2) && (value_temp_r0_3 != 3))
            {
                goto block_20;
            }
            return 3U;
        }
        if (((value_temp_r0_2 & 0xF) == 3) && (value_temp_r0_2 & 0x10))
        {
            return 9U;
        }
        goto block_20;
    }
    block_20:
    return 1U;
}

/* VA 0x001afea8, file offset 0x0afea8. Function pointer at 0x0060f4f0. */
ORIGINAL_TEXT(text_dispatch_via_callback_1afea8)
void text_dispatch_via_callback_1afea8(int arg_1)
{
    int number_1;
    int *number_ptr_2;

    number_1 = invoke_188fe8();
    invoke_2262dc(*(volatile uint32_t *)(number_1 + 0x24),*(volatile uint32_t *)(arg_1 + 0x84));
    number_ptr_2 = *(int **)(*(volatile int *)(*(volatile int *)(arg_1 + 0x78) + 0x24) + 0x14);

    ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_2 + 0x28))))((uintptr_t)(number_ptr_2), (uintptr_t)(100));
}

/* VA 0x001b0820, file offset 0x0b0820. Function pointer at 0x00610b58. */
void process_fields_1b0820(int arg_1) __asm__("text_sub_1b0820");
ORIGINAL_TEXT(text_sub_1b0820)
void process_fields_1b0820(int arg_1)
{
    if (*(char *)((0x00647e00u) + 4) == '\0') {
        invoke_1076a8(arg_1 + 8);
        return;
    }
}

/* VA 0x001b0840, file offset 0x0b0840. Function pointer at 0x00610b5c. */
void process_fields_1b0840(int arg_1) __asm__("text_sub_1b0840");
ORIGINAL_TEXT(text_sub_1b0840)
void process_fields_1b0840(int arg_1)
{
    if (*(char *)((0x00647e00u) + 4) == '\0') {
        invoke_107730(arg_1 + 8);
        return;
    }
}

/* VA 0x001b0bf4, file offset 0x0b0bf4. Function pointer at 0x00610b84. */
void process_fields_1b0bf4(uint32_t *arg_1) __asm__("text_sub_1b0bf4");
ORIGINAL_TEXT(text_sub_1b0bf4)
void process_fields_1b0bf4(uint32_t *arg_1)
{
    *arg_1 = (uint32_t)((mapped_610b80));
    invoke_1ba588((int *)(arg_1));
    invoke_1ba7f4(arg_1);
    invoke_17a54c_with_0_args();
}

/* VA 0x001b27d4, file offset 0x0b27d4. Call at 0x001f30cc. */
void process_fields_1b27d4(int32_t arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4) __asm__("text_sub_1b27d4");
ORIGINAL_TEXT(text_sub_1b27d4)
void process_fields_1b27d4(int32_t arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4)
{
    int32_t sp0;

    if (*(int32_t *)((uintptr_t)arg_1 + 4) != 0)
    {
        call_1b2818(arg_1, arg_2, arg_3, arg_4);
        call_1b2580(arg_1, 1);
        return;
    }
    sp0 = 0;
    call_233734(arg_1 + 8, &sp0);
}

/* VA 0x001b5c9c, file offset 0x0b5c9c. Function pointer at 0x00610cd0. */
ORIGINAL_TEXT(text_dispatch_via_callback_1b5c9c)
void text_dispatch_via_callback_1b5c9c(int arg_1,int arg_2)
{
    int number_1;
    int number_2;

    invoke_1a146c_with_1_args(arg_1 + 0x10);
    invoke_1a146c(arg_1 + 0x98,arg_2);
    if (*(char *)(arg_1 + 0xdc) != '\0') {
        number_1 = *(int *)(arg_1 + 8);
        number_2 = 0;
        if (number_1 != 0) {
            number_2 = *(int *)(number_1 + 0x24);
        }
        if (number_1 != 0 && number_2 != 0) {
            number_2 = ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((**(int **)(number_2 + 0x14) + 0x28))))((uintptr_t)(*(int **)(number_2 + 0x14)), (uintptr_t)(0x1b));
        }
        if (arg_2 != 0) {
            number_2 = *(int *)(arg_2 + 0x24);
        }
        if (arg_2 != 0 && number_2 != 0) {

            ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((**(int **)(number_2 + 0x14) + 0x24))))((uintptr_t)(*(int **)(number_2 + 0x14)), (uintptr_t)(0x1b), (uintptr_t)(arg_1 + 0x54));
            return;
        }
    }
}

/* VA 0x001b62c8, file offset 0x0b62c8. Call at 0x001f155c. */
void process_fields_1b62c8(unsigned int *arg_1) __asm__("text_sub_1b62c8");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_1b62c8)
void process_fields_1b62c8(unsigned int *arg_1)
{
    unsigned int value_1;

    value_1 = *arg_1;
    *arg_1 = value_1 << 0x18 | (value_1 >> 8 & 0xff) << 0x10 | (value_1 >> 0x10 & 0xff) << 8 |
                          value_1 >> 0x18;
    value_1 = arg_1[1];
    arg_1[1] = value_1 << 0x18 | (value_1 >> 8 & 0xff) << 0x10 | (value_1 >> 0x10 & 0xff) << 8 |
                              value_1 >> 0x18;
    value_1 = arg_1[2];
    arg_1[2] = value_1 << 0x18 | (value_1 >> 8 & 0xff) << 0x10 | (value_1 >> 0x10 & 0xff) << 8 |
                              value_1 >> 0x18;
    value_1 = arg_1[3];
    arg_1[3] = value_1 << 0x18 | (value_1 >> 8 & 0xff) << 0x10 | (value_1 >> 0x10 & 0xff) << 8 |
                              value_1 >> 0x18;
}
#pragma pop

/* VA 0x001b62fc, file offset 0x0b62fc. Call at 0x001d52d8. */
void process_fields_1b62fc(unsigned int *arg_1) __asm__("text_sub_1b62fc");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_1b62fc)
void process_fields_1b62fc(unsigned int *arg_1)
{
    unsigned int value_1;

    value_1 = *arg_1;
    *arg_1 = value_1 << 0x18 | (value_1 >> 8 & 0xff) << 0x10 | (value_1 >> 0x10 & 0xff) << 8 |
                          value_1 >> 0x18;
    value_1 = arg_1[1];
    arg_1[1] = value_1 << 0x18 | (value_1 >> 8 & 0xff) << 0x10 | (value_1 >> 0x10 & 0xff) << 8 |
                              value_1 >> 0x18;
    value_1 = arg_1[2];
    arg_1[2] = value_1 << 0x18 | (value_1 >> 8 & 0xff) << 0x10 | (value_1 >> 0x10 & 0xff) << 8 |
                              value_1 >> 0x18;
    value_1 = arg_1[3];
    arg_1[3] = value_1 << 0x18 | (value_1 >> 8 & 0xff) << 0x10 | (value_1 >> 0x10 & 0xff) << 8 |
                              value_1 >> 0x18;
}
#pragma pop

/* VA 0x001b7d44, file offset 0x0b7d44. Call at 0x001f471c. */
void process_fields_1b7d44(int arg_1) __asm__("text_sub_1b7d44");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_1b7d44)
void process_fields_1b7d44(int arg_1)
{
    int number_1;

    number_1 = (0x0067ac58u);
    *(uint32_t *)(arg_1 + 0x254) = 0;
    *(uint32_t *)(arg_1 + 600) = 0;
    *(uint32_t *)(number_1 + 0x4c) = 0;
    *(uint32_t *)(number_1 + 0x50) = 0;
    *(uint32_t *)(number_1 + 0x54) = 0;
    *(uint32_t *)(number_1 + 0x58) = 0;
}
#pragma pop

/* VA 0x001ba194, file offset 0x0ba194. Function pointer at 0x0060fbfc. */
int32_t process_fields_1ba194(int32_t arg_1) __asm__("text_sub_1ba194");
ORIGINAL_TEXT(text_sub_1ba194)
int32_t process_fields_1ba194(int32_t arg_1)
{
    uint16_t value_0;

    value_0 = *(uint16_t *)((uintptr_t)arg_1 + 0x14);
    if ((value_0 != 4) && (value_0 != 8))
    {
        return 0;
    }
    return 1;
}

/* VA 0x001bb238, file offset 0x0bb238. Function pointer at 0x00610eb8. */
void dispatch_call_1bb238(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1bb238");
ORIGINAL_TEXT(text_sub_1bb238)
void dispatch_call_1bb238(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    second = (uintptr_t)mapped_610eb4;
    *(uint32_t *)(first) = second;
    first = call_235e58_view_1(first, second, third, fourth);
    nex_delete_allocation_1d1b30(first);
    return;
}

/* VA 0x001bb3cc, file offset 0x0bb3cc. Function pointer at 0x00610f0c. */
void dispatch_call_1bb3cc(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1bb3cc");
ORIGINAL_TEXT(text_sub_1bb3cc)
void dispatch_call_1bb3cc(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    second = (uintptr_t)mapped_610f08;
    *(uint32_t *)(first) = second;
    first = call_235e58_view_1(first, second, third, fourth);
    nex_delete_allocation_1d1b30(first);
    return;
}

/* VA 0x001bc21c, file offset 0x0bc21c. Function pointer at 0x0060f5b0. */
void process_fields_1bc21c(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_1bc21c");
ORIGINAL_TEXT(text_sub_1bc21c)
void process_fields_1bc21c(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    int32_t sp0;
    int32_t value_1;

    value_1 = (*(int32_t *)((uintptr_t)(param_1) + (0x58)));
    sp0 = value_1;
    call_243570(&sp0, (uint32_t) value_1, argument_3, argument_4);
}

/* VA 0x001bc548, file offset 0x0bc548. Function pointer at 0x0060f590. */
float compute_scalars_1bc548(void) __asm__("text_sub_1bc548");
ORIGINAL_TEXT(text_sub_1bc548)
float compute_scalars_1bc548(void)
{
    float value_1 = -1.0f;
    return value_1;
}

/* VA 0x001bc874, file offset 0x0bc874. Function pointer at 0x005bfa20. */
void process_fields_1bc874(int arg_1) __asm__("text_sub_1bc874");
ORIGINAL_TEXT(text_sub_1bc874)
void process_fields_1bc874(int arg_1)
{
    uint32_t value_1;

    value_1 = *(uint32_t *)((mapped_5bfa10) + 0x24);
    *(uint32_t *)(arg_1 + 4) = *(uint32_t *)((mapped_5bfa10) + 0x20);
    *(uint32_t *)(arg_1 + 8) = value_1;
}

/* VA 0x001c0500, file offset 0x0c0500. Function pointer at 0x0060f5a4. */
float compute_scalars_1c0500(void) __asm__("text_sub_1c0500");
ORIGINAL_TEXT(text_sub_1c0500)
float compute_scalars_1c0500(void)
{
    float value_1 = 0.0f;
    return value_1;
}

/* VA 0x001c5d14, file offset 0x0c5d14. Function pointer at 0x00611104. */
void dispatch_call_1c5d14(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1c5d14");
ORIGINAL_TEXT(text_sub_1c5d14)
void dispatch_call_1c5d14(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    second = (uintptr_t)mapped_611100;
    *(uint32_t *)(first) = second;
    first = call_2302d8(first, second, third, fourth);
    nex_delete_allocation(first);
    return;
}

/* VA 0x001c69c4, file offset 0x0c69c4. Function pointer at 0x006111e0. */
void process_fields_1c69c4(uint32_t *arg_1) __asm__("text_sub_1c69c4");
ORIGINAL_TEXT(text_sub_1c69c4)
void process_fields_1c69c4(uint32_t *arg_1)
{
    *arg_1 = (uint32_t)((mapped_6111e0));
    invoke_18fd70((int)(arg_1));
    invoke_1e05a0(arg_1);
}

/* VA 0x001c9890, file offset 0x0c9890. Function pointer at 0x00611324. */
ORIGINAL_TEXT(text_dispatch_via_callback_1c9890)
void text_dispatch_via_callback_1c9890(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = call_1edcc4(first, second, third, fourth);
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
    call_2feaa8_view_2(first);
    return;
}

/* VA 0x001c9be4, file offset 0x0c9be4. Function pointer at 0x00611398. */
uint32_t process_fields_1c9be4(int arg_1,unsigned int arg_2) __asm__("text_sub_1c9be4");
ORIGINAL_TEXT(text_sub_1c9be4)
uint32_t process_fields_1c9be4(int arg_1,unsigned int arg_2)
{
    *(uint16_t *)(arg_1 + 0x4e) = (uint16_t)((arg_2 & 0xff) << 8) | (uint16_t)(arg_2 >> 8) & 0xff;
    return 1;
}

/* VA 0x001ca884, file offset 0x0ca884. Function pointer at 0x00611424. */
void process_fields_1ca884(uint32_t *arg_1) __asm__("text_sub_1ca884");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_1ca884)
void process_fields_1ca884(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = (uint32_t)((mapped_611420));
    number_1 = (int)(invoke_236f84(arg_1 + 0xe));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    invoke_17a54c(number_1 + -0x30);
}
#pragma pop

/* VA 0x001ca8d0, file offset 0x0ca8d0. Call at 0x0047d740. */
int32_t process_fields_1ca8d0(int32_t param_1, int32_t param_2) __asm__("text_sub_1ca8d0");
ORIGINAL_TEXT(text_sub_1ca8d0)
int32_t process_fields_1ca8d0(int32_t param_1, int32_t param_2)
{
    (*(uint8_t *)((uintptr_t)(param_1) + (5))) = (uint8_t) (*(uint8_t *)((uintptr_t)(param_2) + (5)));
    (*(int32_t *)((uintptr_t)(param_1) + (8))) = (int32_t) (*(int32_t *)((uintptr_t)(param_2) + (8)));
    (*(int32_t *)((uintptr_t)(param_1) + (0xC))) = (int32_t) (*(int32_t *)((uintptr_t)(param_2) + (0xC)));
    (*(int32_t *)((uintptr_t)(param_1) + (0x10))) = (int32_t) (*(int32_t *)((uintptr_t)(param_2) + (0x10)));
    (*(int32_t *)((uintptr_t)(param_1) + (0x14))) = (int32_t) (*(int32_t *)((uintptr_t)(param_2) + (0x14)));
    (*(int32_t *)((uintptr_t)(param_1) + (0x18))) = (int32_t) (*(int32_t *)((uintptr_t)(param_2) + (0x18)));
    call_241f4c((uint32_t *)(param_1 + 0x20), (uint32_t *)(param_2 + 0x20));
    (*(int32_t *)((uintptr_t)(param_1) + (0x28))) = (int32_t) (*(int32_t *)((uintptr_t)(param_2) + (0x28)));
    (*(int32_t *)((uintptr_t)(param_1) + (0x2C))) = (int32_t) (*(int32_t *)((uintptr_t)(param_2) + (0x2C)));
    call_2370ac(param_1 + 0x30, param_2 + 0x30);
    call_2370ac(param_1 + 0x38, param_2 + 0x38);
    return param_1;
}

/* VA 0x001caac0, file offset 0x0caac0. Function pointer at 0x00611488. */
uint32_t process_fields_1caac0(uint32_t arg_1, int32_t arg_2) __asm__("text_sub_1caac0");
ORIGINAL_TEXT(text_sub_1caac0)
uint32_t process_fields_1caac0(uint32_t arg_1, int32_t arg_2)
{
    if ((*(int32_t *)((uintptr_t)mapped_65fce0 + 0x6C) != arg_2) && (*(int32_t *)((uintptr_t)mapped_65fce0 + 0x18) != arg_2))
    {
        if (arg_2 != 1)
        {
            return 0U;
        }
        goto block_6;
    }
    block_6:
    return 1U;
}

/* VA 0x001cace8, file offset 0x0cace8. Function pointer at 0x006114f4. */
uint32_t process_fields_1cace8(uint32_t arg_1, int32_t arg_2) __asm__("text_sub_1cace8");
ORIGINAL_TEXT(text_sub_1cace8)
uint32_t process_fields_1cace8(uint32_t arg_1, int32_t arg_2)
{
    if ((*(int32_t *)((uintptr_t)mapped_65fce0 + 0x1C) != arg_2) && (*(int32_t *)((uintptr_t)mapped_65fce0 + 0x18) != arg_2))
    {
        if (arg_2 != 1)
        {
            return 0U;
        }
        goto block_6;
    }
    block_6:
    return 1U;
}

/* VA 0x001d1b20, file offset 0x0d1b20. Function pointer at 0x00611524. */
void forward_to_adjacent_method_1d1b20(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1d1b20");
ORIGINAL_TEXT(text_sub_1d1b20)
void forward_to_adjacent_method_1d1b20(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = call_235e58(first, second, third, fourth);
    call_1d1b30(first);
    return;
}

/* VA 0x001d1d94, file offset 0x0d1d94. Function pointer at 0x00611814. */
uint32_t process_fields_1d1d94(uint32_t arg_1, int32_t arg_2) __asm__("text_sub_1d1d94");
ORIGINAL_TEXT(text_sub_1d1d94)
uint32_t process_fields_1d1d94(uint32_t arg_1, int32_t arg_2)
{
    if ((*(int32_t *)((uintptr_t)mapped_65fce0 + 0x58) != arg_2) && (*(int32_t *)((uintptr_t)mapped_65fce0 + 0x18) != arg_2))
    {
        if (arg_2 != 1)
        {
            return 0U;
        }
        goto block_6;
    }
    block_6:
    return 1U;
}

/* VA 0x001d9604, file offset 0x0d9604. Call at 0x00224698. */
uint32_t process_fields_1d9604(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_1d9604");
ORIGINAL_TEXT(text_sub_1d9604)
uint32_t process_fields_1d9604(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    return (*(uint32_t (**)(void **, uint32_t, uint32_t, uint32_t, uint32_t, int32_t))((uintptr_t)(*(*(void ***)((uintptr_t)(&(*(uint32_t *)(mapped_63f1f8))) + (8)))) + (0x14)))((*(void ***)((uintptr_t)(&(*(uint32_t *)(mapped_63f1f8))) + (8))), param_1, param_2, param_3, param_4, (*(int32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_63f1f8))) + (4))));
}

/* VA 0x001dd980, file offset 0x0dd980. Function pointer at 0x00611a1c. */
bool process_fields_1dd980(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_1dd980");
ORIGINAL_TEXT(text_sub_1dd980)
bool process_fields_1dd980(uint32_t arg_1,uint32_t arg_2)
{
    int number_1;
    bool flag_2;

    number_1 = invoke_238d5c_with_0_args();
    if ((number_1 == 0) || (number_1 = invoke_238d5c_with_0_args(), number_1 == -0xd4)) {
        return false;
    }
    number_1 = invoke_238d5c_with_0_args();
    flag_2 = *(int *)(number_1 + 0xec) == 0;
    if (flag_2) {
        *(uint32_t *)(number_1 + 0xec) = arg_2;
    }
    return flag_2;
}

/* VA 0x001dd9c8, file offset 0x0dd9c8. Function pointer at 0x00611a20. */
bool process_fields_1dd9c8(void) __asm__("text_sub_1dd9c8");
ORIGINAL_TEXT(text_sub_1dd9c8)
bool process_fields_1dd9c8(void)
{
    int number_1;
    bool flag_2;

    number_1 = invoke_238d5c_with_0_args();
    if ((number_1 == 0) || (number_1 = invoke_238d5c_with_0_args(), number_1 == -0xd4)) {
        return false;
    }
    number_1 = invoke_238d5c_with_0_args();
    flag_2 = *(int *)(number_1 + 0xec) != 0;
    if (flag_2) {
        *(uint32_t *)(number_1 + 0xec) = 0;
    }
    return flag_2;
}

/* VA 0x001df52c, file offset 0x0df52c. Function pointer at 0x00611adc. */
void process_fields_1df52c(uint32_t *arg_1) __asm__("text_sub_1df52c");
ORIGINAL_TEXT(text_sub_1df52c)
void process_fields_1df52c(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = (uint32_t)((mapped_611adc));
    number_1 = (int)(invoke_240ba0(arg_1 + 0x11));
    *(uint32_t *)(number_1 + -0x44) = (uint32_t)((mapped_611420));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -0xc)));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    invoke_232894_with_1_args(number_1 + -0x30);
}

/* VA 0x001df608, file offset 0x0df608. */
void process_fields_1df608(uint32_t *arg_1,uint32_t arg_2) __asm__("text_sub_1df608");
ORIGINAL_TEXT(text_sub_1df608)
void process_fields_1df608(uint32_t *arg_1,uint32_t arg_2)
{
    int number_1;

    *arg_1 = arg_2;
    number_1 = (int)(invoke_236f84(arg_1 + 10));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    invoke_17a54c(number_1 + -8);
}

/* VA 0x001e2680, file offset 0x0e2680. Function pointer at 0x00611d98. */
void process_fields_1e2680(int32_t arg_1, uint32_t arg_2, uint32_t arg_3) __asm__("text_sub_1e2680");
ORIGINAL_TEXT(text_sub_1e2680)
void process_fields_1e2680(int32_t arg_1, uint32_t arg_2, uint32_t arg_3)
{
    int32_t value_36;
    uint32_t *value_0;
    uint32_t value_32;

    value_0 = call_17a570(0x88);
    if (value_0 == NULL)
    {
        value_36 = 0;
    }
    else
    {
        value_36 = call_2173b8((uint32_t) value_0, *(uint32_t *)((uintptr_t)arg_1 + 0x14), arg_2, (int32_t) arg_3);
    }
    __nop();
    value_32 = call_232050();
    if (value_32 != 0)
    {
        value_32 = *(uint32_t *)((uintptr_t)value_32 + 0xC);
    }
    call_247bcc((int32_t) value_32, (uint32_t) value_36, 0U);
}

/* VA 0x001e3e20, file offset 0x0e3e20. */
uintptr_t dispatch_call_1e3e20(uintptr_t first, uintptr_t second) __asm__("text_sub_1e3e20");
ORIGINAL_TEXT(text_sub_1e3e20)
uintptr_t dispatch_call_1e3e20(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;

    saved_first = first;
    *(uint32_t *)(first) = second;
    first = first + 0x20;
    first = *(const uint32_t *)(first);
    call_190d74_view_3(first);
    first = saved_first + 0x10;
    first = call_240d94(first);
    first = first - 8;
    first = call_236f84(first);
    first = first - 8;
    return first;
}

/* VA 0x001e3f5c, file offset 0x0e3f5c. Function pointer at 0x00611dfc. */
int process_fields_1e3f5c(int *arg_1,uint32_t arg_2) __asm__("text_sub_1e3f5c");
ORIGINAL_TEXT(text_sub_1e3f5c)
int process_fields_1e3f5c(int *arg_1,uint32_t arg_2)
{
    int number_1;
    uint8_t auStack_30 [36];

    invoke_234b20_with_1_args((uintptr_t)(auStack_30));
    number_1 = ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_1 + 8))))((uintptr_t)(arg_1), (uintptr_t)(arg_2), (uintptr_t)(auStack_30));
    if (number_1 == 0) {
        invoke_234be0(arg_2,(int)(auStack_30));
    }
    invoke_234b88((uint32_t *)(auStack_30));
    return number_1;
}

/* VA 0x001ea54c, file offset 0x0ea54c. */
uintptr_t dispatch_call_1ea54c(uintptr_t first, uintptr_t second) __asm__("text_sub_1ea54c");
ORIGINAL_TEXT(text_sub_1ea54c)
uintptr_t dispatch_call_1ea54c(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;

    saved_first = first;
    *(uint32_t *)(first) = second;
    first = first + 0x30;
    first = *(const uint32_t *)(first);
    call_190d74_view_3(first);
    first = saved_first + 0x24;
    first = call_240d94(first);
    first = first - 0xc;
    first = call_240d94(first);
    first = first - 8;
    first = call_236f84(first);
    first = first - 0x10;
    return first;
}

/* VA 0x001ea5a8, file offset 0x0ea5a8. Call at 0x001b236c. */
uint32_t process_fields_1ea5a8(int32_t param_1, uint32_t param_2, uint32_t param_3) __asm__("text_sub_1ea5a8");
ORIGINAL_TEXT(text_sub_1ea5a8)
uint32_t process_fields_1ea5a8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t var_r0;
    void *value_0;

    if (param_3 < 0xFU)
    {
        goto block_3;
    }
    call_1824ac((uint32_t) &(*(uint32_t *)(mapped_5af62c)), 0x3EU, 0xE0000003U, 0U);
    var_r0 = 0;
    block_2:
    return var_r0;
    block_3:
    value_0 = (void *)(param_1 + (param_3 * 4));
    if ((*(uint32_t *)((uintptr_t)(value_0) + (4))) != 0)
    {
        goto block_5;
    }
    (*(uint32_t *)((uintptr_t)(value_0) + (4))) = param_2;
    var_r0 = 1;
    goto block_2;
    block_5:
    call_1824ac((uint32_t) &(*(uint32_t *)(mapped_5af62c)), 0x44U, 0xE000000FU, 0U);
    return 0U;
}

/* VA 0x001eaacc, file offset 0x0eaacc. Function pointer at 0x005bfb90. */
void dispatch_call_1eaacc(uintptr_t first, uintptr_t second) __asm__("text_sub_1eaacc");
ORIGINAL_TEXT(text_sub_1eaacc)
void dispatch_call_1eaacc(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x80);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        second = *(const uint32_t *)(first + 0x80);
    }
    if (condition_left != condition_right) {
        condition_left = second;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        goto block_40;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x24);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_40;
    }
    first = *(const uint32_t *)(saved_first + 0x80);
    call_242098(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x80) = first;
    block_40:
    first = saved_first;
    call_2300ac(first);
    return;
}

/* VA 0x001eb36c, file offset 0x0eb36c. Call at 0x0014e98c. */
void process_fields_1eb36c(int32_t arg_1) __asm__("text_sub_1eb36c");
ORIGINAL_TEXT(text_sub_1eb36c)
void process_fields_1eb36c(int32_t arg_1)
{
    int32_t value_4;
    int32_t value_32;

    value_4 = arg_1 + 0x10;
    *(int8_t *)((uintptr_t)arg_1 + 0x20) = 2;
    value_32 = call_588d30(value_4);
    if (value_32 != 0)
    {
        value_32 = *(int32_t *)((uintptr_t)value_4 + 4);
    }
    *(int8_t *)((uintptr_t)value_32 + 0x221) = 1;
}

/* VA 0x001eedcc, file offset 0x0eedcc. */
uintptr_t dispatch_call_1eedcc(uintptr_t first, uintptr_t second) __asm__("text_sub_1eedcc");
ORIGINAL_TEXT(text_sub_1eedcc)
uintptr_t dispatch_call_1eedcc(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;

    saved_first = first;
    *(uint32_t *)(first) = second;
    first = first + 0x20;
    first = *(const uint32_t *)(first);
    call_190d74_view_3(first);
    first = saved_first + 0x10;
    first = call_240d94(first);
    first = first - 8;
    first = call_236f84(first);
    first = first - 8;
    return first;
}

/* VA 0x001f07a0, file offset 0x0f07a0. Call at 0x00404ac8. */
void forward_to_adjacent_method_1f07a0(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1f07a0");
ORIGINAL_TEXT(text_sub_1f07a0)
void forward_to_adjacent_method_1f07a0(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    second = *(const uint32_t *)(first + 8);
    first = *(const uint32_t *)(first + 0x58);
    call_1f07ac(first, second, third, fourth);
    return;
}

/* VA 0x001f1680, file offset 0x0f1680. Function pointer at 0x00612b90. */
void dispatch_call_1f1680(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1f1680");
ORIGINAL_TEXT(text_sub_1f1680)
void dispatch_call_1f1680(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    second = (uintptr_t)mapped_612b8c;
    *(uint32_t *)(first) = second;
    first = call_1b4580(first, second, third, fourth);
    nex_delete_allocation(first);
    return;
}

/* VA 0x001f6920, file offset 0x0f6920. */
void process_fields_1f6920(uint32_t *arg_1,uint32_t arg_2) __asm__("text_sub_1f6920");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_1f6920)
void process_fields_1f6920(uint32_t *arg_1,uint32_t arg_2)
{
    int number_1;

    *arg_1 = arg_2;
    number_1 = (int)(invoke_236f84(arg_1 + 8));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -0xc)));
    invoke_17a54c(number_1 + -0xc);
}
#pragma pop

/* VA 0x001f745c, file offset 0x0f745c. Function pointer at 0x00611068. */
void process_fields_1f745c(int32_t arg_1, int32_t arg_2) __asm__("text_sub_1f745c");
ORIGINAL_TEXT(text_sub_1f745c)
void process_fields_1f745c(int32_t arg_1, int32_t arg_2)
{
    call_1af53c(arg_2, arg_1);
    if (*(uint8_t *)((uintptr_t)arg_2 + 4) == 0)
    {
        *(int8_t *)((uintptr_t)arg_1 + 0x30) = 0;
        if (*(uint8_t *)((uintptr_t)arg_2 + 4) == 0)
        {
            call_1cb180(arg_2, arg_1 + 0x34);
        }
    }
}

/* VA 0x001f7a64, file offset 0x0f7a64. Call at 0x001c41e4. */
int32_t process_fields_1f7a64(int32_t param_1, int32_t param_2) __asm__("text_sub_1f7a64");
ORIGINAL_TEXT(text_sub_1f7a64)
int32_t process_fields_1f7a64(int32_t param_1, int32_t param_2)
{
    call_1af79c(param_1, param_2);
    (*(uint8_t *)((uintptr_t)(param_1) + (0x30))) = (uint8_t) (*(uint8_t *)((uintptr_t)(param_2) + (0x30)));
    (*(int32_t *)((uintptr_t)(param_1) + (0x34))) = (int32_t) (*(int32_t *)((uintptr_t)(param_2) + (0x34)));
    call_592d04((int *)(param_1 + 0x38), (int *)(param_2 + 0x38));
    (*(uint8_t *)((uintptr_t)(param_1) + (0x44))) = (uint8_t) (*(uint8_t *)((uintptr_t)(param_2) + (0x44)));
    (*(int32_t *)((uintptr_t)(param_1) + (0x48))) = (int32_t) (*(int32_t *)((uintptr_t)(param_2) + (0x48)));
    call_59248c((int *)(param_1 + 0x4C), (int *)(param_2 + 0x4C));
    (*(int32_t *)((uintptr_t)(param_1) + (0x58))) = (int32_t) (*(int32_t *)((uintptr_t)(param_2) + (0x58)));
    (*(uint8_t *)((uintptr_t)(param_1) + (0x5C))) = (uint8_t) (*(uint8_t *)((uintptr_t)(param_2) + (0x5C)));
    call_59248c((int *)(param_1 + 0x60), (int *)(param_2 + 0x60));
    (*(int32_t *)((uintptr_t)(param_1) + (0x6C))) = (int32_t) (*(int32_t *)((uintptr_t)(param_2) + (0x6C)));
    call_1e919c(param_1 + 0x70, param_2 + 0x70);
    call_241f4c((uint32_t *)(param_1 + 0x98), (uint32_t *)(param_2 + 0x98));
    call_2370ac(param_1 + 0xA0, param_2 + 0xA0);
    (*(int32_t *)((uintptr_t)(param_1) + (0xA8))) = (int32_t) (*(int32_t *)((uintptr_t)(param_2) + (0xA8)));
    (*(uint8_t *)((uintptr_t)(param_1) + (0xAC))) = (uint8_t) (*(uint8_t *)((uintptr_t)(param_2) + (0xAC)));
    (*(uint8_t *)((uintptr_t)(param_1) + (0xAD))) = (uint8_t) (*(uint8_t *)((uintptr_t)(param_2) + (0xAD)));
    return param_1;
}

/* VA 0x001f83cc, file offset 0x0f83cc. Function pointer at 0x00613118. */
uint32_t process_fields_1f83cc(uint32_t arg_1, int32_t arg_2) __asm__("text_sub_1f83cc");
ORIGINAL_TEXT(text_sub_1f83cc)
uint32_t process_fields_1f83cc(uint32_t arg_1, int32_t arg_2)
{
    if ((*(int32_t *)((uintptr_t)mapped_65fce0 + 0x20) != arg_2) && (*(int32_t *)((uintptr_t)mapped_65fce0 + 0x18) != arg_2))
    {
        if (arg_2 != 1)
        {
            return 0U;
        }
        goto block_6;
    }
    block_6:
    return 1U;
}

/* VA 0x001fb4b0, file offset 0x0fb4b0. */
uint32_t process_fields_1fb4b0(void) __asm__("text_sub_1fb4b0");
ORIGINAL_TEXT(text_sub_1fb4b0)
uint32_t process_fields_1fb4b0(void)
{
    int32_t value_4;
    uint32_t value_0;
    uint32_t value_32;

    value_0 = call_232050();
    if (value_0 != 0)
    {
        value_4 = *(int32_t *)((uintptr_t)value_0 + 0x18);
        if (value_4 != 0)
        {
            value_32 = (*(uint32_t *)((uintptr_t)(call_5890d4(value_4 + 4)) + (0x14)));
            if (value_32 != 0)
            {
                value_32 = (*(uint32_t *)((uintptr_t)(*(*(void ***)((uintptr_t)(call_5890d4(value_4 + 4)) + (0x10)))) + (0x10)));
            }
            return value_32;
        }
    }
    return 0U;
}

/* VA 0x001fb4f8, file offset 0x0fb4f8. */
uint32_t process_fields_1fb4f8(void) __asm__("text_sub_1fb4f8");
ORIGINAL_TEXT(text_sub_1fb4f8)
uint32_t process_fields_1fb4f8(void)
{
    int32_t value_4;
    uint32_t value_0;
    uint32_t value_32;

    value_0 = call_232050();
    if (value_0 != 0)
    {
        value_4 = *(int32_t *)((uintptr_t)value_0 + 0x18);
        if (value_4 != 0)
        {
            value_32 = (*(uint32_t *)((uintptr_t)(call_5890d4(value_4 + 4)) + (0x14)));
            if (value_32 != 0)
            {
                value_32 = (*(uint32_t *)((uintptr_t)(*(*(void ***)((uintptr_t)(call_5890d4(value_4 + 4)) + (0x10)))) + (0xC)));
            }
            return value_32;
        }
    }
    return 0U;
}

/* VA 0x001fb87c, file offset 0x0fb87c. Function pointer at 0x00613418. */
void process_fields_1fb87c(int32_t arg_1) __asm__("text_sub_1fb87c");
ORIGINAL_TEXT(text_sub_1fb87c)
void process_fields_1fb87c(int32_t arg_1)
{
    int32_t value_1;

    value_1 = *(int32_t *)((uintptr_t)arg_1 + 4);
    if (value_1 == 1)
    {
        *(int32_t *)((uintptr_t)arg_1 + 8) = 0;
    }
    *(int32_t *)((uintptr_t)arg_1 + 4) = (int32_t) (value_1 - 1);
}

/* VA 0x0020fbe4, file offset 0x10fbe4. Function pointer at 0x00613830. */
void process_fields_20fbe4(uint32_t *arg_1) __asm__("text_sub_20fbe4");
ORIGINAL_TEXT(text_sub_20fbe4)
void process_fields_20fbe4(uint32_t *arg_1)
{
    *arg_1 = (uint32_t)((mapped_61382c));
    if (*(char *)((mapped_63f1f8) + 1) == '\0') {
        invoke_242098(arg_1[0x10]);
    }
    invoke_2302d8(arg_1);
    invoke_17a54c_with_0_args();
}

/* VA 0x00210f48, file offset 0x110f48. Function pointer at 0x00613a58. */
void dispatch_call_210f48(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_210f48");
ORIGINAL_TEXT(text_sub_210f48)
void dispatch_call_210f48(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    second = (uintptr_t)mapped_613a54;
    *(uint32_t *)(first) = second;
    first = call_1ba7f4(first, second, third, fourth);
    nex_delete_allocation(first);
    return;
}

/* VA 0x00213370, file offset 0x113370. Call at 0x003fd790. */
uint32_t process_fields_213370(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_213370");
ORIGINAL_TEXT(text_sub_213370)
uint32_t process_fields_213370(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    return call_22b74c(param_1 + 0x9C, (int32_t) argument_2, argument_3, argument_4, arg_sp0);
}

/* VA 0x00218884, file offset 0x118884. */
void process_fields_218884(uint32_t *arg_1,uint32_t arg_2) __asm__("text_sub_218884");
ORIGINAL_TEXT(text_sub_218884)
void process_fields_218884(uint32_t *arg_1,uint32_t arg_2)
{
    int number_1;

    *arg_1 = arg_2;
    number_1 = (int)(invoke_236f84(arg_1 + 8));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -8)));
    number_1 = (int)(invoke_236f84((uint32_t *)(number_1 + -0xc)));
    invoke_17a54c(number_1 + -0xc);
}

/* VA 0x00218e30, file offset 0x118e30. Function pointer at 0x006135a8. */
void process_fields_218e30(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_218e30");
ORIGINAL_TEXT(text_sub_218e30)
void process_fields_218e30(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_1fedc0(param_1 + 0x18, (int32_t) argument_2, (int32_t *) argument_3, argument_4, arg_sp0);
}

/* VA 0x00218e48, file offset 0x118e48. Function pointer at 0x006135a4. */
void process_fields_218e48(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_218e48");
ORIGINAL_TEXT(text_sub_218e48)
void process_fields_218e48(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_1ff504(param_1 + 0x18, (int32_t) argument_2, (int32_t *) argument_3, argument_4, arg_sp0);
}

/* VA 0x00219248, file offset 0x119248. Function pointer at 0x0061354c. */
void process_fields_219248(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_219248");
ORIGINAL_TEXT(text_sub_219248)
void process_fields_219248(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_2093f0(param_1 + 0x18, (int32_t) argument_2, argument_3, argument_4, arg_sp0);
}

/* VA 0x00219260, file offset 0x119260. Function pointer at 0x00613550. */
void process_fields_219260(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_219260");
ORIGINAL_TEXT(text_sub_219260)
void process_fields_219260(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_20add0(param_1 + 0x18, (int32_t) argument_2, argument_3, argument_4, arg_sp0);
}

/* VA 0x00219464, file offset 0x119464. Function pointer at 0x0061353c. */
void process_fields_219464(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_219464");
ORIGINAL_TEXT(text_sub_219464)
void process_fields_219464(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_204f60(param_1 + 0x18, (int32_t) argument_2, (int32_t *) argument_3, argument_4, arg_sp0);
}

/* VA 0x002194a0, file offset 0x1194a0. Function pointer at 0x00614094. */
void process_fields_2194a0(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uintptr_t arg_sp0) __asm__("text_sub_2194a0");
ORIGINAL_TEXT(text_sub_2194a0)
void process_fields_2194a0(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uintptr_t arg_sp0)
{
    call_1fcfbc(param_1 + 0x18, (int32_t) argument_2, argument_3, argument_4, (uint32_t) &arg_sp0);
}

/* VA 0x0021f710, file offset 0x11f710. Function pointer at 0x00614414. */
uint32_t process_fields_21f710(uint32_t arg_1, int32_t arg_2) __asm__("text_sub_21f710");
ORIGINAL_TEXT(text_sub_21f710)
uint32_t process_fields_21f710(uint32_t arg_1, int32_t arg_2)
{
    if ((*(int32_t *)((uintptr_t)mapped_65fce0 + 0x78) != arg_2) && (*(int32_t *)((uintptr_t)mapped_65fce0 + 0x18) != arg_2))
    {
        if (arg_2 != 1)
        {
            return 0U;
        }
        goto block_6;
    }
    block_6:
    return 1U;
}

/* VA 0x00220484, file offset 0x120484. Call at 0x00137fd8. */
void process_fields_220484(uint32_t *arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,uint32_t arg_6) __asm__("text_sub_220484");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_220484)
void process_fields_220484(uint32_t *arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,uint32_t arg_6)
{
    uint32_t value_1;

    *(uint8_t *)(arg_1 + 1) = 0;
    value_1 = (0x006144ecu);
    arg_1[4] = arg_5;
    arg_1[5] = arg_6;
    *arg_1 = value_1;
    arg_1[2] = arg_3;
    arg_1[3] = arg_4;
}
#pragma pop

/* VA 0x00220be4, file offset 0x120be4. */
void dispatch_call_220be4(uintptr_t first, uintptr_t second) __asm__("text_sub_220be4");
ORIGINAL_TEXT(text_sub_220be4)
void dispatch_call_220be4(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;

    saved_first = first;
    *(uint32_t *)(first) = second;
    first = first + 0x2c;
    first = *(const uint32_t *)(first);
    call_190d74_view_3(first);
    first = saved_first + 0x20;
    first = call_240d94(first);
    first = first - 0xc;
    first = call_240d94(first);
    first = first - 8;
    first = call_236f84(first);
    first = first - 0xc;
    nex_delete_allocation(first);
    return;
}

/* VA 0x00223c9c, file offset 0x123c9c. Function pointer at 0x006147f4. */
void forward_to_adjacent_method_223c9c(uintptr_t first) __asm__("text_sub_223c9c");
ORIGINAL_TEXT(text_sub_223c9c)
void forward_to_adjacent_method_223c9c(uintptr_t first)
{
    first = first - 0x68;
    call_223ca4(first);
    return;
}

/* VA 0x00225774, file offset 0x125774. Call at 0x00216180. */
ORIGINAL_TEXT(text_nn_nex_ddl_datastoreratinginitparam_operator_225774)
void text_nn_nex_ddl_datastoreratinginitparam_operator_225774(int arg_1,int arg_2)
{
    uint32_t value_1;

    *(uint8_t *)(arg_1 + 4) = *(uint8_t *)(arg_2 + 4);
    *(uint8_t *)(arg_1 + 5) = *(uint8_t *)(arg_2 + 5);
    *(uint8_t *)(arg_1 + 6) = *(uint8_t *)(arg_2 + 6);
    *(uint8_t *)(arg_1 + 7) = *(uint8_t *)(arg_2 + 7);
    value_1 = *(uint32_t *)(arg_2 + 0xc);
    *(uint32_t *)(arg_1 + 8) = *(uint32_t *)(arg_2 + 8);
    *(uint32_t *)(arg_1 + 0xc) = value_1;
    *(uint32_t *)(arg_1 + 0x10) = *(uint32_t *)(arg_2 + 0x10);
    *(uint32_t *)(arg_1 + 0x14) = *(uint32_t *)(arg_2 + 0x14);
    *(uint8_t *)(arg_1 + 0x18) = *(uint8_t *)(arg_2 + 0x18);
    *(uint16_t *)(arg_1 + 0x1a) = *(uint16_t *)(arg_2 + 0x1a);
}

/* VA 0x0022655c, file offset 0x12655c. Call at 0x0017a13c. */
int32_t process_fields_22655c(int32_t *arg_1) __asm__("text_sub_22655c");
ORIGINAL_TEXT(text_sub_22655c)
int32_t process_fields_22655c(int32_t *arg_1)
{
    int32_t value_0;

    if (*(volatile int32_t *)((uintptr_t)arg_1 + 0x70) != 0)
    {
        return *(volatile int32_t *)((uintptr_t)arg_1 + 0x70);
    }
    value_0 = (*(int32_t (**)(int32_t *))((uintptr_t)(*(volatile int32_t *)arg_1) + (0x34)))(arg_1);
    *(volatile int32_t *)((uintptr_t)arg_1 + 0x70) = value_0;
    return value_0;
}

/* VA 0x0022ac40, file offset 0x12ac40. */
ORIGINAL_TEXT(text_nn_nex_ddl_globaltradestationtradekey_operator_22ac40)
void text_nn_nex_ddl_globaltradestationtradekey_operator_22ac40(int arg_1,int arg_2)
{
    uint32_t value_1;

    *(uint8_t *)(arg_1 + 4) = *(uint8_t *)(arg_2 + 4);
    value_1 = *(uint32_t *)(arg_2 + 0xc);
    *(uint32_t *)(arg_1 + 8) = *(uint32_t *)(arg_2 + 8);
    *(uint32_t *)(arg_1 + 0xc) = value_1;
    *(uint32_t *)(arg_1 + 0x10) = *(uint32_t *)(arg_2 + 0x10);
}

/* VA 0x0022e7a4, file offset 0x12e7a4. */
ORIGINAL_TEXT(text_nn_nex_ddl_globaltradestationrecordkey_operator_22e7a4)
void text_nn_nex_ddl_globaltradestationrecordkey_operator_22e7a4(int arg_1,int arg_2)
{
    uint32_t value_1;

    *(uint8_t *)(arg_1 + 4) = *(uint8_t *)(arg_2 + 4);
    value_1 = *(uint32_t *)(arg_2 + 0xc);
    *(uint32_t *)(arg_1 + 8) = *(uint32_t *)(arg_2 + 8);
    *(uint32_t *)(arg_1 + 0xc) = value_1;
    value_1 = *(uint32_t *)(arg_2 + 0x14);
    *(uint32_t *)(arg_1 + 0x10) = *(uint32_t *)(arg_2 + 0x10);
    *(uint32_t *)(arg_1 + 0x14) = value_1;
}

/* VA 0x002300cc, file offset 0x1300cc. Call at 0x001cef78. */
void process_fields_2300cc(int *arg_1,int *arg_2) __asm__("text_sub_2300cc");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_2300cc)
void process_fields_2300cc(int *arg_1,int *arg_2)
{
    int number_1;

    number_1 = arg_2[1];
    arg_1[0xc] = *arg_2;
    arg_1[0xd] = number_1;
    ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*arg_1 + 8))))((uintptr_t)(arg_1));
    if (*(char *)((int)arg_1 + 0x22) == '\x04') {
        ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x1c))))((uintptr_t)(arg_1));
    }
    arg_1[10] = arg_1[10] + 1;
}
#pragma pop

/* VA 0x00232954, file offset 0x132954. Function pointer at 0x00615154. */
void process_fields_232954(uint32_t *arg_1) __asm__("text_sub_232954");
ORIGINAL_TEXT(text_sub_232954)
void process_fields_232954(uint32_t *arg_1)
{
    *arg_1 = (uint32_t)((mapped_615150));
    if (*(char *)((int)arg_1 + 0x11) != '\0') {
        invoke_1826e8();
    }
    invoke_198d7c((int *)(arg_1));
    invoke_17a54c_with_0_args();
}

/* VA 0x00232984, file offset 0x132984. Function pointer at 0x00615150. */
void process_fields_232984(int32_t *arg_1) __asm__("text_sub_232984");
ORIGINAL_TEXT(text_sub_232984)
void process_fields_232984(int32_t *arg_1)
{
    *(int32_t *)arg_1 = (int32_t) mapped_615150;
    if (*(uint8_t *)((uintptr_t)arg_1 + 0x11) != 0)
    {
        call_1826e8();
    }
    call_198d7c(arg_1);
}

/* VA 0x00233580, file offset 0x133580. Call at 0x00401fe8. */
uint32_t * process_fields_233580(uint32_t *arg_1) __asm__("text_sub_233580");
ORIGINAL_TEXT(text_sub_233580)
uint32_t * process_fields_233580(uint32_t *arg_1)
{
    int32_t value_0;
    uint8_t value_33;

    *(volatile uint32_t *)arg_1 = (uint32_t) mapped_615178;
    value_0 = *(volatile int32_t *)((uintptr_t)arg_1 + 4);
    if (value_0 != 0)
    {
        value_33 = *(volatile uint8_t *)((uintptr_t)arg_1 + 0xC);
        if (value_33 != 0)
        {
            value_33 = 1;
        }
        call_1bdbec(value_0, (int32_t) value_33);
        *(volatile int32_t *)((uintptr_t)arg_1 + 4) = 0;
    }
    return arg_1;
}

/* VA 0x002337e8, file offset 0x1337e8. Call at 0x001c6970. */
void process_fields_2337e8(int arg_1) __asm__("text_sub_2337e8");
ORIGINAL_TEXT(text_sub_2337e8)
void process_fields_2337e8(int arg_1)
{
    int number_1;
    int number_2;

    number_2 = *(int *)(arg_1 + 4);
    number_1 = invoke_479af4(number_2,arg_1);
    *(uint8_t *)(**(int **)(number_2 + 0x2c) + number_1) = 1;
}

/* VA 0x00233810, file offset 0x133810. Call at 0x001df710. */
void process_fields_233810(int arg_1) __asm__("text_sub_233810");
ORIGINAL_TEXT(text_sub_233810)
void process_fields_233810(int arg_1)
{
    int number_1;
    int number_2;

    number_2 = *(int *)(arg_1 + 4);
    number_1 = invoke_479af4(number_2,arg_1);
    *(uint8_t *)(**(int **)(number_2 + 0x2c) + number_1) = 0;
}

/* VA 0x00236078, file offset 0x136078. Call at 0x0023f910. */
void process_fields_236078(int arg_1,int arg_2) __asm__("text_sub_236078");
ORIGINAL_TEXT(text_sub_236078)
void process_fields_236078(int arg_1,int arg_2)
{
    uint8_t value_1;
    int number_2;

    *(char *)(arg_1 + 4) = (char)arg_2;
    if (arg_2 == 0) {
        if (*(char *)(arg_1 + 5) != '\0') {
            number_2 = *(int *)(*(int *)(arg_1 + 0xc) + 0xa8);
            if (number_2 != 0) {
                number_2 = invoke_1fbcd0_with_3_args(number_2 + 0x94,*(uint8_t *)(*(int *)(arg_1 + 0xc) + 4),1);
                *(bool *)(arg_1 + 5) = number_2 == 0;
                return;
            }
        }
    }
    else {
        number_2 = *(int *)(*(int *)(arg_1 + 0xc) + 0xa8);
        if (number_2 != 0) {
            value_1 = invoke_1fb924(number_2 + 0x94,*(int *)(arg_1 + 0xc),1,0);
            *(uint8_t *)(arg_1 + 5) = value_1;
        }
    }
}

/* VA 0x0023672c, file offset 0x13672c. Call at 0x001d53bc. */
uint32_t process_fields_23672c(int arg_1,int arg_2) __asm__("text_sub_23672c");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_23672c)
uint32_t process_fields_23672c(int arg_1,int arg_2)
{
    uint32_t *value_ptr_1;
    int number_2;

    *(char *)(arg_1 + 0x2c) = (char)arg_2;
    value_ptr_1 = *(uint32_t **)(arg_1 + 0x3c);
    if ((value_ptr_1 == (uint32_t *)0x0) ||
          (number_2 = ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)(*value_ptr_1)))((uintptr_t)(value_ptr_1), (uintptr_t)(arg_2 == 0)), number_2 == 0)) {
        return 0;
    }
    *(uint8_t *)(arg_1 + 4) = 0;
    return 1;
}
#pragma pop

/* VA 0x00236f28, file offset 0x136f28. Call at 0x0022f13c. */
ORIGINAL_TEXT(text_nn_nex_string_string_236f28)
uint32_t * text_nn_nex_string_string_236f28(uint32_t *arg_1)
{
    uint32_t value_1;

    value_1 = (0x5af53cu);
    *arg_1 = (0x615298u);
    invoke_1794d4(arg_1 + 1,value_1);
    return arg_1;
}

/* VA 0x00237104, file offset 0x137104. Call at 0x001b31a8. */
uint32_t process_fields_237104(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_237104");
ORIGINAL_TEXT(text_sub_237104)
uint32_t process_fields_237104(uint32_t arg_1,uint32_t arg_2)
{
    uint8_t auStack_10 [8];

    invoke_2493c0((uint32_t *)(auStack_10),arg_1,arg_2);
    invoke_2370ac(arg_1,(int)(auStack_10));
    invoke_236f84((uint32_t *)(auStack_10));
    return arg_1;
}

/* VA 0x00237438, file offset 0x137438. */
void process_fields_237438(uint32_t *arg_1,uint32_t arg_2) __asm__("text_sub_237438");
ORIGINAL_TEXT(text_sub_237438)
void process_fields_237438(uint32_t *arg_1,uint32_t arg_2)
{
    int number_1;

    *arg_1 = arg_2;
    number_1 = (int)(invoke_230558(arg_1 + 0xd));
    number_1 = (int)(invoke_234b88((uint32_t *)(number_1 + -0x28)));
    invoke_1c9270((uint32_t *)(number_1 + -0xc));
    invoke_17a54c_with_0_args();
}

/* VA 0x002386bc, file offset 0x1386bc. Call at 0x0023e9fc. */
int32_t process_fields_2386bc(int32_t arg_1, int32_t arg_2) __asm__("text_sub_2386bc");
ORIGINAL_TEXT(text_sub_2386bc)
int32_t process_fields_2386bc(int32_t arg_1, int32_t arg_2)
{
    uint32_t value_6;
    void *value_0;

    call_23887c(arg_2);
    value_0 = *(void **)((uintptr_t)arg_2 + 8);
    value_6 = *(int32_t *)((uintptr_t)value_0 + 0xC) + *(int32_t *)((uintptr_t)value_0 + 0x18);
    call_23887c(arg_2);
    call_234408(*(int32_t *)((uintptr_t)arg_1 + 8), value_6, (*(int32_t *)((uintptr_t)(*(void **)((uintptr_t)arg_2 + 8)) + (0x10))), -1U);
    return arg_1;
}

/* VA 0x0023881c, file offset 0x13881c. Call at 0x00242f00. */
void process_fields_23881c(int32_t arg_1, int32_t arg_2) __asm__("text_sub_23881c");
ORIGINAL_TEXT(text_sub_23881c)
void process_fields_23881c(int32_t arg_1, int32_t arg_2)
{
    void *value_1;

    value_1 = *(void **)((uintptr_t)arg_2 + 8);
    call_234408(*(int32_t *)((uintptr_t)arg_1 + 8), *(int32_t *)((uintptr_t)value_1 + 0xC) + *(int32_t *)((uintptr_t)value_1 + 0x18) + 4, *(int32_t *)((uintptr_t)value_1 + 0x10) - 4, -1U);
}

/* VA 0x00238840, file offset 0x138840. Call at 0x001a92e4. */
uint32_t process_fields_238840(int32_t arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4) __asm__("text_sub_238840");
ORIGINAL_TEXT(text_sub_238840)
uint32_t process_fields_238840(int32_t arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4)
{
    uint32_t sp0;
    uint32_t value_5;

    call_23887c(arg_1);
    value_5 = *(uint32_t *)((uintptr_t)arg_1 + 0xC);
    *(uint32_t *)((uintptr_t)arg_1 + 0xC) = 0U;
    call_53e594_view_1(arg_1, &sp0);
    if ((uint32_t) (*(uint32_t *)((uintptr_t)(*(void **)((uintptr_t)arg_1 + 8)) + (0x10))) >= value_5)
    {
        *(uint32_t *)((uintptr_t)arg_1 + 0xC) = value_5;
    }
    return sp0;
}

/* VA 0x0023e230, file offset 0x13e230. Function pointer at 0x006154a4. */
void process_fields_23e230(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_23e230");
ORIGINAL_TEXT(text_sub_23e230)
void process_fields_23e230(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    int32_t sp0;
    int32_t value_1;

    value_1 = (*(int32_t *)((uintptr_t)(param_1) + (0x58)));
    sp0 = value_1;
    call_243570(&sp0, (uint32_t) value_1, argument_3, argument_4);
}

/* VA 0x00240700, file offset 0x140700. Call at 0x001a0078. */
void process_fields_240700(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_240700");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_240700)
void process_fields_240700(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    (*(int8_t *)((uintptr_t)(param_1) + (8))) = 1;
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = param_3;
    (*(uint32_t *)((uintptr_t)(param_1) + (4))) = param_4;
}
#pragma pop

/* VA 0x00240710, file offset 0x140710. Call at 0x001a0140. */
void process_fields_240710(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_240710");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_240710)
void process_fields_240710(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    (*(int8_t *)((uintptr_t)(param_1) + (8))) = 6;
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = param_3;
    (*(uint32_t *)((uintptr_t)(param_1) + (4))) = param_4;
}
#pragma pop

/* VA 0x00241c50, file offset 0x141c50. Call at 0x00479020. */
void process_fields_241c50(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_241c50");
ORIGINAL_TEXT(text_sub_241c50)
void process_fields_241c50(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    call_241d7c((uint32_t *) argument_1, 0U, argument_3, argument_4, 0);
}

/* VA 0x00241e40, file offset 0x141e40. Call at 0x005417a0. */
ORIGINAL_TEXT(text_nn_nex_datetime_datetime_241e40)
void text_nn_nex_datetime_datetime_241e40(uint32_t *arg_1,uint32_t *arg_2)
{
    uint32_t value_1;

    value_1 = arg_2[1];
    *arg_1 = *arg_2;
    arg_1[1] = value_1;
}

/* VA 0x00241f4c, file offset 0x141f4c. Call at 0x0047c768. */
ORIGINAL_TEXT(text_nn_nex_datetime_operator_241f4c)
void text_nn_nex_datetime_operator_241f4c(uint32_t *arg_1,uint32_t *arg_2)
{
    uint32_t value_1;

    value_1 = arg_2[1];
    *arg_1 = *arg_2;
    arg_1[1] = value_1;
}

/* VA 0x002424a8, file offset 0x1424a8. Call at 0x001d9698. */
uint32_t process_fields_2424a8(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4) __asm__("text_sub_2424a8");
ORIGINAL_TEXT(text_sub_2424a8)
uint32_t process_fields_2424a8(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4)
{
    uint32_t value_1;
    uint8_t auStack_38 [36];

    invoke_234b20_with_1_args((uintptr_t)(auStack_38));
    value_1 = invoke_301170((char *)(arg_3));
    invoke_234408((int)(auStack_38),arg_3,value_1,0xffffffff);
    value_1 = invoke_242510(arg_1,arg_2,(int)(auStack_38),arg_4);
    invoke_234b88((uint32_t *)(auStack_38));
    return value_1;
}

/* VA 0x00242f20, file offset 0x142f20. Function pointer at 0x00610670. */
uint32_t process_fields_242f20(int arg_1) __asm__("text_sub_242f20");
ORIGINAL_TEXT(text_sub_242f20)
uint32_t process_fields_242f20(int arg_1)
{
    if ((*(unsigned int *)(arg_1 + 0x2c) & 1) != 0) {
        ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((**(int **)(arg_1 + 0x28) + 0x18))))((uintptr_t)(*(int **)(arg_1 + 0x28)), (uintptr_t)(arg_1));
    }
    return 1;
}

/* VA 0x002430dc, file offset 0x1430dc. Function pointer at 0x00610668. */
uint32_t process_fields_2430dc(int arg_1) __asm__("text_sub_2430dc");
ORIGINAL_TEXT(text_sub_2430dc)
uint32_t process_fields_2430dc(int arg_1)
{
    if ((*(unsigned int *)(arg_1 + 0x2c) & 1) != 0) {
        ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((**(int **)(arg_1 + 0x28) + 0x14))))((uintptr_t)(*(int **)(arg_1 + 0x28)), (uintptr_t)(arg_1));
    }
    return 1;
}

/* VA 0x00245188, file offset 0x145188. Call at 0x002182f8. */
void process_fields_245188(uint32_t *arg_1,uint32_t arg_2) __asm__("text_sub_245188");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_245188)
void process_fields_245188(uint32_t *arg_1,uint32_t arg_2)
{
    uint32_t value_1;

    value_1 = (uint32_t)((mapped_615708));
    *(uint8_t *)(arg_1 + 1) = 0;
    arg_1[3] = arg_2;
    *arg_1 = value_1;
    arg_1[2] = 0;
    *(uint8_t *)((int)arg_1 + 5) = 0;
}
#pragma pop

/* VA 0x002460d8, file offset 0x1460d8. Call at 0x001d8ac0. */
void forward_to_adjacent_method_2460d8(uintptr_t first) __asm__("text_sub_2460d8");
ORIGINAL_TEXT(text_sub_2460d8)
void forward_to_adjacent_method_2460d8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;

    saved_first = first;
    second = first + 0xc8;
    call_245fa8(first, second);
    second = saved_first + 0xdc;
    first = saved_first;
    call_245fa8(first, second);
    second = saved_first + 0xf0;
    first = saved_first;
    call_246104(first, second);
    return;
}

/* VA 0x0024a378, file offset 0x14a378. Call at 0x00249d20. */
uint32_t process_fields_24a378(int arg_1,int *arg_2) __asm__("text_sub_24a378");
ORIGINAL_TEXT(text_sub_24a378)
uint32_t process_fields_24a378(int arg_1,int *arg_2)
{
    *(uint8_t *)(*arg_2 + 8) = 0;
    *(uint16_t *)(*arg_2 + 10) =
              *(uint16_t *)(*(int *)(arg_1 + 0xc) + *(int *)(arg_1 + 0x10) * 2);
    *(int *)(arg_1 + 0x10) = *(int *)(arg_1 + 0x10) + 1;
    return 0;
}

/* VA 0x0024a7c0, file offset 0x14a7c0. Branch at 0x0024a50c. */
uint32_t process_fields_24a7c0(int arg_1,int *arg_2) __asm__("text_sub_24a7c0");
ORIGINAL_TEXT(text_sub_24a7c0)
uint32_t process_fields_24a7c0(int arg_1,int *arg_2)
{
    *(uint8_t *)(*arg_2 + 8) = 0;
    *(uint16_t *)(*arg_2 + 10) =
              *(uint16_t *)(*(int *)(arg_1 + 0xc) + *(int *)(arg_1 + 0x10) * 2);
    *(int *)(arg_1 + 0x10) = *(int *)(arg_1 + 0x10) + 1;
    return 0;
}

/* VA 0x0024f8b4, file offset 0x14f8b4. Call at 0x00353dd4. */
void process_fields_24f8b4(int32_t arg_1) __asm__("text_sub_24f8b4");
ORIGINAL_TEXT(text_sub_24f8b4)
void process_fields_24f8b4(int32_t arg_1)
{
    if (*(uint8_t *)((uintptr_t)arg_1 + 0x19) != 0)
    {
        call_16bb9c((int32_t) mapped_5c5280);
    }
    if (*(uint8_t *)((uintptr_t)arg_1 + 0x18) != 0)
    {
        call_1707b8(arg_1 + 4);
    }
    *(uint8_t *)((uintptr_t)arg_1 + 0x18) = 0U;
    *(uint8_t *)((uintptr_t)arg_1 + 0x19) = 0U;
    *(int8_t *)((uintptr_t)arg_1 + 0x1A) = 0;
    *(int32_t *)((uintptr_t)arg_1 + 0x1C) = 0;
    *(int32_t *)((uintptr_t)arg_1 + 0x20) = 0;
    *(int32_t *)((uintptr_t)arg_1 + 0x24) = 0;
    *(int32_t *)((uintptr_t)arg_1 + 0x28) = 0;
    *(int32_t *)((uintptr_t)arg_1 + 0x2C) = 0;
    *(int8_t *)((uintptr_t)arg_1 + 0x30) = 1;
}

/* VA 0x00250c40, file offset 0x150c40. Call at 0x003f5ea0. */
uint32_t process_fields_250c40(void) __asm__("text_sub_250c40");
ORIGINAL_TEXT(text_sub_250c40)
uint32_t process_fields_250c40(void)
{
    if ((*(uint8_t *)((uintptr_t)(&(*(uint32_t *)(mapped_66b698))) + (0))) == 0)
    {
        return 0xE0A1482BU;
    }
    if ((*(uint8_t *)((uintptr_t)(&(*(uint32_t *)(mapped_66b698))) + (1))) != 0)
    {
        return 0xE0A14827U;
    }
    (*(uint8_t *)((uintptr_t)(&(*(uint32_t *)(mapped_66b698))) + (1))) = 1U;
    call_25839c(3U);
    return 0U;
}

/* VA 0x00250ddc, file offset 0x150ddc. Call at 0x002522c8. */
void process_fields_250ddc(int arg_1,uint8_t arg_2,uint16_t arg_3,uint16_t arg_4, uint8_t arg_5,uint16_t arg_6,uint32_t arg_7) __asm__("text_sub_250ddc");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_250ddc)
void process_fields_250ddc(int arg_1,uint8_t arg_2,uint16_t arg_3,uint16_t arg_4, uint8_t arg_5,uint16_t arg_6,uint32_t arg_7)
{
    uint32_t value_1;

    *(uint8_t *)(arg_1 + 0x5e2) = arg_2;
    *(uint16_t *)(arg_1 + 0x5e4) = arg_3;
    *(uint16_t *)(arg_1 + 0x5e6) = arg_4;
    *(uint8_t *)(arg_1 + 0x5e3) = arg_5;
    value_1 = (0x000005dcu);
    *(uint16_t *)(arg_1 + 0x5e0) = arg_6;
    invoke_2fe954((uint32_t *)(arg_1 + 4),value_1);
    invoke_10e7b4((unsigned int *)(arg_1 + 0x14),(unsigned int *)(arg_7),*(uint16_t *)(arg_1 + 0x5e0));
}
#pragma pop

/* VA 0x00250f3c, file offset 0x150f3c. Call at 0x00255fc4. */
uint64_t process_fields_250f3c(int32_t param_1, uint32_t *param_2, uint32_t param_3) __asm__("text_sub_250f3c");
ORIGINAL_TEXT(text_sub_250f3c)
uint64_t process_fields_250f3c(int32_t param_1, uint32_t *param_2, uint32_t param_3)
{
    (*(int16_t *)((uintptr_t)(param_1) + (0x5E0))) = (int16_t) param_3;
    return call_10e7b4((uint32_t *)(param_1 + 0x14), param_2, param_3);
}

/* VA 0x00251258, file offset 0x151258. Call at 0x00255024. */
int32_t process_fields_251258(uint32_t arg_1) __asm__("text_sub_251258");
ORIGINAL_TEXT(text_sub_251258)
int32_t process_fields_251258(uint32_t arg_1)
{
    int32_t value_var_hi;
    uint16_t value_1;

    value_1 = *(uint16_t *)((uintptr_t)arg_1 + 4);
    value_var_hi = (uint32_t) value_1 > 0U;
    if (value_1 != 0)
    {
        value_var_hi = (uint32_t) *(uint8_t *)((uintptr_t)arg_1 + 0x1E) > 1U;
    }
    if (!value_var_hi)
    {
        return 0;
    }
    return 1;
}

/* VA 0x00251db4, file offset 0x151db4. Call at 0x0025701c. */
uint32_t process_fields_251db4(uint32_t param_1, int32_t param_2, int32_t param_3, uint32_t param_4) __asm__("text_sub_251db4");
ORIGINAL_TEXT(text_sub_251db4)
uint32_t process_fields_251db4(uint32_t param_1, int32_t param_2, int32_t param_3, uint32_t param_4)
{
    if ((param_2 != 0) && (param_3 != 0))
    {
        return call_260564((uint32_t) param_2, (uint32_t) param_3, param_4);
    }
    return 0xE0E14826U;
}

/* VA 0x00252b2c, file offset 0x152b2c. Function pointer at 0x00615924. */
uint32_t process_fields_252b2c(uint32_t param_1, int32_t param_2, uint32_t *param_3) __asm__("text_sub_252b2c");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_252b2c)
uint32_t process_fields_252b2c(uint32_t param_1, int32_t param_2, uint32_t *param_3)
{
    uint32_t var_r0;

    var_r0 = (*(uint32_t *)(mapped_66b6a0));
    if (var_r0 != 0)
    {
        if (param_2 == 0)
        {
            return 0U;
        }
        (*(uint32_t *)((uintptr_t)(param_3) + (0))) = (uint32_t) (*(uint16_t *)((uintptr_t)(param_2) + (0x34)));
        (*(uint16_t *)((uintptr_t)(param_3) + (4))) = (uint16_t) (*(uint16_t *)((uintptr_t)(var_r0) + (0x11A8)));
        var_r0 = 1;

        return var_r0;
    }
    return var_r0;
}
#pragma pop

/* VA 0x00252e2c, file offset 0x152e2c. Function pointer at 0x0061591c. */
int32_t process_fields_252e2c(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_252e2c");
ORIGINAL_TEXT(text_sub_252e2c)
int32_t process_fields_252e2c(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    uint16_t value_5;
    uint32_t var_r0;
    void *value_4;

    var_r0 = (*(uint32_t *)(mapped_66b6a0));
    if (var_r0 != 0)
    {
        value_4 = (void *)(var_r0 + 0x1000 + 0x19C);
        value_5 = (*(uint16_t *)((uintptr_t)(value_4) + (0xC)));
        call_258058((int32_t) value_4, argument_2, argument_3, argument_4);
        call_242d44(0xAU);
        call_257fc0((int32_t) value_4, value_5);
        var_r0 = 1;
    }
    return (int32_t) var_r0;
}

/* VA 0x00253034, file offset 0x153034. Call at 0x00256308. */
void process_fields_253034(int32_t param_1, uint8_t param_2) __asm__("text_sub_253034");
ORIGINAL_TEXT(text_sub_253034)
void process_fields_253034(int32_t param_1, uint8_t param_2)
{
    int32_t var_r1;
    int32_t var_r2;
    void *value_3;

    (*(uint8_t *)((uintptr_t)(param_1) + (0x26))) = param_2;
    var_r1 = 0;
    var_r2 = 0xC;
    loop_1:
    value_3 = (void *)(param_1 + (var_r1 * 0x18));
    if ((uint32_t) (*(uint16_t *)((uintptr_t)(value_3) + (0x40))) <= 1U)
    {
        goto block_4;
    }
    if ((*(uint8_t *)((uintptr_t)(value_3) + (0x3C))) == 0)
    {
        goto block_4;
    }
    (*(int8_t *)((uintptr_t)((param_1 + var_r1)) + (0x27))) = 1;
    goto block_5;
    block_4:
    (*(int8_t *)((uintptr_t)((param_1 + var_r1)) + (0x27))) = 0;
    block_5:
    var_r2 -= 1;
    var_r1 += 1;
    if (var_r2 != 0)
    {
        goto loop_1;
    }
    return;
}

/* VA 0x002560a0, file offset 0x1560a0. Function pointer at 0x00615a24. */
void process_fields_2560a0(int arg_1,int *arg_2) __asm__("text_sub_2560a0");
ORIGINAL_TEXT(text_sub_2560a0)
void process_fields_2560a0(int arg_1,int *arg_2)
{
    if ((*arg_2 == 9) && (*(char *)((0x00002961u) + arg_1) == '\x01')) {
        invoke_2535b8(*(uint32_t *)((0x00001198u) + arg_1),(int)(arg_2 + 3),
                                        *(uint16_t *)((int)arg_2 + 10));
    }
    else {
        invoke_251bb0_with_1_args((int *)(arg_1));
    }
    *(int *)(arg_1 + 8) = *arg_2;
}

/* VA 0x002580c8, file offset 0x1580c8. Call at 0x003f5e58. */
uint32_t process_fields_2580c8(void) __asm__("text_sub_2580c8");
ORIGINAL_TEXT(text_sub_2580c8)
uint32_t process_fields_2580c8(void)
{
    if ((*(uint8_t *)((uintptr_t)(&(*(uint32_t *)(mapped_66b6a4))) + (0))) == 0)
    {
        return 0xE0A1482BU;
    }
    if ((*(uint8_t *)((uintptr_t)(&(*(uint32_t *)(mapped_66b6a4))) + (1))) != 0)
    {
        return 0xE0A14827U;
    }
    call_25839c(2U);
    (*(uint8_t *)((uintptr_t)(&(*(uint32_t *)(mapped_66b6a4))) + (1))) = 1U;
    call_258818();
    call_258680();
    return 0U;
}

/* VA 0x002585ac, file offset 0x1585ac. Call at 0x0025878c. */
uintptr_t dispatch_call_2585ac(uintptr_t first) __asm__("text_sub_2585ac");
ORIGINAL_TEXT(text_sub_2585ac)
uintptr_t dispatch_call_2585ac(uintptr_t first)
{
    uintptr_t second;

    second = 0x00615a58u;
    *(uint32_t *)(first) = second;
    first = first + 4;
    first = call_258558(first);
    first = first - 4;
    second = 0;
    *(uint16_t *)(first + 0xc) = second;
    return first;
}

/* VA 0x002598b8, file offset 0x1598b8. Call at 0x002bb438. */
int32_t process_fields_2598b8(int32_t arg_1, uint32_t arg_2) __asm__("text_sub_2598b8");
ORIGINAL_TEXT(text_sub_2598b8)
int32_t process_fields_2598b8(int32_t arg_1, uint32_t arg_2)
{
    int32_t value_32;

    if ((*(uint8_t *)((uintptr_t)arg_1 + 0xC) == 0) || (*(int8_t *)((uintptr_t)arg_1 + 0xD) != -1))
    {

        return 0;
    }
    if ((arg_2 != 0) && (arg_2 != 1))
    {
        return 0;
    }
    value_32 = call_259ee8(call_259e68(), 1, (int32_t) arg_2);
    if (value_32 != 0)
    {
        value_32 = 1;
        *(int8_t *)((uintptr_t)arg_1 + 0xD) = (int8_t) arg_2;
    }
    return value_32;
}

/* VA 0x0025a198, file offset 0x15a198. Call at 0x0025c640. */
void process_fields_25a198(int32_t arg_1) __asm__("text_sub_25a198");
ORIGINAL_TEXT(text_sub_25a198)
void process_fields_25a198(int32_t arg_1)
{
    int32_t value_36;

    value_36 = 0;
    do
    {
        call_25e8a0((*(uint32_t **)((uintptr_t)((*(void **)((uintptr_t)((arg_1 + (value_36 * 4) + 0x1400)) + (0x1DC)))) + (0x68))));
        value_36 += 1;
    } while (value_36 < 0x18);
}

/* VA 0x0025a378, file offset 0x15a378. Call at 0x0025c64c. */
void process_fields_25a378(int32_t arg_1) __asm__("text_sub_25a378");
ORIGINAL_TEXT(text_sub_25a378)
void process_fields_25a378(int32_t arg_1)
{
    int32_t value_36;

    value_36 = 0;
    do
    {
        call_25f128((*(uint32_t **)((uintptr_t)((*(void **)((uintptr_t)((arg_1 + (value_36 * 4) + 0x1400)) + (0x1DC)))) + (0x68))));
        value_36 += 1;
    } while (value_36 < 0x18);
}

/* VA 0x0025b84c, file offset 0x15b84c. Call at 0x002b9da4. */
void process_fields_25b84c(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,uint32_t arg_6,uint32_t arg_7) __asm__("text_sub_25b84c");
ORIGINAL_TEXT(text_sub_25b84c)
void process_fields_25b84c(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,uint32_t arg_6,uint32_t arg_7)
{
    uint32_t value_1;

    value_1 = (uint32_t)(invoke_25a96c());
    invoke_25ab38(value_1,(uint32_t *)(arg_1),arg_2,arg_3,(uint32_t *)(arg_4),arg_5,arg_6,arg_7);
}

/* VA 0x0025c440, file offset 0x15c440. Branch at 0x0025bafc. */
void process_fields_25c440(int arg_1,uint16_t arg_2) __asm__("text_sub_25c440");
ORIGINAL_TEXT(text_sub_25c440)
void process_fields_25c440(int arg_1,uint16_t arg_2)
{
    int number_1;

    invoke_17421c();
    number_1 = invoke_10849c();
    if (number_1 == 0) {
        invoke_174348();
        return;
    }
    number_1 = *(int *)(arg_1 + (unsigned int)*(uint16_t *)((0x00001322u) + arg_1) * 4 + 0x10a4);
    *(uint16_t *)(number_1 + 0xbc) = arg_2;
    *(unsigned int *)(number_1 + 0xc0) = *(unsigned int *)(number_1 + 0xc0) | 0x10000;
    invoke_174348();
}

/* VA 0x0025c520, file offset 0x15c520. Call at 0x0025bc04. */
uint32_t process_fields_25c520(int32_t arg_1, uint32_t arg_2) __asm__("text_sub_25c520");
ORIGINAL_TEXT(text_sub_25c520)
uint32_t process_fields_25c520(int32_t arg_1, uint32_t arg_2)
{
    uint32_t value_36;
    void *value_0;

    value_36 = arg_2;
    call_17421c();
    if (call_10849c() != 0)
    {
        if (value_36 > 0x8000U)
        {
            value_36 = 0x8000;
        }
        value_0 = (*(void **)((uintptr_t)((arg_1 + (*(uint16_t *)((uintptr_t)arg_1 + 0x1322) * 4))) + (0x10A4)));
        *(int16_t *)((uintptr_t)value_0 + 0x22) = (int16_t) value_36;
        *(int32_t *)value_0 = (int32_t) (*(int32_t *)value_0 | 0x80000000);
        call_174348();
        return 1U;
    }
    __nop();
    call_174348();
    return 0U;
}

/* VA 0x0025c9e8, file offset 0x15c9e8. Call at 0x0025bbe0. */
uint32_t process_fields_25c9e8(int32_t arg_1, uint16_t arg_2) __asm__("text_sub_25c9e8");
ORIGINAL_TEXT(text_sub_25c9e8)
uint32_t process_fields_25c9e8(int32_t arg_1, uint16_t arg_2)
{
    void *value_0;

    call_17421c();
    if (call_10849c() != 0)
    {
        value_0 = (*(void **)((uintptr_t)((arg_1 + (*(uint16_t *)((uintptr_t)arg_1 + 0x1322) * 4))) + (0x10A4)));
        *(uint16_t *)((uintptr_t)value_0 + 0x18) = arg_2;
        *(int32_t *)value_0 = (int32_t) (*(int32_t *)value_0 | 0x08000000);
        call_174348();
        return 1U;
    }
    __nop();
    call_174348();
    return 0U;
}

/* VA 0x0025caa8, file offset 0x15caa8. Call at 0x0025bbec. */
uint32_t process_fields_25caa8(int32_t arg_1, uint32_t arg_2) __asm__("text_sub_25caa8");
ORIGINAL_TEXT(text_sub_25caa8)
uint32_t process_fields_25caa8(int32_t arg_1, uint32_t arg_2)
{
    uint32_t value_36;
    void *value_0;

    value_36 = arg_2;
    call_17421c();
    if (call_10849c() != 0)
    {
        if (value_36 >= 0x8000U)
        {
            value_36 = 0x7FFF;
        }
        value_0 = (*(void **)((uintptr_t)((arg_1 + (*(uint16_t *)((uintptr_t)arg_1 + 0x1322) * 4))) + (0x10A4)));
        *(int16_t *)((uintptr_t)value_0 + 0x1C) = (int16_t) value_36;
        *(int32_t *)value_0 = (int32_t) (*(int32_t *)value_0 | 0x20000000);
        call_174348();
        return 1U;
    }
    __nop();
    call_174348();
    return 0U;
}

/* VA 0x0025cefc, file offset 0x15cefc. Call at 0x0025bbd4. */
uint32_t process_fields_25cefc(int32_t arg_1, uint16_t arg_2) __asm__("text_sub_25cefc");
ORIGINAL_TEXT(text_sub_25cefc)
uint32_t process_fields_25cefc(int32_t arg_1, uint16_t arg_2)
{
    void *value_0;

    call_17421c();
    if (call_10849c() != 0)
    {
        value_0 = (*(void **)((uintptr_t)((arg_1 + (*(uint16_t *)((uintptr_t)arg_1 + 0x1322) * 4))) + (0x10A4)));
        *(uint16_t *)((uintptr_t)value_0 + 0x16) = arg_2;
        *(int32_t *)value_0 = (int32_t) (*(int32_t *)value_0 | 0x04000000);
        call_174348();
        return 1U;
    }
    __nop();
    call_174348();
    return 0U;
}

/* VA 0x0025d41c, file offset 0x15d41c. Branch at 0x0025bd14. */
uint32_t process_fields_25d41c(int arg_1,uint16_t arg_2) __asm__("text_sub_25d41c");
ORIGINAL_TEXT(text_sub_25d41c)
uint32_t process_fields_25d41c(int arg_1,uint16_t arg_2)
{
    int number_1;
    unsigned int *value_ptr_2;

    invoke_17421c();
    number_1 = invoke_10849c();
    if (number_1 == 0) {
        invoke_174348();
        return 0;
    }
    value_ptr_2 = *(unsigned int **)(arg_1 + (unsigned int)*(uint16_t *)((0x00001322u) + arg_1) * 4 + 0x10a4);
    *(uint16_t *)((int)value_ptr_2 + 0x1a) = arg_2;
    *value_ptr_2 = *value_ptr_2 | 0x10000000;
    invoke_174348();
    return 1;
}

/* VA 0x0025d47c, file offset 0x15d47c. Call at 0x0025eed0. */
uint32_t process_fields_25d47c(int32_t arg_1, int32_t arg_2) __asm__("text_sub_25d47c");
ORIGINAL_TEXT(text_sub_25d47c)
uint32_t process_fields_25d47c(int32_t arg_1, int32_t arg_2)
{
    int32_t *value_0;

    call_17421c();
    if (call_10849c() != 0)
    {
        value_0 = (*(int32_t **)((uintptr_t)((arg_1 + ((*(uint16_t *)((uintptr_t)arg_1 + 0x131E) & 1) * 0x60) + (arg_2 * 4))) + (0x10B4)));
        *value_0 |= 0x10;
        call_174348();
        return 1U;
    }
    __nop();
    call_174348();
    return 0U;
}

/* VA 0x0025d900, file offset 0x15d900. Branch at 0x0025f29c. */
uint32_t process_fields_25d900(int arg_1,int arg_2) __asm__("text_sub_25d900");
ORIGINAL_TEXT(text_sub_25d900)
uint32_t process_fields_25d900(int arg_1,int arg_2)
{
    int number_1;
    unsigned int *value_ptr_2;

    invoke_17421c();
    number_1 = invoke_10849c();
    if (number_1 == 0) {
        invoke_174348();
        return 0;
    }
    value_ptr_2 = *(unsigned int **)(arg_1 + (*(uint16_t *)((0x0000131eu) + arg_1) & 1) * 0x60 + arg_2 * 4 +
                                          0x10b4);
    *value_ptr_2 = *value_ptr_2 | 0x20000000;
    invoke_174348();
    return 1;
}

/* VA 0x00260280, file offset 0x160280. Call at 0x0026073c. */
void process_fields_260280(int arg_1,uint32_t arg_2,uint16_t arg_3,uint32_t arg_4) __asm__("text_sub_260280");
ORIGINAL_TEXT(text_sub_260280)
void process_fields_260280(int arg_1,uint32_t arg_2,uint16_t arg_3,uint32_t arg_4)
{
    invoke_10e7b4((unsigned int *)(arg_1 + 0xc),(unsigned int *)(arg_2),0xfc);
    invoke_10e7b4((unsigned int *)(arg_1),(unsigned int *)(arg_4),6);
    *(uint16_t *)(arg_1 + 6) = arg_3;
    *(uint8_t *)(arg_1 + 8) = 1;
}

/* VA 0x00262870, file offset 0x162870. Call at 0x00263a10. */
uint32_t * process_fields_262870(uint32_t *arg_1) __asm__("text_sub_262870");
ORIGINAL_TEXT(text_sub_262870)
uint32_t * process_fields_262870(uint32_t *arg_1)
{
    uint32_t value_1;

    value_1 = (0x00615bc0u);
    arg_1[6] = 0;
    *arg_1 = value_1;
    invoke_2fe954(arg_1 + 1,(0x000007d4u));
    *arg_1 = (uint32_t)((mapped_615b54));
    return arg_1;
}

/* VA 0x00264444, file offset 0x164444. Call at 0x0026272c. */
void process_fields_264444(uint32_t *arg_1) __asm__("text_sub_264444");
ORIGINAL_TEXT(text_sub_264444)
void process_fields_264444(uint32_t *arg_1)
{
    uint32_t value_1;

    arg_1[1] = 0;
    value_1 = (uint32_t)((mapped_615be8));
    arg_1[2] = 0;
    arg_1[3] = 0;
    arg_1[4] = 0;
    *arg_1 = value_1;
}

/* VA 0x002691f0, file offset 0x1691f0. Call at 0x003bcdb8. */
ORIGINAL_TEXT(text_nn_jpeg_ctr_jpegmpdecoder_initialize_2691f0)
uint32_t text_nn_jpeg_ctr_jpegmpdecoder_initialize_2691f0(uint32_t *param_1, uint32_t param_2, uint32_t param_3)
{
    (*(int8_t *)((uintptr_t)(param_1) + (4))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (8))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0xC))) = 0;
    if (!(param_2 & 3))
    {
        goto block_2;
    }
    block_1:
    return 0U;
    block_2:
    if (param_3 < 0x2370U)
    {
        goto block_1;
    }
    call_108a70_view_1((uint32_t *) param_2, 0x2370U);
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = param_2;
    (*(int8_t *)((uintptr_t)(param_1) + (4))) = 1;
    return 1U;
}

/* VA 0x00269730, file offset 0x169730. Call at 0x003bd03c. */
void process_fields_269730(int arg_1,int arg_2,int arg_3,unsigned int arg_4) __asm__("text_sub_269730");
ORIGINAL_TEXT(text_sub_269730)
void process_fields_269730(int arg_1,int arg_2,int arg_3,unsigned int arg_4)
{
    if ((*(char *)(arg_1 + 4) != '\0') && (arg_4 < 4)) {
        arg_1 = arg_1 + arg_4 * 8;
        if (arg_2 == 0 || arg_3 == 0) {
            *(uint32_t *)(arg_1 + 0x20) = 0;
            *(uint32_t *)(arg_1 + 0x24) = 0;
        }
        else {
            *(int *)(arg_1 + 0x20) = arg_2;
            *(int *)(arg_1 + 0x24) = arg_3;
        }
    }
}

/* VA 0x00269804, file offset 0x169804. Branch at 0x003aff30. */
void process_fields_269804(int32_t arg_1, int32_t arg_2, int32_t arg_3) __asm__("text_sub_269804");
ORIGINAL_TEXT(text_sub_269804)
void process_fields_269804(int32_t arg_1, int32_t arg_2, int32_t arg_3)
{
    if (*(uint8_t *)((uintptr_t)arg_1 + 4) != 0)
    {
        if ((arg_2 != 0) && (arg_3 != 0))
        {
            *(int32_t *)((uintptr_t)arg_1 + 0x20) = arg_2;
            (*(int32_t *)((uintptr_t)((arg_1 + 0x20)) + (4))) = arg_3;
            return;
        }
        *(int32_t *)((uintptr_t)arg_1 + 0x20) = 0;
        *(int32_t *)((uintptr_t)arg_1 + 0x24) = 0;
    }
}

/* VA 0x0026f2ec, file offset 0x16f2ec. Call at 0x0026a500. */
int32_t process_fields_26f2ec(int32_t arg_1) __asm__("text_sub_26f2ec");
ORIGINAL_TEXT(text_sub_26f2ec)
int32_t process_fields_26f2ec(int32_t arg_1)
{
    uint32_t value_33;

    if (*(uint8_t *)((uintptr_t)arg_1 + 0x69D) != 0)
    {
        value_33 = 0x45;
    }
    else
    {
        value_33 = 0x3F;
    }
    return call_26ef7c(arg_1 + 0x400 + 0x324, arg_1 + 0x400 + 0x2C4, (uint8_t *) mapped_5c50dd, 6, 0U, value_33) + 0x10;
}

/* VA 0x00276bd4, file offset 0x176bd4. Call at 0x0026caf4. */
void process_fields_276bd4(uint32_t *param_1, uint32_t *param_2, int32_t param_3) __asm__("text_sub_276bd4");
ORIGINAL_TEXT(text_sub_276bd4)
void process_fields_276bd4(uint32_t *param_1, uint32_t *param_2, int32_t param_3)
{
    int32_t temp_r2_2;
    int32_t var_r1;
    uint32_t value_2;
    uint32_t var_r2;
    uint8_t value_1;
    uint8_t value_3;

    value_2 = (*(uint32_t *)((uintptr_t)(param_2) + (0)));
    value_3 = (*(uint8_t *)((uintptr_t)(param_2) + (3)));
    if (param_3 != 0)
    {
        var_r2 = (value_2 & ~0xFF000000) | (value_3 << 0x18);
    }
    else
    {
        var_r2 = (__rev(value_2) & ~0xFF) | value_3;
    }
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = var_r2;
    temp_r2_2 = (*(int32_t *)((uintptr_t)(param_2) + (4)));
    value_1 = (*(uint8_t *)((uintptr_t)(param_2) + (7)));
    if (param_3 != 0)
    {
        var_r1 = (temp_r2_2 & ~0xFF000000) | (value_1 << 0x18);
    }
    else
    {
        var_r1 = value_1 | (__rev(temp_r2_2) & ~0xFF);
    }
    (*(int32_t *)((uintptr_t)(param_1) + (4))) = var_r1;
}

/* VA 0x00278ccc, file offset 0x178ccc. Branch at 0x00278230. */
void dispatch_call_278ccc(uintptr_t first) __asm__("text_sub_278ccc");
ORIGINAL_TEXT(text_sub_278ccc)
void dispatch_call_278ccc(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    call_1076a8_view_2(first);
    first = *(const uint8_t *)(saved_first + 0x76);
    condition_left = first;
    condition_right = 2;
    if (condition_left == condition_right) {
        goto block_34;
    }
    second = 1;
    first = saved_first;
    *(uint8_t *)(saved_first + 0x76) = second;
    call_107730_view_3(first);
    first = saved_first + 0x64;
    call_108304(first);
    return;
    block_34:
    second = 0;
    first = saved_first;
    *(uint8_t *)(saved_first + 0x76) = second;
    call_107730_view_3(first);
    return;
}

/* VA 0x00278f1c, file offset 0x178f1c. Call at 0x0027a804. */
void process_fields_278f1c(int32_t *param_1, uint32_t param_2, int32_t param_3) __asm__("text_sub_278f1c");
ORIGINAL_TEXT(text_sub_278f1c)
void process_fields_278f1c(int32_t *param_1, uint32_t param_2, int32_t param_3)
{
    int32_t value_1;
    int32_t temp_r1_2;

    call_27929c((int *)(call_2793b4()), (uint32_t *) param_1);
    value_1 = (*(int32_t *)((uintptr_t)(param_1) + (8)));
    if (!(value_1 & 0x70))
    {
        (*(int32_t *)((uintptr_t)(param_1) + (8))) = -1;
    }
    else
    {
        if (!(value_1 & 0x20))
        {
            (*(int32_t *)((uintptr_t)(param_1) + (4))) = (int32_t) (*(int32_t *)((uintptr_t)(param_1) + (0)));
        }
        (*(int32_t *)((uintptr_t)(param_1) + (8))) = (int32_t) (value_1 & 7);
    }
    (*(int32_t *)((uintptr_t)(param_1) + (0x18))) = (int32_t) ((*(int32_t *)((uintptr_t)(param_1) + (0x18))) & 7);
    if ((*(int32_t *)((uintptr_t)(param_1) + (0))) == 0)
    {
        (*(int32_t *)((uintptr_t)(param_1) + (8))) = -1;
    }
    if ((*(int32_t *)((uintptr_t)(param_1) + (4))) == 0)
    {
        (*(int32_t *)((uintptr_t)(param_1) + (8))) = -1;
    }
    temp_r1_2 = (*(int32_t *)((uintptr_t)(param_1) + (0x10)));
    if (temp_r1_2 == 0)
    {
        (*(int32_t *)((uintptr_t)(param_1) + (0x18))) = -1;
    }
    (*(int32_t *)((uintptr_t)(param_1) + (0x14))) = temp_r1_2;
}

/* VA 0x00279f1c, file offset 0x179f1c. Call at 0x003e6c88. */
void process_fields_279f1c(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_279f1c");
ORIGINAL_TEXT(text_sub_279f1c)
void process_fields_279f1c(uint32_t arg_1,uint32_t arg_2)
{
    int number_1;

    number_1 = (int)((mapped_66adf0));
    *(uint32_t *)((mapped_66adf0) + 0x2c) = arg_1;
    *(uint32_t *)(number_1 + 0x6c) = arg_2;
}

/* VA 0x00279f98, file offset 0x179f98. Call at 0x003e6c7c. */
void process_fields_279f98(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_279f98");
ORIGINAL_TEXT(text_sub_279f98)
void process_fields_279f98(uint32_t arg_1,uint32_t arg_2)
{
    int number_1;

    number_1 = (int)((mapped_66adf0));
    *(uint32_t *)((mapped_66adf0) + 0x20) = arg_1;
    *(uint32_t *)(number_1 + 0x60) = arg_2;
}

/* VA 0x0027bff0, file offset 0x17bff0. Call at 0x0027a714. */
void process_fields_27bff0(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_27bff0");
ORIGINAL_TEXT(text_sub_27bff0)
void process_fields_27bff0(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    call_1712d4((int32_t) argument_1, argument_2, argument_3, argument_4, 3U);
}

/* VA 0x0027c2c8, file offset 0x17c2c8. Call at 0x003e9f04. */
uint32_t forward_call_27c2c8(uint32_t first) __asm__("text_sub_27c2c8");
ORIGINAL_TEXT(text_sub_27c2c8)
uint32_t forward_call_27c2c8(uint32_t first)
{
    call_107d1c();
    uint32_t v1 = call_1052ac(first);
    call_107e14();
    return v1;
}

/* VA 0x0027d5dc, file offset 0x17d5dc. Branch at 0x0027d544. */
void process_fields_27d5dc(void) __asm__("text_sub_27d5dc");
ORIGINAL_TEXT(text_sub_27d5dc)
void process_fields_27d5dc(void)
{
    if ((*(uint8_t *)((uintptr_t)mapped_66d75c + 1) != 0) && (call_27e368(*(uint8_t *)mapped_66d75c) == -0x36BFAFFF))
    {
        call_27de88(*(uint8_t *)mapped_66d75c);
    }
}

/* VA 0x00288018, file offset 0x188018. Call at 0x002c6358. */
void process_fields_288018(int32_t *param_1, int32_t param_2) __asm__("text_sub_288018");
ORIGINAL_TEXT(text_sub_288018)
void process_fields_288018(int32_t *param_1, int32_t param_2)
{
    int32_t value_0;
    int32_t value_1;
    int32_t value_5;

    value_0 = (*(int32_t *)((uintptr_t)(param_1) + (4)));
    value_1 = param_2 - 1;
    value_5 = (value_0 + value_1) & ~value_1;
    call_108a70_view_1((uint32_t *)((*(int32_t *)((uintptr_t)(param_1) + (0))) + value_0), value_5 - value_0);
    (*(int32_t *)((uintptr_t)(param_1) + (4))) = value_5;
}

/* VA 0x00289da0, file offset 0x189da0. Branch at 0x0028a688. */
void process_fields_289da0(int arg_1,int arg_2) __asm__("text_sub_289da0");
ORIGINAL_TEXT(text_sub_289da0)
void process_fields_289da0(int arg_1,int arg_2)
{
    if ((*(unsigned int *)(*(int *)(arg_1 + 0xdc) + 4) & 0x400) == 0) {
        if (*(int *)(arg_1 + 0xe0) == 0) {
            *(int *)(arg_1 + 0xe0) = arg_2;
            *(uint32_t *)(arg_2 + 0x148) = 0;
            *(uint32_t *)(arg_2 + 0x14c) = 0;
        }
        else {
            *(int *)(*(int *)(arg_1 + 0xe0) + 0x148) = arg_2;
            *(uint32_t *)(arg_2 + 0x14c) = *(uint32_t *)(arg_1 + 0xe0);
            *(int *)(arg_1 + 0xe0) = arg_2;
            *(uint32_t *)(arg_2 + 0x148) = 0;
        }
        if (*(int *)(arg_1 + 0xe8) == 0) {
            *(int *)(arg_1 + 0xe8) = arg_2;
        }
    }
    else {
        if (*(int *)(arg_1 + 0xe8) == 0) {
            *(int *)(arg_1 + 0xe8) = arg_2;
            *(uint32_t *)(arg_2 + 0x148) = 0;
        }
        else {
            *(int *)(*(int *)(arg_1 + 0xe8) + 0x14c) = arg_2;
            *(uint32_t *)(arg_2 + 0x148) = *(uint32_t *)(arg_1 + 0xe8);
            *(int *)(arg_1 + 0xe8) = arg_2;
        }
        *(uint32_t *)(arg_2 + 0x14c) = 0;
        if (*(int *)(arg_1 + 0xe0) == 0) {
            *(int *)(arg_1 + 0xe0) = arg_2;
        }
    }
    *(int *)(arg_1 + 0x10) = *(int *)(arg_1 + 0x10) + 1;
}

/* VA 0x00297318, file offset 0x197318. Function pointer at 0x00615e18. */
void process_fields_297318(uint32_t param_1, int32_t param_2) __asm__("text_sub_297318");
ORIGINAL_TEXT(text_sub_297318)
void process_fields_297318(uint32_t param_1, int32_t param_2)
{
    float *value_6;
    float *temp_r6_2;
    float *var_r4;
    int32_t var_r0;

    var_r0 = 0;
    (*(int32_t *)((uintptr_t)(param_2) + (0x284))) = 0;
    var_r4 = (*(float **)((uintptr_t)(param_2) + (0xE0)));
    if ((*(int32_t *)((uintptr_t)((*(void **)((uintptr_t)(param_2) + (0xDC)))) + (4))) & 0x400)
    {
        var_r4 = (*(float **)((uintptr_t)(param_2) + (0xE8)));
        var_r0 = 1;
    }
    if (var_r4 != NULL)
    {
        if (var_r0 == 0)
        {
            do
            {
                if ((int32_t) (*(int32_t *)((uintptr_t)(var_r4) + (4))) >= (int32_t) (*(int32_t *)((uintptr_t)(var_r4) + (8))))
                {
                    value_6 = (*(float **)((uintptr_t)(var_r4) + (0x14C)));
                    call_28bc38((int32_t) var_r4);
                    var_r4 = value_6;
                    __nop();
                }
                else
                {
                    call_28efc8(1.0f, param_2, var_r4);
                    (*(int32_t *)((uintptr_t)(param_2) + (0x284))) = (int32_t) ((*(int32_t *)((uintptr_t)(param_2) + (0x284))) + 1);
                    var_r4 = (*(float **)((uintptr_t)(var_r4) + (0x14C)));
                }
            } while (var_r4 != NULL);
        }
        else
        {
            do
            {
                if ((int32_t) (*(int32_t *)((uintptr_t)(var_r4) + (8))) <= (int32_t) (*(int32_t *)((uintptr_t)(var_r4) + (4))))
                {
                    temp_r6_2 = (*(float **)((uintptr_t)(var_r4) + (0x148)));
                    call_28bc38((int32_t) var_r4);
                    var_r4 = temp_r6_2;
                    __nop();
                }
                else
                {
                    call_28efc8(1.0f, param_2, var_r4);
                    (*(int32_t *)((uintptr_t)(param_2) + (0x284))) = (int32_t) ((*(int32_t *)((uintptr_t)(param_2) + (0x284))) + 1);
                    var_r4 = (*(float **)((uintptr_t)(var_r4) + (0x148)));
                }
            } while (var_r4 != NULL);
        }
    }
}

/* VA 0x00297b7c, file offset 0x197b7c. Function pointer at 0x00615e40. */
void process_fields_297b7c(uint32_t param_1, int32_t param_2) __asm__("text_sub_297b7c");
ORIGINAL_TEXT(text_sub_297b7c)
void process_fields_297b7c(uint32_t param_1, int32_t param_2)
{
    float *value_6;
    float *var_r4;

    var_r4 = (*(float **)((uintptr_t)(param_2) + (0xE0)));
    (*(int32_t *)((uintptr_t)(param_2) + (0x284))) = 0;
    if (var_r4 != NULL)
    {
        do
        {
            if ((int32_t) (*(int32_t *)((uintptr_t)(var_r4) + (8))) <= (int32_t) (*(int32_t *)((uintptr_t)(var_r4) + (4))))
            {
                value_6 = (*(float **)((uintptr_t)(var_r4) + (0x14C)));
                call_28bc38((int32_t) var_r4);
                var_r4 = value_6;
                __nop();
            }
            else
            {
                call_28f3f4(1.0f, param_2, var_r4);
                (*(int32_t *)((uintptr_t)(param_2) + (0x284))) = (int32_t) ((*(int32_t *)((uintptr_t)(param_2) + (0x284))) + 1);
                var_r4 = (*(float **)((uintptr_t)(var_r4) + (0x14C)));
            }
        } while (var_r4 != NULL);
    }
}

/* VA 0x0029dd2c, file offset 0x19dd2c. Call at 0x002a68c8. */
void process_fields_29dd2c(int *arg_1,int arg_2,int arg_3) __asm__("text_sub_29dd2c");
#pragma push
#pragma Ospace
ORIGINAL_TEXT(text_sub_29dd2c)
void process_fields_29dd2c(int *arg_1,int arg_2,int arg_3)
{
    uint16_t value_1;

    *arg_1 = arg_2 + 0x1c;
    arg_1[1] = *(int *)(arg_2 + 8) + arg_2;
    value_1 = *(uint16_t *)(arg_2 + 0x10);
    *(uint16_t *)(arg_1 + 2) = value_1;
    *(uint16_t *)((int)arg_1 + 10) = *(uint16_t *)(arg_2 + 0x12);
    arg_1[3] = *(int *)(arg_2 + 0xc) + arg_2;
    arg_1[4] = *(int *)(arg_2 + 0xc) + (unsigned int)value_1 * 0x18 + arg_2;
    arg_1[5] = *(int *)(arg_2 + 0x14) + arg_2;
    arg_1[6] = arg_2 + *(int *)(arg_2 + 0x18);
    arg_1[7] = arg_3;
}
#pragma pop

/* VA 0x0029e824, file offset 0x19e824. Call at 0x00350660. */
uintptr_t dispatch_call_29e824(uintptr_t first) __asm__("text_sub_29e824");
ORIGINAL_TEXT(text_sub_29e824)
uintptr_t dispatch_call_29e824(uintptr_t first)
{
    uintptr_t saved_first;

    saved_first = 0;
    *(uint32_t *)(first) = saved_first;
    first = first + 4;
    first = call_28804c(first);
    first = first + 0x10;
    first = call_28804c(first);
    first = first - 0x14;
    *(uint8_t *)(first + 0x28) = saved_first;
    *(uint8_t *)(first + 0x29) = saved_first;
    *(uint8_t *)(first + 0x2c) = saved_first;
    return first;
}

/* VA 0x0029e898, file offset 0x19e898. Function pointer at 0x00615ecc. */
uint32_t process_fields_29e898(int32_t *arg_1, uint32_t arg_2, int32_t arg_3) __asm__("text_sub_29e898");
ORIGINAL_TEXT(text_sub_29e898)
uint32_t process_fields_29e898(int32_t *arg_1, uint32_t arg_2, int32_t arg_3)
{
    int32_t sp0;
    int32_t value_0;
    uint32_t value_32;

    sp0 = 0;
    value_0 = (*(int32_t (**)(int32_t *, int32_t, int32_t, int32_t *))((uintptr_t)(*arg_1) + (0xC)))(arg_1, 0x74696D67, arg_3, &sp0);
    if ((value_0 != 0) && (sp0 != 0))
    {
        value_32 = call_29ddc4((uint32_t *) arg_2, value_0, sp0);
        if (value_32 != 0)
        {
            value_32 = 1;
        }
        return value_32;
    }
    return 0U;
}

/* VA 0x0029ffc8, file offset 0x19ffc8. Function pointer at 0x00615ee0. */
uint32_t * process_fields_29ffc8(uint32_t *arg_1) __asm__("text_sub_29ffc8");
ORIGINAL_TEXT(text_sub_29ffc8)
uint32_t * process_fields_29ffc8(uint32_t *arg_1)
{
    uint32_t value_0;
    uint32_t value_temp_r0_2;

    *(volatile uint32_t *)arg_1 = (uint32_t) mapped_615edc;
    value_0 = *(volatile uint32_t *)((uintptr_t)arg_1 + 0x1C);
    if (value_0 != 0)
    {
        call_2a5b6c(value_0);
    }
    value_temp_r0_2 = *(volatile uint32_t *)((uintptr_t)arg_1 + 0x18);
    if (value_temp_r0_2 != 0)
    {
        call_2a5b6c(value_temp_r0_2);
    }
    return arg_1;
}

/* VA 0x002a03dc, file offset 0x1a03dc. Function pointer at 0x00615f38. */
void process_fields_2a03dc(uint32_t *arg_1) __asm__("text_sub_2a03dc");
ORIGINAL_TEXT(text_sub_2a03dc)
void process_fields_2a03dc(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = (uint32_t)((mapped_615f34));
    invoke_287f0c((int *)(arg_1 + 1),(uint32_t *)(arg_1[2]),arg_1 + 2);
    number_1 = (int)(invoke_29ea98((int *)(arg_1 + 7)));
    number_1 = (int)(invoke_29e4ec((int *)(number_1 + -0xc)));
    invoke_29e988_with_1_args(number_1 + -0x10);
}

/* VA 0x002a0850, file offset 0x1a0850. Function pointer at 0x005cc144. */
uint8_t process_fields_2a0850(int32_t arg_1, int32_t arg_2) __asm__("text_sub_2a0850");
ORIGINAL_TEXT(text_sub_2a0850)
uint8_t process_fields_2a0850(int32_t arg_1, int32_t arg_2)
{
    uint8_t value_32;
    void **value_0;

    if (*(uint8_t *)((uintptr_t)arg_2 + 0x46) != 0)
    {
        value_0 = *(void ***)((uintptr_t)arg_1 + 0xC);
        *(int32_t *)((uintptr_t)arg_1 + 4) = (*(int32_t (**)(void **, int32_t, int32_t, int32_t))((uintptr_t)(*value_0) + (0x30)))(value_0, *(int32_t *)((uintptr_t)arg_1 + 4), arg_2, (*(int32_t *)((uintptr_t)((arg_1 + 4)) + (4))));
    }
    if (!(*(uint8_t *)((uintptr_t)arg_2 + 0x44) & 2) || (value_32 = *(uint8_t *)((uintptr_t)arg_2 + 0x45), (value_32 != 0)))
    {
        value_32 = 1;
    }
    return value_32;
}

/* VA 0x002a08a8, file offset 0x1a08a8. Function pointer at 0x005cc13c. */
uint8_t process_fields_2a08a8(int32_t arg_1, int32_t arg_2) __asm__("text_sub_2a08a8");
ORIGINAL_TEXT(text_sub_2a08a8)
uint8_t process_fields_2a08a8(int32_t arg_1, int32_t arg_2)
{
    uint8_t value_32;
    void **value_0;

    if (*(uint8_t *)((uintptr_t)arg_2 + 0x46) != 0)
    {
        value_0 = *(void ***)((uintptr_t)arg_1 + 0xC);
        *(int32_t *)((uintptr_t)arg_1 + 4) = (*(int32_t (**)(void **, int32_t, int32_t, int32_t))((uintptr_t)(*value_0) + (0x2C)))(value_0, *(int32_t *)((uintptr_t)arg_1 + 4), arg_2, (*(int32_t *)((uintptr_t)((arg_1 + 4)) + (4))));
    }
    if (!(*(uint8_t *)((uintptr_t)arg_2 + 0x44) & 2) || (value_32 = *(uint8_t *)((uintptr_t)arg_2 + 0x45), (value_32 != 0)))
    {
        value_32 = 1;
    }
    return value_32;
}

/* VA 0x002a0900, file offset 0x1a0900. Function pointer at 0x005cc140. */
uint8_t process_fields_2a0900(int32_t arg_1, int32_t arg_2) __asm__("text_sub_2a0900");
ORIGINAL_TEXT(text_sub_2a0900)
uint8_t process_fields_2a0900(int32_t arg_1, int32_t arg_2)
{
    uint8_t value_32;
    void **value_0;

    if (*(uint8_t *)((uintptr_t)arg_2 + 0x46) != 0)
    {
        value_0 = *(void ***)((uintptr_t)arg_1 + 0xC);
        *(int32_t *)((uintptr_t)arg_1 + 4) = (*(int32_t (**)(void **, int32_t, int32_t, int32_t))((uintptr_t)(*value_0) + (0x28)))(value_0, *(int32_t *)((uintptr_t)arg_1 + 4), arg_2, (*(int32_t *)((uintptr_t)((arg_1 + 4)) + (4))));
    }
    if (!(*(uint8_t *)((uintptr_t)arg_2 + 0x44) & 2) || (value_32 = *(uint8_t *)((uintptr_t)arg_2 + 0x45), (value_32 != 0)))
    {
        value_32 = 1;
    }
    return value_32;
}

/* VA 0x002a0fcc, file offset 0x1a0fcc. Call at 0x002f8788. */
void process_fields_2a0fcc(int arg_1,uint32_t *arg_2) __asm__("text_sub_2a0fcc");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_2a0fcc)
void process_fields_2a0fcc(int arg_1,uint32_t *arg_2)
{
    uint32_t value_1;
    uint32_t value_2;

    value_1 = *arg_2;
    value_2 = arg_2[1];
    *(uint32_t *)(arg_1 + 0x24) = arg_2[2];
    *(uint32_t *)(arg_1 + 0x1c) = value_1;
    *(uint32_t *)(arg_1 + 0x20) = value_2;
    *(uint8_t *)(arg_1 + 0x44) = *(uint8_t *)(arg_1 + 0x44) & 0xef | 0x10;
}
#pragma pop

/* VA 0x002a1fa0, file offset 0x1a1fa0. Call at 0x0034f6cc. */
void process_fields_2a1fa0(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_2a1fa0");
ORIGINAL_TEXT(text_sub_2a1fa0)
void process_fields_2a1fa0(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    call_2c3f64(param_1, (uint32_t *) argument_2, argument_3, argument_4);
    (*(int32_t *)((uintptr_t)(param_1) + (0x610))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x614))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x618))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (0x61C))) = 1;
    (*(int8_t *)((uintptr_t)(param_1) + (0x61D))) = 1;
    (*(int8_t *)((uintptr_t)(param_1) + (0x61E))) = 7;
    (*(int8_t *)((uintptr_t)(param_1) + (0x61F))) = 7;
    (*(int16_t *)((uintptr_t)(param_1) + (0x628))) = 1;
    (*(int8_t *)((uintptr_t)(param_1) + (0x62A))) = 1;
    (*(int8_t *)((uintptr_t)(param_1) + (0x62B))) = 1;
    call_108b84((uint32_t *)(param_1 + 0x400 + 0x22C), (uint8_t *) &(*(uint32_t *)(mapped_5cc0cc)), 0x60U, 0x628U);
}

/* VA 0x002a5af4, file offset 0x1a5af4. Function pointer at 0x00616044. */
void process_fields_2a5af4(int *arg_1,uint32_t arg_2,int arg_3,unsigned int arg_4) __asm__("text_sub_2a5af4");
ORIGINAL_TEXT(text_sub_2a5af4)
void process_fields_2a5af4(int *arg_1,uint32_t arg_2,int arg_3,unsigned int arg_4)
{
    uint32_t value_1;

    value_1 = ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_1 + 0xc))))((uintptr_t)(arg_1), (uintptr_t)(arg_2), (uintptr_t)(arg_4));
    *(uint32_t *)(arg_3 + 0xb0) = 0;
    *(int **)(arg_3 + 0xc0) = arg_1;
    if ((arg_4 & 1) == 0) {
        invoke_2c50b8((int)(arg_1),value_1,(uint32_t *)(arg_3 + 4));
        return;
    }
}

/* VA 0x002a5d8c, file offset 0x1a5d8c. Function pointer at 0x00616090. */
void process_fields_2a5d8c(int arg_1,uint32_t arg_2,uint32_t arg_3) __asm__("text_sub_2a5d8c");
ORIGINAL_TEXT(text_sub_2a5d8c)
void process_fields_2a5d8c(int arg_1,uint32_t arg_2,uint32_t arg_3)
{
    uint8_t auStack_28 [28];

    if (*(int *)(arg_1 + 0x10) != 0) {
        invoke_2a1218((uint32_t *)(auStack_28),arg_2,arg_1);
        ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((**(int **)(arg_1 + 0x10) + 0x40))))((uintptr_t)(*(int **)(arg_1 + 0x10)), (uintptr_t)(auStack_28), (uintptr_t)(arg_3));
    }
}

/* VA 0x002a8120, file offset 0x1a8120. Function pointer at 0x006161cc. */
void process_fields_2a8120(int32_t arg_1) __asm__("text_sub_2a8120");
ORIGINAL_TEXT(text_sub_2a8120)
void process_fields_2a8120(int32_t arg_1)
{
    uint32_t value_temp_r0_2;
    uint32_t value_temp_r0_3;
    uint32_t value_temp_r0_5;
    void *value_0;
    void *value_temp_r0_4;

    value_0 = *(void **)((uintptr_t)arg_1 + 0xF8);
    if (value_0 != NULL)
    {
        value_temp_r0_2 = *(uint32_t *)((uintptr_t)value_0 + 0xC);
        if (value_temp_r0_2 != 0)
        {
            call_2a5b6c(value_temp_r0_2);
        }
        call_2a5b6c((uint32_t) *(void **)((uintptr_t)arg_1 + 0xF8));
        *(void **)((uintptr_t)arg_1 + 0xF8) = NULL;
    }
    value_temp_r0_3 = *(uint32_t *)((uintptr_t)arg_1 + 0xA4);
    if (value_temp_r0_3 != 0)
    {
        call_2a5b6c(value_temp_r0_3);
        *(uint32_t *)((uintptr_t)arg_1 + 0xA4) = 0U;
        *(int16_t *)((uintptr_t)arg_1 + 0xCC) = 0;
        *(int16_t *)((uintptr_t)arg_1 + 0xCE) = 0;
    }
    value_temp_r0_4 = *(void **)((uintptr_t)arg_1 + 0xFC);
    if (value_temp_r0_4 != NULL)
    {
        value_temp_r0_5 = *(uint32_t *)((uintptr_t)value_temp_r0_4 + 8);
        if (value_temp_r0_5 != 0)
        {
            call_2a5b6c(value_temp_r0_5);
            (*(uint32_t *)((uintptr_t)(*(void **)((uintptr_t)arg_1 + 0xFC)) + (8))) = 0U;
        }
    }
}

/* VA 0x002a8fe0, file offset 0x1a8fe0. Call at 0x002a8fd4. */
void process_fields_2a8fe0(uint32_t *arg_1) __asm__("text_sub_2a8fe0");
ORIGINAL_TEXT(text_sub_2a8fe0)
void process_fields_2a8fe0(uint32_t *arg_1)
{
    uint32_t *value_ptr_1;

    value_ptr_1 = (uint32_t *)arg_1[0x3d];
    *arg_1 = (uint32_t)((mapped_616168));
    if ((value_ptr_1 != (uint32_t *)0x0) && ((*(uint8_t *)(value_ptr_1 + 0x1f) & 1) == 0)) {
        ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)(*value_ptr_1)))((uintptr_t)(value_ptr_1));
        invoke_2a5b6c((uint32_t)(value_ptr_1));
        arg_1[0x3d] = 0;
    }
    if (arg_1[0x3e] != 0) {
        if (*(int *)(arg_1[0x3e] + 0xc) != 0) {
            invoke_2a5b6c_with_0_args();
        }
        invoke_2a5b6c(arg_1[0x3e]);
        arg_1[0x3e] = 0;
    }
    if (arg_1[0x29] != 0) {
        invoke_2a5b6c_with_0_args();
        arg_1[0x29] = 0;
        *(uint16_t *)(arg_1 + 0x33) = 0;
        *(uint16_t *)((int)arg_1 + 0xce) = 0;
    }
    if (arg_1[0x3f] != 0) {
        if (*(int *)(arg_1[0x3f] + 8) != 0) {
            invoke_2a5b6c_with_0_args();
            *(uint32_t *)(arg_1[0x3f] + 8) = 0;
            if (arg_1[0x3f] == 0) goto LAB_002a90a8;
        }
        invoke_2a5b6c(arg_1[0x3f]);
        arg_1[0x3f] = 0;
    }
    LAB_002a90a8:
    invoke_2a1900(arg_1);
}

/* VA 0x002aa7dc, file offset 0x1aa7dc. Function pointer at 0x0061625c. */
uint32_t * process_fields_2aa7dc(uint32_t *arg_1) __asm__("text_sub_2aa7dc");
ORIGINAL_TEXT(text_sub_2aa7dc)
uint32_t * process_fields_2aa7dc(uint32_t *arg_1)
{
    uint32_t value_0;

    value_0 = *(uint32_t *)((uintptr_t)arg_1 + 0x78);
    *(uint32_t *)arg_1 = (uint32_t) mapped_61625c;
    if (value_0 != 0)
    {
        call_2a5b6c(value_0);
        *(uint32_t *)((uintptr_t)arg_1 + 0x78) = 0U;
    }
    return arg_1;
}

/* VA 0x002aaea4, file offset 0x1aaea4. Call at 0x002abd4c. */
void process_fields_2aaea4(int32_t param_1, uint32_t param_2) __asm__("text_sub_2aaea4");
ORIGINAL_TEXT(text_sub_2aaea4)
void process_fields_2aaea4(int32_t param_1, uint32_t param_2)
{
    int32_t var_r1;
    int32_t var_r4;

    if ((*(uint8_t *)((uintptr_t)(param_1) + (0x58))) != 0)
    {
        goto block_2;
    }
    var_r4 = 0;
    (*(uint32_t *)((uintptr_t)(param_1) + (4))) = param_2;
    goto block_3;
    block_2:
    goto block_9;
    block_3:
    goto loop_10;
    block_4:
    if (var_r4 == 0)
    {
        goto block_6;
    }
    var_r1 = 1;
    goto loop_7;
    block_6:
    goto loop_10;
    loop_7:
    call_2b6c1c((int *)(param_1 + (var_r4 * 0x10) + 8), var_r1);
    var_r4 += 1;
    if (var_r4 < 4)
    {
        goto block_4;
    }
    (*(uint8_t *)((uintptr_t)(param_1) + (0x58))) = 1U;
    (*(int8_t *)((uintptr_t)(param_1) + (0x59))) = 0;
    block_9:
    return;
    loop_10:
    var_r1 = 0x7FFFFFFF;
    goto loop_7;
}

/* VA 0x002aaf04, file offset 0x1aaf04. Function pointer at 0x00616284. */
uint8_t process_fields_2aaf04(int32_t arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4, int8_t *arg_5) __asm__("text_sub_2aaf04");
ORIGINAL_TEXT(text_sub_2aaf04)
uint8_t process_fields_2aaf04(int32_t arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4, int8_t *arg_5)
{
    if (*(uint8_t *)((uintptr_t)arg_1 + 0x58) == 0)
    {
        return 0x10U;
    }
    return call_2ae304(*(int32_t *)((uintptr_t)arg_1 + 4), (int32_t *) arg_2, (int32_t *) arg_3, NULL, arg_1, (int32_t) *arg_5, (uint32_t *) arg_4);
}

/* VA 0x002ab000, file offset 0x1ab000. Call at 0x002abea4. */
uint8_t process_fields_2ab000(int arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,char *arg_6) __asm__("text_sub_2ab000");
ORIGINAL_TEXT(text_sub_2ab000)
uint8_t process_fields_2ab000(int arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,char *arg_6)
{
    uint8_t value_1;

    if (*(char *)(arg_1 + 0x58) == '\0') {
        value_1 = 0x10;
    }
    else {
        value_1 = invoke_2ae304(*(uint32_t *)(arg_1 + 4),(int *)(arg_2),(int *)(arg_3),(int *)(arg_5),arg_1,
                                                        (int)*arg_6,(unsigned int *)(arg_4));
    }
    return value_1;
}

/* VA 0x002ab318, file offset 0x1ab318. Call at 0x002b02d8. */
void dispatch_call_2ab318(uintptr_t first, uintptr_t second) __asm__("text_sub_2ab318");
ORIGINAL_TEXT(text_sub_2ab318)
void dispatch_call_2ab318(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t saved_third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first;
    first = first + 4;
    saved_first = *(const uint32_t *)(first);
    saved_third = second;
    condition_left = saved_first;
    condition_right = first;
    if (condition_left == condition_right) {
        goto block_38;
    }
    block_18:
    first = saved_first;
    saved_first = *(const uint32_t *)(saved_first);
    first = first - 0x100;
    second = saved_third;
    call_2b1a18(first, second);
    first = saved_second + 4;
    condition_left = saved_first;
    condition_right = first;
    if (condition_left != condition_right) {
        goto block_18;
    }
    block_38:
    return;
}

/* VA 0x002abfb4, file offset 0x1abfb4. Function pointer at 0x006162ac. */
void process_fields_2abfb4(int arg_1,uint32_t *arg_2) __asm__("text_sub_2abfb4");
ORIGINAL_TEXT(text_sub_2abfb4)
void process_fields_2abfb4(int arg_1,uint32_t *arg_2)
{
    uint32_t value_1;
    uint32_t value_2;

    value_1 = *(uint32_t *)(arg_1 + 0x70);
    value_2 = *(uint32_t *)(arg_1 + 0x74);
    *arg_2 = *(uint32_t *)(arg_1 + 0x6c);
    arg_2[1] = value_1;
    arg_2[2] = value_2;
    value_1 = *(uint32_t *)(arg_1 + 0x78);
    value_2 = *(uint32_t *)(arg_1 + 0x7c);
    arg_2[5] = *(uint32_t *)(arg_1 + 0x80);
    arg_2[3] = value_1;
    arg_2[4] = value_2;
    arg_2[7] = *(uint32_t *)(arg_1 + 0x68);
}

/* VA 0x002ac104, file offset 0x1ac104. Function pointer at 0x00616294. */
void process_fields_2ac104(int *arg_1) __asm__("text_sub_2ac104");
ORIGINAL_TEXT(text_sub_2ac104)
void process_fields_2ac104(int *arg_1)
{
    int number_1;

    number_1 = (int)((mapped_616294) + 0x24);
    *arg_1 = (int)((mapped_616294));
    arg_1[0x17] = number_1;
    invoke_2abfdc_with_1_args((int)(arg_1));
    invoke_2ab1a8((uint32_t *)(arg_1));
}

/* VA 0x002ac134, file offset 0x1ac134. Call at 0x002abda0. */
void process_fields_2ac134(int32_t arg_1) __asm__("text_sub_2ac134");
ORIGINAL_TEXT(text_sub_2ac134)
void process_fields_2ac134(int32_t arg_1)
{
    *(int32_t *)((uintptr_t)arg_1 + 0x18) = 0;
    *(int32_t *)((uintptr_t)arg_1 + 0x1C) = 0;
    *(int32_t *)((uintptr_t)arg_1 + 0x20) = 0;
    *(float *)((uintptr_t)arg_1 + 0x24) = 0.5f;
    *(int8_t *)((uintptr_t)arg_1 + 0x28) = 1;
    *(int8_t *)((uintptr_t)arg_1 + 0x29) = 0;
}

/* VA 0x002ad43c, file offset 0x1ad43c. Call at 0x002ac670. */
void process_fields_2ad43c(float param_1, uint32_t param_2, int32_t param_3, uint32_t param_4, float *param_5) __asm__("text_sub_2ad43c");
ORIGINAL_TEXT(text_sub_2ad43c)
void process_fields_2ad43c(float param_1, uint32_t param_2, int32_t param_3, uint32_t param_4, float *param_5)
{
    float value_2;
    float value_3;
    float var_s1;

    value_3 = (*(float *)((uintptr_t)(param_3) + (0x4C)));
    var_s1 = 0.0f;
    value_2 = (*(float *)((uintptr_t)(param_3) + (0x5C)));
    if (param_1 > value_3)
    {
        var_s1 = ((param_1 - value_3) / (*(float *)((uintptr_t)(param_3) + (0x50)))) * (*(float *)((uintptr_t)(param_3) + (0x58)));
        if (var_s1 > value_2)
        {
            var_s1 = value_2;
        }
    }
    *param_5 = var_s1;
}

/* VA 0x002ad6c8, file offset 0x1ad6c8. Call at 0x0035c21c. */
void process_fields_2ad6c8(int *arg_1) __asm__("text_sub_2ad6c8");
ORIGINAL_TEXT(text_sub_2ad6c8)
void process_fields_2ad6c8(int *arg_1)
{
    int number_1;

    number_1 = *arg_1;
    if ((number_1 != 0) &&
          ((*(int **)(number_1 + 0x3040) != arg_1 || (*(uint32_t *)(number_1 + 0x3040) = 0, *arg_1 != 0))
          )) {
        *arg_1 = 0;
    }
}

/* VA 0x002ad794, file offset 0x1ad794. Call at 0x0035cf00. */
uint32_t process_fields_2ad794(int32_t param_1, int32_t param_2) __asm__("text_sub_2ad794");
ORIGINAL_TEXT(text_sub_2ad794)
uint32_t process_fields_2ad794(int32_t param_1, int32_t param_2)
{
    uint32_t value_0;
    uint32_t value_6;
    uint32_t temp_r6_2;

    call_2b7ce8((int *)(param_1 + 0x120), (int32_t *) param_2);
    call_2ac160(param_1, param_1 + 0x120);
    value_6 = call_487c30(param_1 + 0x120);
    call_487bb0(param_1 + 0x120);
    call_2b7d50(param_1 + 0x120, param_2 + value_6);
    temp_r6_2 = call_487ca8(param_1 + 0x120);
    value_0 = call_487c70(param_1 + 0x120);
    if ((temp_r6_2 != -1U) && (value_0 != -1U))
    {
        call_2b7d5c(param_1 + 0x120, param_2 + temp_r6_2);
    }
    (*(int32_t *)((uintptr_t)(param_1) + (0x11C))) = param_2;
    return 1U;
}

/* VA 0x002b09ac, file offset 0x1b09ac. Call at 0x002ad2dc. */
float process_fields_2b09ac(float param_1, float param_2, float param_3, float param_4, float param_5) __asm__("text_sub_2b09ac");
ORIGINAL_TEXT(text_sub_2b09ac)
float process_fields_2b09ac(float param_1, float param_2, float param_3, float param_4, float param_5)
{
    float value_1;

    if (param_2 == param_3)
    {
        return (param_4 + param_5) * 0.5f;
    }
    value_1 = param_2 - param_3;
    return (((param_4 - param_5) * param_1) / value_1) + (((param_2 * param_5) - (param_3 * param_4)) / value_1);
}

/* VA 0x002b0f4c, file offset 0x1b0f4c. Call at 0x002abb8c. */
int32_t process_fields_2b0f4c(int32_t param_1, int32_t param_2, uint32_t param_3) __asm__("text_sub_2b0f4c");
ORIGINAL_TEXT(text_sub_2b0f4c)
int32_t process_fields_2b0f4c(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    if (param_2 == 0)
    {
        goto block_2;
    }
    (*(int32_t *)((uintptr_t)(param_1) + (0x30))) = param_2;
    (*(uint32_t *)((uintptr_t)((param_1 + 0x30)) + (4))) = param_3;
    return 1;
    block_2:
    return 0;
}

/* VA 0x002b1908, file offset 0x1b1908. Call at 0x002af8c0. */
void process_fields_2b1908(float arg_1,int arg_2) __asm__("text_sub_2b1908");
ORIGINAL_TEXT(text_sub_2b1908)
void process_fields_2b1908(float arg_1,int arg_2)
{
    if (arg_1 < (0x00000000u)) {
        arg_1 = (0x00000000u);
    }
    *(float *)(arg_2 + 200) = arg_1;
}

/* VA 0x002b1964, file offset 0x1b1964. Call at 0x002af274. */
ORIGINAL_TEXT(text_dispatch_via_vtable_2b1964)
void text_dispatch_via_vtable_2b1964(int *arg_1,uint8_t arg_2)
{
    *(uint8_t *)((int)arg_1 + 0x9d) = arg_2;
    if (arg_1[4] != 0) {
        invoke_2ab354(arg_1[4],(int)(arg_1));
    }

    ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x24))))((uintptr_t)(arg_1));
}

/* VA 0x002b2404, file offset 0x1b2404. Function pointer at 0x0061640c. */
void process_fields_2b2404(uint32_t *arg_1) __asm__("text_sub_2b2404");
ORIGINAL_TEXT(text_sub_2b2404)
void process_fields_2b2404(uint32_t *arg_1)
{
    uint32_t value_1;

    value_1 = (uint32_t)((mapped_616408));
    *(uint8_t *)((int)arg_1 + 0x9f) = 3;
    *arg_1 = value_1;
}

/* VA 0x002b2464, file offset 0x1b2464. Call at 0x002bbfb4. */
void process_fields_2b2464(int32_t arg_1, int32_t arg_2) __asm__("text_sub_2b2464");
ORIGINAL_TEXT(text_sub_2b2464)
void process_fields_2b2464(int32_t arg_1, int32_t arg_2)
{
    float scalar_32;

    if (arg_2 == 0x7F)
    {
        scalar_32 = 65535.0f;
    }
    else if (arg_2 == 0x7E)
    {
        scalar_32 = 24.0f;
    }
    else if (arg_2 < 0x32)
    {
        scalar_32 = (float) ((arg_2 * 2) + 1) * 0.0078125f * 0.2f;
    }
    else
    {
        scalar_32 = (60.0f / (float) (0x7E - arg_2)) * 0.2f;
    }
    *(float *)((uintptr_t)arg_1 + 0xC) = scalar_32;
}

/* VA 0x002b24dc, file offset 0x1b24dc. Call at 0x002c2488. */
void process_fields_2b24dc(float param_1, uint8_t *param_2) __asm__("text_sub_2b24dc");
ORIGINAL_TEXT(text_sub_2b24dc)
void process_fields_2b24dc(float param_1, uint8_t *param_2)
{
    (*(uint8_t *)((uintptr_t)(param_2) + (0))) = 0;
    (*(float *)((uintptr_t)(param_2) + (4))) = (float) (param_1 * 10.0f);
}

/* VA 0x002b2628, file offset 0x1b2628. Call at 0x002bbf9c. */
void process_fields_2b2628(int32_t arg_1, int32_t arg_2) __asm__("text_sub_2b2628");
ORIGINAL_TEXT(text_sub_2b2628)
void process_fields_2b2628(int32_t arg_1, int32_t arg_2)
{
    float scalar_32;

    if (arg_2 == 0x7F)
    {
        scalar_32 = 65535.0f;
    }
    else if (arg_2 == 0x7E)
    {
        scalar_32 = 24.0f;
    }
    else if (arg_2 < 0x32)
    {
        scalar_32 = (float) ((arg_2 * 2) + 1) * 0.0078125f * 0.2f;
    }
    else
    {
        scalar_32 = (60.0f / (float) (0x7E - arg_2)) * 0.2f;
    }
    *(float *)((uintptr_t)arg_1 + 8) = scalar_32;
}

/* VA 0x002b2914, file offset 0x1b2914. Call at 0x002b5258. */
void process_fields_2b2914(int32_t arg_1) __asm__("text_sub_2b2914");
ORIGINAL_TEXT(text_sub_2b2914)
void process_fields_2b2914(int32_t arg_1)
{
    uint32_t value_0;
    uint32_t value_1;

    value_0 = *(uint32_t *)((uintptr_t)arg_1 + 4);
    value_1 = value_0 & ~1;
    if (value_1 != 0)
    {
        if (value_0 & 1)
        {
            call_10820c(value_0, value_1);
        }
        call_169534((int32_t *) (*(uint32_t *)((uintptr_t)arg_1 + 4) & ~1));
        *(uint32_t *)((uintptr_t)arg_1 + 4) = 0U;
    }
}

/* VA 0x002b37ec, file offset 0x1b37ec. Function pointer at 0x006164cc. */
void process_fields_2b37ec(int32_t arg_1) __asm__("text_sub_2b37ec");
ORIGINAL_TEXT(text_sub_2b37ec)
void process_fields_2b37ec(int32_t arg_1)
{
    uint32_t value_0;
    uint32_t value_1;
    void *value_5;

    if ((*(uint8_t *)((uintptr_t)arg_1 + 0x51) != 0) && (*(uint8_t *)((uintptr_t)arg_1 + 0x50) != 0))
    {
        value_5 = *(void **)((uintptr_t)arg_1 + 0x34);
        value_0 = *(uint32_t *)((uintptr_t)value_5 + 4);
        value_1 = value_0 & ~1;
        if (value_1 != 0)
        {
            if (value_0 & 1)
            {
                call_10820c(value_0, value_1);
            }
            call_169534((int32_t *) (*(uint32_t *)((uintptr_t)value_5 + 4) & ~1));
            *(uint32_t *)((uintptr_t)value_5 + 4) = 0U;
        }
        *(uint8_t *)((uintptr_t)arg_1 + 0x50) = 0U;
    }
}

/* VA 0x002b6a5c, file offset 0x1b6a5c. Call at 0x002b7718. */
void process_fields_2b6a5c(uint32_t *arg_1) __asm__("text_sub_2b6a5c");
ORIGINAL_TEXT(text_sub_2b6a5c)
void process_fields_2b6a5c(uint32_t *arg_1)
{
    uint32_t value_1;

    value_1 = (uint32_t)((mapped_61667c));
    arg_1[1] = 0;
    *arg_1 = value_1;
    *(uint16_t *)(arg_1 + 0x82) = 0;
    *(uint8_t *)((int)arg_1 + 0x20a) = 0;
}

/* VA 0x002b6b8c, file offset 0x1b6b8c. Call at 0x002aaf94. */
void dispatch_call_2b6b8c(uintptr_t first, uintptr_t second) __asm__("text_sub_2b6b8c");
ORIGINAL_TEXT(text_sub_2b6b8c)
void dispatch_call_2b6b8c(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t saved_third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first;
    first = first + 4;
    saved_first = *(const uint32_t *)(first);
    saved_third = second;
    condition_left = saved_first;
    condition_right = first;
    if (condition_left == condition_right) {
        goto block_38;
    }
    block_18:
    first = saved_first;
    saved_first = *(const uint32_t *)(saved_first);
    first = first - 0x110;
    second = saved_third;
    call_2b1a18(first, second);
    first = saved_second + 4;
    condition_left = saved_first;
    condition_right = first;
    if (condition_left != condition_right) {
        goto block_18;
    }
    block_38:
    return;
}

/* VA 0x002b6d30, file offset 0x1b6d30. */
void process_fields_2b6d30(uint32_t *arg_1) __asm__("text_sub_2b6d30");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_2b6d30)
void process_fields_2b6d30(uint32_t *arg_1)
{
    arg_1[1] = (uint32_t)(arg_1 + 1);
    *arg_1 = 0;
    arg_1[2] = (uint32_t)(arg_1 + 1);
    arg_1[3] = 1;
}
#pragma pop

/* VA 0x002b7668, file offset 0x1b7668. Function pointer at 0x006166cc. */
uint32_t process_fields_2b7668(int arg_1,int arg_2,uint32_t arg_3) __asm__("text_sub_2b7668");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_2b7668)
uint32_t process_fields_2b7668(int arg_1,int arg_2,uint32_t arg_3)
{
    uint32_t value_1;
    int number_2;

    number_2 = 0;
    do {
        if (*(int *)(arg_1 + number_2 * 8 + 0x218) == arg_2) {
            arg_1 = arg_1 + number_2 * 8;
            value_1 = *(uint32_t *)(arg_1 + 0x21c);
            *(uint32_t *)(arg_1 + 0x21c) = arg_3;
            return value_1;
        }
        number_2 = number_2 + 1;
    } while (number_2 < 9);
    number_2 = 0;
    do {
        if (*(int *)(arg_1 + number_2 * 8 + 0x218) == -1) {
            arg_1 = arg_1 + number_2 * 8;
            *(int *)(arg_1 + 0x218) = arg_2;
            *(uint32_t *)(arg_1 + 0x21c) = arg_3;
            return 0;
        }
        number_2 = number_2 + 1;
    } while (number_2 < 9);
    return 0;
}
#pragma pop

/* VA 0x002b7e9c, file offset 0x1b7e9c. */
float process_fields_2b7e9c(void) __asm__("text_sub_2b7e9c");
ORIGINAL_TEXT(text_sub_2b7e9c)
float process_fields_2b7e9c(void)
{
    return (float) call_2b7fc4() * 0.000015259022f;
}

/* VA 0x002b7f58, file offset 0x1b7f58. Call at 0x002bd67c. */
uint32_t * process_fields_2b7f58(uint32_t *arg_1) __asm__("text_sub_2b7f58");
ORIGINAL_TEXT(text_sub_2b7f58)
uint32_t * process_fields_2b7f58(uint32_t *arg_1)
{
    *arg_1 = (uint32_t)((mapped_6166fc));
    arg_1[1] = 0;
    arg_1[2] = 0;
    arg_1[3] = 0;
    arg_1[4] = 0;
    invoke_1082d0(arg_1 + 3,1);
    *(uint8_t *)(arg_1 + 5) = 0;
    arg_1[6] = 0;
    invoke_107590((int *)(arg_1 + 3));
    return arg_1;
}

/* VA 0x002b86ac, file offset 0x1b86ac. Call at 0x002c2820. */
void process_fields_2b86ac(float arg_1,int arg_2) __asm__("text_sub_2b86ac");
ORIGINAL_TEXT(text_sub_2b86ac)
void process_fields_2b86ac(float arg_1,int arg_2)
{
    if (*(float *)(arg_2 + 0x38) != arg_1) {
        *(float *)(arg_2 + 0x38) = arg_1;
        *(uint16_t *)(arg_2 + 0x20) = *(uint16_t *)(arg_2 + 0x20) | 0x10;
    }
}

/* VA 0x002b875c, file offset 0x1b875c. Call at 0x002c283c. */
void process_fields_2b875c(float param_1, int32_t param_2) __asm__("text_sub_2b875c");
ORIGINAL_TEXT(text_sub_2b875c)
void process_fields_2b875c(float param_1, int32_t param_2)
{
    float var_s1;

    var_s1 = param_1 + 1.0f;
    if (!(var_s1 >= 0.0f))
    {
        var_s1 = 0.0f;
    }
    if ((*(float *)((uintptr_t)(param_2) + (0x44))) != var_s1)
    {
        (*(float *)((uintptr_t)(param_2) + (0x44))) = var_s1;
        (*(uint16_t *)((uintptr_t)(param_2) + (0x20))) = (uint16_t) ((*(uint16_t *)((uintptr_t)(param_2) + (0x20))) | 8);
    }
}

/* VA 0x002b87c0, file offset 0x1b87c0. Branch at 0x002c28c0. */
void process_fields_2b87c0(int arg_1,uint32_t arg_2) __asm__("text_sub_2b87c0");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_2b87c0)
void process_fields_2b87c0(int arg_1,uint32_t arg_2)
{
    uint32_t value_1;
    int number_2;
    int number_3;

    *(uint32_t *)(arg_1 + 0x40) = arg_2;
    value_1 = (uint32_t)(invoke_2bccdc());
    invoke_2bce38(value_1,arg_1);
    if ((*(int *)(arg_1 + 0x40) == 1) && (number_3 = 0, 0 < *(int *)(arg_1 + 8))) {
        do {
            number_2 = *(int *)(arg_1 + number_3 * 4);
            if (number_2 != 0) {
                invoke_25c10c(number_2,1);
            }
            number_3 = number_3 + 1;
        } while (number_3 < *(int *)(arg_1 + 8));
    }
}
#pragma pop

/* VA 0x002b8be4, file offset 0x1b8be4. Call at 0x002c2814. */
void process_fields_2b8be4(float arg_1,int arg_2) __asm__("text_sub_2b8be4");
ORIGINAL_TEXT(text_sub_2b8be4)
void process_fields_2b8be4(float arg_1,int arg_2)
{
    if (*(float *)(arg_2 + 0x34) != arg_1) {
        *(float *)(arg_2 + 0x34) = arg_1;
        *(uint16_t *)(arg_2 + 0x20) = *(uint16_t *)(arg_2 + 0x20) | 8;
    }
}

/* VA 0x002b8cf8, file offset 0x1b8cf8. Call at 0x002c24bc. */
void process_fields_2b8cf8(int arg_1,int arg_2) __asm__("text_sub_2b8cf8");
ORIGINAL_TEXT(text_sub_2b8cf8)
void process_fields_2b8cf8(int arg_1,int arg_2)
{
    int number_1;
    int number_2;
    uint8_t value_3;

    number_2 = 0;
    if (0 < *(int *)(arg_1 + 8)) {
        do {
            number_1 = *(int *)(arg_1 + number_2 * 4);
            if (number_1 != 0) {
                value_3 = 0;
                if (((arg_2 != 0) && (value_3 = arg_2 == 1, !(bool)value_3)) && (arg_2 == 2)) {
                    value_3 = 2;
                }
                invoke_25f108(number_1,value_3);
            }
            number_2 = number_2 + 1;
        } while (number_2 < *(int *)(arg_1 + 8));
    }
}

/* VA 0x002b8d5c, file offset 0x1b8d5c. Branch at 0x002bce94. */
void process_fields_2b8d5c(int arg_1) __asm__("text_sub_2b8d5c");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_2b8d5c)
void process_fields_2b8d5c(int arg_1)
{
    int number_1;
    int number_2;

    if ((*(int *)(arg_1 + 0x40) != 1) && (number_2 = 0, 0 < *(int *)(arg_1 + 8))) {
        do {
            number_1 = *(int *)(arg_1 + number_2 * 4);
            if (number_1 != 0) {
                invoke_25c10c(number_1,*(uint32_t *)(arg_1 + 0x40));
            }
            number_2 = number_2 + 1;
        } while (number_2 < *(int *)(arg_1 + 8));
    }
}
#pragma pop

/* VA 0x002b93e4, file offset 0x1b93e4. Call at 0x002c24c8. */
void process_fields_2b93e4(int32_t arg_1) __asm__("text_sub_2b93e4");
ORIGINAL_TEXT(text_sub_2b93e4)
void process_fields_2b93e4(int32_t arg_1)
{
    *(int8_t *)((uintptr_t)arg_1 + 0x15) = 1;
    *(int8_t *)((uintptr_t)arg_1 + 0x17) = 0;
    *(uint16_t *)((uintptr_t)arg_1 + 0x20) = (uint16_t) (*(uint16_t *)((uintptr_t)arg_1 + 0x20) | 1);
}

/* VA 0x002b9404, file offset 0x1b9404. Call at 0x002c2808. */
void process_fields_2b9404(float arg_1,int arg_2) __asm__("text_sub_2b9404");
ORIGINAL_TEXT(text_sub_2b9404)
void process_fields_2b9404(float arg_1,int arg_2)
{
    if (*(float *)(arg_2 + 0x30) != arg_1) {
        *(float *)(arg_2 + 0x30) = arg_1;
        *(uint16_t *)(arg_2 + 0x20) = *(uint16_t *)(arg_2 + 0x20) | 8;
    }
}

/* VA 0x002b96e0, file offset 0x1b96e0. Call at 0x002c27fc. */
void process_fields_2b96e0(float arg_1,int arg_2) __asm__("text_sub_2b96e0");
ORIGINAL_TEXT(text_sub_2b96e0)
void process_fields_2b96e0(float arg_1,int arg_2)
{
    if (*(float *)(arg_2 + 0x28) != arg_1) {
        *(float *)(arg_2 + 0x28) = arg_1;
        *(uint16_t *)(arg_2 + 0x20) = *(uint16_t *)(arg_2 + 0x20) | 4;
    }
}

/* VA 0x002b9704, file offset 0x1b9704. Call at 0x002c2858. */
void process_fields_2b9704(float arg_1,int arg_2,int arg_3) __asm__("text_sub_2b9704");
ORIGINAL_TEXT(text_sub_2b9704)
void process_fields_2b9704(float arg_1,int arg_2,int arg_3)
{
    int number_1;

    number_1 = arg_2 + arg_3 * 4;
    if (arg_1 < (0x00000000u)) {
        arg_1 = (0x00000000u);
    }
    if (*(float *)(number_1 + 0x48) != arg_1) {
        *(float *)(number_1 + 0x48) = arg_1;
        *(uint16_t *)(arg_2 + 0x20) = *(uint16_t *)(arg_2 + 0x20) | 8;
    }
}

/* VA 0x002b9740, file offset 0x1b9740. Call at 0x002c27f0. */
void process_fields_2b9740(float arg_1,int arg_2) __asm__("text_sub_2b9740");
ORIGINAL_TEXT(text_sub_2b9740)
void process_fields_2b9740(float arg_1,int arg_2)
{
    if (arg_1 < (0x00000000u)) {
        arg_1 = (0x00000000u);
    }
    if (*(float *)(arg_2 + 0x24) != arg_1) {
        *(float *)(arg_2 + 0x24) = arg_1;
        *(uint16_t *)(arg_2 + 0x20) = *(uint16_t *)(arg_2 + 0x20) | 0x40;
    }
}

/* VA 0x002b9ff4, file offset 0x1b9ff4. Call at 0x002c1778. */
void process_fields_2b9ff4(int32_t param_1, int32_t param_2, int32_t param_3) __asm__("text_sub_2b9ff4");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_2b9ff4)
void process_fields_2b9ff4(int32_t param_1, int32_t param_2, int32_t param_3)
{
    (*(int32_t *)((uintptr_t)(param_1) + (0x1C))) = param_2;
    (*(int32_t *)((uintptr_t)(param_1) + (0x20))) = (int32_t) (param_2 + param_3);
}
#pragma pop

/* VA 0x002ba7a8, file offset 0x1ba7a8. Call at 0x0048a8bc. */
void process_fields_2ba7a8(int32_t arg_1) __asm__("text_sub_2ba7a8");
ORIGINAL_TEXT(text_sub_2ba7a8)
void process_fields_2ba7a8(int32_t arg_1)
{
    void *value_36;
    void *value_var_r4_2;

    call_2ba2fc(arg_1);
    value_36 = *(void **)((uintptr_t)arg_1 + 0x130);
    if (value_36 != NULL)
    {
        do
        {
            if (*(uint8_t *)((uintptr_t)value_36 + 0x139) != 0)
            {
                call_2c28d8((int32_t) value_36);
            }
            value_36 = *(void **)((uintptr_t)value_36 + 0x1AC);
        } while (value_36 != NULL);
    }
    value_var_r4_2 = *(void **)((uintptr_t)arg_1 + 0x130);
    if (value_var_r4_2 != NULL)
    {
        do
        {
            call_2c2034((int32_t) value_var_r4_2);
            value_var_r4_2 = *(void **)((uintptr_t)value_var_r4_2 + 0x1AC);
        } while (value_var_r4_2 != NULL);
    }
    *(void **)((uintptr_t)arg_1 + 0x130) = NULL;
    *(int8_t *)((uintptr_t)arg_1 + 5) = 0;
}

/* VA 0x002bae90, file offset 0x1bae90. Call at 0x002bca14. */
uint32_t * process_fields_2bae90(uint32_t *arg_1) __asm__("text_sub_2bae90");
ORIGINAL_TEXT(text_sub_2bae90)
uint32_t * process_fields_2bae90(uint32_t *arg_1)
{
    void *value_36;
    void *value_var_r4_2;

    *(uint32_t *)arg_1 = (uint32_t) mapped_616710;
    call_2ba2fc((int32_t) arg_1);
    value_36 = *(void **)((uintptr_t)arg_1 + 0x130);
    if (value_36 != NULL)
    {
        do
        {
            if (*(uint8_t *)((uintptr_t)value_36 + 0x139) != 0)
            {
                call_2c28d8((int32_t) value_36);
            }
            value_36 = *(void **)((uintptr_t)value_36 + 0x1AC);
        } while (value_36 != NULL);
    }
    value_var_r4_2 = *(void **)((uintptr_t)arg_1 + 0x130);
    if (value_var_r4_2 != NULL)
    {
        do
        {
            call_2c2034((int32_t) value_var_r4_2);
            value_var_r4_2 = *(void **)((uintptr_t)value_var_r4_2 + 0x1AC);
        } while (value_var_r4_2 != NULL);
    }
    *(void **)((uintptr_t)arg_1 + 0x130) = NULL;
    *(int8_t *)((uintptr_t)arg_1 + 5) = 0;
    return arg_1;
}

/* VA 0x002bc300, file offset 0x1bc300. Function pointer at 0x00616764. */
void process_fields_2bc300(int32_t param_1, uint32_t param_2, uint32_t param_3) __asm__("text_sub_2bc300");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_2bc300)
void process_fields_2bc300(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint8_t var_r2;
    void *value_0;

    (*(int8_t *)((uintptr_t)(param_1) + (0xE))) = (int8_t) param_2;
    value_0 = (*(void **)((uintptr_t)(param_1) + (0x9C)));
    if ((value_0 != NULL) && ((*(uint8_t *)((uintptr_t)(value_0) + (0x139))) != 0))
    {
        var_r2 = (*(uint8_t *)((uintptr_t)(value_0) + (0x138)));
        if (var_r2 != 0)
        {
            var_r2 = 1;
        }
        if (var_r2 != param_2)
        {
            (*(uint8_t *)((uintptr_t)(value_0) + (0x138))) = (uint8_t) param_2;
            call_2b93c4((*(int32_t *)((uintptr_t)(value_0) + (0x1A8))), (int32_t) param_2);
        }
    }
}
#pragma pop

/* VA 0x002bc8bc, file offset 0x1bc8bc. Call at 0x002c0ab4. */
void process_fields_2bc8bc(int32_t arg_1) __asm__("text_sub_2bc8bc");
ORIGINAL_TEXT(text_sub_2bc8bc)
void process_fields_2bc8bc(int32_t arg_1)
{
    *(int8_t *)((uintptr_t)arg_1 + 0xC) = 0;
    *(int8_t *)((uintptr_t)arg_1 + 0xD) = 0;
    *(int8_t *)((uintptr_t)arg_1 + 0xE) = 0;
    *(int8_t *)((uintptr_t)arg_1 + 0xF) = 0;
    *(int8_t *)((uintptr_t)arg_1 + 0x10) = 0;
    *(float *)((uintptr_t)arg_1 + 0x14) = 1.0f;
    *(float *)((uintptr_t)arg_1 + 0x18) = 1.0f;
    *(float *)((uintptr_t)arg_1 + 0x1C) = 0.0f;
    *(float *)((uintptr_t)arg_1 + 0x20) = 0.0f;
    *(float *)((uintptr_t)arg_1 + 0x24) = 0.0f;
    *(int8_t *)((uintptr_t)arg_1 + 0x2E) = 0;
    *(int8_t *)((uintptr_t)arg_1 + 0x2C) = 0xFF;
    *(float *)((uintptr_t)arg_1 + 0x28) = 0.0f;
    *(float *)((uintptr_t)arg_1 + 0x30) = 0.0f;
    *(int8_t *)((uintptr_t)arg_1 + 0x34) = 0;
    *(int8_t *)((uintptr_t)arg_1 + 0x35) = 0;
    *(float *)((uintptr_t)arg_1 + 0x38) = 0.0f;
    *(float *)((uintptr_t)arg_1 + 0x3C) = 0.0f;
    *(int32_t *)((uintptr_t)arg_1 + 0x40) = 0;
}

/* VA 0x002bd034, file offset 0x1bd034. Call at 0x002b2cfc. */
void process_fields_2bd034(int32_t arg_1) __asm__("text_sub_2bd034");
ORIGINAL_TEXT(text_sub_2bd034)
void process_fields_2bd034(int32_t arg_1)
{
    call_2bd580(arg_1);
    *(int32_t *)((uintptr_t)arg_1 + 0x38) = 0;
    *(int32_t *)((uintptr_t)arg_1 + 0x3C) = -1;
    *(int32_t *)((uintptr_t)arg_1 + 0x40) = 0;
    *(int32_t *)((uintptr_t)arg_1 + 0x48) = 0;
    *(int32_t *)((uintptr_t)arg_1 + 0x4C) = 0;
    *(int8_t *)((uintptr_t)arg_1 + 0x50) = 0;
    *(int8_t *)((uintptr_t)arg_1 + 0x51) = 0;
    *(int8_t *)((uintptr_t)arg_1 + 0x27) = 0;
    *(int8_t *)((uintptr_t)arg_1 + 0xB94) = 3;
    *(int32_t *)((uintptr_t)arg_1 + 0x30) = 0;
    *(int32_t *)((uintptr_t)arg_1 + 0xCF8) = -1;
    *(int32_t *)((uintptr_t)arg_1 + 0x34) = 0;
}

/* VA 0x002c0ee8, file offset 0x1c0ee8. Call at 0x0048a8a4. */
uint32_t process_fields_2c0ee8(int32_t param_1, int32_t param_2) __asm__("text_sub_2c0ee8");
ORIGINAL_TEXT(text_sub_2c0ee8)
uint32_t process_fields_2c0ee8(int32_t param_1, int32_t param_2)
{
    if (param_2 > 0xF)
    {
        goto block_2;
    }
    return (*(uint32_t *)((uintptr_t)((param_1 + (param_2 * 4))) + (0x90)));
    block_2:
    return 0U;
}

/* VA 0x002c13bc, file offset 0x1c13bc. Call at 0x002b3fb8. */
void process_fields_2c13bc(int32_t arg_1, int32_t arg_2, int32_t arg_3) __asm__("text_sub_2c13bc");
ORIGINAL_TEXT(text_sub_2c13bc)
void process_fields_2c13bc(int32_t arg_1, int32_t arg_2, int32_t arg_3)
{
    if (*(uint8_t *)((uintptr_t)arg_1 + 0xC) != 0)
    {
        switch (arg_2)
        {
        case 1:
            *(float *)((uintptr_t)arg_1 + 0x70) = (float) (*(float *)((uintptr_t)arg_1 + 0x70) + (float) arg_3);
            break;
        case 0:
            *(int32_t *)((uintptr_t)arg_1 + 0x6C) = (int32_t) (*(int32_t *)((uintptr_t)arg_1 + 0x6C) + arg_3);
            return;
        }
    }
}

/* VA 0x002c201c, file offset 0x1c201c. Call at 0x002ba89c. */
float process_fields_2c201c(uint32_t param_1) __asm__("text_sub_2c201c");
ORIGINAL_TEXT(text_sub_2c201c)
float process_fields_2c201c(uint32_t param_1)
{
    return (float) param_1 * 0.007874016f;
}

/* VA 0x002c23dc, file offset 0x1c23dc. Call at 0x002bb15c. */
void process_fields_2c23dc(int arg_1) __asm__("text_sub_2c23dc");
ORIGINAL_TEXT(text_sub_2c23dc)
void process_fields_2c23dc(int arg_1)
{
    uint32_t value_1;

    if (*(int *)(arg_1 + 0x1a8) != 0) {
        invoke_2b91d0_with_0_args();
        invoke_2b9168(*(uint32_t *)(arg_1 + 0x1a8));
        *(uint32_t *)(arg_1 + 0x1a8) = 0;
        *(uint8_t *)(arg_1 + 0x138) = 0;
        *(uint8_t *)(arg_1 + 0x139) = 0;
        if (*(uintptr_t *)(arg_1 + 0x1a0) != (uintptr_t )0x0) {
            ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((arg_1 + 0x1a0))))((uintptr_t)(arg_1), (uintptr_t)(0), (uintptr_t)(*(uint32_t *)(arg_1 + 0x1a4)));
        }
        if (*(char *)(arg_1 + 0x13a) != '\0') {
            *(uint8_t *)(arg_1 + 0x13a) = 0;
            value_1 = (uint32_t)(invoke_2baf8c());
            invoke_2bb0b8(value_1,arg_1);
            return;
        }
    }
}

/* VA 0x002c2888, file offset 0x1c2888. Branch at 0x002ba760. */
void process_fields_2c2888(int32_t arg_1) __asm__("text_sub_2c2888");
ORIGINAL_TEXT(text_sub_2c2888)
void process_fields_2c2888(int32_t arg_1)
{
    int32_t value_0;

    if (*(uint8_t *)((uintptr_t)arg_1 + 0x13D) == 0)
    {
        if (*(uint8_t *)((uintptr_t)arg_1 + 0x98) != 4)
        {
            value_0 = *(int32_t *)((uintptr_t)arg_1 + 0x1A8);
            if ((value_0 != 0) && (*(uint8_t *)((uintptr_t)arg_1 + 0x13C) == 0))
            {
                call_2b87c0(value_0, 1U);
            }
            *(uint8_t *)((uintptr_t)arg_1 + 0x98) = 4U;
        }
        *(int8_t *)((uintptr_t)arg_1 + 0x138) = 0;
    }
}

/* VA 0x002c28d8, file offset 0x1c28d8. Call at 0x002bc704. */
void process_fields_2c28d8(int32_t arg_1) __asm__("text_sub_2c28d8");
ORIGINAL_TEXT(text_sub_2c28d8)
void process_fields_2c28d8(int32_t arg_1)
{
    int32_t value_0;

    if (*(uint8_t *)((uintptr_t)arg_1 + 0x98) != 4)
    {
        value_0 = *(int32_t *)((uintptr_t)arg_1 + 0x1A8);
        if ((value_0 != 0) && (*(uint8_t *)((uintptr_t)arg_1 + 0x13C) == 0))
        {
            call_2b87c0(value_0, 1U);
        }
        *(uint8_t *)((uintptr_t)arg_1 + 0x98) = 4U;
    }
    *(int8_t *)((uintptr_t)arg_1 + 0x138) = 0;
}

/* VA 0x002c2d14, file offset 0x1c2d14. Call at 0x002c246c. */
void process_fields_2c2d14(int32_t arg_1) __asm__("text_sub_2c2d14");
ORIGINAL_TEXT(text_sub_2c2d14)
void process_fields_2c2d14(int32_t arg_1)
{
    *(float *)((uintptr_t)arg_1 + 0x14) = 0.0f;
    (*(float *)((uintptr_t)((arg_1 + 0x14)) + (4))) = 1.0f;
    *(int32_t *)((uintptr_t)arg_1 + 0x10) = 0;
    *(int8_t *)((uintptr_t)arg_1 + 0x1C) = 0;
    *(int8_t *)((uintptr_t)arg_1 + 0x1D) = 0;
}

/* VA 0x002c2dfc, file offset 0x1c2dfc. */
int32_t process_fields_2c2dfc(int32_t arg_1) __asm__("text_sub_2c2dfc");
ORIGINAL_TEXT(text_sub_2c2dfc)
int32_t process_fields_2c2dfc(int32_t arg_1)
{
    call_2b3c94((uint32_t *) arg_1);
    *(int32_t *)((uintptr_t)arg_1 + 0x10) = 0;
    *(float *)((uintptr_t)arg_1 + 0x14) = 0.0f;
    (*(float *)((uintptr_t)((arg_1 + 0x14)) + (4))) = 1.0f;
    *(int8_t *)((uintptr_t)arg_1 + 0x1C) = 0;
    *(int8_t *)((uintptr_t)arg_1 + 0x1D) = 0;
    return arg_1;
}

/* VA 0x002c2ee8, file offset 0x1c2ee8. Call at 0x004b1984. */
uintptr_t update_fields_2c2ee8(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_2c2ee8");
ORIGINAL_TEXT(text_sub_2c2ee8)
uintptr_t update_fields_2c2ee8(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = first;
    first = *(const uint32_t *)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        third = *(const uint32_t *)(first);
    }
    if (condition_left != condition_right) {
        *(uint32_t *)(second) = third;
    }
    return first;
}

/* VA 0x002c4f2c, file offset 0x1c4f2c. Call at 0x002a3a28. */
void process_fields_2c4f2c(int arg_1,uint32_t arg_2,uint8_t arg_3) __asm__("text_sub_2c4f2c");
ORIGINAL_TEXT(text_sub_2c4f2c)
void process_fields_2c4f2c(int arg_1,uint32_t arg_2,uint8_t arg_3)
{
    unsigned int value_1;

    value_1 = (unsigned int)*(uint8_t *)(arg_1 + 0x32);
    invoke_2c4d44(arg_1,(unsigned int *)(arg_2),(unsigned int *)(arg_1 + value_1 * 0x10 + 0x1f8),value_1 + 0x20,
                                    *(uint8_t *)(arg_1 + 0x31) - value_1);
    *(uint8_t *)(arg_1 + 0x31) = arg_3;
    *(uint8_t *)(arg_1 + 0x32) = arg_3;
}

/* VA 0x002c5050, file offset 0x1c5050. Call at 0x002a3a0c. */
uint32_t process_fields_2c5050(int32_t param_1, uint32_t param_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_2c5050");
ORIGINAL_TEXT(text_sub_2c5050)
uint32_t process_fields_2c5050(int32_t param_1, uint32_t param_2, uint32_t argument_3, uint32_t argument_4)
{
    uint32_t *value_0;

    value_0 = call_2c4d44((uint32_t) param_1, (uint32_t *) param_2, (unsigned int *)(param_1 + 0x88), 9U, (int32_t) (*(uint8_t *)((uintptr_t)(param_1) + (0x30))));
    (*(uint8_t *)((uintptr_t)(param_1) + (0x30))) = 0U;
    return (uint32_t) value_0;
}

/* VA 0x002c507c, file offset 0x1c507c. Call at 0x002a3a48. */
void process_fields_2c507c(int arg_1,uint32_t arg_2,uint8_t arg_3) __asm__("text_sub_2c507c");
ORIGINAL_TEXT(text_sub_2c507c)
void process_fields_2c507c(int arg_1,uint32_t arg_2,uint8_t arg_3)
{
    unsigned int value_1;

    value_1 = (unsigned int)*(uint8_t *)(arg_1 + 0x34);
    invoke_2c4d44(arg_1,(unsigned int *)(arg_2),(unsigned int *)(arg_1 + value_1 * 0x10 + 0x3f8),value_1 + 0x40,
                                    *(uint8_t *)(arg_1 + 0x33) - value_1);
    *(uint8_t *)(arg_1 + 0x33) = arg_3;
    *(uint8_t *)(arg_1 + 0x34) = arg_3;
}

/* VA 0x002c5bf4, file offset 0x1c5bf4. Function pointer at 0x006169c8. */
bool process_fields_2c5bf4(int arg_1) __asm__("text_sub_2c5bf4");
ORIGINAL_TEXT(text_sub_2c5bf4)
bool process_fields_2c5bf4(int arg_1)
{
    int number_1;

    number_1 = invoke_48bff4_with_0_args();
    if (number_1 != 0xffff) {
        *(short *)(*(int *)(arg_1 + 0xc) + 6) = (short)number_1;
    }
    return number_1 != 0xffff;
}

/* VA 0x002c5c1c, file offset 0x1c5c1c. Call at 0x002c6bdc. */
void process_fields_2c5c1c(int32_t arg_1, int32_t *arg_2, uint8_t *arg_3, uint32_t arg_4) __asm__("text_sub_2c5c1c");
ORIGINAL_TEXT(text_sub_2c5c1c)
void process_fields_2c5c1c(int32_t arg_1, int32_t *arg_2, uint8_t *arg_3, uint32_t arg_4)
{
    *(uint32_t *)((uintptr_t)arg_1 + 0x28) = arg_4;
    *(int32_t **)((uintptr_t)arg_1 + 8) = arg_2;
    (*(uint8_t **)((uintptr_t)((arg_1 + 8)) + (4))) = arg_3;
    if (*arg_2 == 0x554E4643)
    {
        *(uint8_t *)((uintptr_t)arg_1 + 0x2C) = (uint8_t) *(uint8_t *)arg_3;
        *(uint8_t *)((uintptr_t)arg_1 + 0x2D) = (uint8_t) *(uint8_t *)((uintptr_t)arg_3 + 0x14);
        *(uint8_t *)((uintptr_t)arg_1 + 0x2E) = (uint8_t) *(uint8_t *)((uintptr_t)arg_3 + 0x15);
        *(uint8_t *)((uintptr_t)arg_1 + 0x2F) = (uint8_t) *(uint8_t *)((uintptr_t)arg_3 + 0x16);
        *(int16_t *)((uintptr_t)arg_1 + 0x30) = (int16_t) *(int8_t *)((uintptr_t)arg_3 + 1);
        *(uint16_t *)((uintptr_t)arg_1 + 0x32) = (uint16_t) *(uint16_t *)((uintptr_t)arg_3 + 2);
        *(uint16_t *)((uintptr_t)arg_1 + 0x34) = (uint16_t) *(uint16_t *)((uintptr_t)arg_3 + 4);
        *(uint8_t *)((uintptr_t)arg_1 + 0x36) = (uint8_t) *(uint8_t *)((uintptr_t)arg_3 + 6);
        *(uint8_t *)((uintptr_t)arg_1 + 0x37) = (uint8_t) *(uint8_t *)((uintptr_t)arg_3 + 7);
        *(void **)((uintptr_t)arg_1 + 0x38) = (void *) *(void **)((uintptr_t)arg_3 + 8);
        *(void **)((uintptr_t)arg_1 + 0x3C) = (void *) *(void **)((uintptr_t)arg_3 + 0xC);
        *(int32_t *)((uintptr_t)arg_1 + 0x40) = (int32_t) *(int32_t *)((uintptr_t)arg_3 + 0x10);
        *(uint16_t *)((uintptr_t)arg_1 + 0x44) = (uint16_t) (*(uint16_t *)((uintptr_t)(*(void **)((uintptr_t)arg_3 + 8)) + (8)));
        *(uint16_t *)((uintptr_t)arg_1 + 0x46) = (uint16_t) (*(int8_t *)((uintptr_t)(*(void **)((uintptr_t)arg_3 + 8)) + (2)));
        *(int32_t *)((uintptr_t)arg_1 + 0xC) = (int32_t) (arg_1 + 0x2C);
        return;
    }
    *(uint16_t *)((uintptr_t)arg_1 + 0x44) = (uint16_t) (*(uint8_t *)((uintptr_t)(*(void **)((uintptr_t)arg_3 + 0xC)) + (2)));
    *(uint16_t *)((uintptr_t)arg_1 + 0x46) = (uint16_t) (*(uint16_t *)((uintptr_t)(*(void **)((uintptr_t)arg_3 + 0xC)) + (8)));
}

/* VA 0x002c6de4, file offset 0x1c6de4. Function pointer at 0x00616af8. */
void process_fields_2c6de4(uint32_t *arg_1) __asm__("text_sub_2c6de4");
ORIGINAL_TEXT(text_sub_2c6de4)
void process_fields_2c6de4(uint32_t *arg_1)
{
    *arg_1 = (uint32_t)((mapped_616af4));
    if (arg_1[2] != 0) {
        invoke_2c5d70((int)(arg_1));
    }
    invoke_2c5eec(arg_1);
}

/* VA 0x002c7ca0, file offset 0x1c7ca0. */
ORIGINAL_TEXT(text_app_box_boxappsetup_binlinkload_2c7ca0)
void text_app_box_boxappsetup_binlinkload_2c7ca0(int arg_1,int arg_2)
{
    invoke_306d74_with_4_args(0x87,(int *)(*(uint32_t *)(arg_2 + 8)),1,0xff);
    invoke_306c8c_with_9_args
                        (0x87,2,arg_1 + 0x88,*(uint32_t *)(arg_2 + 8),1,0x80,0xff,0,0);
}

/* VA 0x002c7dd0, file offset 0x1c7dd0. */
ORIGINAL_TEXT(text_app_box_boxappsetup_isbinlinkload_2c7dd0)
uint32_t text_app_box_boxappsetup_isbinlinkload_2c7dd0(int32_t param_1)
{
    if ((call_306858(0x87U) != 0) && (call_497508(param_1 + 0x88) != 0))
    {
        return 1U;
    }
    return 0U;
}

/* VA 0x002c9e20, file offset 0x1c9e20. */
ORIGINAL_TEXT(text_app_tool_mapmanager_setvisibleheroicon_2c9e20)
void text_app_tool_mapmanager_setvisibleheroicon_2c9e20(int32_t param_1, uint8_t param_2)
{
    void *value_0;

    value_0 = (void *)(call_4996f0_view_1((*(int32_t *)((uintptr_t)(param_1) + (0x20))), 0x3FU));
    (*(uint8_t *)((uintptr_t)(value_0) + (0x44))) = (uint8_t) (((*(uint8_t *)((uintptr_t)(value_0) + (0x44))) & 0xFE) | param_2);
}

/* VA 0x002c9e94, file offset 0x1c9e94. */
ORIGINAL_TEXT(text_app_tool_mapmanager_setvisibleheroarrow_2c9e94)
void text_app_tool_mapmanager_setvisibleheroarrow_2c9e94(int32_t param_1, uint8_t param_2)
{
    void *value_0;

    value_0 = (void *)(call_49a14c((*(int32_t *)((uintptr_t)(param_1) + (0x20))), call_4995f4((*(int32_t *)((uintptr_t)(param_1) + (0x20))), 0x3FU), 0x13U, param_1 + 0x24));
    (*(uint8_t *)((uintptr_t)(value_0) + (0x44))) = (uint8_t) (((*(uint8_t *)((uintptr_t)(value_0) + (0x44))) & 0xFE) | param_2);
}

/* VA 0x002ca2b0, file offset 0x1ca2b0. */
ORIGINAL_TEXT(text_app_tool_mapmanager_update_2ca2b0)
void text_app_tool_mapmanager_update_2ca2b0(int32_t arg_1)
{
    if (*(int32_t *)((uintptr_t)arg_1 + 0x20) != 0)
    {
        call_2c9ed8(arg_1);
        call_350cd8(*(int32_t *)((uintptr_t)arg_1 + 0x20));
    }
}

/* VA 0x002cb7cc, file offset 0x1cb7cc. */
ORIGINAL_TEXT(text_app_tool_newpanelist_getlistpos_2cb7cc)
int32_t text_app_tool_newpanelist_getlistpos_2cb7cc(int32_t arg_1)
{
    return (uint32_t) *(float *)((uintptr_t)arg_1 + 0xA0) + *(int32_t *)((uintptr_t)arg_1 + 0x9C);
}

/* VA 0x002cc1cc, file offset 0x1cc1cc. */
ORIGINAL_TEXT(text_app_tool_newpanelist_setuptoucharea_2cc1cc)
void text_app_tool_newpanelist_setuptoucharea_2cc1cc(int32_t arg_1, uint16_t arg_2, uint16_t arg_3, uint16_t arg_4, uint16_t arg_5)
{
    *(volatile uint16_t *)((uintptr_t)arg_1 + 0xC8) = arg_2;
    *(volatile uint16_t *)((uintptr_t)arg_1 + 0xCA) = arg_3;
    *(volatile uint16_t *)((uintptr_t)arg_1 + 0xCC) = arg_4;
    *(volatile int16_t *)((uintptr_t)arg_1 + 0xCE) = (int16_t) (int32_t) arg_5;
}

/* VA 0x002cdf60, file offset 0x1cdf60. Call at 0x002cb9d4. */
void process_fields_2cdf60(int32_t arg_1, uint16_t arg_2, uint16_t arg_3, uint16_t arg_4, uint16_t arg_5) __asm__("text_sub_2cdf60");
ORIGINAL_TEXT(text_sub_2cdf60)
void process_fields_2cdf60(int32_t arg_1, uint16_t arg_2, uint16_t arg_3, uint16_t arg_4, uint16_t arg_5)
{
    *(volatile uint16_t *)((uintptr_t)arg_1 + 0x14) = arg_2;
    *(volatile uint16_t *)((uintptr_t)arg_1 + 0x16) = arg_3;
    *(volatile uint16_t *)((uintptr_t)arg_1 + 0x18) = arg_4;
    *(volatile int16_t *)((uintptr_t)arg_1 + 0x1A) = (int16_t) (int32_t) arg_5;
}

/* VA 0x002cf728, file offset 0x1cf728. Function pointer at 0x00616d7c. */
uint32_t * process_fields_2cf728(uint32_t *arg_1) __asm__("text_sub_2cf728");
ORIGINAL_TEXT(text_sub_2cf728)
uint32_t * process_fields_2cf728(uint32_t *arg_1)
{
    int32_t *value_0;

    value_0 = *(int32_t **)((uintptr_t)arg_1 + 8);
    *(uint32_t *)arg_1 = (uint32_t) mapped_616d7c;
    if (value_0 != NULL)
    {
        call_358200(value_0);
    }
    return arg_1;
}

/* VA 0x002d2288, file offset 0x1d2288. */
ORIGINAL_TEXT(text_app_tool_commonmessagewindowmanipulator_updatewindow_2d2288)
void text_app_tool_commonmessagewindowmanipulator_updatewindow_2d2288(int arg_1)
{
    int number_1;
    int *number_ptr_2;

    number_1 = invoke_30f7f4(*(uint32_t *)(*(int *)(arg_1 + 8) + 0x60));
    if (*(char *)(arg_1 + 0x50) == '\0' && number_1 == 0) {
        number_ptr_2 = *(int **)(arg_1 + 0x10);
        *(uint8_t *)(arg_1 + 0x50) = 1;
        if (number_ptr_2 != (int *)0x0) {

            ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_2 + 8))))((uintptr_t)(number_ptr_2), (uintptr_t)(0));
            return;
        }
    }
    else if ((*(char *)(arg_1 + 0x51) == '\0') && (number_1 == 4)) {
        number_ptr_2 = *(int **)(arg_1 + 0x10);
        *(uint8_t *)(arg_1 + 0x51) = 1;
        if (number_ptr_2 != (int *)0x0) {

            ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_2 + 8))))((uintptr_t)(number_ptr_2), (uintptr_t)(1));
            return;
        }
    }
}

/* VA 0x002d4778, file offset 0x1d4778. */
ORIGINAL_TEXT(text_app_event_shopbuyevent_drawfunc_2d4778)
void text_app_event_shopbuyevent_drawfunc_2d4778(int32_t arg_1, uint32_t arg_2)
{
    if (*(uint8_t *)((uintptr_t)arg_1 + 0x84) != 0)
    {
        call_3edd04_view_1(*(int32_t *)((uintptr_t)arg_1 + 0x7C), arg_2);
        call_30ac78_view_1(*(int32_t *)((uintptr_t)arg_1 + 0x78), arg_2);
    }
}

/* VA 0x002d4da4, file offset 0x1d4da4. Call at 0x002d8210. */
void process_fields_2d4da4(int32_t arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4) __asm__("text_sub_2d4da4");
ORIGINAL_TEXT(text_sub_2d4da4)
void process_fields_2d4da4(int32_t arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4)
{
    *(uint32_t *)((uintptr_t)arg_1 + 0x90) = arg_2;
    *(uint32_t *)((uintptr_t)arg_1 + 0x20) = arg_3;
    *(uint32_t *)((uintptr_t)arg_1 + 0x24) = arg_4;
}

/* VA 0x002d5114, file offset 0x1d5114. Function pointer at 0x00616fc8. */
void process_fields_2d5114(int32_t param_1) __asm__("text_sub_2d5114");
ORIGINAL_TEXT(text_sub_2d5114)
void process_fields_2d5114(int32_t param_1)
{
    int32_t var_r0;
    int32_t var_r0_2;
    uint32_t value_0;

    value_0 = call_107374_view_1(5);
    var_r0 = call_105500_view_2(0x1CU, value_0);
    if (var_r0 != 0)
    {
        var_r0 = call_31f2d4(var_r0, value_0);
    }
    (*(int32_t *)((uintptr_t)(param_1) + (0x170))) = var_r0;
    var_r0_2 = call_105500_view_2(0x10U, value_0);
    if (var_r0_2 != 0)
    {
        var_r0_2 = (int32_t)(call_354664((uint32_t *) var_r0_2, 0x64U, value_0));
    }
    (*(int32_t *)((uintptr_t)(param_1) + (0x18))) = 1;
    (*(int32_t *)((uintptr_t)((param_1 + 0x18)) + (4))) = var_r0_2;
}

/* VA 0x002d552c, file offset 0x1d552c. Function pointer at 0x00616fbc. */
void process_fields_2d552c(uint32_t *arg_1) __asm__("text_sub_2d552c");
ORIGINAL_TEXT(text_sub_2d552c)
void process_fields_2d552c(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = (uint32_t)((mapped_616fbc));
    number_1 = invoke_2e10f8((int)(arg_1 + 0x52));
    number_1 = invoke_2e10f8(number_1 + -0x118);
    invoke_3f46ac_with_1_args(number_1 + -0x30);
}

/* VA 0x002d622c, file offset 0x1d622c. Function pointer at 0x006170c4. */
void process_fields_2d622c(int32_t arg_1) __asm__("text_sub_2d622c");
ORIGINAL_TEXT(text_sub_2d622c)
void process_fields_2d622c(int32_t arg_1)
{
    int32_t value_32;
    uint32_t value_0;

    value_0 = call_107374_view_1(0xB);
    value_32 = call_105500_view_2(0x1CU, value_0);
    if (value_32 != 0)
    {
        value_32 = call_31f2d4(value_32, value_0);
    }
    *(int32_t *)((uintptr_t)arg_1 + 0x68) = value_32;
    *(int32_t *)((uintptr_t)arg_1 + 0x5C) = 1;
    *(int32_t *)((uintptr_t)arg_1 + 0x60) = 1;
}

/* VA 0x002d6ae4, file offset 0x1d6ae4. Function pointer at 0x006170b8. */
void process_fields_2d6ae4(uint32_t *arg_1) __asm__("text_sub_2d6ae4");
ORIGINAL_TEXT(text_sub_2d6ae4)
void process_fields_2d6ae4(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = (uint32_t)((mapped_6170b8));
    number_1 = invoke_2e10f8((int)(arg_1 + 0x80));
    number_1 = invoke_2e10f8(number_1 + -0xdc);
    invoke_3f46ac_with_1_args(number_1 + -0x124);
}

/* VA 0x002d75e4, file offset 0x1d75e4. Function pointer at 0x0061717c. */
bool process_fields_2d75e4(int arg_1,int arg_2) __asm__("text_sub_2d75e4");
ORIGINAL_TEXT(text_sub_2d75e4)
bool process_fields_2d75e4(int arg_1,int arg_2)
{
    int number_1;

    number_1 = invoke_49b7d0(*(uint32_t *)(arg_2 + 0x14),*(uint32_t *)(arg_1 + 0x24));
    if (number_1 == 0) {
        invoke_4a2d78_with_1_args(arg_1);
    }
    return number_1 == 0;
}

/* VA 0x002da96c, file offset 0x1da96c. Function pointer at 0x005b9b58. */
void process_fields_2da96c(int32_t arg_1, int32_t arg_2) __asm__("text_sub_2da96c");
ORIGINAL_TEXT(text_sub_2da96c)
void process_fields_2da96c(int32_t arg_1, int32_t arg_2)
{
    uint8_t value_34;

    value_34 = *(uint8_t *)((uintptr_t)arg_2 + 0xB5);
    if (value_34 != 0)
    {
        value_34 = 1;
    }
    *(uint8_t *)((uintptr_t)arg_1 + 0x2C) = value_34;
    *(int32_t *)((uintptr_t)arg_1 + 0x3C) = (int32_t) (arg_2 + 0xE4);
    *(int32_t *)((uintptr_t)arg_1 + 0x30) = (int32_t) (arg_2 + 0xB4);
    *(int32_t *)((uintptr_t)arg_1 + 0x34) = (int32_t) *(uint8_t *)((uintptr_t)arg_2 + 0xD9);
    *(int32_t *)((uintptr_t)arg_1 + 0x38) = (int32_t) (arg_2 + 0xE0);
    *(uint8_t *)((uintptr_t)arg_1 + 0x40) = (uint8_t) *(uint8_t *)((uintptr_t)arg_2 + 0xE2);
}

/* VA 0x002dd598, file offset 0x1dd598. Function pointer at 0x005ee224. */
void process_fields_2dd598(int arg_1,uint32_t arg_2) __asm__("text_sub_2dd598");
ORIGINAL_TEXT(text_sub_2dd598)
void process_fields_2dd598(int arg_1,uint32_t arg_2)
{
    int number_1;

    number_1 = invoke_492d4c(arg_2,2);
    if (number_1 == 0) {
        invoke_2d97e8((int *)(*(uint32_t *)(arg_1 + 4)),*(uint32_t *)(arg_1 + 0x2c),1);
        invoke_2d97e8((int *)(*(uint32_t *)(arg_1 + 4)),*(uint32_t *)(arg_1 + 0x24),1);
        invoke_2d97e8((int *)(*(uint32_t *)(arg_1 + 4)),*(uint32_t *)(arg_1 + 0x34),
                                        (int)*(char *)(arg_1 + 0xd));
        invoke_2d97e8((int *)(*(uint32_t *)(arg_1 + 4)),*(uint32_t *)(arg_1 + 0x38),
                                        (int)*(char *)(arg_1 + 0xd));
        return;
    }
    invoke_2d97e8((int *)(*(uint32_t *)(arg_1 + 4)),*(uint32_t *)(arg_1 + 0x2c),0);
    invoke_2d97e8((int *)(*(uint32_t *)(arg_1 + 4)),*(uint32_t *)(arg_1 + 0x24),0);
    invoke_2d97e8((int *)(*(uint32_t *)(arg_1 + 4)),*(uint32_t *)(arg_1 + 0x34),0);
    invoke_2d97e8((int *)(*(uint32_t *)(arg_1 + 4)),*(uint32_t *)(arg_1 + 0x38),0);
}

/* VA 0x002dd634, file offset 0x1dd634. Function pointer at 0x005ee214. */
void process_fields_2dd634(int arg_1,uint32_t arg_2) __asm__("text_sub_2dd634");
ORIGINAL_TEXT(text_sub_2dd634)
void process_fields_2dd634(int arg_1,uint32_t arg_2)
{
    int number_1;

    number_1 = invoke_492d4c(arg_2,2);
    if (number_1 == 0) {
        invoke_2d97e8((int *)(*(uint32_t *)(arg_1 + 4)),*(uint32_t *)(arg_1 + 0x2c),1);
        invoke_2d97e8((int *)(*(uint32_t *)(arg_1 + 4)),*(uint32_t *)(arg_1 + 0x24),1);
        invoke_2d97e8((int *)(*(uint32_t *)(arg_1 + 4)),*(uint32_t *)(arg_1 + 0x34),
                                        (int)*(char *)(arg_1 + 0xd));
        invoke_2d97e8((int *)(*(uint32_t *)(arg_1 + 4)),*(uint32_t *)(arg_1 + 0x38),
                                        (int)*(char *)(arg_1 + 0xd));
        return;
    }
    invoke_2d97e8((int *)(*(uint32_t *)(arg_1 + 4)),*(uint32_t *)(arg_1 + 0x2c),0);
    invoke_2d97e8((int *)(*(uint32_t *)(arg_1 + 4)),*(uint32_t *)(arg_1 + 0x24),0);
    invoke_2d97e8((int *)(*(uint32_t *)(arg_1 + 4)),*(uint32_t *)(arg_1 + 0x34),0);
    invoke_2d97e8((int *)(*(uint32_t *)(arg_1 + 4)),*(uint32_t *)(arg_1 + 0x38),0);
}

/* VA 0x002de3a4, file offset 0x1de3a4. Function pointer at 0x005eea78. */
uint32_t process_fields_2de3a4(int32_t param_1, uint32_t param_2) __asm__("text_sub_2de3a4");
ORIGINAL_TEXT(text_sub_2de3a4)
uint32_t process_fields_2de3a4(int32_t param_1, uint32_t param_2)
{
    int32_t *value_0;

    if (((*(uint8_t *)((uintptr_t)((*(int32_t **)((uintptr_t)(param_1) + (0xFC)))) + (0x13))) == 1) && (call_2ddfd4(param_1, param_2) != 0))
    {
        return 0U;
    }
    if ((*(uint8_t *)((uintptr_t)(param_1) + (0x111))) != 0)
    {
        value_0 = (*(int32_t **)((uintptr_t)(param_1) + (0xFC)));
        if (value_0 != NULL)
        {
            if (call_2daef8(value_0, param_2) != 0)
            {
                return 2U;
            }
            goto block_9;
        }
    }
    block_9:
    return 1U;
}

/* VA 0x002de404, file offset 0x1de404. Function pointer at 0x005eea70. */
uint32_t process_fields_2de404(int32_t param_1, uint32_t param_2) __asm__("text_sub_2de404");
ORIGINAL_TEXT(text_sub_2de404)
uint32_t process_fields_2de404(int32_t param_1, uint32_t param_2)
{
    int32_t *value_0;

    if (((*(uint8_t *)((uintptr_t)((*(int32_t **)((uintptr_t)(param_1) + (0xF8)))) + (0x13))) == 1) && (call_2ddfd4(param_1, param_2) != 0))
    {
        return 0U;
    }
    if ((*(uint8_t *)((uintptr_t)(param_1) + (0x111))) != 0)
    {
        value_0 = (*(int32_t **)((uintptr_t)(param_1) + (0xF8)));
        if (value_0 != NULL)
        {
            if (call_2dc198(value_0, param_2) != 0)
            {
                return 2U;
            }
            goto block_9;
        }
    }
    block_9:
    return 1U;
}

/* VA 0x002df680, file offset 0x1df680. Function pointer at 0x00617330. */
void process_fields_2df680(int32_t arg_1) __asm__("text_sub_2df680");
ORIGINAL_TEXT(text_sub_2df680)
void process_fields_2df680(int32_t arg_1)
{
    int32_t *value_0;
    int32_t value_temp_r0_2;

    value_0 = *(int32_t **)((uintptr_t)arg_1 + 0x68);
    if (value_0 != NULL)
    {
        call_2e7394(value_0);
    }
    value_temp_r0_2 = *(int32_t *)((uintptr_t)arg_1 + 0x6C);
    if (value_temp_r0_2 != 0)
    {
        call_2c8b80(value_temp_r0_2);
    }
}

/* VA 0x002dfcac, file offset 0x1dfcac. Call at 0x002dfd4c. */
uint32_t * process_fields_2dfcac(uint32_t *arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4, uint32_t arg_sp0) __asm__("text_sub_2dfcac");
ORIGINAL_TEXT(text_sub_2dfcac)
uint32_t * process_fields_2dfcac(uint32_t *arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4, uint32_t arg_sp0)
{
    *(int8_t *)((uintptr_t)arg_1 + 0x244) = 9;
    *(int8_t *)((uintptr_t)arg_1 + 0x245) = 8;
    *(int8_t *)((uintptr_t)arg_1 + 0x246) = 0;
    *(int32_t *)((uintptr_t)arg_1 + 0x248) = 0;
    *(uint32_t *)arg_1 = arg_4;
    call_2df6ec((int32_t *) arg_1, arg_2, arg_3, arg_4, arg_sp0);
    return arg_1;
}

/* VA 0x002e0f48, file offset 0x1e0f48. Branch at 0x002daa28. */
ORIGINAL_TEXT(text_app_pokelist_intermediatedata_issickmoudoku_2e0f48)
void text_app_pokelist_intermediatedata_issickmoudoku_2e0f48(int arg_1)
{
    if (*(int *)(arg_1 + 8) == 0) {
        return;
    }
    invoke_10f18c();
    invoke_10f194();
}

/* VA 0x002e0ff4, file offset 0x1e0ff4. Call at 0x002da68c. */
uint32_t process_fields_2e0ff4(int32_t param_1) __asm__("text_sub_2e0ff4");
ORIGINAL_TEXT(text_sub_2e0ff4)
uint32_t process_fields_2e0ff4(int32_t param_1)
{
    if (((*(int32_t *)((uintptr_t)(param_1) + (8))) != 0) && (call_10f18c() != 0))
    {
        return call_10f154();
    }
    return 0U;
}

/* VA 0x002e14b4, file offset 0x1e14b4. Call at 0x002e4038. */
uint32_t process_fields_2e14b4(int arg_1) __asm__("text_sub_2e14b4");
ORIGINAL_TEXT(text_sub_2e14b4)
uint32_t process_fields_2e14b4(int arg_1)
{
    int number_1;
    uint32_t value_2;

    number_1 = invoke_357174_with_2_args((int *)(*(uint32_t *)(arg_1 + 0x94)),1);
    if ((number_1 == 0) ||
          (number_1 = invoke_357174_with_2_args((int *)(*(uint32_t *)(arg_1 + 0x94)),0), number_1 == 0
          )) {
        value_2 = 0;
    }
    else {
        value_2 = 1;
    }
    return value_2;
}

/* VA 0x002e1b2c, file offset 0x1e1b2c. Function pointer at 0x00617290. */
ORIGINAL_TEXT(text_dispatch_via_vtable_2e1b2c)
void text_dispatch_via_vtable_2e1b2c(int *arg_1)
{
    unsigned int value_1;

    invoke_2e7a44_with_0_args();
    value_1 = 0;
    do {
        if (arg_1[value_1 + 0x2c] != 0) {
            invoke_2e62e0_with_0_args();
        }
        value_1 = value_1 + 1 & 0xff;
    } while (value_1 < 6);
    if (arg_1[0x32] != 0) {
        invoke_2d919c_with_0_args();
    }
    if (arg_1[0x34] != 0) {
        invoke_2e0980_with_0_args();
    }

    ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x5c))))((uintptr_t)(arg_1));
}

/* VA 0x002e2df8, file offset 0x1e2df8. Function pointer at 0x00617344. */
void process_fields_2e2df8(int32_t arg_1, uint32_t arg_2) __asm__("text_sub_2e2df8");
ORIGINAL_TEXT(text_sub_2e2df8)
void process_fields_2e2df8(int32_t arg_1, uint32_t arg_2)
{
    call_2da2dc(*(int32_t *)((uintptr_t)arg_1 + 0x40));
    (*(int8_t *)((uintptr_t)(*(void **)((uintptr_t)arg_1 + 0x38)) + (0))) = 1;
    (*(int32_t *)((uintptr_t)(*(void **)((uintptr_t)arg_1 + 0x38)) + (4))) = call_48cff8(*(int32_t *)((uintptr_t)arg_1 + 0x40), 0U);
    (*(uint32_t *)((uintptr_t)(*(void **)((uintptr_t)arg_1 + 0x38)) + (8))) = arg_2;
    call_2e13d4_view_2(*(int32_t *)((uintptr_t)arg_1 + 0x48), 8);
}

/* VA 0x002e3698, file offset 0x1e3698. Call at 0x002e3178. */
void process_fields_2e3698(uint32_t arg_1, int32_t arg_2, uint32_t arg_3) __asm__("text_sub_2e3698");
ORIGINAL_TEXT(text_sub_2e3698)
void process_fields_2e3698(uint32_t arg_1, int32_t arg_2, uint32_t arg_3)
{
    uint32_t *value_0;

    value_0 = call_2e7fb8(arg_1, (uint32_t) arg_2, *(uint32_t *)((uintptr_t)arg_2 + 0x10), *(uint32_t *)((uintptr_t)arg_2 + 0x14));
    *(int32_t *)((uintptr_t)value_0 + 0x88) = 0;
    *(uint32_t *)value_0 = (uint32_t) mapped_6175c8;
    *(int32_t *)((uintptr_t)value_0 + 0x80) = arg_2;
    *(uint32_t *)((uintptr_t)value_0 + 0x84) = arg_3;
    *(int8_t *)((uintptr_t)value_0 + 0x8C) = 0;
    *(int32_t *)((uintptr_t)value_0 + 0x90) = 0;
}

/* VA 0x002e4714, file offset 0x1e4714. Function pointer at 0x006176f0. */
void process_fields_2e4714(int arg_1) __asm__("text_sub_2e4714");
ORIGINAL_TEXT(text_sub_2e4714)
void process_fields_2e4714(int arg_1)
{
    int number_1;

    if (*(int *)(arg_1 + 0x68) != 0) {
        invoke_2e7394_with_0_args();
    }
    if (((*(char *)(*(int *)(arg_1 + 0x40) + 0x28) == '\x06') &&
            (((*(int *)(arg_1 + 0x68) == 0 || (number_1 = invoke_48d2f4_with_0_args(), number_1 != 0)) &&
              (*(char *)(arg_1 + 0x6c) == '\0')))) &&
          (number_1 = invoke_2da268(*(uint32_t *)(arg_1 + 0x40)), number_1 != 0)) {
        if (*(int *)(arg_1 + 0x68) != 0) {
            invoke_2e13d4(*(int *)(arg_1 + 0x68),6);
        }
        *(uint8_t *)(arg_1 + 0x6c) = 1;
    }
}

/* VA 0x002e57fc, file offset 0x1e57fc. Function pointer at 0x0061787c. */
void process_fields_2e57fc(int32_t arg_1, int32_t arg_2) __asm__("text_sub_2e57fc");
ORIGINAL_TEXT(text_sub_2e57fc)
void process_fields_2e57fc(int32_t arg_1, int32_t arg_2)
{
    if (arg_2 != 2)
    {
        return;
    }
    (*(uint8_t *)((uintptr_t)(*(void **)((uintptr_t)arg_1 + 0x30)) + (0xE5))) = call_48cf94(*(int32_t *)((uintptr_t)arg_1 + 0x40), call_48ce5c(*(int32_t *)((uintptr_t)arg_1 + 0x40), 2));
    call_2e13d4_view_2(*(int32_t *)((uintptr_t)arg_1 + 0x68), arg_2);
}

/* VA 0x002e5918, file offset 0x1e5918. Call at 0x004221e8. */
void process_fields_2e5918(int arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5) __asm__("text_sub_2e5918");
ORIGINAL_TEXT(text_sub_2e5918)
void process_fields_2e5918(int arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5)
{
    *(uint32_t *)(arg_1 + 0x40) = arg_2;
    *(uint32_t *)(arg_1 + 0x4c) = arg_3;
    *(uint32_t *)(arg_1 + 0x60) = arg_5;
    *(uint32_t *)(arg_1 + 100) = arg_4;
}

/* VA 0x002e5930, file offset 0x1e5930. Function pointer at 0x006178c0. */
void process_fields_2e5930(int32_t arg_1, int32_t arg_2) __asm__("text_sub_2e5930");
ORIGINAL_TEXT(text_sub_2e5930)
void process_fields_2e5930(int32_t arg_1, int32_t arg_2)
{
    if (*(int32_t *)((uintptr_t)arg_1 + 0x50) == arg_2)
    {
        *(int32_t *)((uintptr_t)arg_1 + 0x50) = 0;
        return;
    }
    if (*(int32_t *)((uintptr_t)arg_1 + 0x54) == arg_2)
    {
        *(int32_t *)((uintptr_t)arg_1 + 0x54) = 0;
        return;
    }
    if (*(int32_t *)((uintptr_t)arg_1 + 0x58) == arg_2)
    {
        *(int32_t *)((uintptr_t)arg_1 + 0x58) = 0;
        return;
    }
    if (*(int32_t *)((uintptr_t)arg_1 + 0x5C) == arg_2)
    {
        *(int32_t *)((uintptr_t)arg_1 + 0x5C) = 0;
    }
}

/* VA 0x002e5dbc, file offset 0x1e5dbc. Call at 0x002e3124. */
void process_fields_2e5dbc(uint32_t *arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4, uint32_t arg_5) __asm__("text_sub_2e5dbc");
ORIGINAL_TEXT(text_sub_2e5dbc)
void process_fields_2e5dbc(uint32_t *arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4, uint32_t arg_5)
{
    *(volatile uint32_t *)arg_1 = arg_3;
    *(volatile int16_t *)((uintptr_t)arg_1 + 0xC) = 0;
    *(volatile uint32_t *)((uintptr_t)arg_1 + 8) = arg_5;
    *(volatile uint32_t *)((uintptr_t)arg_1 + 4) = arg_4;
}

/* VA 0x002e7590, file offset 0x1e7590. */
ORIGINAL_TEXT(text_app_ui_uiview_updateg2dutil_2e7590)
void text_app_ui_uiview_updateg2dutil_2e7590(int32_t *arg_1)
{
    int32_t value_0;

    if ((*(int32_t (**)(int32_t *))((uintptr_t)(*(int32_t *)arg_1) + (0x40)))(arg_1) != 0)
    {
        value_0 = *(int32_t *)((uintptr_t)arg_1 + 0x60);
        if (value_0 != 0)
        {
            call_31179c(value_0);
        }
    }
}

/* VA 0x002e8250, file offset 0x1e8250. */
ORIGINAL_TEXT(text_app_sort_stringitem_loadsetup_2e8250)
void text_app_sort_stringitem_loadsetup_2e8250(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3)
{
    call_2e8630((int32_t) argument_1, argument_2, argument_3, 4U, 0U, 8U);
}

/* VA 0x002e829c, file offset 0x1e829c. */
ORIGINAL_TEXT(text_app_sort_stringwaza_load_2e829c)
void text_app_sort_stringwaza_load_2e829c(uint32_t arg_1,uint32_t arg_2)
{
    invoke_2e84e0_with_5_args(arg_1,arg_2,7,3,0xb);
}

/* VA 0x002e82b8, file offset 0x1e82b8. */
ORIGINAL_TEXT(text_app_sort_stringwaza_loadsetup_2e82b8)
void text_app_sort_stringwaza_loadsetup_2e82b8(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3)
{
    call_2e8630((int32_t) argument_1, argument_2, argument_3, 7U, 3U, 0xBU);
}

/* VA 0x002e8704, file offset 0x1e8704. Call at 0x002e87e0. */
uint32_t * process_fields_2e8704(uint32_t *arg_1) __asm__("text_sub_2e8704");
ORIGINAL_TEXT(text_sub_2e8704)
uint32_t * process_fields_2e8704(uint32_t *arg_1)
{
    int32_t value_0;
    int32_t value_temp_r0_2;
    int32_t value_temp_r0_3;

    value_0 = *(int32_t *)((uintptr_t)arg_1 + 4);
    *(uint32_t *)arg_1 = (uint32_t) mapped_6179f0;
    if (value_0 != 0)
    {
        call_358090(value_0);
        *(int32_t *)((uintptr_t)arg_1 + 4) = 0;
    }
    value_temp_r0_2 = *(int32_t *)((uintptr_t)arg_1 + 0xC);
    if (value_temp_r0_2 != 0)
    {
        call_358090(value_temp_r0_2);
        *(int32_t *)((uintptr_t)arg_1 + 0xC) = 0;
    }
    value_temp_r0_3 = *(int32_t *)((uintptr_t)arg_1 + 0x14);
    if (value_temp_r0_3 != 0)
    {
        call_358090(value_temp_r0_3);
        *(int32_t *)((uintptr_t)arg_1 + 0x14) = 0;
    }
    return arg_1;
}

/* VA 0x002e8760, file offset 0x1e8760. */
ORIGINAL_TEXT(text_app_sort_stringtokusei_load_2e8760)
void text_app_sort_stringtokusei_load_2e8760(uint32_t arg_1,uint32_t arg_2)
{
    invoke_2e84e0_with_5_args(arg_1,arg_2,6,2,10);
}

/* VA 0x002e87a8, file offset 0x1e87a8. Call at 0x0042caec. */
void process_fields_2e87a8(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_2e87a8");
ORIGINAL_TEXT(text_sub_2e87a8)
void process_fields_2e87a8(uint32_t arg_1,uint32_t arg_2)
{
    invoke_2e84e0_with_5_args(arg_1,arg_2,5,1,9);
}

/* VA 0x002e87f0, file offset 0x1e87f0. Call at 0x002fdc44. */
void process_fields_2e87f0(int arg_1) __asm__("text_sub_2e87f0");
ORIGINAL_TEXT(text_sub_2e87f0)
void process_fields_2e87f0(int arg_1)
{
    int number_1;

    number_1 = invoke_2e8efc(*(uint32_t *)(arg_1 + 0x1c));
    if (number_1 == 0) {
        return;
    }
    invoke_2e8cf8(*(uint32_t *)(arg_1 + 0x1c));
}

/* VA 0x002e8818, file offset 0x1e8818. Call at 0x002fdc50. */
void process_fields_2e8818(int arg_1) __asm__("text_sub_2e8818");
ORIGINAL_TEXT(text_sub_2e8818)
void process_fields_2e8818(int arg_1)
{
    int number_1;

    number_1 = invoke_2e8efc(*(uint32_t *)(arg_1 + 0x1c));
    if (number_1 == 0) {
        return;
    }
    invoke_48d60c(*(uint32_t *)(arg_1 + 0x1c));
}

/* VA 0x002e8a64, file offset 0x1e8a64. Call at 0x002fe628. */
ORIGINAL_TEXT(text_app_tool_iconobject_endfunc_2e8a64)
uint32_t text_app_tool_iconobject_endfunc_2e8a64(int32_t arg_1)
{
    if (*(int32_t *)((uintptr_t)arg_1 + 0x30) != 0)
    {
        return 1U;
    }
    if (call_2e8fa4(*(int32_t *)((uintptr_t)arg_1 + 0x1C)) != 0)
    {
        *(int32_t *)((uintptr_t)arg_1 + 0x30) = (int32_t) (*(int32_t *)((uintptr_t)arg_1 + 0x30) + 1);
    }
    return 0U;
}

/* VA 0x002e961c, file offset 0x1e961c. Call at 0x00300660. */
ORIGINAL_TEXT(text_app_tool_menucursor_setvisible_2e961c)
void text_app_tool_menucursor_setvisible_2e961c(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t saved_third;
    uintptr_t condition_left;
    uintptr_t condition_right;
    uintptr_t condition_bits;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x10);
    saved_second = second;
    saved_third = third;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_70;
    }
    condition_bits = saved_third & 1;
    if (condition_bits == 0) {
        goto block_40;
    }
    second = *(const uint32_t *)(saved_first + 0x18);
    second = *(const uint32_t *)(second + 8);
    first = call_4996f0_view_2(first, second);
    second = *(const uint8_t *)(first + 0x44);
    second = second & 0xfe;
    second = second | saved_second;
    *(uint8_t *)(first + 0x44) = second;
    block_40:
    condition_left = saved_third;
    condition_right = 3;
    if (condition_left == condition_right) {
        goto block_74;
    }
    condition_left = saved_second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_70;
    }
    first = *(const uint32_t *)(saved_first + 0x18);
    second = *(const uint32_t *)(first + 4);
    first = *(const uint32_t *)(saved_first + 0x10);
    first = call_4996f0_view_2(first, second);
    second = *(const uint8_t *)(first + 0x44);
    second = second & 0xfe;
    second = second | 1;
    block_6c:
    *(uint8_t *)(first + 0x44) = second;
    block_70:
    return;
    block_74:
    saved_first = saved_first + 0x10;
    first = *(const uint32_t *)(saved_first);
    second = *(const uint32_t *)(saved_first + 8);
    second = *(const uint32_t *)(second + 4);
    first = call_4996f0_view_2(first, second);
    second = *(const uint8_t *)(first + 0x44);
    second = second & 0xfe;
    second = second | saved_second;
    goto block_6c;
}

/* VA 0x002e9b3c, file offset 0x1e9b3c. Call at 0x00459a2c. */
ORIGINAL_TEXT(text_app_tool_menucursor_deletelayoutwork_2e9b3c)
uint32_t text_app_tool_menucursor_deletelayoutwork_2e9b3c(int arg_1)
{
    int number_1;

    if (*(int *)(arg_1 + 0x10) != 0) {
        *(uint8_t *)(arg_1 + 0x22) = 0;
        number_1 = invoke_49a794_with_0_args();
        if (number_1 != 0) {
            return 0;
        }
        invoke_352304
                            ((int *)(*(uint32_t *)(arg_1 + 0xc)),*(uint32_t *)(arg_1 + 0x10));
        *(uint32_t *)(arg_1 + 0x10) = 0;
        number_1 = invoke_49938c((short *)(arg_1 + 0x14));
        if (number_1 != 0) {
            invoke_35240c((int *)(*(uint32_t *)(arg_1 + 0xc)),(uint16_t *)(arg_1 + 0x14));
        }
    }
    return 1;
}

/* VA 0x002e9d4c, file offset 0x1e9d4c. Call at 0x002f2ebc. */
ORIGINAL_TEXT(text_app_tool_menucursor_isvisible_2e9d4c)
uint8_t text_app_tool_menucursor_isvisible_2e9d4c(int32_t param_1, uint32_t param_2)
{
    uint8_t var_r0;

    var_r0 = (*(uint8_t *)((uintptr_t)(call_4996f0_view_1((*(int32_t *)((uintptr_t)(param_1) + (0x10))), (*(uint32_t *)((uintptr_t)((*(void **)((uintptr_t)(param_1) + (0x18)))) + (4))))) + (0x44))) & 1;
    if ((var_r0 != 0) && (!(param_2 & 1) || (var_r0 = (*(uint8_t *)((uintptr_t)(call_4996f0_view_1((*(int32_t *)((uintptr_t)(param_1) + (0x10))), (*(uint32_t *)((uintptr_t)((*(void **)((uintptr_t)(param_1) + (0x18)))) + (8))))) + (0x44))) & 1, (var_r0 != 0))))
    {
        var_r0 = 1;
    }
    return var_r0;
}

/* VA 0x002eb22c, file offset 0x1eb22c. */
#pragma push
#pragma O2
ORIGINAL_TEXT(text_object_initialize_variant_2eb22c)
void text_object_initialize_variant_2eb22c(uint32_t *param_1)
{
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = (uint32_t) &(*(uint32_t *)(0x00617adcu));
    (*(float *)((uintptr_t)(param_1) + (8))) = 0.0f;
    (*(float *)((uintptr_t)(param_1) + (0xC))) = 0.0f;
    (*(int32_t *)((uintptr_t)(param_1) + (0x1C))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x20))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (0x17))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (0x19))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (0x18))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (0x1B))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (0x16))) = 0xFF;
    (*(int16_t *)((uintptr_t)(param_1) + (0x10))) = 0;
    (*(int16_t *)((uintptr_t)(param_1) + (0x12))) = 0;
}
#pragma pop

/* VA 0x002ebfec, file offset 0x1ebfec. Call at 0x00303d14. */
void process_fields_2ebfec(int32_t arg_1, uint32_t arg_2, uint32_t arg_3) __asm__("text_sub_2ebfec");
ORIGINAL_TEXT(text_sub_2ebfec)
void process_fields_2ebfec(int32_t arg_1, uint32_t arg_2, uint32_t arg_3)
{
    if (*(int32_t *)((uintptr_t)arg_1 + 4) == 0)
    {
        *(uint32_t *)((uintptr_t)arg_1 + 8) = arg_3;
        (*(uint32_t *)((uintptr_t)((arg_1 + 8)) + (4))) = arg_2;
    }
}

/* VA 0x002ee47c, file offset 0x1ee47c. */
ORIGINAL_TEXT(text_app_tool_cursormanager_mainrepeat_2ee47c)
uint32_t text_app_tool_cursormanager_mainrepeat_2ee47c(int arg_1)
{
    int number_1;

    number_1 = invoke_498730(*(uint32_t *)(arg_1 + 4),4);
    if (number_1 == 0) {
        number_1 = invoke_498730(*(uint32_t *)(arg_1 + 4),8);
        if (number_1 == 0) {
            number_1 = invoke_498730(*(uint32_t *)(arg_1 + 4),1);
            if (number_1 == 0) {
                number_1 = invoke_498730(*(uint32_t *)(arg_1 + 4),2);
                if (number_1 == 0) {
                    return 0xffffffff;
                }
                number_1 = invoke_2ee5b0(arg_1,3);
                if (number_1 == 0) {
                    return 0xfffffffb;
                }
            }
            else {
                number_1 = invoke_2ee5b0(arg_1,2);
                if (number_1 == 0) {
                    return 0xfffffffa;
                }
            }
        }
        else {
            number_1 = invoke_2ee5b0(arg_1,1);
            if (number_1 == 0) {
                return 0xfffffff9;
            }
        }
    }
    else {
        number_1 = invoke_2ee5b0(arg_1,0);
        if (number_1 == 0) {
            return 0xfffffff8;
        }
    }
    return 0xfffffffd;
}

/* VA 0x002ee7b0, file offset 0x1ee7b0. */
ORIGINAL_TEXT(text_app_tool_cursormanager_cursormanager_2ee7b0)
int32_t * text_app_tool_cursormanager_cursormanager_2ee7b0(int32_t *arg_1)
{
    int32_t value_0;

    if (*(int32_t *)arg_1 != 0)
    {
        value_0 = *(int32_t *)((uintptr_t)arg_1 + 0xC);
        if (value_0 != 0)
        {
            call_357cd8_view_1(value_0);
        }
    }
    return arg_1;
}

/* VA 0x002eff84, file offset 0x1eff84. */
ORIGINAL_TEXT(text_app_tool_pokeicontoolex_startanim_2eff84)
void text_app_tool_pokeicontoolex_startanim_2eff84(int32_t arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4)
{
    call_30f62c(*(int32_t *)((uintptr_t)arg_1 + 8), *(int32_t *)((uintptr_t)arg_1 + 0x18), arg_2, arg_3, arg_4);
}

/* VA 0x002f1874, file offset 0x1f1874. Call at 0x002fda78. */
#pragma push
#pragma O2
ORIGINAL_TEXT(text_app_tool_timericonuiview_seticonpos_2f1874)
void text_app_tool_timericonuiview_seticonpos_2f1874(int arg_1,uint32_t *arg_2)
{
    int number_1;
    uint32_t value_2;
    uint32_t value_3;

    *(uint8_t *)(*(int *)(arg_1 + 0x90) + 0x44) = *(uint8_t *)(*(int *)(arg_1 + 0x90) + 0x44) & 0xdf;
    value_2 = *arg_2;
    value_3 = arg_2[1];
    number_1 = *(int *)(arg_1 + 0x90);
    *(uint32_t *)(number_1 + 0x24) = arg_2[2];
    *(uint32_t *)(number_1 + 0x1c) = value_2;
    *(uint32_t *)(number_1 + 0x20) = value_3;
    *(uint8_t *)(number_1 + 0x44) = *(uint8_t *)(number_1 + 0x44) & 0xef | 0x10;
}
#pragma pop

/* VA 0x002f1b0c, file offset 0x1f1b0c. Call at 0x002fdcf8. */
ORIGINAL_TEXT(text_app_tool_timericonuiview_endanime_2f1b0c)
void text_app_tool_timericonuiview_endanime_2f1b0c(int arg_1)
{
    *(uint8_t *)(arg_1 + 0x8c) = 0;
    *(uint32_t *)(arg_1 + 0xd0) = 0;
    *(uint32_t *)(arg_1 + 0xf4) = 1;
    *(uint32_t *)(arg_1 + 0xf8) = 0;
}

/* VA 0x002f1ef8, file offset 0x1f1ef8. Call at 0x002fc268. */
ORIGINAL_TEXT(text_app_tool_charasimplemodel_setvisible_2f1ef8)
void text_app_tool_charasimplemodel_setvisible_2f1ef8(int32_t arg_1, uint8_t arg_2)
{
    if (*(uint8_t *)((uintptr_t)arg_1 + 4) == 2)
    {
        call_40e15c(arg_1 + 0x74, (uint32_t) arg_2);
    }
    *(uint8_t *)((uintptr_t)arg_1 + 0x1E) = arg_2;
}

/* VA 0x002f23bc, file offset 0x1f23bc. Call at 0x002fc288. */
ORIGINAL_TEXT(text_app_tool_charasimplemodel_setpos_2f23bc)
void text_app_tool_charasimplemodel_setpos_2f23bc(int32_t arg_1, uint32_t *arg_2)
{
    if (*(uint8_t *)((uintptr_t)arg_1 + 4) == 2)
    {
        call_4170e4(arg_1 + 0x74, arg_2);
    }
    *(uint32_t *)((uintptr_t)arg_1 + 0x28) = (uint32_t) *(uint32_t *)arg_2;
    *(int32_t *)((uintptr_t)arg_1 + 0x2C) = (int32_t) *(int32_t *)((uintptr_t)arg_2 + 4);
    *(int32_t *)((uintptr_t)arg_1 + 0x30) = (int32_t) *(int32_t *)((uintptr_t)arg_2 + 8);
}

/* VA 0x002f23f4, file offset 0x1f23f4. Call at 0x002fc294. */
ORIGINAL_TEXT(text_app_tool_charasimplemodel_setrot_2f23f4)
void text_app_tool_charasimplemodel_setrot_2f23f4(int arg_1,uint32_t *arg_2)
{
    if (*(char *)(arg_1 + 4) == '\x02') {
        invoke_41712c(arg_1 + 0x74,arg_2,5);
    }
    *(uint32_t *)(arg_1 + 0x34) = *arg_2;
    *(uint32_t *)(arg_1 + 0x38) = arg_2[1];
    *(uint32_t *)(arg_1 + 0x3c) = arg_2[2];
}

/* VA 0x002f2b10, file offset 0x1f2b10. */
ORIGINAL_TEXT(text_app_tool_charasimplemodel_isready_2f2b10)
uint32_t text_app_tool_charasimplemodel_isready_2f2b10(int32_t arg_1)
{
    if (*(uint8_t *)((uintptr_t)arg_1 + 4) != 2)
    {
        call_2f2434(arg_1);
    }
    if ((*(uint8_t *)((uintptr_t)arg_1 + 0x27) != 1) && (*(uint8_t *)((uintptr_t)arg_1 + 4) == 2))
    {
        return 1U;
    }
    return 0U;
}

/* VA 0x002f2b4c, file offset 0x1f2b4c. Call at 0x002fc6c8. */
ORIGINAL_TEXT(text_app_tool_charasimplemodel_isdelete_2f2b4c)
uint32_t text_app_tool_charasimplemodel_isdelete_2f2b4c(int arg_1)
{
    int number_1;

    invoke_2f2434_with_0_args();
    if (*(char *)(arg_1 + 0x1d) == '\x01') {
        number_1 = *(int *)(arg_1 + 0x18);
        if (number_1 == 0) {
            if (*(char *)(arg_1 + 4) == '\0') {
                *(uint32_t *)(arg_1 + 0x18) = 1;
            }
        }
        else if (number_1 == 1) {
            if (*(char *)(arg_1 + 0x20) == '\x01') {
                invoke_411fdc(*(uint32_t *)(arg_1 + 0xda4));
                invoke_414aac
                                    (*(uint32_t *)(arg_1 + 0xda8));
                number_1 = *(int *)(arg_1 + 0x18) + 1;
            }
            else {
                number_1 = 2;
            }
            *(int *)(arg_1 + 0x18) = number_1;
        }
        else if (number_1 == 2) {
            return 1;
        }
    }
    return 0;
}

/* VA 0x002f3144, file offset 0x1f3144. Function pointer at 0x00617eb0. */
uint32_t process_fields_2f3144(int32_t param_1, int32_t param_2) __asm__("text_sub_2f3144");
ORIGINAL_TEXT(text_sub_2f3144)
uint32_t process_fields_2f3144(int32_t param_1, int32_t param_2)
{
    if ((uint32_t) (*(uint32_t *)((uintptr_t)(param_1) + (0xC))) >= 2U)
    {
        if ((param_2 == 0) && ((*(int32_t *)((uintptr_t)(param_1) + (0x10))) == 0))
        {

        }
        else
        {
            call_3ae7a8(0x50005U, 0U, -1U, 0U);
            call_2f323c(param_1, ((*(int32_t *)((uintptr_t)(param_1) + (0x10))) + (*(uint32_t *)((uintptr_t)(param_1) + (0xC)))) - 1);
        }
    }
    return 0U;
}

/* VA 0x002f32c0, file offset 0x1f32c0. Function pointer at 0x00617eb4. */
uint32_t process_fields_2f32c0(int32_t param_1, int32_t param_2) __asm__("text_sub_2f32c0");
ORIGINAL_TEXT(text_sub_2f32c0)
uint32_t process_fields_2f32c0(int32_t param_1, int32_t param_2)
{
    uint32_t value_0;

    value_0 = (*(uint32_t *)((uintptr_t)(param_1) + (0xC)));
    if ((value_0 >= 2U) && ((param_2 != 0) || ((uint32_t) (*(uint32_t *)((uintptr_t)(param_1) + (0x10))) < (uint32_t) (value_0 - 1))))
    {
        call_3ae7a8(0x50005U, 0U, -1U, 0U);
        call_2f323c(param_1, (*(uint32_t *)((uintptr_t)(param_1) + (0x10))) + 1);
    }
    return 0U;
}

/* VA 0x002f33d0, file offset 0x1f33d0. Function pointer at 0x00617da8. */
void forward_to_adjacent_method_2f33d0(uintptr_t first) __asm__("text_sub_2f33d0");
ORIGINAL_TEXT(text_sub_2f33d0)
void forward_to_adjacent_method_2f33d0(uintptr_t first)
{
    uintptr_t saved_first;

    saved_first = first;
    call_2e7a44_view_2(first);
    first = saved_first + 0xa4;
    call_2f33e8_view_2(first);
    return;
}

/* VA 0x002f33e8, file offset 0x1f33e8. Branch at 0x002f413c. */
ORIGINAL_TEXT(text_app_tool_cursorcontroller_onupdate_2f33e8)
void text_app_tool_cursorcontroller_onupdate_2f33e8(void *arg_1)
{
    int32_t value_0;

    if (*(uint8_t *)((uintptr_t)arg_1 + 0x5C) != 0)
    {
        value_0 = *(int32_t *)((uintptr_t)arg_1 + 0x54);
        if (value_0 != 0)
        {
            call_2e9ccc(value_0);
        }
    }
}

/* VA 0x002f4128, file offset 0x1f4128. Function pointer at 0x00617f10. */
void process_fields_2f4128(int32_t param_1) __asm__("text_sub_2f4128");
ORIGINAL_TEXT(text_sub_2f4128)
void process_fields_2f4128(int32_t param_1)
{
    call_2e7a44_view_1((int32_t *) param_1);
    call_2f33e8_view_1(param_1 + 0xAC);
}

/* VA 0x002f5088, file offset 0x1f5088. */
ORIGINAL_TEXT(text_app_tool_scrollpanemanager_setinputenabled_2f5088)
void text_app_tool_scrollpanemanager_setinputenabled_2f5088(int arg_1,uint32_t arg_2)
{
    invoke_2e6b00_with_0_args();
    if (*(int *)(arg_1 + 0xc4) == 0) {
        return;
    }
    invoke_2e961c(*(int *)(arg_1 + 0xc4),arg_2,3);
}

/* VA 0x002f8b14, file offset 0x1f8b14. */
ORIGINAL_TEXT(text_app_tool_commonmessageobject_hidemessage_2f8b14)
void text_app_tool_commonmessageobject_hidemessage_2f8b14(uint32_t *arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4)
{
    if (*(uint8_t *)((uintptr_t)arg_1 + 0x28) == 1)
    {
        if (((*(uint32_t *)((uintptr_t)arg_1 + 0x18) - 0xFF00) - 0xFF) == 0)
        {
            call_30fd40_view_1(*(uint32_t *)arg_1, *(int32_t *)((uintptr_t)arg_1 + 0x20), 0U);
        }
        else
        {
            call_3118e0((int32_t) *(uint32_t *)arg_1, *(int32_t *)((uintptr_t)arg_1 + 4), *(uint32_t *)((uintptr_t)arg_1 + 0x14), 0);
            call_3118e0((int32_t) *(uint32_t *)arg_1, *(int32_t *)((uintptr_t)arg_1 + 4), *(uint32_t *)((uintptr_t)arg_1 + 0x18), 0);
            call_30f62c((int32_t) *(uint32_t *)arg_1, *(int32_t *)((uintptr_t)arg_1 + 4), *(uint32_t *)((uintptr_t)arg_1 + 0x18), 1U, 1U);
        }
        *(uint8_t *)((uintptr_t)arg_1 + 0x28) = 0U;
    }
}

/* VA 0x002f8d9c, file offset 0x1f8d9c. */
ORIGINAL_TEXT(text_app_tool_commonmessageobject_update_2f8d9c)
void text_app_tool_commonmessageobject_update_2f8d9c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const int8_t *)(first + 0x28);
    saved_first = first;
    condition_left = third;
    condition_right = 1;
    if (condition_left != condition_right) {
        goto block_20;
    }
    first = *(const uint32_t *)(saved_first);
    second = *(const uint32_t *)(saved_first + 0x20);
    call_30fd40_view_2(first, second, third);
    block_20:
    first = *(const uint8_t *)(saved_first + 0x2a);
    condition_left = first;
    condition_right = 1;
    if (condition_left != condition_right) {
        goto block_54;
    }
    first = *(const uint8_t *)(saved_first + 0x29);
    condition_left = first;
    condition_right = 0;
    first = *(const uint32_t *)(saved_first + 0x24);
    if (condition_left == condition_right) {
        goto block_44;
    }
    call_3547ac(first);
    return;
    block_44:
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x1c);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_54:
    return;
}

/* VA 0x002f98b8, file offset 0x1f98b8. Call at 0x00305344. */
void process_fields_2f98b8(int arg_1,uint32_t arg_2,int arg_3,uint32_t arg_4, uint32_t arg_5,uint32_t arg_6) __asm__("text_sub_2f98b8");
ORIGINAL_TEXT(text_sub_2f98b8)
void process_fields_2f98b8(int arg_1,uint32_t arg_2,int arg_3,uint32_t arg_4, uint32_t arg_5,uint32_t arg_6)
{
    invoke_2e8d00(*(uint32_t *)(*(int *)(arg_1 + 4) + arg_3 * 4),(int *)(arg_2),arg_4,arg_5,
                                    arg_6);
}

/* VA 0x002f9ba0, file offset 0x1f9ba0. Call at 0x00305414. */
void process_fields_2f9ba0(int arg_1,uint32_t arg_2,int arg_3,uint32_t arg_4, uint32_t arg_5,uint32_t arg_6) __asm__("text_sub_2f9ba0");
ORIGINAL_TEXT(text_sub_2f9ba0)
void process_fields_2f9ba0(int arg_1,uint32_t arg_2,int arg_3,uint32_t arg_4, uint32_t arg_5,uint32_t arg_6)
{
    invoke_2e9170(*(uint32_t *)(*(int *)(arg_1 + 4) + arg_3 * 4),(int *)(arg_2),arg_4,arg_5,
                                    arg_6);
}

/* VA 0x002f9d70, file offset 0x1f9d70. */
ORIGINAL_TEXT(text_app_tool_modelviewersequence_updatefunc_2f9d70)
void text_app_tool_modelviewersequence_updatefunc_2f9d70(int32_t param_1)
{
    int32_t value_0;

    value_0 = (*(int32_t *)((uintptr_t)(param_1) + (0x24)));
    switch (value_0)
    {
    case 2:
        if (call_2f9dc0(call_2d3eb0(param_1 + 0x50), param_1) == 0)
        {
            (*(int32_t *)((uintptr_t)(param_1) + (0x24))) = 1;
        }
        call_2d4024(param_1 + 0x50);
        call_2fa204(param_1);
        return;
    case 1:
        return;
    }
}

/* VA 0x002fa4b4, file offset 0x1fa4b4. */
ORIGINAL_TEXT(text_app_tool_modelviewersequence_initfunc_2fa4b4)
int32_t text_app_tool_modelviewersequence_initfunc_2fa4b4(int32_t arg_1)
{
    if (*(volatile int32_t *)((uintptr_t)arg_1 + 0x20) != 0)
    {
        return 1;
    }
    *(volatile float *)((uintptr_t)arg_1 + 0xF0) = 0.0f;
    *(volatile float *)((uintptr_t)arg_1 + 0xF4) = 0.0f;
    *(volatile float *)((uintptr_t)arg_1 + 0xF8) = 0.0f;
    *(volatile float *)((uintptr_t)arg_1 + 0xE0) = 0.5235988f;
    *(volatile float *)((uintptr_t)arg_1 + 0xE4) = 0.0f;
    *(volatile float *)((uintptr_t)arg_1 + 0xE8) = 0.0f;
    *(volatile float *)((uintptr_t)arg_1 + 0xEC) = 0.0f;
    *(volatile int32_t *)((uintptr_t)arg_1 + 0x20) = (int32_t) (*(volatile int32_t *)((uintptr_t)arg_1 + 0x20) + 1);
    return 0;
}

/* VA 0x002fb3cc, file offset 0x1fb3cc. */
ORIGINAL_TEXT(text_app_tool_pokesimplemodelinframe_setinframeframe_2fb3cc)
void text_app_tool_pokesimplemodelinframe_setinframeframe_2fb3cc(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, int32_t arg_sp0)
{
    call_3e8f44(param_1 + 0x4C, (int32_t) argument_2, (int32_t) argument_3, (int32_t) argument_4, arg_sp0);
}

/* VA 0x00301a20, file offset 0x201a20. Call at 0x00300940. */
uint32_t process_fields_301a20(int32_t param_1) __asm__("text_sub_301a20");
ORIGINAL_TEXT(text_sub_301a20)
uint32_t process_fields_301a20(int32_t param_1)
{
    if ((*(uint8_t *)((uintptr_t)(param_1) + (0xDB))) != 0)
    {
        (*(uint8_t *)((uintptr_t)(param_1) + (0xDB))) = 0U;
        if ((*(uint8_t *)((uintptr_t)(param_1) + (0xCD))) != 0)
        {

            return call_49898c((*(int32_t *)((uintptr_t)(param_1) + (0x3C))), 0);
        }
    }
    if (((*(uint8_t *)((uintptr_t)(param_1) + (0xDA))) != 0) && ((*(uint8_t *)((uintptr_t)(param_1) + (0xD6))) != 0) && ((*(uint8_t *)((uintptr_t)(param_1) + (0xCD))) != 0))
    {
        return call_49898c((*(int32_t *)((uintptr_t)(param_1) + (0x3C))), 0);
    }
    return 0U;
}

/* VA 0x00304c04, file offset 0x204c04. Call at 0x00449a30. */
ORIGINAL_TEXT(text_app_tool_panelist_setconfig_304c04)
void text_app_tool_panelist_setconfig_304c04(int32_t arg_1, uint8_t arg_2, uint8_t arg_3, uint8_t arg_4, uint8_t arg_5, uint8_t arg_6)
{
    *(volatile uint8_t *)((uintptr_t)arg_1 + 0x44) = arg_2;
    *(volatile uint8_t *)((uintptr_t)arg_1 + 0x45) = arg_3;
    *(volatile uint8_t *)((uintptr_t)arg_1 + 0x46) = arg_4;
    *(volatile int8_t *)((uintptr_t)arg_1 + 0x47) = (int8_t) (int32_t) arg_5;
    *(volatile int8_t *)((uintptr_t)arg_1 + 0x48) = (int8_t) (int32_t) arg_6;
}

/* VA 0x003051c0, file offset 0x2051c0. Call at 0x002cf1e0. */
ORIGINAL_TEXT(text_app_tool_pokeicon_getresourceindex_3051c0)
void text_app_tool_pokeicon_getresourceindex_3051c0(uint16_t *arg_1, uint32_t arg_2)
{
    call_305094((uint16_t *) *(uint16_t *)arg_1, (uint16_t *) *(uint8_t *)((uintptr_t)arg_1 + 2), (int32_t) *(uint8_t *)((uintptr_t)arg_1 + 3), (int32_t) *(int8_t *)((uintptr_t)arg_1 + 5), (int32_t) arg_2);
}

/* VA 0x00305388, file offset 0x205388. */
ORIGINAL_TEXT(text_app_tool_pokeicon_replacepanetexture_305388)
void text_app_tool_pokeicon_replacepanetexture_305388(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_2f983c((*(int32_t *)((uintptr_t)(param_1) + (4))), argument_2, argument_3, argument_4, arg_sp0);
}

/* VA 0x0030ac48, file offset 0x20ac48. Function pointer at 0x006178d4. */
void forward_to_adjacent_method_30ac48(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_30ac48");
ORIGINAL_TEXT(text_sub_30ac48)
void forward_to_adjacent_method_30ac48(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t saved_first;
    uintptr_t saved_second;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x28);
    saved_second = third;
    call_30b844_view_2(first);
    first = *(const uint32_t *)(saved_first + 0x2c);
    second = saved_second;
    call_3edd04_view_2(first, second);
    first = *(const uint32_t *)(saved_first + 0x28);
    second = saved_second;
    call_30ac78_view_2(first, second);
    return;
}

/* VA 0x0030b828, file offset 0x20b828. Call at 0x003ef228. */
void forward_to_adjacent_method_30b828(uintptr_t first) __asm__("text_sub_30b828");
ORIGINAL_TEXT(text_sub_30b828)
void forward_to_adjacent_method_30b828(uintptr_t first)
{
    uintptr_t saved_first;

    saved_first = first;
    first = call_3577c8_view_2();
    call_35727c(first);
    first = *(const uint32_t *)(saved_first + 8);
    call_30b844_view_2(first);
    return;
}

/* VA 0x0030c190, file offset 0x20c190. */
ORIGINAL_TEXT(text_app_util_keyrepeatcontroller_updateinfo_30c190)
void text_app_util_keyrepeatcontroller_updateinfo_30c190(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    void *value_0;

    (*(uint32_t *)((uintptr_t)(param_1) + (4))) = param_2;
    (*(uint32_t *)((uintptr_t)(param_1) + (8))) = param_5;
    value_0 = (void *)(param_1 + 8);
    (*(uint32_t *)((uintptr_t)(value_0) + (4))) = param_4;
    (*(uint32_t *)((uintptr_t)(value_0) + (8))) = param_3;
}

/* VA 0x0030c2fc, file offset 0x20c2fc. */
ORIGINAL_TEXT(text_app_util_keyrepeatcontroller_setmaxpos_30c2fc)
void text_app_util_keyrepeatcontroller_setmaxpos_30c2fc(int32_t arg_1, uint32_t arg_2, uint32_t arg_3)
{
    *(uint32_t *)((uintptr_t)arg_1 + 0x14) = arg_3;
    (*(uint32_t *)((uintptr_t)((arg_1 + 0x14)) + (4))) = arg_2;
}

/* VA 0x0030d038, file offset 0x20d038. Function pointer at 0x006182d4. */
uint32_t * process_fields_30d038(uint32_t *arg_1) __asm__("text_sub_30d038");
ORIGINAL_TEXT(text_sub_30d038)
uint32_t * process_fields_30d038(uint32_t *arg_1)
{
    int32_t value_0;

    value_0 = *(int32_t *)((uintptr_t)arg_1 + 0x10);
    *(uint32_t *)arg_1 = (uint32_t) mapped_6182d4;
    if (value_0 != 0)
    {
        call_358090(value_0);
        *(int32_t *)((uintptr_t)arg_1 + 0x10) = 0;
    }
    return arg_1;
}

/* VA 0x0030ddd8, file offset 0x20ddd8. Call at 0x0046014c. */
void dispatch_call_30ddd8(uintptr_t first) __asm__("text_sub_30ddd8");
ORIGINAL_TEXT(text_sub_30ddd8)
void dispatch_call_30ddd8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t saved_third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first + 0x8000;
    saved_second = first;
    first = *(const uint32_t *)(saved_first + 0xb0);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_9c;
    }
    first = call_35f264(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_9c;
    }
    first = *(const uint32_t *)(saved_first + 0xb0);
    call_35f20c_view_2(first);
    first = *(const uint32_t *)(saved_first + 0xb0);
    saved_third = 0;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_4c;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    *(uint32_t *)(saved_first + 0xb0) = saved_third;
    block_4c:
    first = *(const uint32_t *)(saved_first + 0xb4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_68;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    *(uint32_t *)(saved_first + 0xb4) = saved_third;
    block_68:
    first = *(const uint32_t *)(saved_first + 0xb8);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_84;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    *(uint32_t *)(saved_first + 0xb8) = saved_third;
    block_84:
    saved_first = saved_second + 4;
    first = saved_first;
    call_1076a8_view_2(first);
    first = saved_first;
    call_107730_view_3(first);
    return;
    block_9c:
    return;
}

/* VA 0x0030e4b0, file offset 0x20e4b0. Call at 0x00309730. */
void process_fields_30e4b0(int arg_1,uint32_t *arg_2) __asm__("text_sub_30e4b0");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_30e4b0)
void process_fields_30e4b0(int arg_1,uint32_t *arg_2)
{
    uint32_t value_1;

    value_1 = arg_2[1];
    *(uint32_t *)(arg_1 + 0x94) = *arg_2;
    *(uint32_t *)(arg_1 + 0x98) = value_1;
    invoke_35dde0(arg_1 + 0x80,(int *)(arg_1 + 0x94));
    *(uint8_t *)(arg_1 + 0x90) = 1;
}
#pragma pop

/* VA 0x0030eba0, file offset 0x20eba0. Function pointer at 0x00618394. */
int32_t process_fields_30eba0(int32_t arg_1) __asm__("text_sub_30eba0");
ORIGINAL_TEXT(text_sub_30eba0)
int32_t process_fields_30eba0(int32_t arg_1)
{
    int32_t value_1;
    int32_t value_32;

    value_1 = *(int32_t *)((uintptr_t)arg_1 + 0xB4);
    value_32 = 0;
    *(int32_t *)((uintptr_t)arg_1 + 0x84) = (int32_t) (*(int32_t *)((uintptr_t)arg_1 + 0x84) + 1);
    if (value_1 != 0)
    {
        value_32 = call_4a6b50(value_1);
    }
    if (*(int32_t *)((uintptr_t)arg_1 + 0x84) == (value_32 + 5))
    {
        return 0;
    }
    return 1;
}

/* VA 0x0030ff6c, file offset 0x20ff6c. Call at 0x002dfe6c. */
ORIGINAL_TEXT(text_app_util_g2dutil_createmsgcursor_30ff6c)
void text_app_util_g2dutil_createmsgcursor_30ff6c(int32_t param_1, int32_t param_2, uint32_t param_3)
{
    int32_t var_r0;

    var_r0 = call_105500_view_1(0xCU, (*(uint32_t *)((uintptr_t)(param_2) + (8))));
    if (var_r0 != 0)
    {
        var_r0 = call_2d3e1c((uint32_t *) var_r0, param_3);
    }
    (*(int32_t *)((uintptr_t)(param_1) + (0x38))) = var_r0;
}

/* VA 0x003102bc, file offset 0x2102bc. */
ORIGINAL_TEXT(text_app_util_g2dutil_setregisterword_3102bc)
void text_app_util_g2dutil_setregisterword_3102bc(int32_t arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4)
{
    call_3c0fb8(*(uint32_t **)((uintptr_t)arg_1 + 0x28), arg_2, *(uint32_t *)((uintptr_t)arg_1 + 0x20), arg_3, arg_4);
}

/* VA 0x00310e08, file offset 0x210e08. Call at 0x002e7d8c. */
ORIGINAL_TEXT(text_app_util_g2dutil_createapplytaccessor_310e08)
void text_app_util_g2dutil_createapplytaccessor_310e08(int32_t param_1, int32_t param_2)
{
    int32_t var_r0;

    var_r0 = call_105500_view_1(0x68U, (*(uint32_t *)((uintptr_t)(param_2) + (8))));
    if (var_r0 != 0)
    {
        var_r0 = call_30728c((uint32_t *) var_r0);
    }
    (*(int32_t *)((uintptr_t)(param_1) + (0x3C))) = var_r0;
}

/* VA 0x00311080, file offset 0x211080. */
ORIGINAL_TEXT(text_app_util_g2dutil_settextboxpanestring_311080)
void text_app_util_g2dutil_settextboxpanestring_311080(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    call_355f6c((*(int32_t *)((uintptr_t)(argument_1) + (0x20))), argument_3, (*(uint32_t *)((uintptr_t)(argument_1) + (0x2C))), argument_4);
    call_3bff08_view_1(argument_2, (*(uint32_t *)((uintptr_t)(argument_1) + (0x2C))), 0xAU);
}

/* VA 0x00311314, file offset 0x211314. Call at 0x00451c14. */
ORIGINAL_TEXT(text_app_util_g2dutil_settextboxpanestringexpand_311314)
void text_app_util_g2dutil_settextboxpanestringexpand_311314(int32_t param_1, uint32_t param_2, uint32_t argument_3)
{
    call_3c234c((*(int32_t *)((uintptr_t)(param_1) + (0x28))), (*(uint32_t *)((uintptr_t)(param_1) + (0x30))), argument_3);
    call_3bff08_view_1(param_2, (*(uint32_t *)((uintptr_t)(param_1) + (0x30))), 0xAU);
}

/* VA 0x00311340, file offset 0x211340. Call at 0x002e39b8. */
ORIGINAL_TEXT(text_app_util_g2dutil_settextboxpanestringexpand_311340)
void text_app_util_g2dutil_settextboxpanestringexpand_311340(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    call_355f6c((*(int32_t *)((uintptr_t)(argument_1) + (0x20))), argument_3, (*(uint32_t *)((uintptr_t)(argument_1) + (0x2C))), argument_4);
    call_3c234c((*(int32_t *)((uintptr_t)(argument_1) + (0x28))), (*(uint32_t *)((uintptr_t)(argument_1) + (0x30))), (*(uint32_t *)((uintptr_t)((argument_1 + 0x28)) + (4))));
    call_3bff08_view_1(argument_2, (*(uint32_t *)((uintptr_t)(argument_1) + (0x30))), 0xAU);
}

/* VA 0x003129f8, file offset 0x2129f8. Function pointer at 0x00618434. */
void process_fields_3129f8(uint32_t *arg_1) __asm__("text_sub_3129f8");
ORIGINAL_TEXT(text_sub_3129f8)
void process_fields_3129f8(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = (uint32_t)((mapped_618434));
    number_1 = invoke_2e10f8((int)(arg_1 + 0x52));
    number_1 = invoke_2e10f8(number_1 + -0x78);
    number_1 = invoke_2e10f8(number_1 + -0x28);
    number_1 = invoke_2e10f8(number_1 + -0x28);
    number_1 = invoke_2e10f8(number_1 + -0x28);
    invoke_3f46ac_with_1_args(number_1 + -0x58);
}

/* VA 0x003134dc, file offset 0x2134dc. Function pointer at 0x006184c4. */
void process_fields_3134dc(uint32_t *arg_1) __asm__("text_sub_3134dc");
ORIGINAL_TEXT(text_sub_3134dc)
void process_fields_3134dc(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = (uint32_t)((mapped_6184c4));
    number_1 = invoke_2e10f8((int)(arg_1 + 0x4d));
    number_1 = invoke_2e10f8(number_1 + -0x7c);
    number_1 = invoke_2e10f8(number_1 + -0x28);
    number_1 = invoke_2e10f8(number_1 + -0x28);
    number_1 = invoke_2e10f8(number_1 + -0x28);
    invoke_3f46ac_with_1_args(number_1 + -0x40);
}

/* VA 0x00313f40, file offset 0x213f40. Call at 0x00318468. */
ORIGINAL_TEXT(text_dispatch_via_callback_313f40)
uint32_t text_dispatch_via_callback_313f40(void)
{
    uint32_t (*value_0)();

    value_0 = (*(uint32_t (**)())((uintptr_t)((*(uint32_t *)(mapped_65f260))) + (0x68)));
    if (value_0 != NULL)
    {
        return value_0();
    }
    return call_359158((uint32_t *) (*(uint32_t *)(mapped_65f240)));
}

/* VA 0x00314a70, file offset 0x214a70. Call at 0x0041e048. */
void forward_to_adjacent_method_314a70(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_314a70");
ORIGINAL_TEXT(text_sub_314a70)
void forward_to_adjacent_method_314a70(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;

    fourth = third;
    third = second;
    second = first;
    first = fourth;
    call_314a84(first, second, third, fourth);
    return;
}

/* VA 0x00314bc4, file offset 0x214bc4. Call at 0x0041e034. */
uint32_t * process_fields_314bc4(uint32_t *param_1, uint32_t param_2) __asm__("text_sub_314bc4");
ORIGINAL_TEXT(text_sub_314bc4)
uint32_t * process_fields_314bc4(uint32_t *param_1, uint32_t param_2)
{
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = (uint32_t) &(*(uint32_t *)(mapped_61851c));
    (*(int16_t *)((uintptr_t)(param_1) + (4))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (6))) = 0;
    (*(uint32_t *)((uintptr_t)(param_1) + (8))) = 0U;
    (*(uint32_t *)((uintptr_t)(param_1) + (8))) = call_1089d0((int32_t *) param_2, 0x54U);
    return param_1;
}

/* VA 0x00315008, file offset 0x215008. Branch at 0x0042dd5c. */
uint16_t * process_fields_315008(uint16_t *param_1, uint32_t param_2) __asm__("text_sub_315008");
ORIGINAL_TEXT(text_sub_315008)
uint16_t * process_fields_315008(uint16_t *param_1, uint32_t param_2)
{
    (*(uint16_t *)((uintptr_t)(param_1) + (0))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (2))) = 0;
    (*(uint32_t *)((uintptr_t)(param_1) + (4))) = 0U;
    (*(int8_t *)((uintptr_t)(param_1) + (8))) = 0;
    (*(uint32_t *)((uintptr_t)(param_1) + (4))) = call_1089d0((int32_t *) param_2, 0xDCU);
    return param_1;
}

/* VA 0x00315384, file offset 0x215384. Branch at 0x00314568. */
uint32_t * process_fields_315384(uint32_t *param_1, uint32_t param_2) __asm__("text_sub_315384");
ORIGINAL_TEXT(text_sub_315384)
uint32_t * process_fields_315384(uint32_t *param_1, uint32_t param_2)
{
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = (uint32_t) &(*(uint32_t *)(mapped_61852c));
    (*(int16_t *)((uintptr_t)(param_1) + (4))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (6))) = 0;
    (*(uint32_t *)((uintptr_t)(param_1) + (8))) = 0U;
    (*(uint32_t *)((uintptr_t)(param_1) + (8))) = call_1089d0((int32_t *) param_2, 0x40U);
    return param_1;
}

/* VA 0x003157cc, file offset 0x2157cc. Branch at 0x003145b0. */
uint32_t * process_fields_3157cc(uint32_t *param_1, uint32_t param_2) __asm__("text_sub_3157cc");
ORIGINAL_TEXT(text_sub_3157cc)
uint32_t * process_fields_3157cc(uint32_t *param_1, uint32_t param_2)
{
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = (uint32_t) &(*(uint32_t *)(mapped_61854c));
    (*(int16_t *)((uintptr_t)(param_1) + (4))) = 0;
    (*(uint32_t *)((uintptr_t)(param_1) + (8))) = 0U;
    (*(uint32_t *)((uintptr_t)(param_1) + (8))) = call_1089d0((int32_t *) param_2, 0x10U);
    return param_1;
}

/* VA 0x00316ac4, file offset 0x216ac4. Call at 0x00317350. */
uint32_t * process_fields_316ac4(uint32_t *arg_1) __asm__("text_sub_316ac4");
ORIGINAL_TEXT(text_sub_316ac4)
uint32_t * process_fields_316ac4(uint32_t *arg_1)
{
    uint32_t value_1;

    value_1 = (0x006185acu);
    *(uint8_t *)(arg_1 + 1) = 0;
    *arg_1 = value_1;
    invoke_108a70((uint32_t *)((int)arg_1 + 6),0x42);
    return arg_1;
}

/* VA 0x00317c94, file offset 0x217c94. Call at 0x00385c3c. */
uint32_t process_fields_317c94(int *arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4) __asm__("text_sub_317c94");
ORIGINAL_TEXT(text_sub_317c94)
uint32_t process_fields_317c94(int *arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4)
{
    uint32_t value_1;
    int *number_ptr_2;
    int number_3;

    value_1 = ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x34))))((uintptr_t)(arg_1));
    number_ptr_2 = (int *)invoke_31747c(value_1,arg_2,arg_3,arg_4);
    number_3 = invoke_105500(0x10,(uint32_t)(arg_1));
    if (number_3 == 0) {
        value_1 = 0;
    }
    else {
        value_1 = (uint32_t)(invoke_317f24(number_3,(uint32_t)(arg_1),(uint32_t)(number_ptr_2)));
    }
    if (number_ptr_2 != (int *)0x0) {
        ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*number_ptr_2 + 8))))((uintptr_t)(number_ptr_2));
    }
    return value_1;
}

/* VA 0x00317d3c, file offset 0x217d3c. Call at 0x00399638. */
void process_fields_317d3c(int arg_1) __asm__("text_sub_317d3c");
ORIGINAL_TEXT(text_sub_317d3c)
void process_fields_317d3c(int arg_1)
{
    uint32_t value_1;

    invoke_3189e0_with_1_args(*(uint32_t *)(arg_1 + 4));
    invoke_31be54(arg_1);
    value_1 = invoke_49255c(arg_1);
    invoke_3195a8(*(uint32_t *)(arg_1 + 0xc));
    invoke_31c764(arg_1,1);
    invoke_318e38(arg_1);
    invoke_4920c4(arg_1,value_1);
}

/* VA 0x003193d4, file offset 0x2193d4. Call at 0x0031cc30. */
void process_fields_3193d4(uint32_t param_1, uint32_t param_2) __asm__("text_sub_3193d4");
ORIGINAL_TEXT(text_sub_3193d4)
void process_fields_3193d4(uint32_t param_1, uint32_t param_2)
{
    int32_t value_1;
    void *value_0;

    call_31a3b0((int32_t) param_1);
    value_0 = (void *)(call_491604((int32_t) param_1, 1));
    value_1 = ((*(int32_t *)((uintptr_t)(value_0) + (0x34))) & ~0xF8000) | (0xF8000 & (param_2 << 0xF));
    (*(int32_t *)((uintptr_t)(value_0) + (0x34))) = value_1;
    call_31a338((int32_t) param_1, (uint32_t *) value_1);
}

/* VA 0x00319414, file offset 0x219414. Call at 0x0031cc00. */
void process_fields_319414(uint32_t param_1, uint32_t param_2) __asm__("text_sub_319414");
ORIGINAL_TEXT(text_sub_319414)
void process_fields_319414(uint32_t param_1, uint32_t param_2)
{
    int32_t value_1;
    void *value_0;

    call_31a3b0((int32_t) param_1);
    value_0 = (void *)(call_491604((int32_t) param_1, 1));
    value_1 = ((*(int32_t *)((uintptr_t)(value_0) + (0x34))) & ~0x3E0) | (0x3E0 & (param_2 << 5));
    (*(int32_t *)((uintptr_t)(value_0) + (0x34))) = value_1;
    call_31a338((int32_t) param_1, (uint32_t *) value_1);
}

/* VA 0x00319454, file offset 0x219454. Call at 0x0031cc18. */
void process_fields_319454(uint32_t param_1, uint32_t param_2) __asm__("text_sub_319454");
ORIGINAL_TEXT(text_sub_319454)
void process_fields_319454(uint32_t param_1, uint32_t param_2)
{
    int32_t value_1;
    void *value_0;

    call_31a3b0((int32_t) param_1);
    value_0 = (void *)(call_491604((int32_t) param_1, 1));
    value_1 = ((*(int32_t *)((uintptr_t)(value_0) + (0x34))) & ~0x7C00) | (0x7C00 & (param_2 << 0xA));
    (*(int32_t *)((uintptr_t)(value_0) + (0x34))) = value_1;
    call_31a338((int32_t) param_1, (uint32_t *) value_1);
}

/* VA 0x003198ac, file offset 0x2198ac. Call at 0x0031cc48. */
void process_fields_3198ac(uint32_t param_1, uint32_t param_2) __asm__("text_sub_3198ac");
ORIGINAL_TEXT(text_sub_3198ac)
void process_fields_3198ac(uint32_t param_1, uint32_t param_2)
{
    int32_t value_1;
    void *value_0;

    call_31a3b0((int32_t) param_1);
    value_0 = (void *)(call_491604((int32_t) param_1, 1));
    value_1 = ((*(int32_t *)((uintptr_t)(value_0) + (0x34))) & ~0x01F00000) | (0x01F00000 & (param_2 << 0x14));
    (*(int32_t *)((uintptr_t)(value_0) + (0x34))) = value_1;
    call_31a338((int32_t) param_1, (uint32_t *) value_1);
}

/* VA 0x003198ec, file offset 0x2198ec. Call at 0x0031cc60. */
void process_fields_3198ec(uint32_t param_1, uint32_t param_2) __asm__("text_sub_3198ec");
ORIGINAL_TEXT(text_sub_3198ec)
void process_fields_3198ec(uint32_t param_1, uint32_t param_2)
{
    int32_t value_1;
    void *value_0;

    call_31a3b0((int32_t) param_1);
    value_0 = (void *)(call_491604((int32_t) param_1, 1));
    value_1 = ((*(int32_t *)((uintptr_t)(value_0) + (0x34))) & ~0x3E000000) | (0x3E000000 & (param_2 << 0x19));
    (*(int32_t *)((uintptr_t)(value_0) + (0x34))) = value_1;
    call_31a338((int32_t) param_1, (uint32_t *) value_1);
}

/* VA 0x0031a3b0, file offset 0x21a3b0. Call at 0x0031a318. */
void process_fields_31a3b0(int arg_1) __asm__("text_sub_31a3b0");
ORIGINAL_TEXT(text_sub_31a3b0)
void process_fields_31a3b0(int arg_1)
{
    uint16_t value_1;
    unsigned int value_2;

    if (*(char *)(arg_1 + 0xc) != '\0') {
        invoke_3182b8((int)(*(uint32_t **)(arg_1 + 8) + 2),0xe0,**(uint32_t **)(arg_1 + 8));
        if (*(int *)(arg_1 + 4) != 0) {
            invoke_3182b8(*(int *)(arg_1 + 4),0x1c,**(uint32_t **)(arg_1 + 8));
        }
        *(uint8_t *)(arg_1 + 0xc) = 0;
        value_1 = *(uint16_t *)(*(int *)(arg_1 + 8) + 6);
        value_2 = invoke_318258((short *)(*(int *)(arg_1 + 8) + 8),0xe0);
        if (value_1 != value_2) {
            *(uint16_t *)(*(int *)(arg_1 + 8) + 4) = *(uint16_t *)(*(int *)(arg_1 + 8) + 4) | 4;
        }
    }
}

/* VA 0x0031a94c, file offset 0x21a94c. Call at 0x0031cd40. */
void process_fields_31a94c(uint32_t param_1, uint8_t param_2) __asm__("text_sub_31a94c");
ORIGINAL_TEXT(text_sub_31a94c)
void process_fields_31a94c(uint32_t param_1, uint8_t param_2)
{
    uint8_t value_1;
    void *value_0;

    call_31a3b0((int32_t) param_1);
    value_0 = (void *)(call_491584((int32_t) param_1, 1));
    value_1 = ((*(uint8_t *)((uintptr_t)(value_0) + (0x15))) & ~6) | (6 & (param_2 * 2));
    (*(uint8_t *)((uintptr_t)(value_0) + (0x15))) = value_1;
    call_31a338((int32_t) param_1, (uint32_t *) value_1);
}

/* VA 0x0031ae54, file offset 0x21ae54. Call at 0x0031bd3c. */
void process_fields_31ae54(uint32_t param_1, int8_t param_2) __asm__("text_sub_31ae54");
ORIGINAL_TEXT(text_sub_31ae54)
void process_fields_31ae54(uint32_t param_1, int8_t param_2)
{
    uint8_t value_1;
    void *value_0;

    call_31a3b0((int32_t) param_1);
    value_0 = (void *)(call_491584((int32_t) param_1, 1));
    value_1 = ((*(uint8_t *)((uintptr_t)(value_0) + (0x15))) & ~0xF8) | (0xF8 & (param_2 * 8));
    (*(uint8_t *)((uintptr_t)(value_0) + (0x15))) = value_1;
    call_31a338((int32_t) param_1, (uint32_t *) value_1);
}

/* VA 0x0031cc88, file offset 0x21cc88. Branch at 0x0037847c. */
void process_fields_31cc88(int arg_1) __asm__("text_sub_31cc88");
ORIGINAL_TEXT(text_sub_31cc88)
void process_fields_31cc88(int arg_1)
{
    uint32_t value_1;
    uint8_t auStack_40 [28];
    uint8_t auStack_24 [28];

    value_1 = invoke_491f88(*(uint32_t *)(arg_1 + 0xc));
    invoke_3147d4((uint32_t)(auStack_40),value_1);
    invoke_490d84(*(uint32_t *)(arg_1 + 0xc),(uint32_t)(auStack_24),0xd);
    invoke_356550((short *)(auStack_24),(short *)(auStack_40));
}

/* VA 0x0031cccc, file offset 0x21cccc. Call at 0x0043d804. */
uint32_t process_fields_31cccc(int arg_1) __asm__("text_sub_31cccc");
ORIGINAL_TEXT(text_sub_31cccc)
uint32_t process_fields_31cccc(int arg_1)
{
    int number_1;
    int number_2;

    number_1 = invoke_491f88(*(uint32_t *)(arg_1 + 0xc));
    number_2 = invoke_491ef8(*(uint32_t *)(arg_1 + 0xc));
    if (number_1 == 0x2a6) {
        number_1 = invoke_491c44(*(uint32_t *)(arg_1 + 0xc));
        if (number_2 == 0) {
            if (number_1 != 0) {
                invoke_31a94c(*(uint32_t *)(arg_1 + 0xc),0);
                return 1;
            }
        }
        else if ((number_2 == 1) && (number_1 != 1)) {
            invoke_31a94c(*(uint32_t *)(arg_1 + 0xc),1);
            return 1;
        }
    }
    return 0;
}

/* VA 0x0031e998, file offset 0x21e998. Branch at 0x0031e124. */
uint32_t * process_fields_31e998(uint32_t *param_1, uint32_t param_2) __asm__("text_sub_31e998");
ORIGINAL_TEXT(text_sub_31e998)
uint32_t * process_fields_31e998(uint32_t *param_1, uint32_t param_2)
{
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = (uint32_t) &(*(uint32_t *)(mapped_618618));
    (*(int16_t *)((uintptr_t)(param_1) + (4))) = 0;
    (*(uint32_t *)((uintptr_t)(param_1) + (8))) = 0U;
    (*(uint32_t *)((uintptr_t)(param_1) + (8))) = call_1089d0((int32_t *) param_2, 0x28U);
    return param_1;
}

/* VA 0x0031ff54, file offset 0x21ff54. Function pointer at 0x00618650. */
uint32_t process_fields_31ff54(int32_t arg_1) __asm__("text_sub_31ff54");
ORIGINAL_TEXT(text_sub_31ff54)
uint32_t process_fields_31ff54(int32_t arg_1)
{
    uint32_t value_32;

    call_3ea1e0();
    value_32 = call_3ef128(*(int32_t *)((uintptr_t)arg_1 + 4));
    if (value_32 != 0)
    {
        call_3e9fb8();
        call_3ef408(*(int32_t *)((uintptr_t)arg_1 + 4));
        if (call_349c40() == 0)
        {
            call_3ea260();
            call_3e5e2c(call_3576a8());
            call_3e7344();
        }
        call_3eebe4(*(int32_t *)((uintptr_t)arg_1 + 4));
        value_32 = 1;
    }
    return value_32;
}

/* VA 0x0032083c, file offset 0x22083c. */
ORIGINAL_TEXT(text_gfl2_devicecamera_devicecamera_update_32083c)
uint8_t text_gfl2_devicecamera_devicecamera_update_32083c(int32_t param_1, int32_t param_2)
{
    int32_t value_0;
    uint32_t value_5;

    value_0 = (*(int32_t *)((uintptr_t)(param_1) + (0x14)));
    if ((value_0 != 0) && ((*(void **)((uintptr_t)(param_1) + (0x60))) != NULL))
    {
        if ((call_107650((int *)(value_0 + 0x70)) != 0) && ((*(uint8_t *)((uintptr_t)((*(void **)((uintptr_t)(param_1) + (0x60)))) + (0x68))) == 2))
        {
            call_1083e4((int *)((*(int32_t *)((uintptr_t)(param_1) + (0x14))) + 0x70));
            call_32221c(param_1 + 0x64);
            call_32221c(param_1 + 0x84);
            value_5 = call_320b70(param_1 + 0x3C);
            call_32274c((int32_t) (*(void **)((uintptr_t)(param_1) + (0x60))), call_320b70(param_1 + 0x18), value_5);
        }
    }
    return (*(uint8_t *)((uintptr_t)(param_1) + (0x10)));
}

/* VA 0x003234e8, file offset 0x2234e8. Call at 0x00328c7c. */
void process_fields_3234e8(int32_t arg_1) __asm__("text_sub_3234e8");
ORIGINAL_TEXT(text_sub_3234e8)
void process_fields_3234e8(int32_t arg_1)
{
    int32_t value_0;

    if ((*(uint32_t *)(mapped_63dfcc)) != 0)
    {
        value_0 = *(int32_t *)((uintptr_t)arg_1 + 0xAC);
        if (value_0 != 0)
        {
            call_324d00(value_0, arg_1);
        }
    }
}

/* VA 0x00325340, file offset 0x225340. Call at 0x003332d8. */
void process_fields_325340(uint32_t *arg_1) __asm__("text_sub_325340");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_325340)
void process_fields_325340(uint32_t *arg_1)
{
    uint32_t value_1;

    arg_1[1] = 0;
    arg_1[2] = 0;
    arg_1[3] = 0;
    arg_1[4] = 0;
    arg_1[5] = 0;
    arg_1[6] = 0;
    arg_1[7] = 0;
    arg_1[8] = 0;
    arg_1[9] = 0;
    arg_1[10] = 0;
    arg_1[0xb] = 0;
    arg_1[0xc] = 0;
    arg_1[0xd] = 0;
    value_1 = (uint32_t)((mapped_618750));
    arg_1[0xe] = 0;
    arg_1[0xf] = 0;
    arg_1[0x10] = 0;
    *arg_1 = value_1;
}
#pragma pop

/* VA 0x0032554c, file offset 0x22554c. Call at 0x003644d8. */
ORIGINAL_TEXT(text_gfl2_renderingengine_scenegraph_instance_drawenvnode_getlightset_32554c)
uint32_t text_gfl2_renderingengine_scenegraph_instance_drawenvnode_getlightset_32554c(int32_t param_1, uint32_t param_2)
{
    if (param_2 >= 0x20U)
    {
        goto block_2;
    }
    return (*(uint32_t *)((uintptr_t)((param_1 + (param_2 * 4))) + (0x168)));
    block_2:
    return 0U;
}

/* VA 0x00327714, file offset 0x227714. Call at 0x0030951c. */
ORIGINAL_TEXT(text_gfl2_renderingengine_scenegraph_instance_instancecreator_createlightnode_327714)
uint32_t text_gfl2_renderingengine_scenegraph_instance_instancecreator_createlightnode_327714(uint32_t argument_1)
{
    uint32_t value_0;
    uint32_t var_r4;

    call_34f154(argument_1);
    value_0 = call_34f2a8(0x138U);
    if (value_0 == 0)
    {
        var_r4 = 0;
    }
    else
    {
        var_r4 = call_32c164(value_0);
    }
    __nop();
    call_34f1c8();
    return var_r4;
}

/* VA 0x00328898, file offset 0x228898. Call at 0x004329dc. */
uint32_t process_fields_328898(uint32_t param_1, uint32_t param_2) __asm__("text_sub_328898");
ORIGINAL_TEXT(text_sub_328898)
uint32_t process_fields_328898(uint32_t param_1, uint32_t param_2)
{
    int32_t *var_r4;
    uint32_t value_0;

    call_34f154(param_1);
    value_0 = call_34f2a8(0x104U);
    if (value_0 == 0)
    {
        var_r4 = NULL;
    }
    else
    {
        var_r4 = call_32be60(value_0, param_2);
    }
    __nop();
    call_34f1c8();
    return (uint32_t) var_r4;
}

/* VA 0x0032b044, file offset 0x22b044. Function pointer at 0x00618980. */
ORIGINAL_TEXT(text_gfl2_renderingengine_scenegraph_instance_modelinstancenode_postdraw_32b044)
void text_gfl2_renderingengine_scenegraph_instance_modelinstancenode_postdraw_32b044(uint32_t param_1)
{
    if (call_3233a0((int32_t) param_1) == 0)
    {
        call_323448(param_1);
    }
}

/* VA 0x0032b1c8, file offset 0x22b1c8. Function pointer at 0x006189a8. */
uintptr_t forward_to_adjacent_method_32b1c8(uintptr_t first) __asm__("text_sub_32b1c8");
ORIGINAL_TEXT(text_sub_32b1c8)
uintptr_t forward_to_adjacent_method_32b1c8(uintptr_t first)
{
    first = first - 0xbc;
    return call_32b1d0(first);
}

/* VA 0x0032b4b8, file offset 0x22b4b8. Call at 0x004b2f10. */
void dispatch_call_32b4b8(uintptr_t first) __asm__("text_sub_32b4b8");
ORIGINAL_TEXT(text_sub_32b4b8)
void dispatch_call_32b4b8(uintptr_t first)
{
    first = first + 0x7c;
    first = call_325430_view_1(first);
    first = first - 0x7c;
    nex_delete_allocation_3276fc(first);
    return;
}

/* VA 0x0032c228, file offset 0x22c228. Function pointer at 0x00618aa0. */
void dispatch_call_32c228(uintptr_t first) __asm__("text_sub_32c228");
ORIGINAL_TEXT(text_sub_32c228)
void dispatch_call_32c228(uintptr_t first)
{
    first = first + 0xb4;
    first = call_325430_view_1(first);
    first = first - 0xb4;
    nex_delete_allocation_328d90(first);
    return;
}

/* VA 0x0032c2f0, file offset 0x22c2f0. Function pointer at 0x00618d00. */
uintptr_t forward_to_adjacent_method_32c2f0(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_32c2f0");
ORIGINAL_TEXT(text_sub_32c2f0)
uintptr_t forward_to_adjacent_method_32c2f0(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = first + 0x2c;
    first = call_325430_view_2(first, second, third);
    first = first - 0x2c;
    return call_32c308(first);
}

/* VA 0x0032ca20, file offset 0x22ca20. Call at 0x00432a9c. */
ORIGINAL_TEXT(text_gfl2_renderingengine_scenegraph_resource_gfbinarymotdata_setmotiondata_32ca20)
int32_t text_gfl2_renderingengine_scenegraph_resource_gfbinarymotdata_setmotiondata_32ca20(int32_t param_1, int32_t param_2)
{
    if (param_2 == 0)
    {
        goto block_2;
    }
    (*(int32_t *)((uintptr_t)(param_1) + (4))) = param_2;
    return 1;
    block_2:
    return 0;
}

/* VA 0x0032cf88, file offset 0x22cf88. Call at 0x00432b0c. */
ORIGINAL_TEXT(text_gfl2_renderingengine_scenegraph_resource_resourcemanager_createresourcenode_32cf88)
int32_t text_gfl2_renderingengine_scenegraph_resource_resourcemanager_createresourcenode_32cf88(uint32_t param_1, int32_t *param_2)
{
    int32_t value_6;
    uint32_t value_0;
    uint32_t var_r4;

    value_6 = (*(int32_t (**)(int32_t *))((uintptr_t)(*param_2) + (0x20)))(param_2);
    value_0 = call_34f2a8(0x2CU);
    if (value_0 == 0)
    {
        var_r4 = 0;
    }
    else
    {
        var_r4 = call_32c240(value_0);
    }
    (*(int32_t *)((uintptr_t)(var_r4) + (0x24))) = value_6;
    call_323b7c((int32_t) var_r4);
    call_32cfe8((int32_t) param_1, param_2, (int32_t *) var_r4);
    return (int32_t) var_r4;
}

/* VA 0x0032dacc, file offset 0x22dacc. Call at 0x00432704. */
int32_t process_fields_32dacc(int32_t param_1, int32_t param_2) __asm__("text_sub_32dacc");
ORIGINAL_TEXT(text_sub_32dacc)
int32_t process_fields_32dacc(int32_t param_1, int32_t param_2)
{
    if (param_2 == 0)
    {
        goto block_2;
    }
    (*(int32_t *)((uintptr_t)(param_1) + (4))) = param_2;
    return 1;
    block_2:
    return 0;
}

/* VA 0x0032f28c, file offset 0x22f28c. */
ORIGINAL_TEXT(text_dispatch_via_vtable_32f28c)
void text_dispatch_via_vtable_32f28c(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = call_325430_view_2(first, second, third);
    first = first - 0x2c;
    first = call_32c308(first);
    second = first;
    first = *(const uint32_t *)(first + 4);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
}

/* VA 0x0032f534, file offset 0x22f534. */
ORIGINAL_TEXT(text_dispatch_via_vtable_32f534)
void text_dispatch_via_vtable_32f534(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = call_325430_view_2(first, second, third);
    first = first - 0x2c;
    first = call_32c308(first);
    second = first;
    first = *(const uint32_t *)(first + 4);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
}

/* VA 0x0032f55c, file offset 0x22f55c. Function pointer at 0x00618d88. */
void dispatch_call_32f55c(uintptr_t first) __asm__("text_sub_32f55c");
ORIGINAL_TEXT(text_sub_32f55c)
void dispatch_call_32f55c(uintptr_t first)
{
    first = first + 0x2c;
    first = call_325430_view_1(first);
    first = first - 0x2c;
    nex_delete_allocation_32c308(first);
    return;
}

/* VA 0x0032f5c4, file offset 0x22f5c4. Call at 0x003e3aec. */
ORIGINAL_TEXT(text_gfl2_renderingengine_scenegraph_resource_gfbinarymdldatapack_setmodeldata_32f5c4)
int32_t text_gfl2_renderingengine_scenegraph_resource_gfbinarymdldatapack_setmodeldata_32f5c4(int32_t param_1, int32_t param_2)
{
    if (param_2 == 0)
    {
        goto block_2;
    }
    (*(int32_t *)((uintptr_t)(param_1) + (4))) = param_2;
    return 1;
    block_2:
    return 0;
}

/* VA 0x0032f7ac, file offset 0x22f7ac. */
ORIGINAL_TEXT(text_dispatch_via_vtable_32f7ac)
void text_dispatch_via_vtable_32f7ac(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = call_325430_view_2(first, second, third);
    first = first - 0x2c;
    first = call_32c308(first);
    second = first;
    first = *(const uint32_t *)(first + 4);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
}

/* VA 0x0032f7d4, file offset 0x22f7d4. Function pointer at 0x00618df8. */
void dispatch_call_32f7d4(uintptr_t first) __asm__("text_sub_32f7d4");
ORIGINAL_TEXT(text_sub_32f7d4)
void dispatch_call_32f7d4(uintptr_t first)
{
    first = first + 0x2c;
    first = call_325430_view_1(first);
    first = first - 0x2c;
    nex_delete_allocation_32c308(first);
    return;
}

/* VA 0x00330d40, file offset 0x230d40. */
ORIGINAL_TEXT(text_dispatch_via_vtable_330d40)
void text_dispatch_via_vtable_330d40(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = call_325430_view_2(first, second, third);
    first = first - 0x2c;
    first = call_32c308(first);
    second = first;
    first = *(const uint32_t *)(first + 4);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
}

/* VA 0x00330d68, file offset 0x230d68. Function pointer at 0x00618fc8. */
void dispatch_call_330d68(uintptr_t first) __asm__("text_sub_330d68");
ORIGINAL_TEXT(text_sub_330d68)
void dispatch_call_330d68(uintptr_t first)
{
    first = first + 0x2c;
    first = call_325430_view_1(first);
    first = first - 0x2c;
    nex_delete_allocation_32c308(first);
    return;
}

/* VA 0x00333d1c, file offset 0x233d1c. Call at 0x0041d2c0. */
void process_fields_333d1c(int32_t arg_1, uint32_t arg_2) __asm__("text_sub_333d1c");
ORIGINAL_TEXT(text_sub_333d1c)
void process_fields_333d1c(int32_t arg_1, uint32_t arg_2)
{
    *(uint8_t *)((uintptr_t)arg_1 + 0x1BC) = (uint8_t) (*(uint8_t *)((uintptr_t)arg_1 + 0x1BC) | (1 << arg_2));
}

/* VA 0x00339414, file offset 0x239414. Branch at 0x0030eef8. */
ORIGINAL_TEXT(text_gfl2_renderingengine_renderer_util_stretchbltframebufferpath_stretchbltframebufferpath_339414)
void text_gfl2_renderingengine_renderer_util_stretchbltframebufferpath_stretchbltframebufferpath_339414(uint32_t *arg_1)
{
    *(int32_t *)((uintptr_t)arg_1 + 4) = 0;
    *(uint32_t *)arg_1 = (uint32_t) mapped_619700;
    *(int32_t *)((uintptr_t)arg_1 + 8) = 0;
    *(float *)((uintptr_t)arg_1 + 0xC) = 0.0f;
    *(float *)((uintptr_t)arg_1 + 0x10) = 0.0f;
}

/* VA 0x00339bc0, file offset 0x239bc0. Call at 0x0033bf04. */
void process_fields_339bc0(uint32_t *arg_1) __asm__("text_sub_339bc0");
ORIGINAL_TEXT(text_sub_339bc0)
void process_fields_339bc0(uint32_t *arg_1)
{
    uint32_t value_1;

    value_1 = (uint32_t)((mapped_61974c));
    *(uint8_t *)(arg_1 + 1) = 0;
    *arg_1 = value_1;
}

/* VA 0x0033cb48, file offset 0x23cb48. Call at 0x0015b130. */
uintptr_t dispatch_call_33cb48(uintptr_t first) __asm__("text_sub_33cb48");
ORIGINAL_TEXT(text_sub_33cb48)
uintptr_t dispatch_call_33cb48(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    uint64_t pair_08 = *(const uint64_t *)(saved_first);
    first = pair_08;
    second = pair_08 >> 32;
    first = call_1674ec(first, second);
    second = first & 0x80000000;
    condition_left = second;
    condition_right = 0;
    *(uint32_t *)(saved_first + 0x468) = first;
    if ((int32_t)condition_left >= (int32_t)condition_right) {
        first = 0;
    }
    if ((int32_t)condition_left >= (int32_t)condition_right) {
        goto block_34;
    }
    second = first;
    first = saved_first;
    return call_33d4c8(first, second);
    block_34:
    return first;
}

/* VA 0x0033cc3c, file offset 0x23cc3c. Call at 0x0015bc0c. */
uintptr_t dispatch_call_33cc3c(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_33cc3c");
ORIGINAL_TEXT(text_sub_33cc3c)
uintptr_t dispatch_call_33cc3c(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = second;
    second = third;
    uint64_t pair_10 = *(const uint64_t *)(saved_first);
    third = pair_10;
    fourth = pair_10 >> 32;
    first = call_1677e8(first, second, third, fourth);
    second = first & 0x80000000;
    condition_left = second;
    condition_right = 0;
    *(uint32_t *)(saved_first + 0x468) = first;
    if ((int32_t)condition_left >= (int32_t)condition_right) {
        first = 0;
    }
    if ((int32_t)condition_left >= (int32_t)condition_right) {
        goto block_3c;
    }
    second = first;
    first = saved_first;
    return call_33cb80(first, second);
    block_3c:
    return first;
}

/* VA 0x0033dc4c, file offset 0x23dc4c. Function pointer at 0x0061981c. */
void process_fields_33dc4c(int32_t param_1, uint32_t argument_2) __asm__("text_sub_33dc4c");
ORIGINAL_TEXT(text_sub_33dc4c)
void process_fields_33dc4c(int32_t param_1, uint32_t argument_2)
{
    call_33cd50((*(uint32_t **)((uintptr_t)(param_1) + (4))), argument_2);
    call_35f20c_view_1((*(int32_t *)((uintptr_t)(param_1) + (8))));
}

/* VA 0x0033e4e8, file offset 0x23e4e8. Function pointer at 0x00619860. */
void process_fields_33e4e8(int32_t arg_1) __asm__("text_sub_33e4e8");
ORIGINAL_TEXT(text_sub_33e4e8)
void process_fields_33e4e8(int32_t arg_1)
{
    uint32_t value_0;
    uint32_t value_1;

    value_0 = *(uint32_t *)((uintptr_t)arg_1 + 0xC);
    value_1 = value_0 & ~1;
    if (value_1 != 0)
    {
        if (value_0 & 1)
        {
            call_10820c(value_0, value_1);
        }
        call_169534((int32_t *) (*(uint32_t *)((uintptr_t)arg_1 + 0xC) & ~1));
        *(uint32_t *)((uintptr_t)arg_1 + 0xC) = 0U;
    }
    *(int32_t *)((uintptr_t)arg_1 + 0x20) = 0;
}

/* VA 0x0033fbdc, file offset 0x23fbdc. Function pointer at 0x006198e0. */
uint32_t * process_fields_33fbdc(uint32_t *arg_1) __asm__("text_sub_33fbdc");
ORIGINAL_TEXT(text_sub_33fbdc)
uint32_t * process_fields_33fbdc(uint32_t *arg_1)
{
    int32_t value_0;

    value_0 = *(int32_t *)((uintptr_t)arg_1 + 0x10);
    *(uint32_t *)arg_1 = (uint32_t) mapped_6198e0;
    if (value_0 != 0)
    {
        call_358090(value_0);
        *(int32_t *)((uintptr_t)arg_1 + 0x10) = 0;
    }
    return arg_1;
}

/* VA 0x00340104, file offset 0x240104. Call at 0x0033a694. */
void process_fields_340104(int32_t arg_1, int32_t arg_2) __asm__("text_sub_340104");
ORIGINAL_TEXT(text_sub_340104)
void process_fields_340104(int32_t arg_1, int32_t arg_2)
{
    int32_t value_6;

    value_6 = *(int32_t *)((uintptr_t)arg_1 + 0x38);
    call_1076a8_view_1(value_6);
    call_57de10((uint32_t) arg_1, *(uint32_t *)((uintptr_t)arg_1 + 0x20), (uint32_t *) arg_2, *(uint32_t *)((uintptr_t)arg_2 + 0x28), 0);
    *(int32_t *)((uintptr_t)arg_2 + 0x38) = 0;
    call_35f15c_view_1(*(int32_t *)((uintptr_t)arg_1 + 0x48));
    call_107730_view_1((int32_t *) value_6);
}

/* VA 0x003402c0, file offset 0x2402c0. Call at 0x0033a330. */
void process_fields_3402c0(int32_t arg_1, int32_t arg_2) __asm__("text_sub_3402c0");
ORIGINAL_TEXT(text_sub_3402c0)
void process_fields_3402c0(int32_t arg_1, int32_t arg_2)
{
    int32_t value_6;

    value_6 = *(int32_t *)((uintptr_t)arg_1 + 0x38);
    call_1076a8_view_1(value_6);
    call_57df18((uint32_t) arg_1, *(uint32_t *)((uintptr_t)arg_1 + 0x20), (uint32_t *) arg_2, *(uint32_t *)((uintptr_t)arg_2 + 0x24), 0);
    *(int32_t *)((uintptr_t)arg_2 + 0x38) = 0;
    call_35f15c_view_1(*(int32_t *)((uintptr_t)arg_1 + 0x48));
    call_107730_view_1((int32_t *) value_6);
}

/* VA 0x00341acc, file offset 0x241acc. Call at 0x003407bc. */
void process_fields_341acc(int32_t arg_1, int32_t arg_2) __asm__("text_sub_341acc");
ORIGINAL_TEXT(text_sub_341acc)
void process_fields_341acc(int32_t arg_1, int32_t arg_2)
{
    int32_t value_35;
    void *value_34;

    value_34 = *(void **)((uintptr_t)arg_1 + 8);
    if (value_34 != NULL)
    {
    loop_3:
        if ((int32_t) *(int32_t *)((uintptr_t)value_34 + 0xC) > (int32_t) *(int32_t *)((uintptr_t)arg_2 + 0xC))
        {
            value_34 = *(void **)((uintptr_t)value_34 + 4);
            if (value_34 == NULL)
            {
                goto block_8;
            }
            goto loop_3;
        }
        if (value_34 != NULL)
        {
            value_35 = *(int32_t *)((uintptr_t)value_34 + 8);
        }
        else
        {
            goto block_8;
        }
    }
    else
    {
    block_8:
        value_35 = *(int32_t *)((uintptr_t)arg_1 + 4);
    }
    *(void **)((uintptr_t)arg_2 + 4) = value_34;
    *(int32_t *)((uintptr_t)arg_2 + 8) = value_35;
    if (value_34 != NULL)
    {
        *(int32_t *)((uintptr_t)value_34 + 8) = arg_2;
    }
    else
    {
        *(int32_t *)((uintptr_t)arg_1 + 4) = arg_2;
    }
    if (value_35 != 0)
    {
        *(int32_t *)((uintptr_t)value_35 + 4) = arg_2;
        return;
    }
    *(void **)((uintptr_t)arg_1 + 8) = (void *) arg_2;
}

/* VA 0x00341b28, file offset 0x241b28. Call at 0x0033fc1c. */
void process_fields_341b28(int32_t arg_1, int32_t arg_2) __asm__("text_sub_341b28");
ORIGINAL_TEXT(text_sub_341b28)
void process_fields_341b28(int32_t arg_1, int32_t arg_2)
{
    void *value_1;
    void *value_2;

    if (arg_2 != 0)
    {
        value_2 = *(void **)((uintptr_t)arg_2 + 4);
        value_1 = *(void **)((uintptr_t)arg_2 + 8);
        if (value_2 != NULL)
        {
            *(void **)((uintptr_t)value_2 + 8) = value_1;
        }
        else
        {
            *(void **)((uintptr_t)arg_1 + 4) = value_1;
        }
        if (value_1 != NULL)
        {
            *(void **)((uintptr_t)value_1 + 4) = value_2;
            return;
        }
        *(void **)((uintptr_t)arg_1 + 8) = value_2;
    }
}

/* VA 0x0034346c, file offset 0x24346c. Call at 0x00343bf4. */
void process_fields_34346c(int32_t param_1, uint32_t param_2) __asm__("text_sub_34346c");
ORIGINAL_TEXT(text_sub_34346c)
void process_fields_34346c(int32_t param_1, uint32_t param_2)
{
    if ((*(uint32_t *)((uintptr_t)(param_1) + (8))) == 0)
    {
        (*(uint32_t *)((uintptr_t)(param_1) + (8))) = call_358160((*(uint32_t *)((uintptr_t)(param_1) + (4))), param_2, 0x80U);
        (*(uint32_t *)((uintptr_t)((param_1 + 8)) + (8))) = param_2;
    }
}

/* VA 0x003434c4, file offset 0x2434c4. Call at 0x00343c00. */
void process_fields_3434c4(int32_t param_1, uint32_t param_2) __asm__("text_sub_3434c4");
ORIGINAL_TEXT(text_sub_3434c4)
void process_fields_3434c4(int32_t param_1, uint32_t param_2)
{
    if ((*(uint32_t *)((uintptr_t)(param_1) + (0xC))) == 0)
    {
        (*(uint32_t *)((uintptr_t)(param_1) + (0xC))) = call_358160((*(uint32_t *)((uintptr_t)(param_1) + (4))), param_2, 0x80U);
        (*(uint32_t *)((uintptr_t)((param_1 + 0xC)) + (8))) = param_2;
    }
}

/* VA 0x003434f4, file offset 0x2434f4. Branch at 0x003438dc. */
void process_fields_3434f4(uint32_t *param_1, uint32_t param_2) __asm__("text_sub_3434f4");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_3434f4)
void process_fields_3434f4(uint32_t *param_1, uint32_t param_2)
{
    (*(int32_t *)((uintptr_t)(param_1) + (8))) = 0;
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = (uint32_t) &(*(uint32_t *)(mapped_619a58));
    (*(int32_t *)((uintptr_t)(param_1) + (0xC))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x10))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x14))) = 0;
    (*(int16_t *)((uintptr_t)(param_1) + (0x18))) = 0;
    (*(int16_t *)((uintptr_t)(param_1) + (0x1A))) = 0;
    (*(uint32_t *)((uintptr_t)(param_1) + (4))) = param_2;
}
#pragma pop

/* VA 0x00343580, file offset 0x243580. Function pointer at 0x00619a58. */
uint32_t * process_fields_343580(uint32_t *param_1) __asm__("text_sub_343580");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_343580)
uint32_t * process_fields_343580(uint32_t *param_1)
{
    int32_t value_0;
    int32_t temp_r0_2;

    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = (uint32_t) &(*(uint32_t *)(mapped_619a58));
    value_0 = (*(int32_t *)((uintptr_t)(param_1) + (8)));
    if (value_0 != 0)
    {
        call_358090(value_0);
        (*(int32_t *)((uintptr_t)(param_1) + (8))) = 0;
    }
    (*(int32_t *)((uintptr_t)(param_1) + (0x10))) = 0;
    (*(int16_t *)((uintptr_t)(param_1) + (0x18))) = 0;
    (*(int16_t *)((uintptr_t)(param_1) + (0x1A))) = 0;
    temp_r0_2 = (*(int32_t *)((uintptr_t)(param_1) + (0xC)));
    if (temp_r0_2 != 0)
    {
        call_358090(temp_r0_2);
        (*(int32_t *)((uintptr_t)(param_1) + (0xC))) = 0;
    }
    (*(int32_t *)((uintptr_t)(param_1) + (0x14))) = 0;
    return param_1;
}
#pragma pop

/* VA 0x003451c0, file offset 0x2451c0. Branch at 0x00346fb0. */
void process_fields_3451c0(uint32_t *param_1, uint32_t param_2) __asm__("text_sub_3451c0");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_3451c0)
void process_fields_3451c0(uint32_t *param_1, uint32_t param_2)
{
    (*(int32_t *)((uintptr_t)(param_1) + (8))) = 0;
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = (uint32_t) &(*(uint32_t *)(mapped_619af8));
    (*(int32_t *)((uintptr_t)(param_1) + (0xC))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x10))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (0x14))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (0x15))) = 0;
    (*(uint32_t *)((uintptr_t)(param_1) + (4))) = param_2;
}
#pragma pop

/* VA 0x003452ac, file offset 0x2452ac. Call at 0x00346f94. */
uint32_t process_fields_3452ac(uint32_t *param_1, uint32_t param_2, uint32_t param_3) __asm__("text_sub_3452ac");
ORIGINAL_TEXT(text_sub_3452ac)
uint32_t process_fields_3452ac(uint32_t *param_1, uint32_t param_2, uint32_t param_3)
{
    (*(uint32_t *)((uintptr_t)(param_1) + (4))) = param_2;
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = (uint32_t) &(*(uint32_t *)(0x00619b08u));
    (*(uint32_t *)((uintptr_t)(param_1) + (8))) = param_3;
    (*(int32_t *)((uintptr_t)(param_1) + (0xC))) = 0;
    return (uint32_t) param_1;
}

/* VA 0x0034560c, file offset 0x24560c. Call at 0x003457c0. */
void process_fields_34560c(int32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4) __asm__("text_sub_34560c");
ORIGINAL_TEXT(text_sub_34560c)
void process_fields_34560c(int32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4)
{
    int32_t var_r0;
    void *value_5;

    value_5 = (void *)(param_1 + (param_3 * 4));
    if ((*(int32_t *)((uintptr_t)(value_5) + (0xC))) == 0)
    {
        var_r0 = call_105500_view_1(0x4CU, param_2);
        if (var_r0 != 0)
        {
            var_r0 = call_345330((uint32_t) var_r0, param_2, param_4);
        }
        (*(int32_t *)((uintptr_t)(value_5) + (0xC))) = var_r0;
        (*(int8_t *)((uintptr_t)(var_r0) + (0x1C))) = 1;
        (*(uint8_t *)((uintptr_t)(param_1) + (4))) = (uint8_t) ((*(uint8_t *)((uintptr_t)(param_1) + (4))) + 1);
    }
}

/* VA 0x003456a0, file offset 0x2456a0. Branch at 0x0034637c. */
void process_fields_3456a0(int32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4) __asm__("text_sub_3456a0");
ORIGINAL_TEXT(text_sub_3456a0)
void process_fields_3456a0(int32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4)
{
    int32_t var_r0;
    void *value_5;

    value_5 = (void *)(param_1 + (param_3 * 4));
    if ((*(int32_t *)((uintptr_t)(value_5) + (0x38))) == 0)
    {
        var_r0 = call_105500_view_1(0x4CU, param_2);
        if (var_r0 != 0)
        {
            var_r0 = call_3473ac((uint32_t) var_r0, param_2, param_4);
        }
        (*(int32_t *)((uintptr_t)(value_5) + (0x38))) = var_r0;
        (*(int8_t *)((uintptr_t)(var_r0) + (0x1C))) = 1;
        (*(uint8_t *)((uintptr_t)(param_1) + (9))) = (uint8_t) ((*(uint8_t *)((uintptr_t)(param_1) + (9))) + 1);
    }
}

/* VA 0x00345990, file offset 0x245990. Branch at 0x00346488. */
void process_fields_345990(int32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4) __asm__("text_sub_345990");
ORIGINAL_TEXT(text_sub_345990)
void process_fields_345990(int32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4)
{
    int32_t var_r0;
    void *value_5;

    value_5 = (void *)(param_1 + (param_3 * 4));
    if ((*(int32_t *)((uintptr_t)(value_5) + (0x34))) == 0)
    {
        var_r0 = call_105500_view_1(0x4CU, param_2);
        if (var_r0 != 0)
        {
            var_r0 = call_345364((uint32_t) var_r0, param_2, param_4);
        }
        (*(int32_t *)((uintptr_t)(value_5) + (0x34))) = var_r0;
        (*(int8_t *)((uintptr_t)(var_r0) + (0x1C))) = 1;
        (*(uint8_t *)((uintptr_t)(param_1) + (8))) = (uint8_t) ((*(uint8_t *)((uintptr_t)(param_1) + (8))) + 1);
    }
}

/* VA 0x00345fbc, file offset 0x245fbc. Call at 0x00345880. */
void process_fields_345fbc(int32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4) __asm__("text_sub_345fbc");
ORIGINAL_TEXT(text_sub_345fbc)
void process_fields_345fbc(int32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4)
{
    int32_t var_r0;
    void *value_5;

    value_5 = (void *)(param_1 + (param_3 * 4));
    if ((*(int32_t *)((uintptr_t)(value_5) + (0x18))) == 0)
    {
        var_r0 = call_105500_view_1(0x4CU, param_2);
        if (var_r0 != 0)
        {
            var_r0 = call_345330((uint32_t) var_r0, param_2, param_4);
        }
        (*(int32_t *)((uintptr_t)(value_5) + (0x18))) = var_r0;
        (*(int8_t *)((uintptr_t)(var_r0) + (0x1C))) = 1;
        (*(uint8_t *)((uintptr_t)(param_1) + (5))) = (uint8_t) ((*(uint8_t *)((uintptr_t)(param_1) + (5))) + 1);
    }
}

/* VA 0x00346014, file offset 0x246014. Call at 0x00345848. */
void process_fields_346014(int32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4) __asm__("text_sub_346014");
ORIGINAL_TEXT(text_sub_346014)
void process_fields_346014(int32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4)
{
    int32_t var_r0;
    void *value_5;

    value_5 = (void *)(param_1 + (param_3 * 4));
    if ((*(int32_t *)((uintptr_t)(value_5) + (0x24))) == 0)
    {
        var_r0 = call_105500_view_1(0x90U, param_2);
        if (var_r0 != 0)
        {
            var_r0 = call_346c20((uint32_t) var_r0, param_2, param_4);
        }
        (*(int32_t *)((uintptr_t)(value_5) + (0x24))) = var_r0;
        (*(int8_t *)((uintptr_t)(var_r0) + (0x1C))) = 1;
        (*(uint8_t *)((uintptr_t)(param_1) + (6))) = (uint8_t) ((*(uint8_t *)((uintptr_t)(param_1) + (6))) + 1);
    }
}

/* VA 0x00346a70, file offset 0x246a70. Call at 0x00346b7c. */
ORIGINAL_TEXT(text_gfl2_ui_button_addbuttonassignment_346a70)
void text_gfl2_ui_button_addbuttonassignment_346a70(int arg_1,int arg_2,unsigned int arg_3)
{
    arg_1 = arg_1 + arg_2 * 4;
    *(unsigned int *)(arg_1 + 0x48) = *(unsigned int *)(arg_1 + 0x48) | 1 << (arg_3 & 0xff);
}

/* VA 0x00346c08, file offset 0x246c08. Call at 0x00346bf0. */
ORIGINAL_TEXT(text_gfl2_ui_button_removebuttonassignment_346c08)
void text_gfl2_ui_button_removebuttonassignment_346c08(int arg_1,int arg_2,unsigned int arg_3)
{
    arg_1 = arg_1 + arg_2 * 4;
    *(unsigned int *)(arg_1 + 0x48) = *(unsigned int *)(arg_1 + 0x48) & ~(1 << (arg_3 & 0xff));
}

/* VA 0x0034747c, file offset 0x24747c. Function pointer at 0x00619ee0. */
void process_fields_34747c(int32_t arg_1, uint8_t arg_2, uint8_t arg_3, uint8_t arg_4, uint8_t arg_5) __asm__("text_sub_34747c");
ORIGINAL_TEXT(text_sub_34747c)
void process_fields_34747c(int32_t arg_1, uint8_t arg_2, uint8_t arg_3, uint8_t arg_4, uint8_t arg_5)
{
    *(volatile uint8_t *)((uintptr_t)arg_1 + 0x1E) = arg_2;
    *(volatile uint8_t *)((uintptr_t)arg_1 + 0x1F) = arg_4;
    *(volatile uint8_t *)((uintptr_t)arg_1 + 0x20) = arg_3;
    *(volatile int8_t *)((uintptr_t)arg_1 + 0x21) = (int8_t) (int32_t) arg_5;
}

/* VA 0x00348c24, file offset 0x248c24. Function pointer at 0x0061a110. */
void process_fields_348c24(int32_t param_1, uint8_t param_2, uint8_t param_3) __asm__("text_sub_348c24");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_348c24)
void process_fields_348c24(int32_t param_1, uint8_t param_2, uint8_t param_3)
{
    (*(uint8_t *)((uintptr_t)(param_1) + (0x1C))) = param_2;
    (*(uint8_t *)((uintptr_t)(param_1) + (0x1D))) = param_3;
    (*(int32_t *)((uintptr_t)(param_1) + (0x54))) = 0;
}
#pragma pop

/* VA 0x00348df0, file offset 0x248df0. Function pointer at 0x0061a118. */
void process_fields_348df0(int32_t param_1, uint8_t param_2, uint8_t param_3, uint8_t param_4, uint8_t param_5) __asm__("text_sub_348df0");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_348df0)
void process_fields_348df0(int32_t param_1, uint8_t param_2, uint8_t param_3, uint8_t param_4, uint8_t param_5)
{
    (*(uint8_t *)((uintptr_t)(param_1) + (0x1E))) = param_2;
    (*(uint8_t *)((uintptr_t)(param_1) + (0x1F))) = param_4;
    (*(uint8_t *)((uintptr_t)(param_1) + (0x20))) = param_3;
    (*(int8_t *)((uintptr_t)(param_1) + (0x21))) = (int8_t) (int32_t) param_5;
    (*(int32_t *)((uintptr_t)(param_1) + (0x54))) = 0;
}
#pragma pop

/* VA 0x00348e10, file offset 0x248e10. Function pointer at 0x0061a10c. */
void process_fields_348e10(int32_t arg_1, uint32_t arg_2) __asm__("text_sub_348e10");
ORIGINAL_TEXT(text_sub_348e10)
void process_fields_348e10(int32_t arg_1, uint32_t arg_2)
{
    *(uint32_t *)((uintptr_t)arg_1 + 0x18) = arg_2;
    (*(int32_t *)((uintptr_t)((arg_1 + 0x18)) + (0x3C))) = 0;
}

/* VA 0x00348e7c, file offset 0x248e7c. Function pointer at 0x0061a108. */
void process_fields_348e7c(int32_t arg_1, uint32_t arg_2) __asm__("text_sub_348e7c");
ORIGINAL_TEXT(text_sub_348e7c)
void process_fields_348e7c(int32_t arg_1, uint32_t arg_2)
{
    *(uint32_t *)((uintptr_t)arg_1 + 0x14) = arg_2;
    (*(int32_t *)((uintptr_t)((arg_1 + 0x14)) + (0x40))) = 0;
}

/* VA 0x00348e9c, file offset 0x248e9c. Function pointer at 0x0061a120. */
void process_fields_348e9c(int32_t arg_1, uint32_t arg_2) __asm__("text_sub_348e9c");
ORIGINAL_TEXT(text_sub_348e9c)
void process_fields_348e9c(int32_t arg_1, uint32_t arg_2)
{
    *(uint32_t *)((uintptr_t)arg_1 + 8) = arg_2;
    (*(int32_t *)((uintptr_t)((arg_1 + 8)) + (0x4C))) = 0;
}

/* VA 0x00349754, file offset 0x249754. Function pointer at 0x0061a1a0. */
void process_fields_349754(int32_t arg_1, uint32_t arg_2) __asm__("text_sub_349754");
ORIGINAL_TEXT(text_sub_349754)
void process_fields_349754(int32_t arg_1, uint32_t arg_2)
{
    *(uint32_t *)((uintptr_t)arg_1 + 0x10) = arg_2;
    (*(int32_t *)((uintptr_t)((arg_1 + 0x10)) + (0x44))) = 0;
}

/* VA 0x00349764, file offset 0x249764. Function pointer at 0x0061a19c. */
void process_fields_349764(int32_t arg_1, uint32_t arg_2) __asm__("text_sub_349764");
ORIGINAL_TEXT(text_sub_349764)
void process_fields_349764(int32_t arg_1, uint32_t arg_2)
{
    *(uint32_t *)((uintptr_t)arg_1 + 0xC) = arg_2;
    (*(int32_t *)((uintptr_t)((arg_1 + 0xC)) + (0x48))) = 0;
}

/* VA 0x00349784, file offset 0x249784. Function pointer at 0x0061a1a8. */
void process_fields_349784(int32_t arg_1, uint32_t arg_2) __asm__("text_sub_349784");
ORIGINAL_TEXT(text_sub_349784)
void process_fields_349784(int32_t arg_1, uint32_t arg_2)
{
    *(uint32_t *)((uintptr_t)arg_1 + 0x14) = arg_2;
    (*(int32_t *)((uintptr_t)((arg_1 + 0x14)) + (0x40))) = 0;
}

/* VA 0x00349794, file offset 0x249794. Function pointer at 0x0061a1ac. */
void process_fields_349794(int32_t arg_1, uint32_t arg_2) __asm__("text_sub_349794");
ORIGINAL_TEXT(text_sub_349794)
void process_fields_349794(int32_t arg_1, uint32_t arg_2)
{
    *(uint32_t *)((uintptr_t)arg_1 + 0x1C) = arg_2;
    (*(int32_t *)((uintptr_t)((arg_1 + 0x1C)) + (0x38))) = 0;
}

/* VA 0x0034b348, file offset 0x24b348. Call at 0x00335fd4. */
void process_fields_34b348(int32_t param_1) __asm__("text_sub_34b348");
ORIGINAL_TEXT(text_sub_34b348)
void process_fields_34b348(int32_t param_1)
{
    uint32_t var_r0;
    uint32_t var_r0_2;
    void *value_1;

    (*(int32_t *)((uintptr_t)(param_1) + (0xE8))) = (int32_t) (*(int32_t *)((uintptr_t)(param_1) + (0xEC)));
    if ((*(int32_t *)((uintptr_t)((*(uint32_t *)(mapped_63dd30))) + (0x328))) == 0)
    {
        goto block_5;
    }
    if (call_523ebc() == 0)
    {
        goto block_5;
    }
    var_r0 = (*(uint32_t *)((uintptr_t)(param_1) + (0x32C))) + 1;
    (*(uint32_t *)((uintptr_t)(param_1) + (0x32C))) = var_r0;
    if (var_r0 <= 3U)
    {
        goto block_4;
    }
    var_r0 = 3;
    block_4:
    (*(uint32_t *)((uintptr_t)(param_1) + (0x32C))) = var_r0;
    goto block_6;
    block_5:
    (*(uint32_t *)((uintptr_t)(param_1) + (0x32C))) = 0U;
    block_6:
    var_r0_2 = 0;
    loop_7:
    value_1 = (*(void **)((uintptr_t)((param_1 + (var_r0_2 * 4))) + (0xFC)));
    if (value_1 == NULL)
    {
        goto block_9;
    }
    (*(int32_t *)((uintptr_t)(value_1) + (0x10))) = (int32_t) ((*(int32_t *)((uintptr_t)(value_1) + (0x10))) ^ 1);
    block_9:
    var_r0_2 += 1;
    if (var_r0_2 < 3U)
    {
        goto loop_7;
    }
    return;
}

/* VA 0x00350c8c, file offset 0x250c8c. Call at 0x003c341c. */
ORIGINAL_TEXT(text_app_util_g2dutil_setanimespeed_350c8c)
void text_app_util_g2dutil_setanimespeed_350c8c(struct g2d_util *graphics, uint32_t slot, float speed)
{
    layout_set_auto_animation_speed(graphics->layout_slots[slot].layout, speed);
}

/* VA 0x00350ca0, file offset 0x250ca0. Call at 0x003500b0. */
ORIGINAL_TEXT(text_layout_work_enqueue_if_ready_350ca0)
void text_layout_work_enqueue_if_ready_350ca0(int *arg_1)
{
    int number_1;

    number_1 = invoke_3533f8_with_1_args((int *)(arg_1[1]));
    if ((number_1 == 0) || (*(int *)(*arg_1 + 0x10) == 0)) {
        return;
    }
    invoke_350784(*(int *)(*arg_1 + 0x10),(uint32_t)(arg_1));
}

/* VA 0x00353890, file offset 0x253890. Branch at 0x0034fe30. */
uintptr_t dispatch_call_353890(uintptr_t first) __asm__("text_sub_353890");
ORIGINAL_TEXT(text_sub_353890)
uintptr_t dispatch_call_353890(uintptr_t first)
{
    uintptr_t second;

    first = first + 0x14;
    first = call_2a9100(first);
    first = first - 0x14;
    second = 0;
    *(uint32_t *)(first + 0x104) = second;
    return first;
}

/* VA 0x00353e90, file offset 0x253e90. Function pointer at 0x0061a2b8. */
void process_fields_353e90(int arg_1) __asm__("text_sub_353e90");
ORIGINAL_TEXT(text_sub_353e90)
void process_fields_353e90(int arg_1)
{
    uint32_t value_1;
    uint32_t *value_ptr_2;

    if (*(int *)(arg_1 + 0x14) != 0) {
        value_1 = invoke_353a84(*(int *)(arg_1 + 0x14),*(uint8_t *)(arg_1 + 8),
                                                        *(uint32_t *)(arg_1 + 0x10));
        value_ptr_2 = *(uint32_t **)(arg_1 + 0xc);
        if (value_ptr_2 != (uint32_t *)0x0) {
            ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)(*value_ptr_2)))((uintptr_t)(value_ptr_2), (uintptr_t)(value_1));
        }
    }
    invoke_35f20c(*(uint32_t *)(*(int *)(arg_1 + 4) + 8));
}

/* VA 0x00354600, file offset 0x254600. Call at 0x002d37ac. */
ORIGINAL_TEXT(text_gfl2_str_strbuf_strbuf_354600)
uint32_t * text_gfl2_str_strbuf_strbuf_354600(uint32_t *param_1, int32_t param_2, uint32_t param_3)
{
    uint16_t value_0;
    uint32_t temp_r0_2;

    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = (uint32_t) &(*(uint32_t *)(mapped_61a2d4));
    (*(int8_t *)((uintptr_t)(param_1) + (0xC))) = 0;
    (*(uint16_t *)((uintptr_t)(param_1) + (0xA))) = (uint16_t) (*(uint16_t *)((uintptr_t)(param_2) + (0xA)));
    value_0 = (*(uint16_t *)((uintptr_t)(param_2) + (8)));
    (*(uint16_t *)((uintptr_t)(param_1) + (8))) = value_0;
    temp_r0_2 = call_1089d0((int32_t *) param_3, value_0 * 2);
    (*(uint32_t *)((uintptr_t)(param_1) + (4))) = temp_r0_2;
    if (temp_r0_2 != 0)
    {
        call_356704_view_1((uint16_t *) temp_r0_2, (*(uint16_t **)((uintptr_t)(param_2) + (4))), (uint32_t) (*(uint16_t *)((uintptr_t)(param_1) + (8))));
        (*(int8_t *)((uintptr_t)(param_1) + (0xC))) = 1;
    }
    return param_1;
}

/* VA 0x00354704, file offset 0x254704. Call at 0x004ad818. */
ORIGINAL_TEXT(text_gfl2_str_strbuf_strbuf_354704)
uint32_t * text_gfl2_str_strbuf_strbuf_354704(uint32_t *arg_1)
{
    int32_t value_0;

    value_0 = *(int32_t *)((uintptr_t)arg_1 + 4);
    *(uint32_t *)arg_1 = (uint32_t) mapped_61a2d4;
    if (value_0 != 0)
    {
        call_358090(value_0);
    }
    return arg_1;
}

/* VA 0x0035a75c, file offset 0x25a75c. Function pointer at 0x0061a568. */
uint32_t * process_fields_35a75c(uint32_t *arg_1) __asm__("text_sub_35a75c");
ORIGINAL_TEXT(text_sub_35a75c)
uint32_t * process_fields_35a75c(uint32_t *arg_1)
{
    int32_t value_0;

    value_0 = *(int32_t *)((uintptr_t)arg_1 + 0x14);
    *(uint32_t *)arg_1 = (uint32_t) mapped_61a568;
    if (value_0 != 0)
    {
        call_358090(value_0);
        *(int32_t *)((uintptr_t)arg_1 + 0x14) = 0;
    }
    return arg_1;
}

/* VA 0x0035ac54, file offset 0x25ac54. Call at 0x00400860. */
ORIGINAL_TEXT(text_gfl2_proc_manager_manager_35ac54)
void text_gfl2_proc_manager_manager_35ac54(text_gfl2_proc_manager_manager_35ac54_layout_1 *param_1, uint32_t param_2)
{
    param_1->field_10 = 0;
    param_1->field_0 = (uint32_t) &(*(uint32_t *)(mapped_61a58c));
    param_1->field_8 = 0;
    param_1->field_9 = 0;
    param_1->field_a = 0;
    param_1->field_b = 0;
    param_1->field_4 = param_2;
    param_1->field_c = 0;
}

/* VA 0x0035d434, file offset 0x25d434. Function pointer at 0x0061a70c. */
void process_fields_35d434(int32_t arg_1) __asm__("text_sub_35d434");
ORIGINAL_TEXT(text_sub_35d434)
void process_fields_35d434(int32_t arg_1)
{
    **(int8_t **)((uintptr_t)arg_1 + 0xC) = call_35c2bc(*(int32_t *)((uintptr_t)arg_1 + 4), *(int32_t *)((uintptr_t)arg_1 + 8), *(uint32_t *)((uintptr_t)arg_1 + 0x10), *(uint32_t *)((uintptr_t)arg_1 + 0x14));
    call_35f20c_view_1(*(int32_t *)((uintptr_t)arg_1 + 0x18));
    *(int8_t *)((uintptr_t)arg_1 + 0x1C) = 1;
}

/* VA 0x0035df78, file offset 0x25df78. Call at 0x003058bc. */
ORIGINAL_TEXT(text_gfl2_effect_system_entryresource_35df78)
void text_gfl2_effect_system_entryresource_35df78(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_29ae5c((*(int32_t *)((uintptr_t)(param_1) + (4))), (int32_t *) argument_2, argument_3, (int32_t) argument_4, arg_sp0);
}

/* VA 0x0035e498, file offset 0x25e498. Call at 0x0035e67c. */
uint32_t process_fields_35e498(uint32_t *param_1, uint32_t param_2, uint32_t param_3) __asm__("text_sub_35e498");
ORIGINAL_TEXT(text_sub_35e498)
uint32_t process_fields_35e498(uint32_t *param_1, uint32_t param_2, uint32_t param_3)
{
    (*(uint32_t *)((uintptr_t)(param_1) + (4))) = param_2;
    (*(int32_t *)((uintptr_t)(param_1) + (8))) = 0;
    (*(uint32_t *)((uintptr_t)(param_1) + (0xC))) = param_3;
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = (uint32_t) &(*(uint32_t *)(0x0061a798u));
    return (uint32_t) param_1;
}

/* VA 0x0035e4bc, file offset 0x25e4bc. Call at 0x0035e53c. */
void process_fields_35e4bc(int32_t arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4) __asm__("text_sub_35e4bc");
ORIGINAL_TEXT(text_sub_35e4bc)
void process_fields_35e4bc(int32_t arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4)
{
    *(uint32_t *)((uintptr_t)arg_1 + 8) = arg_2;
    *(int8_t *)((uintptr_t)arg_1 + 4) = 0;
    *(uint32_t *)((uintptr_t)arg_1 + 0xC) = arg_3;
    *(uint32_t *)((uintptr_t)arg_1 + 0x10) = arg_4;
}

/* VA 0x0035f130, file offset 0x25f130. Call at 0x00341fc4. */
void forward_to_adjacent_method_35f130(uintptr_t first) __asm__("text_sub_35f130");
ORIGINAL_TEXT(text_sub_35f130)
void forward_to_adjacent_method_35f130(uintptr_t first)
{
    uintptr_t saved_first;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x50);
    call_339be0(first);
    first = *(const uint32_t *)(saved_first + 0x44);
    call_35f15c_view_2(first);
    first = *(const uint32_t *)(saved_first + 0x54);
    call_33b518(first);
    first = *(const uint32_t *)(saved_first + 0x48);
    call_35f15c_view_2(first);
    return;
}

/* VA 0x00361acc, file offset 0x261acc. Call at 0x003e48d4. */
ORIGINAL_TEXT(text_gfl2_animation_animationslotbase_setanimationresource_361acc)
void text_gfl2_animation_animationslotbase_setanimationresource_361acc(uintptr_t first, uintptr_t second)
{
    uintptr_t third;

    third = second;
    second = *(const uint32_t *)(first + 0x20);
    call_361ad8(first, second, third);
    return;
}

/* VA 0x00361c6c, file offset 0x261c6c. Call at 0x0036a754. */
void process_fields_361c6c(uint32_t *arg_1) __asm__("text_sub_361c6c");
ORIGINAL_TEXT(text_sub_361c6c)
void process_fields_361c6c(uint32_t *arg_1)
{
    *(uint32_t *)arg_1 = (uint32_t) mapped_61a8bc;
    *(float *)((uintptr_t)arg_1 + 4) = 1.0f;
    *(float *)((uintptr_t)arg_1 + 8) = 0.0f;
    *(float *)((uintptr_t)arg_1 + 0xC) = 0.0f;
    *(int32_t *)((uintptr_t)arg_1 + 0x10) = 0;
    *(int8_t *)((uintptr_t)arg_1 + 0x14) = 0;
    *(float *)((uintptr_t)arg_1 + 0x18) = -1.0f;
    *(float *)((uintptr_t)arg_1 + 0x1C) = -1.0f;
    *(int32_t *)((uintptr_t)arg_1 + 0x20) = 0;
    *(int32_t *)((uintptr_t)arg_1 + 0x24) = 0;
    *(int32_t *)((uintptr_t)arg_1 + 0x2C) = 0;
    *(int32_t *)((uintptr_t)arg_1 + 0x30) = 0;
}

/* VA 0x0036282c, file offset 0x26282c. Call at 0x00418758. */
int process_fields_36282c(int arg_1) __asm__("text_sub_36282c");
ORIGINAL_TEXT(text_sub_36282c)
int process_fields_36282c(int arg_1)
{
    if (*(int *)(arg_1 + 8) != 0) {
        invoke_301a78_with_2_args(*(int *)(arg_1 + 8),(0x00368df4u));
        *(uint32_t *)(arg_1 + 8) = 0;
    }
    return arg_1;
}

/* VA 0x00364374, file offset 0x264374. Function pointer at 0x0061a93c. */
void process_fields_364374(int32_t param_1) __asm__("text_sub_364374");
ORIGINAL_TEXT(text_sub_364374)
void process_fields_364374(int32_t param_1)
{
    int32_t value_0;
    uint32_t var_r4;
    void *value_5;

    var_r4 = 0;
    do
    {
        value_5 = (void *)(param_1 + (var_r4 * 4));
        value_0 = (*(int32_t *)((uintptr_t)(value_5) + (0x34)));
        if (value_0 != 0)
        {
            call_357cd8_view_1(value_0);
            (*(int32_t *)((uintptr_t)(value_5) + (0x34))) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x20U);
}

/* VA 0x0036a144, file offset 0x26a144. Function pointer at 0x0061a9a4. */
void process_fields_36a144(int32_t arg_1, uint32_t arg_2) __asm__("text_sub_36a144");
ORIGINAL_TEXT(text_sub_36a144)
void process_fields_36a144(int32_t arg_1, uint32_t arg_2)
{
    if ((*(int32_t *)((uintptr_t)arg_1 + 0x2C) != 0) && (*(int32_t *)((uintptr_t)arg_1 + 0x34) != 0))
    {
        call_3692b4(arg_1, arg_2);
        call_36a18c(arg_1, arg_2);
        call_3699b4(arg_1, arg_2);
    }
}

/* VA 0x00370b44, file offset 0x270b44. Function pointer at 0x0061abd8. */
ORIGINAL_TEXT(text_dispatch_via_vtable_370b44)
void text_dispatch_via_vtable_370b44(uint32_t arg_1,int *arg_2,int arg_3,unsigned int arg_4)
{
    unsigned int value_1;

    value_1 = (arg_4 & 0x7ff) >> 3;
    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_2 + 4))))((uintptr_t)(arg_2), (uintptr_t)(arg_3), (uintptr_t)(value_1));
    if (arg_4 + value_1 * -8 == 0) {
        return;
    }

    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_2 + 4))))((uintptr_t)(arg_2), (uintptr_t)(arg_3 + value_1), (uintptr_t)(1));
}

/* VA 0x00374574, file offset 0x274574. Call at 0x00388c64. */
void process_fields_374574(int32_t arg_1) __asm__("text_sub_374574");
ORIGINAL_TEXT(text_sub_374574)
void process_fields_374574(int32_t arg_1)
{
    int32_t value_0;

    *(int32_t *)((uintptr_t)arg_1 + 8) = (int32_t) (*(int32_t *)((uintptr_t)(*(void **)((uintptr_t)arg_1 + 4)) + (0x54)));
    value_0 = call_373e7c(arg_1, (uint32_t) *(uint16_t *)((uintptr_t)arg_1 + 0x1C), call_374064((uint32_t *) arg_1), 1);
    *(int32_t *)((uintptr_t)arg_1 + 0x18) = value_0;
    call_3aa4f0((uint32_t) value_0, 0x3CU, 0U);
}

/* VA 0x003745b8, file offset 0x2745b8. Call at 0x0038b908. */
void process_fields_3745b8(int32_t arg_1, uint32_t arg_2, uint32_t arg_3) __asm__("text_sub_3745b8");
ORIGINAL_TEXT(text_sub_3745b8)
void process_fields_3745b8(int32_t arg_1, uint32_t arg_2, uint32_t arg_3)
{
    int32_t value_temp_z;

    if (call_3aa730(arg_2) != 0)
    {
        *(uint32_t *)((uintptr_t)arg_1 + 0x18) = arg_2;
        return;
    }
    value_temp_z = call_3aa730(arg_3) == 0;
    *(uint32_t *)((uintptr_t)arg_1 + 0x18) = arg_3;
    if (value_temp_z)
    {
        call_3ad8c4(arg_3, 0xAU, 0U);
    }
}

/* VA 0x003746f8, file offset 0x2746f8. */
ORIGINAL_TEXT(text_field_fieldsound_changefieldbgmbyzonechange_3746f8)
void text_field_fieldsound_changefieldbgmbyzonechange_3746f8(int32_t arg_1)
{
    int32_t value_0;
    uint32_t value_5;

    value_5 = call_374064((uint32_t *) arg_1);
    call_374064((uint32_t *) arg_1);
    value_0 = call_373e7c(arg_1, (uint32_t) *(uint16_t *)((uintptr_t)arg_1 + 0x1C), value_5, 0);
    *(int32_t *)((uintptr_t)arg_1 + 0x18) = value_0;
    call_3ad2a0((uint32_t) value_0, 0x3CU, 0U);
}

/* VA 0x0037578c, file offset 0x27578c. */
uint32_t process_fields_37578c(uint32_t arg_1,int arg_2) __asm__("text_sub_37578c");
ORIGINAL_TEXT(text_sub_37578c)
uint32_t process_fields_37578c(uint32_t arg_1,int arg_2)
{
    invoke_47431c_with_4_args
                        (*(unsigned int *)(arg_2 + 4) & 0xffff,*(unsigned int *)(arg_2 + 8) & 0xffff,
                          *(unsigned int *)(arg_2 + 0xc) & 0xffff,*(unsigned int *)(arg_2 + 0x10) & 0xffff);
    return 0;
}

/* VA 0x00378c84, file offset 0x278c84. */
uint32_t process_fields_378c84(int32_t param_1, int32_t param_2) __asm__("text_sub_378c84");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_378c84)
uint32_t process_fields_378c84(int32_t param_1, int32_t param_2)
{
    call_3831e8((*(int32_t *)((uintptr_t)((*(void **)((uintptr_t)(param_1) + (0x44)))) + (0x90))), (uint32_t) (uint16_t) (*(int32_t *)((uintptr_t)(param_2) + (4))), 1);
    return 0U;
}
#pragma pop

/* VA 0x00378e38, file offset 0x278e38. */
uint32_t process_fields_378e38(void) __asm__("text_sub_378e38");
ORIGINAL_TEXT(text_sub_378e38)
uint32_t process_fields_378e38(void)
{
    if ((call_357174((int *)(call_3577c8_view_1()), 0U) != 0) && (call_357174((int *)(call_3577c8_view_1()), 1U) != 0))
    {
        return 1U;
    }
    return 0U;
}

/* VA 0x00378e70, file offset 0x278e70. */
uint32_t process_fields_378e70(int32_t param_1, int32_t param_2) __asm__("text_sub_378e70");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_378e70)
uint32_t process_fields_378e70(int32_t param_1, int32_t param_2)
{
    call_3831e8((*(int32_t *)((uintptr_t)((*(void **)((uintptr_t)(param_1) + (0x44)))) + (0x90))), (uint32_t) (uint16_t) (*(int32_t *)((uintptr_t)(param_2) + (4))), 0);
    return 0U;
}
#pragma pop

/* VA 0x00378f80, file offset 0x278f80. Call at 0x00381178. */
void process_fields_378f80(uint32_t param_1, uint32_t param_2) __asm__("text_sub_378f80");
ORIGINAL_TEXT(text_sub_378f80)
void process_fields_378f80(uint32_t param_1, uint32_t param_2)
{
    if (param_2 & 1)
    {
        call_51afa8((int32_t) param_1, call_378dec());
        call_51afa8((int32_t) param_1, call_37e858());
    }
    if (param_2 & 2)
    {
        call_51afa8((int32_t) param_1, call_10f204());
        __nop();
        __nop();
        call_51afa8((int32_t) param_1, call_37bb0c());
    }
    if (param_2 & 4)
    {
        call_51afa8((int32_t) param_1, call_10f20c());
    }
    if (param_2 & 0x80)
    {
        call_51afa8((int32_t) param_1, call_10f21c());
    }
    if (param_2 & 0x100)
    {
        call_51afa8((int32_t) param_1, call_10f224());
    }
}

/* VA 0x0037a8c4, file offset 0x27a8c4. */
uint32_t process_fields_37a8c4(int32_t param_1, int32_t param_2) __asm__("text_sub_37a8c4");
ORIGINAL_TEXT(text_sub_37a8c4)
uint32_t process_fields_37a8c4(int32_t param_1, int32_t param_2)
{
    int32_t value_6;
    uint32_t value_1;
    uint8_t var_r5;
    void *value_4;

    value_4 = (*(void **)((uintptr_t)((*(void **)((uintptr_t)(param_1) + (0x44)))) + (0x94)));
    value_6 = (*(int32_t *)((uintptr_t)(value_4) + (0x34)));
    value_1 = call_107374_view_2(0xB, (uint32_t) param_2);
    if ((*(int32_t *)((uintptr_t)(param_2) + (4))) != 0)
    {
        var_r5 = 1;
    }
    else
    {
        var_r5 = 0;
    }
    call_387e60((int32_t) value_4, value_1, 1);
    call_37ffb8(value_6, call_3881a4((int32_t) value_4, var_r5));
    call_381450(value_6);
    call_381440(value_6);
    return 0U;
}

/* VA 0x0037ab74, file offset 0x27ab74. */
uint32_t process_fields_37ab74(int32_t param_1) __asm__("text_sub_37ab74");
ORIGINAL_TEXT(text_sub_37ab74)
uint32_t process_fields_37ab74(int32_t param_1)
{
    int32_t value_4;
    void *value_0;

    value_0 = (*(void **)((uintptr_t)((*(void **)((uintptr_t)(param_1) + (0x44)))) + (0x94)));
    value_4 = (*(int32_t *)((uintptr_t)(value_0) + (0x34)));
    call_2d5960((int32_t) value_0);
    call_381440(value_4);
    return 0U;
}

/* VA 0x0037eda8, file offset 0x27eda8. */
ORIGINAL_TEXT(text_field_fieldscript_scripttrialmodel_unload_37eda8)
void text_field_fieldscript_scripttrialmodel_unload_37eda8(int arg_1)
{
    int number_1;
    int number_2;

    if (*(char *)(arg_1 + 0x15) != '\0') {
        number_2 = 0;
        do {
            number_1 = *(int *)(arg_1 + number_2 * 0x18 + 0x28);
            if (number_1 != 0) {
                invoke_10f3d4_with_2_args(number_1,0);
            }
            number_2 = number_2 + 1;
        } while (number_2 < 2);
        *(uint8_t *)(arg_1 + 0x14) = 7;
    }
}

/* VA 0x0037f4a0, file offset 0x27f4a0. Call at 0x00381950. */
void process_fields_37f4a0(uint32_t *param_1, uint32_t param_2, uint32_t param_3) __asm__("text_sub_37f4a0");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_37f4a0)
void process_fields_37f4a0(uint32_t *param_1, uint32_t param_2, uint32_t param_3)
{
    (*(int32_t *)((uintptr_t)(param_1) + (8))) = 0;
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = (uint32_t) &(*(uint32_t *)(mapped_61ae8c));
    (*(int32_t *)((uintptr_t)(param_1) + (0xC))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x10))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (0x14))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (0x15))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x48))) = 0;
    (*(uint32_t *)((uintptr_t)(param_1) + (4))) = param_3;
    (*(int32_t *)((uintptr_t)(param_1) + (0x28))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x24))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x2C))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x40))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x3C))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x44))) = 0;
}
#pragma pop

/* VA 0x00380ae8, file offset 0x280ae8. Call at 0x0037d500. */
void process_fields_380ae8(int arg_1,int arg_2) __asm__("text_sub_380ae8");
ORIGINAL_TEXT(text_sub_380ae8)
void process_fields_380ae8(int arg_1,int arg_2)
{
    unsigned int value_1;
    unsigned int value_2;
    int *number_ptr_3;

    value_1 = 0;
    do {
        value_2 = value_1 + 1;
        number_ptr_3 = (int *)(arg_1 + value_1 * 0xc + 0xd8);
        if (*number_ptr_3 == arg_2) {
            *number_ptr_3 = 0;
        }
        value_1 = value_2;
    } while (value_2 < 4);
}

/* VA 0x0038109c, file offset 0x28109c. */
ORIGINAL_TEXT(text_field_fieldscript_fieldscriptsystem_delete_38109c)
void text_field_fieldscript_fieldscriptsystem_delete_38109c(int32_t arg_1)
{
    int32_t value_0;

    *(int8_t *)((uintptr_t)arg_1 + 0x4C) = 0;
    call_38204c(*(int32_t *)((uintptr_t)arg_1 + 0x28));
    value_0 = *(int32_t *)((uintptr_t)arg_1 + 0x34);
    if (value_0 != 0)
    {
        call_37f3bc(value_0);
    }
}

/* VA 0x003820f8, file offset 0x2820f8. Call at 0x00381a7c. */
int process_fields_3820f8(int arg_1) __asm__("text_sub_3820f8");
ORIGINAL_TEXT(text_sub_3820f8)
int process_fields_3820f8(int arg_1)
{
    invoke_301a78_with_2_args(*(uint32_t *)(arg_1 + 4),(0x00378f30u));
    return arg_1;
}

/* VA 0x00382c9c, file offset 0x282c9c. */
ORIGINAL_TEXT(text_field_fieldscript_scripteffectmanager_geteffect_382c9c)
uint32_t text_field_fieldscript_scripteffectmanager_geteffect_382c9c(int32_t param_1, int32_t param_2)
{
    int32_t temp_ip;
    int32_t var_r2;
    int32_t var_r3;
    void *value_3;

    temp_ip = (*(int32_t *)((uintptr_t)(param_1) + (0x34)));
    if (temp_ip > 0)
    {
        goto block_2;
    }
    var_r2 = 0;
    goto block_6;
    block_2:
    var_r2 = temp_ip & 1;
    var_r3 = 0;
    if (var_r2 <= 0)
    {
        goto block_6;
    }
    loop_3:
    if ((*(int32_t *)((uintptr_t)((param_1 + (var_r3 * 0xC))) + (4))) != param_2)
    {
        goto block_5;
    }
    return (*(uint32_t *)((uintptr_t)((param_1 + (var_r3 * 0xC))) + (0xC)));
    block_5:
    var_r3 += 1;
    if (var_r2 > var_r3)
    {
        goto loop_3;
    }
    block_6:
    if (var_r2 >= temp_ip)
    {
        goto block_12;
    }
    loop_7:
    value_3 = (void *)(param_1 + (var_r2 * 0xC));
    if ((*(int32_t *)((uintptr_t)(value_3) + (4))) != param_2)
    {
        goto block_9;
    }
    return (*(uint32_t *)((uintptr_t)((param_1 + (var_r2 * 0xC))) + (0xC)));
    block_9:
    if ((*(int32_t *)((uintptr_t)(value_3) + (0x10))) != param_2)
    {
        goto block_11;
    }
    return (*(uint32_t *)((uintptr_t)((param_1 + (var_r2 * 0xC))) + (0x18)));
    block_11:
    var_r2 += 2;
    if (temp_ip > var_r2)
    {
        goto loop_7;
    }
    block_12:
    return 0U;
}

/* VA 0x00383844, file offset 0x283844. Function pointer at 0x0061aed0. */
void process_fields_383844(int32_t arg_1) __asm__("text_sub_383844");
ORIGINAL_TEXT(text_sub_383844)
void process_fields_383844(int32_t arg_1)
{
    int32_t value_0;

    if (*(uint8_t *)((uintptr_t)arg_1 + 0x24) != 0)
    {
        call_358090(*(int32_t *)((uintptr_t)arg_1 + 0x20));
        *(int32_t *)((uintptr_t)arg_1 + 0x20) = 0;
        *(uint8_t *)((uintptr_t)arg_1 + 0x24) = 0U;
    }
    value_0 = *(int32_t *)((uintptr_t)arg_1 + 0xA0);
    if (value_0 != 0)
    {
        call_358090(value_0);
        *(int32_t *)((uintptr_t)arg_1 + 0xA0) = 0;
    }
}

/* VA 0x0038575c, file offset 0x28575c. */
ORIGINAL_TEXT(text_field_fieldsodateya_poketakeback_38575c)
void text_field_fieldsodateya_poketakeback_38575c(int arg_1,uint32_t arg_2,uint32_t arg_3)
{
    int number_1;
    int *number_ptr_2;
    uint32_t value_3;

    value_3 = *(uint32_t *)(*(int *)(arg_1 + 0xc) + 0xc);
    number_1 = invoke_105500(0x10,*(uint32_t *)(arg_1 + 4));
    if (number_1 == 0) {
        number_ptr_2 = (int *)0x0;
    }
    else {
        number_ptr_2 = (int *)invoke_317db8
                                                            (number_1,*(uint32_t *)(arg_1 + 4));
    }
    invoke_444ae4(*(uint32_t *)(arg_1 + 0x10),arg_2,arg_3,(uint32_t *)(number_ptr_2));
    invoke_31f21c(value_3,(uint32_t)(number_ptr_2));
    invoke_43143c(*(uint32_t *)(arg_1 + 0xc));
    invoke_445dcc(*(int *)(*(int *)(arg_1 + 0xc) + 4) + 0x2394,(uint32_t)(number_ptr_2));
    if (number_ptr_2 == (int *)0x0) {
        return;
    }

    ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*number_ptr_2 + 8))))((uintptr_t)(number_ptr_2));
}

/* VA 0x00387494, file offset 0x287494. Call at 0x00375588. */
void process_fields_387494(int *arg_1,uint32_t arg_2,unsigned int arg_3) __asm__("text_sub_387494");
ORIGINAL_TEXT(text_sub_387494)
void process_fields_387494(int *arg_1,uint32_t arg_2,unsigned int arg_3)
{
    int number_1;

    number_1 = 0;
    if (0 < arg_1[2]) {
        do {
            if (*(uint16_t *)(*arg_1 + number_1 * 0x1c + 6) == arg_3) {
                invoke_399fd8
                                    (arg_2,*(unsigned int *)(*arg_1 + number_1 * 0x1c) & 0xffff);
                return;
            }
            number_1 = number_1 + 1;
        } while (number_1 < arg_1[2]);
    }
}

/* VA 0x0038c42c, file offset 0x28c42c. Call at 0x00373ae0. */
ORIGINAL_TEXT(text_field_eventfieldreport_setinit_38c42c)
void text_field_eventfieldreport_setinit_38c42c(int32_t arg_1, uint32_t arg_2, uint32_t arg_3)
{
    *(uint32_t *)((uintptr_t)arg_1 + 0x24) = arg_2;
    (*(uint32_t *)((uintptr_t)((arg_1 + 0x24)) + (0x38))) = arg_3;
}

/* VA 0x0038e2a0, file offset 0x28e2a0. Function pointer at 0x0061b168. */
void process_fields_38e2a0(int32_t param_1) __asm__("text_sub_38e2a0");
ORIGINAL_TEXT(text_sub_38e2a0)
void process_fields_38e2a0(int32_t param_1)
{
    (*(int32_t *)((uintptr_t)(param_1) + (0x20))) = 0;
    (*(uint32_t (**)())((uintptr_t)(param_1) + (0x18))) = call_39445c;
    (*(uint32_t (**)())((uintptr_t)((param_1 + 0x18)) + (4))) = call_357160;
}

/* VA 0x0038e2c4, file offset 0x28e2c4. Function pointer at 0x0061b16c. */
void process_fields_38e2c4(int32_t param_1) __asm__("text_sub_38e2c4");
ORIGINAL_TEXT(text_sub_38e2c4)
void process_fields_38e2c4(int32_t param_1)
{
    (*(int32_t *)((uintptr_t)(param_1) + (0x20))) = 0;
    (*(uint32_t (**)())((uintptr_t)(param_1) + (0x18))) = call_3946a8;
    (*(uint32_t (**)())((uintptr_t)((param_1 + 0x18)) + (4))) = call_357160;
}

/* VA 0x0038e584, file offset 0x28e584. Function pointer at 0x0061b18c. */
void process_fields_38e584(int32_t arg_1, int32_t arg_2) __asm__("text_sub_38e584");
ORIGINAL_TEXT(text_sub_38e584)
void process_fields_38e584(int32_t arg_1, int32_t arg_2)
{
    void *value_0;

    *(uint32_t *)((uintptr_t)arg_1 + 0x58) = call_107374_view_1(0xB);
    *(int32_t *)((uintptr_t)arg_1 + 0x54) = arg_2;
    value_0 = (*(void **)((uintptr_t)(*(void **)((uintptr_t)arg_2 + 0x24)) + (0xCC)));
    *(void **)((uintptr_t)arg_1 + 0x4C) = value_0;
    *(int32_t *)((uintptr_t)arg_1 + 0x50) = (int32_t) *(int32_t *)((uintptr_t)value_0 + 0xC);
}

/* VA 0x0038eabc, file offset 0x28eabc. Call at 0x003a22f8. */
void process_fields_38eabc(uint32_t *arg_1) __asm__("text_sub_38eabc");
ORIGINAL_TEXT(text_sub_38eabc)
void process_fields_38eabc(uint32_t *arg_1)
{
    *(uint32_t *)arg_1 = (uint32_t) &(*(uint32_t *)(0x0061b1b4u));
    *(int32_t *)((uintptr_t)arg_1 + 4) = 0;
    *(int8_t *)((uintptr_t)arg_1 + 8) = 1;
}

/* VA 0x0038eb6c, file offset 0x28eb6c. Function pointer at 0x0061b1e4. */
void process_fields_38eb6c(int32_t param_1) __asm__("text_sub_38eb6c");
ORIGINAL_TEXT(text_sub_38eb6c)
void process_fields_38eb6c(int32_t param_1)
{
    (*(int32_t *)((uintptr_t)(param_1) + (0x20))) = 0;
    (*(uint32_t (**)())((uintptr_t)(param_1) + (0x18))) = call_3944dc;
    (*(uint32_t (**)())((uintptr_t)((param_1 + 0x18)) + (4))) = call_357160;
}

/* VA 0x0038ebac, file offset 0x28ebac. Function pointer at 0x0061b1ec. */
void process_fields_38ebac(int32_t arg_1) __asm__("text_sub_38ebac");
ORIGINAL_TEXT(text_sub_38ebac)
void process_fields_38ebac(int32_t arg_1)
{
    *(int32_t *)((uintptr_t)arg_1 + 0x20) = 0;
    (*(uint32_t (**)())((uintptr_t)(arg_1) + (0x18))) = call_394730;
    (*(void (**)())((uintptr_t)((arg_1 + 0x18)) + (4))) = call_39447c;
}

/* VA 0x0038ebd0, file offset 0x28ebd0. Function pointer at 0x0061b1e8. */
void process_fields_38ebd0(int32_t param_1) __asm__("text_sub_38ebd0");
ORIGINAL_TEXT(text_sub_38ebd0)
void process_fields_38ebd0(int32_t param_1)
{
    (*(int32_t *)((uintptr_t)(param_1) + (0x20))) = 0;
    (*(uint32_t (**)())((uintptr_t)(param_1) + (0x18))) = call_394798;
    (*(uint32_t (**)())((uintptr_t)((param_1 + 0x18)) + (4))) = call_357160;
}

/* VA 0x00392708, file offset 0x292708. */
#pragma push
#pragma O2
ORIGINAL_TEXT(text_field_eventgimmickencount_setup_392708)
void text_field_eventgimmickencount_setup_392708(int arg_1,uint32_t *arg_2)
{
    uint32_t value_1;
    uint32_t value_2;

    value_1 = *arg_2;
    value_2 = arg_2[1];
    *(uint32_t *)(arg_1 + 0x20) = arg_2[2];
    *(uint32_t *)(arg_1 + 0x18) = value_1;
    *(uint32_t *)(arg_1 + 0x1c) = value_2;
}
#pragma pop

/* VA 0x003930cc, file offset 0x2930cc. Call at 0x00373b58. */
ORIGINAL_TEXT(text_field_eventfieldquickmatch_setinit_3930cc)
void text_field_eventfieldquickmatch_setinit_3930cc(int32_t arg_1, uint32_t arg_2, uint32_t arg_3)
{
    *(uint32_t *)((uintptr_t)arg_1 + 0x24) = arg_2;
    (*(uint32_t *)((uintptr_t)((arg_1 + 0x24)) + (0x38))) = arg_3;
}

/* VA 0x00394490, file offset 0x294490. */
uint32_t process_fields_394490(uint8_t *param_1) __asm__("text_sub_394490");
ORIGINAL_TEXT(text_sub_394490)
uint32_t process_fields_394490(uint8_t *param_1)
{
    if ((*(uint8_t *)((uintptr_t)(param_1) + (1))) == 0)
    {
        return 1U;
    }
    call_3568a4((uint32_t *)(call_3577c8_view_1()), (int32_t) (*(uint8_t *)((uintptr_t)(param_1) + (0))), (uint32_t) (*(uint8_t *)((uintptr_t)(param_1) + (1))), (uint32_t) (param_1 + 4), (uint32_t) (param_1 + 0x14), (*(uint32_t *)((uintptr_t)(param_1) + (0x24))), 0U);
    return 1U;
}

/* VA 0x00394e88, file offset 0x294e88. */
ORIGINAL_TEXT(text_field_event_eventpokefinderforplacement_initialize_394e88)
void text_field_event_eventpokefinderforplacement_initialize_394e88(int32_t arg_1, uint32_t *arg_2)
{
    int32_t value_0;

    *(int32_t *)((uintptr_t)arg_1 + 8) = 0;
    *(uint32_t *)((uintptr_t)arg_1 + 0x18) = call_107374_view_1(0xB);
    *(uint32_t *)((uintptr_t)arg_1 + 0x1C) = call_107374_view_1(7);
    *(uint32_t *)((uintptr_t)arg_1 + 0x74) = (uint32_t) *(uint32_t *)arg_2;
    value_0 = *(int32_t *)((uintptr_t)arg_2 + 4);
    *(int32_t *)((uintptr_t)arg_1 + 0x7C) = value_0;
    if (value_0 != 0)
    {
        *(int32_t *)((uintptr_t)arg_1 + 0x2C) = (int32_t) *(int32_t *)((uintptr_t)arg_2 + 8);
    }
}

/* VA 0x003965c4, file offset 0x2965c4. Call at 0x004437f0. */
void process_fields_3965c4(int arg_1) __asm__("text_sub_3965c4");
ORIGINAL_TEXT(text_sub_3965c4)
void process_fields_3965c4(int arg_1)
{
    int number_1;
    uint16_t *value_ptr_2;

    number_1 = *(int *)(arg_1 + 4) + 0x1590;
    if ((number_1 != 0) &&
          (value_ptr_2 = (uint16_t *)invoke_39a3d8(number_1,(0x00004037u)), value_ptr_2 != (uint16_t *)0x0)) {
        *value_ptr_2 = 0;
    }
}

/* VA 0x00396e94, file offset 0x296e94. Call at 0x0038b018. */
void process_fields_396e94(uint32_t *arg_1, uint32_t arg_2) __asm__("text_sub_396e94");
ORIGINAL_TEXT(text_sub_396e94)
void process_fields_396e94(uint32_t *arg_1, uint32_t arg_2)
{
    *(uint32_t *)((uintptr_t)arg_1 + 8) = arg_2;
    *(uint32_t *)arg_1 = 0;
    *(int8_t *)((uintptr_t)arg_1 + 4) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 6) = 1;
    *(uint8_t *)((uintptr_t)arg_1 + 5) = (uint8_t) ((*(uint8_t *)((uintptr_t)arg_1 + 5) & ~3) | 2);
}

/* VA 0x003980a8, file offset 0x2980a8. */
ORIGINAL_TEXT(text_field_encount_eventsymbolencount_setparam_3980a8)
void text_field_encount_eventsymbolencount_setparam_3980a8(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    void *value_0;

    value_0 = (void *)(param_1 + 0x34);
    (*(uint32_t *)((uintptr_t)(param_1) + (0x34))) = param_2;
    (*(uint32_t *)((uintptr_t)(value_0) + (4))) = param_3;
    (*(uint32_t *)((uintptr_t)(value_0) + (8))) = param_4;
    (*(uint32_t *)((uintptr_t)(value_0) + (0xC))) = param_5;
}

/* VA 0x00399a94, file offset 0x299a94. */
ORIGINAL_TEXT(text_field_attribute_isgrass_399a94)
uint32_t text_field_attribute_isgrass_399a94(uint32_t param_1)
{
    if (param_1 < 0x26U)
    {
        if (param_1 != 0x1E)
        {
            if ((int32_t) param_1 <= 0x1E)
            {
                if (param_1 != 0)
                {
                    if (param_1 != 4)
                    {
                        if (param_1 != 0x16)
                        {

                            return 0U;
                        }
                        goto block_7;
                    }
                    goto block_7;
                }
    block_7:

                return 1U;
            }
            if (param_1 != 0x1F)
            {
                if (param_1 != 0x20)
                {

                    return 0U;
                }

                return 1U;
            }

            return 1U;
        }
        return 1U;
    }
    return 0U;
}

/* VA 0x00399b10, file offset 0x299b10. */
int32_t process_fields_399b10(int32_t arg_1) __asm__("text_sub_399b10");
ORIGINAL_TEXT(text_sub_399b10)
int32_t process_fields_399b10(int32_t arg_1)
{
    int32_t value_0;
    int32_t value_temp_r0_2;

    value_0 = *(int32_t *)((uintptr_t)arg_1 + 4);
    if (value_0 != 0)
    {
        call_357cd8_view_1(value_0);
        *(int32_t *)((uintptr_t)arg_1 + 4) = 0;
    }
    value_temp_r0_2 = *(int32_t *)((uintptr_t)arg_1 + 8);
    if (value_temp_r0_2 != 0)
    {
        call_357cd8_view_1(value_temp_r0_2);
        *(int32_t *)((uintptr_t)arg_1 + 8) = 0;
    }
    return arg_1;
}

/* VA 0x00399f04, file offset 0x299f04. */
ORIGINAL_TEXT(text_field_eventlist_eventlistdatamanager_terminate_399f04)
void text_field_eventlist_eventlistdatamanager_terminate_399f04(int arg_1)
{
    if (*(int *)(arg_1 + 0x18) != 0) {
        invoke_301a78_with_2_args(*(int *)(arg_1 + 0x18),(0x00399b10u));
        *(uint32_t *)(arg_1 + 0x18) = 0;
    }
    *(uint32_t *)(arg_1 + 0x14) = 0;
    *(uint32_t *)(arg_1 + 0x1c) = 0;
}

/* VA 0x00399f5c, file offset 0x299f5c. */
ORIGINAL_TEXT(text_field_eventlist_eventlistdatamanager_eventlistdatamanager_399f5c)
int text_field_eventlist_eventlistdatamanager_eventlistdatamanager_399f5c(int arg_1)
{
    if (*(int *)(arg_1 + 0x18) != 0) {
        invoke_301a78_with_2_args(*(int *)(arg_1 + 0x18),(0x00399b10u));
        *(uint32_t *)(arg_1 + 0x18) = 0;
    }
    *(uint32_t *)(arg_1 + 0x14) = 0;
    *(uint32_t *)(arg_1 + 0x1c) = 0;
    return arg_1;
}

/* VA 0x0039b184, file offset 0x29b184. Function pointer at 0x0061b3a8. */
void process_fields_39b184(int arg_1,int arg_2) __asm__("text_sub_39b184");
ORIGINAL_TEXT(text_sub_39b184)
void process_fields_39b184(int arg_1,int arg_2)
{
    int number_1;
    int number_2;

    number_1 = *(int *)(arg_1 + 0xf8);
    number_2 = arg_2;
    if (number_1 != 0) {
        number_2 = *(int *)(number_1 + 4);
    }
    if (number_1 != 0 && number_2 != 0) {
        invoke_4185d4(number_1,(uint32_t *)(arg_2 + 0xc));
        invoke_417668
                            (*(uint32_t *)(arg_1 + 0xf8),(uint32_t *)(arg_2 + 0x18));
        invoke_4170e4(*(uint32_t *)(arg_1 + 0xf8),(uint32_t *)(arg_2));
        return;
    }
}

/* VA 0x0039e4e8, file offset 0x29e4e8. Call at 0x004b3ae8. */
void process_fields_39e4e8(int *arg_1) __asm__("text_sub_39e4e8");
ORIGINAL_TEXT(text_sub_39e4e8)
void process_fields_39e4e8(int *arg_1)
{
    int number_1;

    number_1 = (int)((mapped_61b38c) + 0x98);
    *arg_1 = (int)((mapped_61b38c));
    arg_1[2] = number_1;
    invoke_39de0c(arg_1);
    invoke_39bde0_with_1_args((int)(arg_1));
    invoke_324c98(arg_1);
}

/* VA 0x0039e544, file offset 0x29e544. Function pointer at 0x0061b464. */
void process_fields_39e544(int arg_1,int arg_2) __asm__("text_sub_39e544");
ORIGINAL_TEXT(text_sub_39e544)
void process_fields_39e544(int arg_1,int arg_2)
{
    int number_1;
    int number_2;

    number_1 = *(int *)(arg_1 + 0xa0);
    number_2 = arg_2;
    if (number_1 != 0) {
        number_2 = *(int *)(number_1 + 4);
    }
    if (number_1 != 0 && number_2 != 0) {
        invoke_4185d4(number_1,(uint32_t *)(arg_2 + 0xc));
        invoke_417668
                            (*(uint32_t *)(arg_1 + 0xa0),(uint32_t *)(arg_2 + 0x18));
        invoke_4170e4(*(uint32_t *)(arg_1 + 0xa0),(uint32_t *)(arg_2));
        return;
    }
}

/* VA 0x0039e5e8, file offset 0x29e5e8. Branch at 0x003a386c. */
void process_fields_39e5e8(int arg_1) __asm__("text_sub_39e5e8");
ORIGINAL_TEXT(text_sub_39e5e8)
void process_fields_39e5e8(int arg_1)
{
    int *number_ptr_1;

    if (*(int *)(arg_1 + 0x98) == 0) {
        invoke_10f86c_with_2_args(*(uint32_t *)(arg_1 + 0x80),*(uint32_t *)(*(int *)(arg_1 + 0xa0) + 4));
        *(uint32_t *)(arg_1 + 0x98) = 1;
    }
    number_ptr_1 = *(int **)(arg_1 + 0x9c);
    if (number_ptr_1 != (int *)0x0) {
        ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_1 + 0x10))))((uintptr_t)(number_ptr_1), (uintptr_t)(*(uint32_t *)(*(int *)(arg_1 + 0xa0) + 4)));
        *(uint32_t *)(arg_1 + 0x9c) = 0;
    }
    *(uint32_t *)(arg_1 + 0x94) = 0;
}

/* VA 0x0039f310, file offset 0x29f310. Branch at 0x0039ca04. */
uint32_t * process_fields_39f310(uint32_t *arg_1) __asm__("text_sub_39f310");
ORIGINAL_TEXT(text_sub_39f310)
uint32_t * process_fields_39f310(uint32_t *arg_1)
{
    *arg_1 = (uint32_t)((mapped_61b5b4));
    *(uint8_t *)(arg_1 + 1) = 0;
    arg_1[2] = 0;
    arg_1[3] = 0;
    arg_1[4] = 0;
    arg_1[0x45] = 0;
    invoke_2fe954(arg_1 + 5,0x100);
    *arg_1 = (uint32_t)((mapped_61b538));
    return arg_1;
}

/* VA 0x0039fddc, file offset 0x29fddc. */
ORIGINAL_TEXT(text_field_movemodel_fieldmovemodelplayer_isinputstick_39fddc)
void text_field_movemodel_fieldmovemodelplayer_isinputstick_39fddc(int32_t arg_1)
{
    if (call_39fb24((int32_t) *(uint8_t *)((uintptr_t)arg_1 + 0x2C)) != 0)
    {
        call_10f8cc();
    }
}

/* VA 0x0039fdfc, file offset 0x29fdfc. */
ORIGINAL_TEXT(text_field_movemodel_fieldmovemodelplayer_isrunendstate_39fdfc)
void text_field_movemodel_fieldmovemodelplayer_isrunendstate_39fdfc(int arg_1)
{
    int number_1;

    number_1 = invoke_39fb24
                                        (*(uint8_t *)(arg_1 + 0x2c));
    if (number_1 == 0) {
        return;
    }
    invoke_10f8d4_with_2_args(number_1,arg_1 + 0x164);
}

/* VA 0x0039fe48, file offset 0x29fe48. */
ORIGINAL_TEXT(text_field_movemodel_fieldmovemodelplayer_isrunloopstate_39fe48)
void text_field_movemodel_fieldmovemodelplayer_isrunloopstate_39fe48(int arg_1)
{
    int number_1;

    number_1 = invoke_39fb24
                                        (*(uint8_t *)(arg_1 + 0x2c));
    if (number_1 == 0) {
        return;
    }
    invoke_10f8dc_with_2_args(number_1,arg_1 + 0x164);
}

/* VA 0x0039fe70, file offset 0x29fe70. */
ORIGINAL_TEXT(text_field_movemodel_fieldmovemodelplayer_iswalkendstate_39fe70)
void text_field_movemodel_fieldmovemodelplayer_iswalkendstate_39fe70(int arg_1)
{
    int number_1;

    number_1 = invoke_39fb24
                                        (*(uint8_t *)(arg_1 + 0x2c));
    if (number_1 == 0) {
        return;
    }
    invoke_10f8e4_with_2_args(number_1,arg_1 + 0x164);
}

/* VA 0x0039fe98, file offset 0x29fe98. */
ORIGINAL_TEXT(text_field_movemodel_fieldmovemodelplayer_iswalkloopstate_39fe98)
void text_field_movemodel_fieldmovemodelplayer_iswalkloopstate_39fe98(int arg_1)
{
    int number_1;

    number_1 = invoke_39fb24
                                        (*(uint8_t *)(arg_1 + 0x2c));
    if (number_1 == 0) {
        return;
    }
    invoke_10f8ec_with_2_args(number_1,arg_1 + 0x164);
}

/* VA 0x003a1188, file offset 0x2a1188. */
ORIGINAL_TEXT(text_field_movemodel_fieldmovemodelplayer_isinputdashbutton_3a1188)
void text_field_movemodel_fieldmovemodelplayer_isinputdashbutton_3a1188(int32_t arg_1)
{
    if (call_39fb24((int32_t) *(uint8_t *)((uintptr_t)arg_1 + 0x2C)) != 0)
    {
        call_10f93c();
    }
}

/* VA 0x003a13ac, file offset 0x2a13ac. */
ORIGINAL_TEXT(text_field_movemodel_fieldmovemodelplayer_lockdirfromoutside_3a13ac)
void text_field_movemodel_fieldmovemodelplayer_lockdirfromoutside_3a13ac(int arg_1)
{
    int number_1;

    number_1 = invoke_39fb24
                                        (*(uint8_t *)(arg_1 + 0x2c));
    if (number_1 == 0) {
        return;
    }
    invoke_10f944_with_3_args(number_1,arg_1 + 0x164,1);
}

/* VA 0x003a16c0, file offset 0x2a16c0. */
ORIGINAL_TEXT(text_field_movemodel_fieldmovemodelplayer_islockdirfromoutside_3a16c0)
void text_field_movemodel_fieldmovemodelplayer_islockdirfromoutside_3a16c0(int arg_1)
{
    int number_1;

    number_1 = invoke_39fb24
                                        (*(uint8_t *)(arg_1 + 0x2c));
    if (number_1 == 0) {
        return;
    }
    invoke_10f94c_with_2_args(number_1,arg_1 + 0x164);
}

/* VA 0x003a1c6c, file offset 0x2a1c6c. */
ORIGINAL_TEXT(text_field_movemodel_fieldmovemodelplayer_isenbaleinputmovecode_3a1c6c)
void text_field_movemodel_fieldmovemodelplayer_isenbaleinputmovecode_3a1c6c(int arg_1)
{
    int number_1;

    number_1 = invoke_39fb24
                                        (*(uint8_t *)(arg_1 + 0x2c));
    if (number_1 == 0) {
        return;
    }
    invoke_10f954_with_2_args(number_1,arg_1 + 0x164);
}

/* VA 0x003a2710, file offset 0x2a2710. Branch at 0x0039ca30. */
uint32_t * process_fields_3a2710(uint32_t *arg_1) __asm__("text_sub_3a2710");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_3a2710)
uint32_t * process_fields_3a2710(uint32_t *arg_1)
{
    *arg_1 = (uint32_t)((mapped_61b5b4));
    *(uint8_t *)(arg_1 + 1) = 0;
    arg_1[2] = 0;
    arg_1[3] = 0;
    arg_1[4] = 0;
    arg_1[0x45] = 0;
    invoke_2fe954(arg_1 + 5,0x100);
    *arg_1 = (uint32_t)((mapped_61b784));
    *(uint8_t *)(arg_1 + 0x46) = 0;
    arg_1[0x47] = 0;
    arg_1[0x48] = 0;
    arg_1[0x49] = 0;
    return arg_1;
}
#pragma pop

/* VA 0x003a51cc, file offset 0x2a51cc. Call at 0x0037c1d4. */
ORIGINAL_TEXT(text_field_movemodel_fieldmovemodelmanager_getfieldmovemodelindexfromeventid_3a51cc)
uint32_t text_field_movemodel_fieldmovemodelmanager_getfieldmovemodelindexfromeventid_3a51cc(int32_t arg_1, int32_t arg_2)
{
    uint32_t value_32;
    void *value_2;

    value_32 = 0;
    loop_1:
    value_2 = (*(void **)((uintptr_t)((arg_1 + (value_32 * 4))) + (0xC)));
    if ((*(int32_t *)((uintptr_t)value_2 + 0xBC) == 0) && (*(int32_t *)((uintptr_t)value_2 + 0xC0) == 0))
    {
        goto block_5;
    }
    if (*(int32_t *)((uintptr_t)value_2 + 0x28) != arg_2)
    {
    block_5:
        value_32 += 1;
        if (value_32 >= 0x20U)
        {
            value_32 = 0x20;
        }
        else
        {
            goto loop_1;
        }
    }
    return value_32;
}

/* VA 0x003a52e0, file offset 0x2a52e0. */
ORIGINAL_TEXT(text_field_movemodel_fieldmovemodelmanager_getfieldmovemodelindexfromfreespace_3a52e0)
uint32_t text_field_movemodel_fieldmovemodelmanager_getfieldmovemodelindexfromfreespace_3a52e0(int32_t arg_1)
{
    uint32_t value_32;
    void *value_1;

    value_32 = 2;
    loop_1:
    value_1 = (*(void **)((uintptr_t)((arg_1 + (value_32 * 4))) + (0xC)));
    if ((*(int32_t *)((uintptr_t)value_1 + 0xBC) == 0) && (*(int32_t *)((uintptr_t)value_1 + 0xC0) == 0))
    {
        return value_32;
    }
    value_32 += 1;
    if (value_32 > 0x1EU)
    {
        return 0x20U;
    }
    goto loop_1;
}

/* VA 0x003a9ac8, file offset 0x2a9ac8. Call at 0x003acf6c. */
void process_fields_3a9ac8(int arg_1,uint32_t *arg_2) __asm__("text_sub_3a9ac8");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_3a9ac8)
void process_fields_3a9ac8(int arg_1,uint32_t *arg_2)
{
    uint32_t value_1;
    uint32_t value_2;

    if (*(char *)(arg_1 + 0x19) == '\x01') {
        value_1 = *arg_2;
        value_2 = arg_2[1];
        *(uint32_t *)(arg_1 + 0x40) = arg_2[2];
        *(uint32_t *)(arg_1 + 0x38) = value_1;
        *(uint32_t *)(arg_1 + 0x3c) = value_2;
        *(unsigned int *)(arg_1 + 0x1c) = *(unsigned int *)(arg_1 + 0x1c) | 0x40;
    }
}
#pragma pop

/* VA 0x003a9f50, file offset 0x2a9f50. Function pointer at 0x005ba778. */
uint32_t process_fields_3a9f50(int arg_1) __asm__("text_sub_3a9f50");
ORIGINAL_TEXT(text_sub_3a9f50)
uint32_t process_fields_3a9f50(int arg_1)
{
    int number_1;
    uint32_t value_2;

    if (*(char *)(arg_1 + 0x19) == '\0') {
        number_1 = invoke_49fdd8(*(uint32_t *)(arg_1 + 4),*(uint8_t *)(arg_1 + 8),
                                                        *(uint32_t *)(arg_1 + 0x10));
    }
    else {
        number_1 = invoke_49fe1c_with_2_args(*(uint32_t *)(arg_1 + 4),*(uint8_t *)(arg_1 + 0x50));
    }
    if (number_1 == 0) {
        if (*(char *)(arg_1 + 0x70) != '\x01') {
            invoke_3ab00c(arg_1,0);
            return 1;
        }
        value_2 = 3;
    }
    else {
        invoke_3a9bf0(arg_1);
        value_2 = 4;
    }
    return value_2;
}

/* VA 0x003a9fcc, file offset 0x2a9fcc. Function pointer at 0x005ba780. */
uint32_t process_fields_3a9fcc(int arg_1) __asm__("text_sub_3a9fcc");
ORIGINAL_TEXT(text_sub_3a9fcc)
uint32_t process_fields_3a9fcc(int arg_1)
{
    int number_1;
    uint32_t value_2;

    if (*(char *)(arg_1 + 0x19) == '\0') {
        number_1 = invoke_49fdd8(*(uint32_t *)(arg_1 + 4),*(uint8_t *)(arg_1 + 8),
                                                        *(uint32_t *)(arg_1 + 0x10));
    }
    else {
        number_1 = invoke_49fe1c_with_2_args(*(uint32_t *)(arg_1 + 4),*(uint8_t *)(arg_1 + 0x50));
    }
    if (number_1 == 0) {
        if (*(char *)(arg_1 + 0x70) == '\x01') {
            value_2 = 3;
        }
        else {
            invoke_3ab00c(arg_1,0);
            value_2 = 1;
        }
    }
    else {
        value_2 = 5;
    }
    return value_2;
}

/* VA 0x003aa594, file offset 0x2aa594. Call at 0x003aee78. */
void process_fields_3aa594(int32_t param_1) __asm__("text_sub_3aa594");
ORIGINAL_TEXT(text_sub_3aa594)
void process_fields_3aa594(int32_t param_1)
{
    uint32_t var_r1;
    void *value_2;

    var_r1 = 0;
    loop_1:
    value_2 = (void *)(param_1 + (var_r1 * 8));
    var_r1 += 1;
    (*(int32_t *)((uintptr_t)(value_2) + (0xC))) = -1;
    (*(float *)((uintptr_t)(value_2) + (0x10))) = 1.0f;
    if (var_r1 < 2U)
    {
        goto loop_1;
    }
    (*(int32_t *)((uintptr_t)(param_1) + (4))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (8))) = 0;
    return;
}

/* VA 0x003aad84, file offset 0x2aad84. Call at 0x003a9728. */
void process_fields_3aad84(int32_t param_1, uint32_t param_2, uint32_t param_3) __asm__("text_sub_3aad84");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_3aad84)
void process_fields_3aad84(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    call_2ab2f8((*(int32_t *)((uintptr_t)(param_1) + (4))), call_3ad4c4(param_2), param_3);
}
#pragma pop

/* VA 0x003aadc8, file offset 0x2aadc8. Call at 0x003a9f0c. */
uint32_t process_fields_3aadc8(int32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4) __asm__("text_sub_3aadc8");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_3aadc8)
uint32_t process_fields_3aadc8(int32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4)
{
    if ((uint32_t) (param_3 - 0xF) > 0xBU)
    {
        return 0U;
    }
    return call_35c0a0((*(int32_t *)((uintptr_t)(param_1) + (4))), param_2, call_3ad4c4(param_4), 0U);
}
#pragma pop

/* VA 0x003ab130, file offset 0x2ab130. Call at 0x003adde0. */
void process_fields_3ab130(int32_t param_1, int32_t param_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_3ab130");
ORIGINAL_TEXT(text_sub_3ab130)
void process_fields_3ab130(int32_t param_1, int32_t param_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    if ((uint32_t) (param_2 - 4) <= 0xAU)
    {
        call_35c6c8((*(int32_t *)((uintptr_t)(param_1) + (4))), (uint32_t) param_2, argument_3, (int32_t) argument_4, arg_sp0);
    }
}

/* VA 0x003abd90, file offset 0x2abd90. Call at 0x003ae970. */
void process_fields_3abd90(void) __asm__("text_sub_3abd90");
ORIGINAL_TEXT(text_sub_3abd90)
void process_fields_3abd90(void)
{
    int32_t value_0;

    value_0 = call_3ad9d8();
    call_1076a8_view_1(value_0);
    call_3ab4bc((int32_t) (*(uint32_t *)(mapped_65fcb0)));
    call_107730_view_2(value_0);
}

/* VA 0x003aca94, file offset 0x2aca94. */
#pragma push
#pragma O2
#pragma Ospace
ORIGINAL_TEXT(text_sound_changeappbgmreq_3aca94)
void text_sound_changeappbgmreq_3aca94(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    int32_t value_0;

    value_0 = call_3ad9d8();
    call_1076a8_view_1(value_0);
    call_3ace30((int32_t) param_1, param_2, param_3, 2U);
    call_107730_view_1((int32_t *) value_0);
}
#pragma pop

/* VA 0x003acad0, file offset 0x2acad0. Call at 0x0038fec0. */
ORIGINAL_TEXT(text_field_fieldsound_changebgmvolume_3acad0)
void text_field_fieldsound_changebgmvolume_3acad0(uintptr_t first, uintptr_t second)
{
    first = second;
    call_3acad8(first, second);
    return;
}

/* VA 0x003ad868, file offset 0x2ad868. Call at 0x00374888. */
uint32_t process_fields_3ad868(uint32_t param_1, uint32_t param_2) __asm__("text_sub_3ad868");
ORIGINAL_TEXT(text_sub_3ad868)
uint32_t process_fields_3ad868(uint32_t param_1, uint32_t param_2)
{
    uint32_t value_5;

    call_1076a8_view_1((int32_t) &(*(uint32_t *)(0x00673a70u)));
    value_5 = call_3aae34((int32_t) (*(uint32_t *)(mapped_65fcb0)), 0U, param_1, param_2);
    call_107730_view_2((int32_t) &(*(uint32_t *)(0x00673a70u)));
    return value_5;
}

/* VA 0x003af66c, file offset 0x2af66c. Call at 0x003b55b8. */
void process_fields_3af66c(uint32_t *arg_1,uint32_t arg_2) __asm__("text_sub_3af66c");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_3af66c)
void process_fields_3af66c(uint32_t *arg_1,uint32_t arg_2)
{
    uint32_t value_1;

    arg_1[1] = arg_2;
    value_1 = (uint32_t)((mapped_61bd5c));
    *(uint8_t *)(arg_1 + 2) = 1;
    *arg_1 = value_1;
    arg_1[3] = 0;
}
#pragma pop

/* VA 0x003b0df4, file offset 0x2b0df4. Call at 0x003b1cd4. */
int32_t process_fields_3b0df4(int32_t arg_1, int32_t arg_2) __asm__("text_sub_3b0df4");
ORIGINAL_TEXT(text_sub_3b0df4)
int32_t process_fields_3b0df4(int32_t arg_1, int32_t arg_2)
{
    int32_t value_0;
    int32_t value_36;

    value_36 = call_3b5824(arg_1, arg_2, 0, 0);
    if ((*(int32_t *)((uintptr_t)((arg_1 + (arg_2 * 0x48))) + (0x3C))) != 0)
    {
        value_0 = call_3b5824(arg_1, arg_2, 1, 0);
        if (value_36 == 0)
        {
            value_36 = value_0;
        }
    }
    return value_36;
}

/* VA 0x003b23f8, file offset 0x2b23f8. Branch at 0x003b2970. */
uint32_t * process_fields_3b23f8(uint32_t *arg_1) __asm__("text_sub_3b23f8");
ORIGINAL_TEXT(text_sub_3b23f8)
uint32_t * process_fields_3b23f8(uint32_t *arg_1)
{
    *arg_1 = 0;
    *(uint8_t *)(arg_1 + 1) = 2;
    arg_1[2] = 0;
    arg_1[3] = 0;
    invoke_3b44f4((int)(arg_1 + 4));
    return arg_1;
}

/* VA 0x003b3958, file offset 0x2b3958. Call at 0x003b1ad0. */
void process_fields_3b3958(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_3b3958");
ORIGINAL_TEXT(text_sub_3b3958)
void process_fields_3b3958(uint32_t arg_1,uint32_t arg_2)
{
    uint32_t value_1;
    int number_2;
    int number_3;

    value_1 = invoke_4a0cdc(arg_2);
    number_2 = invoke_4a0cb0(arg_2);
    if ((*(unsigned int *)(number_2 + 0xc) & 1) != 0) {
        number_3 = invoke_4a1724(value_1);
        if (number_3 == 0) {
            invoke_3b4110(arg_1,arg_2);
            return;
        }
        if ((*(unsigned int *)(number_2 + 0xc) & 1) != 0) {
            return;
        }
    }
    number_2 = invoke_4a1724(value_1);
    if (number_2 != 0) {
        invoke_4a0cdc(arg_2);
        number_2 = invoke_4a1618_with_0_args();
        if (number_2 == 1) {
            invoke_3b4398(arg_1,arg_2);
            return;
        }
        if (number_2 == 2) {
            invoke_3b4258(arg_1,arg_2);
            return;
        }
    }
}

/* VA 0x003b4ac8, file offset 0x2b4ac8. Call at 0x0035f7bc. */
void process_fields_3b4ac8(int32_t arg_1, int32_t arg_2, int32_t arg_3) __asm__("text_sub_3b4ac8");
ORIGINAL_TEXT(text_sub_3b4ac8)
void process_fields_3b4ac8(int32_t arg_1, int32_t arg_2, int32_t arg_3)
{
    if ((arg_2 != 0) && (arg_3 != 0))
    {
        *(int32_t *)((uintptr_t)arg_1 + 4) = arg_2;
        (*(int32_t *)((uintptr_t)((arg_1 + 4)) + (4))) = arg_3;
        return;
    }
    *(int32_t *)((uintptr_t)arg_1 + 4) = 0;
    *(int32_t *)((uintptr_t)arg_1 + 8) = 0;
}

/* VA 0x003b6010, file offset 0x2b6010. Call at 0x003b1520. */
void process_fields_3b6010(int32_t arg_1, uint16_t *arg_2) __asm__("text_sub_3b6010");
ORIGINAL_TEXT(text_sub_3b6010)
void process_fields_3b6010(int32_t arg_1, uint16_t *arg_2)
{
    int32_t value_2;

    value_2 = (*(int32_t *)((uintptr_t)arg_1 + 4) & ~0x7000 & ~0xFE0) | (-0x1F8001 & (*(uint16_t *)arg_2 << 5));
    *(int32_t *)((uintptr_t)arg_1 + 4) = value_2;
    *(int32_t *)((uintptr_t)arg_1 + 4) = (int32_t) ((-0x60000001 & (*(uint16_t *)((uintptr_t)arg_2 + 2) << 0xF)) | (value_2 & ~0x1FC00000 & ~0x3F8000));
}

/* VA 0x003b6294, file offset 0x2b6294. Call at 0x003b8d44. */
void process_fields_3b6294(int arg_1,uint32_t *arg_2) __asm__("text_sub_3b6294");
ORIGINAL_TEXT(text_sub_3b6294)
void process_fields_3b6294(int arg_1,uint32_t *arg_2)
{
    uint32_t value_1;

    value_1 = arg_2[1];
    *(uint32_t *)(arg_1 + 0x40) = *arg_2;
    *(uint32_t *)(arg_1 + 0x44) = value_1;
}

/* VA 0x003b62c4, file offset 0x2b62c4. Call at 0x003b529c. */
void process_fields_3b62c4(uint32_t *param_1) __asm__("text_sub_3b62c4");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_3b62c4)
void process_fields_3b62c4(uint32_t *param_1)
{
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (4))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (8))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0xC))) = 0x800000;
}
#pragma pop

/* VA 0x003b62e0, file offset 0x2b62e0. Call at 0x003b52b4. */
void process_fields_3b62e0(int32_t arg_1, uint16_t *arg_2) __asm__("text_sub_3b62e0");
ORIGINAL_TEXT(text_sub_3b62e0)
void process_fields_3b62e0(int32_t arg_1, uint16_t *arg_2)
{
    int32_t value_2;

    value_2 = (*(int32_t *)((uintptr_t)arg_1 + 0xC) & ~0x700 & ~0xFE) | (-0x1F801 & (*(uint16_t *)arg_2 * 2));
    *(int32_t *)((uintptr_t)arg_1 + 0xC) = value_2;
    *(int32_t *)((uintptr_t)arg_1 + 0xC) = (int32_t) ((0x3F800 & (*(uint16_t *)((uintptr_t)arg_2 + 2) << 0xB)) | (value_2 & ~0x3F800));
}

/* VA 0x003b6390, file offset 0x2b6390. Call at 0x003bc724. */
void process_fields_3b6390(int32_t arg_1, uint32_t arg_2) __asm__("text_sub_3b6390");
ORIGINAL_TEXT(text_sub_3b6390)
void process_fields_3b6390(int32_t arg_1, uint32_t arg_2)
{
    *(uint8_t *)((uintptr_t)arg_1 + 0xF) = (uint8_t) (*(uint8_t *)((uintptr_t)arg_1 + 0xF) & ~(1 << arg_2));
    (*(int32_t *)((uintptr_t)((arg_1 + (arg_2 * 4))) + (0x10))) = 0;
}

/* VA 0x003b63b8, file offset 0x2b63b8. Call at 0x003bc710. */
void process_fields_3b63b8(int32_t arg_1, uint32_t arg_2, uint32_t arg_3) __asm__("text_sub_3b63b8");
ORIGINAL_TEXT(text_sub_3b63b8)
void process_fields_3b63b8(int32_t arg_1, uint32_t arg_2, uint32_t arg_3)
{
    *(uint8_t *)((uintptr_t)arg_1 + 0xF) = (uint8_t) (*(uint8_t *)((uintptr_t)arg_1 + 0xF) | (1 << arg_2));
    (*(uint32_t *)((uintptr_t)((arg_1 + (arg_2 * 4))) + (0x10))) = arg_3;
}

/* VA 0x003b66a8, file offset 0x2b66a8. Branch at 0x003b5d8c. */
void process_fields_3b66a8(int *arg_1) __asm__("text_sub_3b66a8");
ORIGINAL_TEXT(text_sub_3b66a8)
void process_fields_3b66a8(int *arg_1)
{
    int number_1;

    number_1 = (int)((mapped_61be88));
    *(uint8_t *)(arg_1 + 2) = 0;
    *arg_1 = number_1;
    arg_1[1] = number_1 + 0x20;
}

/* VA 0x003b68d8, file offset 0x2b68d8. Branch at 0x003b5dd4. */
void process_fields_3b68d8(int *arg_1) __asm__("text_sub_3b68d8");
ORIGINAL_TEXT(text_sub_3b68d8)
void process_fields_3b68d8(int *arg_1)
{
    int number_1;

    number_1 = (int)((mapped_61bee0));
    *(uint8_t *)(arg_1 + 2) = 0;
    *arg_1 = number_1;
    arg_1[1] = number_1 + 0x20;
}

/* VA 0x003b76e0, file offset 0x2b76e0. Call at 0x003b8cf4. */
uint32_t process_fields_3b76e0(void) __asm__("text_sub_3b76e0");
ORIGINAL_TEXT(text_sub_3b76e0)
uint32_t process_fields_3b76e0(void)
{
    if (*(uint8_t *)mapped_66b594 == 0)
    {
        *(uint32_t *)((uintptr_t)mapped_66b594 + 4) = call_172d70(0x204U);
        *(uint8_t *)mapped_66b594 = 1U;
    }
    return *(uint32_t *)((uintptr_t)mapped_66b594 + 4);
}

/* VA 0x003b8818, file offset 0x2b8818. Call at 0x003b97cc. */
void process_fields_3b8818(uint32_t param_1, uint32_t param_2, int32_t param_3) __asm__("text_sub_3b8818");
ORIGINAL_TEXT(text_sub_3b8818)
void process_fields_3b8818(uint32_t param_1, uint32_t param_2, int32_t param_3)
{
    call_1002d8_with_5_args((int32_t) param_1, param_2, (uint32_t) &(*(uint32_t *)(mapped_5d3130)), (*(uint32_t *)(mapped_66e56c)), (*(uint16_t *)((uintptr_t)(param_3) + (2))) + 1);
}

/* VA 0x003b94dc, file offset 0x2b94dc. Call at 0x003bc690. */
void process_fields_3b94dc(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3) __asm__("text_sub_3b94dc");
ORIGINAL_TEXT(text_sub_3b94dc)
void process_fields_3b94dc(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3)
{
    uint32_t value_1;
    uint64_t value_2;

    value_2 = invoke_3b8710(arg_1,arg_3);
    value_1 = (uint32_t)((uint64_t)value_2 >> 0x20);
    invoke_3bad9c(arg_1,value_1,(int)value_2,value_1,arg_2,arg_3);
}

/* VA 0x003b99bc, file offset 0x2b99bc. Call at 0x003ba8e4. */
uint32_t process_fields_3b99bc(uint32_t param_1, uint32_t param_2) __asm__("text_sub_3b99bc");
ORIGINAL_TEXT(text_sub_3b99bc)
uint32_t process_fields_3b99bc(uint32_t param_1, uint32_t param_2)
{
    if (call_100ea4((int16_t *) param_1) != 8)
    {
        return 0U;
    }
    return call_3bafd8((uint16_t *) param_1, (int32_t *) param_2);
}

/* VA 0x003bbe60, file offset 0x2bbe60. Branch at 0x003b2120. */
void process_fields_3bbe60(uint32_t *param_1) __asm__("text_sub_3bbe60");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_3bbe60)
void process_fields_3bbe60(uint32_t *param_1)
{
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (4))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (8))) = 2;
    (*(int32_t *)((uintptr_t)(param_1) + (0x10))) = 0;
    (*(uint32_t **)((uintptr_t)(param_1) + (0xC))) = &(*(uint32_t *)(mapped_60f2ac));
    (*(int32_t *)((uintptr_t)(param_1) + (0x14))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x18))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x1C))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x20))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x24))) = 0;
}
#pragma pop

/* VA 0x003bc458, file offset 0x2bc458. Call at 0x003b5084. */
void process_fields_3bc458(uint16_t *arg_1) __asm__("text_sub_3bc458");
ORIGINAL_TEXT(text_sub_3bc458)
void process_fields_3bc458(uint16_t *arg_1)
{
    uint16_t value_1;

    value_1 = arg_1[1];
    arg_1[1] = value_1 + 1;
    if (99 < (uint16_t)(value_1 + 1)) {
        value_1 = *arg_1;
        arg_1[1] = 0;
        *arg_1 = value_1 + 1;
        if (899 < (uint16_t)(value_1 + 1)) {
            *arg_1 = 0;
        }
    }
}

/* VA 0x003bc494, file offset 0x2bc494. Call at 0x003ba6f0. */
void process_fields_3bc494(uint16_t *arg_1) __asm__("text_sub_3bc494");
ORIGINAL_TEXT(text_sub_3bc494)
void process_fields_3bc494(uint16_t *arg_1)
{
    uint16_t value_1;

    value_1 = *arg_1;
    arg_1[1] = 0;
    *arg_1 = value_1 + 1;
    if (899 < (uint16_t)(value_1 + 1)) {
        *arg_1 = 0;
    }
}

/* VA 0x003bc808, file offset 0x2bc808. Call at 0x0035f7a0. */
void process_fields_3bc808(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint8_t param_5) __asm__("text_sub_3bc808");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_3bc808)
void process_fields_3bc808(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint8_t param_5)
{
    (*(uint32_t *)((uintptr_t)(param_1) + (0x1C))) = param_2;
    (*(uint32_t *)((uintptr_t)(param_1) + (0x20))) = param_3;
    (*(uint32_t *)((uintptr_t)(param_1) + (0x24))) = param_4;
    (*(int8_t *)((uintptr_t)(param_1) + (0x28))) = (int8_t) (int32_t) param_5;
}
#pragma pop

/* VA 0x003be618, file offset 0x2be618. */
ORIGINAL_TEXT(text_print_itemmessage_itemmessage_3be618)
uint32_t * text_print_itemmessage_itemmessage_3be618(uint32_t *param_1, uint32_t param_2, uint32_t param_3)
{
    int32_t var_r0;

    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = (uint32_t) &(*(uint32_t *)(mapped_61c00c));
    var_r0 = call_105500_view_1(0x30U, param_2);
    if (var_r0 != 0)
    {
        var_r0 = call_356298((uint32_t *) var_r0, (uint16_t *) param_3, param_2);
    }
    (*(int32_t *)((uintptr_t)(param_1) + (4))) = var_r0;
    return param_1;
}

/* VA 0x003bfef8, file offset 0x2bfef8. Call at 0x002f95ec. */
ORIGINAL_TEXT(text_app_ui_uiview_settextboxpanemessage_3bfef8)
void text_app_ui_uiview_settextboxpanemessage_3bfef8(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = second;
    second = third;
    third = 0xa;
    call_3bff08_view_2(first, second, third);
    return;
}

/* VA 0x003c1a6c, file offset 0x2c1a6c. Call at 0x0045a118. */
ORIGINAL_TEXT(text_app_util_g2dutil_setregistermonsname_3c1a6c)
void text_app_util_g2dutil_setregistermonsname_3c1a6c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = *(const uint32_t *)(first + 0x28);
    call_3c1a74(first, second, third, fourth);
    return;
}

/* VA 0x003c234c, file offset 0x2c234c. Call at 0x004577d4. */
ORIGINAL_TEXT(text_print_wordset_expand_3c234c)
void text_print_wordset_expand_3c234c(int32_t arg_1, uint32_t arg_2, uint32_t arg_3)
{
    *(int32_t *)((uintptr_t)arg_1 + 0x18) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0x1C) = 0;
    *(int32_t *)((uintptr_t)arg_1 + 0x20) = 0;
    *(int32_t *)((uintptr_t)arg_1 + 0x24) = 0;
    call_354314((int32_t) arg_2);
    call_3c095c(arg_1, arg_2, arg_3, 0);
}

/* VA 0x003c3284, file offset 0x2c3284. Function pointer at 0x0061c080. */
void process_fields_3c3284(int32_t arg_1) __asm__("text_sub_3c3284");
ORIGINAL_TEXT(text_sub_3c3284)
void process_fields_3c3284(int32_t arg_1)
{
    if (*(int32_t *)((uintptr_t)arg_1 + 0x18) != 1)
    {
        *(int32_t *)((uintptr_t)arg_1 + 0x34) = 0;
        *(int32_t *)((uintptr_t)arg_1 + 0x30) = 0;
    }
    if (*(int32_t *)((uintptr_t)arg_1 + 0x1C) == 3)
    {
        call_30fd78(*(int32_t *)((uintptr_t)arg_1 + 0x10), 0, *(uint32_t *)((uintptr_t)arg_1 + 0x2C), 0U);
        call_3118e0(*(int32_t *)((uintptr_t)arg_1 + 0x10), 0, *(uint32_t *)((uintptr_t)arg_1 + 0x28), 1);
        *(uint32_t *)((uintptr_t)arg_1 + 0x28) = -1U;
        *(uint32_t *)((uintptr_t)arg_1 + 0x2C) = -1U;
    }
    if (*(int32_t *)((uintptr_t)arg_1 + 0x1C) == 2)
    {
        call_30fd78(*(int32_t *)((uintptr_t)arg_1 + 0x10), 0, *(uint32_t *)((uintptr_t)arg_1 + 0x24), 0U);
        call_3118e0(*(int32_t *)((uintptr_t)arg_1 + 0x10), 0, *(uint32_t *)((uintptr_t)arg_1 + 0x20), 1);
        *(uint32_t *)((uintptr_t)arg_1 + 0x20) = -1U;
        *(uint32_t *)((uintptr_t)arg_1 + 0x24) = -1U;
    }
    *(int32_t *)((uintptr_t)arg_1 + 0x1C) = 1;
}

/* VA 0x003c3dfc, file offset 0x2c3dfc. Call at 0x00397398. */
void process_fields_3c3dfc(int32_t arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4) __asm__("text_sub_3c3dfc");
ORIGINAL_TEXT(text_sub_3c3dfc)
void process_fields_3c3dfc(int32_t arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4)
{
    *(uint32_t *)((uintptr_t)arg_1 + 8) = arg_2;
    *(uint32_t *)((uintptr_t)arg_1 + 0x10) = arg_3;
    *(uint32_t *)((uintptr_t)arg_1 + 0x14) = arg_4;
}

/* VA 0x003c406c, file offset 0x2c406c. Branch at 0x00397384. */
void process_fields_3c406c(process_fields_3c406c_layout_1 *param_1) __asm__("text_sub_3c406c");
ORIGINAL_TEXT(text_sub_3c406c)
void process_fields_3c406c(process_fields_3c406c_layout_1 *param_1)
{
    param_1->field_4 = 0;
    param_1->field_8 = 0;
    param_1->field_0 = (uint32_t) &(*(uint32_t *)(mapped_61c098));
    param_1->field_c = 0;
    param_1->field_18 = 1;
    param_1->field_1c = 0;
    param_1->field_20 = 0;
    param_1->field_24 = 0;
    param_1->field_28 = 0;
}

/* VA 0x003c4434, file offset 0x2c4434. Function pointer at 0x0061c0d8. */
uint32_t * process_fields_3c4434(uint32_t *arg_1) __asm__("text_sub_3c4434");
ORIGINAL_TEXT(text_sub_3c4434)
uint32_t * process_fields_3c4434(uint32_t *arg_1)
{
    int32_t value_0;

    value_0 = *(int32_t *)((uintptr_t)arg_1 + 0xC);
    *(uint32_t *)arg_1 = (uint32_t) mapped_61c0d8;
    if (value_0 != 0)
    {
        call_358090(value_0);
        *(int32_t *)((uintptr_t)arg_1 + 0xC) = 0;
    }
    return arg_1;
}

/* VA 0x003c8350, file offset 0x2c8350. Function pointer at 0x0061c184. */
uint32_t process_fields_3c8350(int arg_1,uint8_t *arg_2,int arg_3) __asm__("text_sub_3c8350");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_3c8350)
uint32_t process_fields_3c8350(int arg_1,uint8_t *arg_2,int arg_3)
{
    uint32_t value_1;

    if (arg_3 == 0) {
        value_1 = 0xffffffff;
    }
    else {
        *(unsigned int *)(arg_1 + 0x14) = (unsigned int)*arg_2;
        value_1 = 1;
    }
    return value_1;
}
#pragma pop

/* VA 0x003c8888, file offset 0x2c8888. Call at 0x003cbb18. */
uint32_t process_fields_3c8888(int32_t param_1) __asm__("text_sub_3c8888");
ORIGINAL_TEXT(text_sub_3c8888)
uint32_t process_fields_3c8888(int32_t param_1)
{
    int32_t var_r1;
    uint8_t var_r0;
    void *value_2;

    var_r1 = 0;
    loop_1:
    value_2 = (void *)(param_1 + var_r1);
    if ((*(uint8_t *)((uintptr_t)(value_2) + (0x70))) == 0)
    {
        goto block_5;
    }
    if ((*(uint8_t *)((uintptr_t)(value_2) + (0x71))) == 0)
    {
        goto block_6;
    }
    var_r1 += 2;
    if (var_r1 < 0xA)
    {
        goto loop_1;
    }
    goto block_9;
    block_5:
    var_r0 = (uint8_t) var_r1;
    goto block_7;
    block_6:
    var_r0 = var_r1 + 1;
    block_7:
    if (var_r0 == 0xA)
    {
        goto block_9;
    }
    return 1U;
    block_9:
    return 0U;
}

/* VA 0x003c8a34, file offset 0x2c8a34. Call at 0x003cb568. */
uint32_t process_fields_3c8a34(int32_t param_1) __asm__("text_sub_3c8a34");
ORIGINAL_TEXT(text_sub_3c8a34)
uint32_t process_fields_3c8a34(int32_t param_1)
{
    int32_t var_r1;
    void *value_2;

    var_r1 = 0;
    loop_1:
    value_2 = (void *)(param_1 + var_r1);
    if ((*(uint8_t *)((uintptr_t)(value_2) + (0x70))) == 0)
    {
        goto block_5;
    }
    if ((*(uint8_t *)((uintptr_t)(value_2) + (0x71))) == 0)
    {
        goto block_6;
    }
    var_r1 += 2;
    if (var_r1 < 0xA)
    {
        goto loop_1;
    }
    return 0xAU;
    block_5:
    return (uint32_t) (uint8_t) var_r1;
    block_6:
    return (uint32_t) (uint8_t) (var_r1 + 1);
}

/* VA 0x003d9998, file offset 0x2d9998. Call at 0x003d96c8. */
void process_fields_3d9998(int32_t arg_1, int32_t arg_2) __asm__("text_sub_3d9998");
ORIGINAL_TEXT(text_sub_3d9998)
void process_fields_3d9998(int32_t arg_1, int32_t arg_2)
{
    if (*(int32_t *)((uintptr_t)arg_1 + 0x10) == arg_2)
    {
        *(int32_t *)((uintptr_t)arg_1 + 0x10) = 0;
        return;
    }
    if (*(int32_t *)((uintptr_t)arg_1 + 0x14) == arg_2)
    {
        *(int32_t *)((uintptr_t)arg_1 + 0x14) = 0;
        return;
    }
    if (*(int32_t *)((uintptr_t)arg_1 + 0x18) == arg_2)
    {
        *(int32_t *)((uintptr_t)arg_1 + 0x18) = 0;
        return;
    }
    if (*(int32_t *)((uintptr_t)arg_1 + 0x1C) == arg_2)
    {
        *(int32_t *)((uintptr_t)arg_1 + 0x1C) = 0;
    }
}

/* VA 0x003da758, file offset 0x2da758. Function pointer at 0x0061c664. */
void process_fields_3da758(int arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4) __asm__("text_sub_3da758");
ORIGINAL_TEXT(text_sub_3da758)
void process_fields_3da758(int arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4)
{
    *(uint32_t *)(arg_1 + 0x20) = arg_3;
    *(uint32_t *)(arg_1 + 0x24) = arg_4;
}

/* VA 0x003dc4f0, file offset 0x2dc4f0. Call at 0x003da410. */
void process_fields_3dc4f0(int32_t param_1) __asm__("text_sub_3dc4f0");
ORIGINAL_TEXT(text_sub_3dc4f0)
void process_fields_3dc4f0(int32_t param_1)
{
    int32_t value_0;

    value_0 = (*(int32_t *)((uintptr_t)(param_1) + (0x38)));
    if (value_0 != 0)
    {
        call_3f8b1c(value_0);
        call_4a34f4((*(int32_t *)((uintptr_t)(param_1) + (0x38))));
    }
}

/* VA 0x003df448, file offset 0x2df448. Function pointer at 0x0061c758. */
void forward_to_adjacent_method_3df448(uintptr_t first, uintptr_t second) __asm__("text_sub_3df448");
ORIGINAL_TEXT(text_sub_3df448)
void forward_to_adjacent_method_3df448(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;

    saved_first = first;
    first = first + 0x18;
    call_3de8f4(first, second);
    first = *(const uint32_t *)(saved_first + 0x24);
    second = saved_first + 0x18;
    call_3df468_view_2(first, second);
    return;
}

/* VA 0x003df568, file offset 0x2df568. Function pointer at 0x0061c544. */
void forward_to_adjacent_method_3df568(uintptr_t first) __asm__("text_sub_3df568");
ORIGINAL_TEXT(text_sub_3df568)
void forward_to_adjacent_method_3df568(uintptr_t first)
{
    uintptr_t second;

    second = 0x11;
    *(uint8_t *)(first + 0x14) = second;
    first = call_357688();
    call_3df580(first);
    return;
}

/* VA 0x003dfacc, file offset 0x2dfacc. Function pointer at 0x0061c744. */
void process_fields_3dfacc(int32_t arg_1) __asm__("text_sub_3dfacc");
ORIGINAL_TEXT(text_sub_3dfacc)
void process_fields_3dfacc(int32_t arg_1)
{
    call_3dec94(arg_1 + 0x18);
    call_3df468_view_1(*(int32_t *)((uintptr_t)arg_1 + 0x24), arg_1 + 0x18);
}

/* VA 0x003dfaec, file offset 0x2dfaec. Function pointer at 0x0061c784. */
void process_fields_3dfaec(int32_t arg_1) __asm__("text_sub_3dfaec");
ORIGINAL_TEXT(text_sub_3dfaec)
void process_fields_3dfaec(int32_t arg_1)
{
    call_3de598_view_1(arg_1 + 0x18);
    call_3df468_view_1(*(int32_t *)((uintptr_t)arg_1 + 0x24), arg_1 + 0x18);
}

/* VA 0x003dfb0c, file offset 0x2dfb0c. Function pointer at 0x0061c750. */
void process_fields_3dfb0c(int32_t arg_1) __asm__("text_sub_3dfb0c");
ORIGINAL_TEXT(text_sub_3dfb0c)
void process_fields_3dfb0c(int32_t arg_1)
{
    call_3decc0(arg_1 + 0x18, 4);
    call_3df468_view_1(*(int32_t *)((uintptr_t)arg_1 + 0x24), arg_1 + 0x18);
}

/* VA 0x003dfb30, file offset 0x2dfb30. Function pointer at 0x0061c754. */
void process_fields_3dfb30(int32_t arg_1) __asm__("text_sub_3dfb30");
ORIGINAL_TEXT(text_sub_3dfb30)
void process_fields_3dfb30(int32_t arg_1)
{
    call_3decc0(arg_1 + 0x18, 2);
    call_3df468_view_1(*(int32_t *)((uintptr_t)arg_1 + 0x24), arg_1 + 0x18);
}

/* VA 0x003dfb54, file offset 0x2dfb54. Function pointer at 0x0061c770. */
void process_fields_3dfb54(int32_t arg_1) __asm__("text_sub_3dfb54");
ORIGINAL_TEXT(text_sub_3dfb54)
void process_fields_3dfb54(int32_t arg_1)
{
    call_3de8c8_view_1(arg_1 + 0x18);
    call_3df468_view_1(*(int32_t *)((uintptr_t)arg_1 + 0x24), arg_1 + 0x18);
}

/* VA 0x003dfb74, file offset 0x2dfb74. Function pointer at 0x0061c768. */
void process_fields_3dfb74(int32_t arg_1) __asm__("text_sub_3dfb74");
ORIGINAL_TEXT(text_sub_3dfb74)
void process_fields_3dfb74(int32_t arg_1)
{
    call_3decc0(arg_1 + 0x18, 1);
    call_3df468_view_1(*(int32_t *)((uintptr_t)arg_1 + 0x24), arg_1 + 0x18);
}

/* VA 0x003dfb98, file offset 0x2dfb98. Function pointer at 0x0061c760. */
void process_fields_3dfb98(int32_t arg_1) __asm__("text_sub_3dfb98");
ORIGINAL_TEXT(text_sub_3dfb98)
void process_fields_3dfb98(int32_t arg_1)
{
    call_3decc0(arg_1 + 0x18, 6);
    call_3df468_view_1(*(int32_t *)((uintptr_t)arg_1 + 0x24), arg_1 + 0x18);
}

/* VA 0x003dfbbc, file offset 0x2dfbbc. Function pointer at 0x0061c764. */
void process_fields_3dfbbc(int32_t arg_1) __asm__("text_sub_3dfbbc");
ORIGINAL_TEXT(text_sub_3dfbbc)
void process_fields_3dfbbc(int32_t arg_1)
{
    call_3decc0(arg_1 + 0x18, 7);
    call_3df468_view_1(*(int32_t *)((uintptr_t)arg_1 + 0x24), arg_1 + 0x18);
}

/* VA 0x003dfbe0, file offset 0x2dfbe0. Function pointer at 0x0061c76c. */
void process_fields_3dfbe0(int32_t arg_1) __asm__("text_sub_3dfbe0");
ORIGINAL_TEXT(text_sub_3dfbe0)
void process_fields_3dfbe0(int32_t arg_1)
{
    call_3decc0(arg_1 + 0x18, 1);
    call_3df468_view_1(*(int32_t *)((uintptr_t)arg_1 + 0x24), arg_1 + 0x18);
}

/* VA 0x003dfc04, file offset 0x2dfc04. Function pointer at 0x0061c780. */
void process_fields_3dfc04(int32_t arg_1) __asm__("text_sub_3dfc04");
ORIGINAL_TEXT(text_sub_3dfc04)
void process_fields_3dfc04(int32_t arg_1)
{
    call_3decc0(arg_1 + 0x18, 3);
    call_3df468_view_1(*(int32_t *)((uintptr_t)arg_1 + 0x24), arg_1 + 0x18);
}

/* VA 0x003dfc28, file offset 0x2dfc28. Function pointer at 0x0061c75c. */
void process_fields_3dfc28(int32_t arg_1) __asm__("text_sub_3dfc28");
ORIGINAL_TEXT(text_sub_3dfc28)
void process_fields_3dfc28(int32_t arg_1)
{
    call_3decc0(arg_1 + 0x18, 5);
    call_3df468_view_1(*(int32_t *)((uintptr_t)arg_1 + 0x24), arg_1 + 0x18);
}

/* VA 0x003dfc4c, file offset 0x2dfc4c. Function pointer at 0x0061c77c. */
void process_fields_3dfc4c(int32_t arg_1) __asm__("text_sub_3dfc4c");
ORIGINAL_TEXT(text_sub_3dfc4c)
void process_fields_3dfc4c(int32_t arg_1)
{
    call_3decc0(arg_1 + 0x18, 2);
    call_3df468_view_1(*(int32_t *)((uintptr_t)arg_1 + 0x24), arg_1 + 0x18);
}

/* VA 0x003dfc70, file offset 0x2dfc70. Function pointer at 0x0061c774. */
void process_fields_3dfc70(int32_t arg_1) __asm__("text_sub_3dfc70");
ORIGINAL_TEXT(text_sub_3dfc70)
void process_fields_3dfc70(int32_t arg_1)
{
    call_3decc0(arg_1 + 0x18, 4);
    call_3df468_view_1(*(int32_t *)((uintptr_t)arg_1 + 0x24), arg_1 + 0x18);
}

/* VA 0x003dfc94, file offset 0x2dfc94. Function pointer at 0x0061c778. */
void process_fields_3dfc94(int32_t arg_1) __asm__("text_sub_3dfc94");
ORIGINAL_TEXT(text_sub_3dfc94)
void process_fields_3dfc94(int32_t arg_1)
{
    call_3decc0(arg_1 + 0x18, 1);
    call_3df468_view_1(*(int32_t *)((uintptr_t)arg_1 + 0x24), arg_1 + 0x18);
}

/* VA 0x003e2264, file offset 0x2e2264. Function pointer at 0x0061c9b0. */
void process_fields_3e2264(int32_t arg_1) __asm__("text_sub_3e2264");
ORIGINAL_TEXT(text_sub_3e2264)
void process_fields_3e2264(int32_t arg_1)
{
    int32_t *value_0;
    int32_t value_temp_r0_2;

    value_0 = *(int32_t **)((uintptr_t)arg_1 + 0x10);
    if (value_0 != NULL)
    {
        call_3e2c7c(value_0);
    }
    value_temp_r0_2 = *(int32_t *)((uintptr_t)arg_1 + 0x18);
    if (value_temp_r0_2 != 0)
    {
        call_408300(value_temp_r0_2);
    }
}

/* VA 0x003e31d8, file offset 0x2e31d8. Function pointer at 0x0061ca08. */
uint32_t * process_fields_3e31d8(uint32_t *arg_1) __asm__("text_sub_3e31d8");
ORIGINAL_TEXT(text_sub_3e31d8)
uint32_t * process_fields_3e31d8(uint32_t *arg_1)
{
    int32_t value_0;

    value_0 = *(int32_t *)((uintptr_t)arg_1 + 0x10);
    *(uint32_t *)arg_1 = (uint32_t) mapped_61ca08;
    *(int32_t *)((uintptr_t)arg_1 + 4) = 0;
    *(int32_t *)((uintptr_t)arg_1 + 8) = 0;
    if (value_0 != 0)
    {
        call_357cd8_view_1(value_0);
        *(int32_t *)((uintptr_t)arg_1 + 0x10) = 0;
    }
    return arg_1;
}

/* VA 0x003e3e08, file offset 0x2e3e08. Function pointer at 0x0061ca24. */
void process_fields_3e3e08(int32_t arg_1, int32_t arg_2) __asm__("text_sub_3e3e08");
ORIGINAL_TEXT(text_sub_3e3e08)
void process_fields_3e3e08(int32_t arg_1, int32_t arg_2)
{
    if ((*(uint8_t *)((uintptr_t)arg_1 + 0xC1) != 0) && (*(uint8_t *)((uintptr_t)arg_1 + 0xB4) == 0) && (*(int32_t *)((uintptr_t)arg_2 + 0x70) == *(int32_t *)((uintptr_t)arg_1 + 0xB8)))
    {
        if (*(int32_t *)((uintptr_t)arg_1 + 0xBC) == 0)
        {
            *(int32_t *)((uintptr_t)arg_1 + 0xBC) = 1;
        }
        else
        {
            call_336b14((int32_t *) arg_1, arg_2, NULL, NULL);
            call_336394(arg_1, 0U);
        }
        call_34ba5c(*(int32_t *)((uintptr_t)arg_1 + 0xC8));
    }
}

/* VA 0x003e6c40, file offset 0x2e6c40. Call at 0x0015bdcc. */
void process_fields_3e6c40(uint8_t arg_1) __asm__("text_sub_3e6c40");
ORIGINAL_TEXT(text_sub_3e6c40)
void process_fields_3e6c40(uint8_t arg_1)
{
    uint8_t flag_1;

    flag_1 = (arg_1 ^ 0xff) & *((uint8_t *)(mapped_63ee70));
    *((uint8_t *)(mapped_63ee70)) = flag_1;
    if (flag_1 == 0) {
        invoke_279e00(1);
        return;
    }
}

/* VA 0x003e6d3c, file offset 0x2e6d3c. */
uint32_t process_fields_3e6d3c(int8_t *arg_1, int8_t arg_2) __asm__("text_sub_3e6d3c");
ORIGINAL_TEXT(text_sub_3e6d3c)
uint32_t process_fields_3e6d3c(int8_t *arg_1, int8_t arg_2)
{
    int32_t value_0;

    *(volatile int8_t *)((uintptr_t)arg_1 + 1) = arg_2;
    if (((uint8_t) *(volatile int8_t *)arg_1 != 0) || ((value_0 = *(volatile int32_t *)((uintptr_t)arg_1 + 4), (value_0 != 0)) && (call_3e5ea4(value_0) != 0)))
    {
        return 0U;
    }
    __nop();
    if (call_1081f8() == 0)
    {
        return 1U;
    }
    return 2U;
}

/* VA 0x003e7ff8, file offset 0x2e7ff8. */
ORIGINAL_TEXT(text_system_camera_cmodelviewerinframe_addcamerayaw_3e7ff8)
void text_system_camera_cmodelviewerinframe_addcamerayaw_3e7ff8(float param_1, int32_t param_2)
{
    (*(float *)((uintptr_t)(param_2) + (0x28))) = call_3e90d8((*(float *)((uintptr_t)(param_2) + (0x28))) + param_1);
}

/* VA 0x003e8550, file offset 0x2e8550. */
ORIGINAL_TEXT(text_system_camera_cmodelviewerinframe_resetcamerayawpitch_3e8550)
void text_system_camera_cmodelviewerinframe_resetcamerayawpitch_3e8550(int32_t arg_1)
{
    *(uint32_t *)((uintptr_t)arg_1 + 0x28) = (uint32_t) (*(uint32_t *)(mapped_5ba794));
    *(float *)((uintptr_t)arg_1 + 0x2C) = 0.0f;
}

/* VA 0x003e90a0, file offset 0x2e90a0. Call at 0x003e823c. */
float process_fields_3e90a0(float param_1, float param_2, float param_3) __asm__("text_sub_3e90a0");
ORIGINAL_TEXT(text_sub_3e90a0)
float process_fields_3e90a0(float param_1, float param_2, float param_3)
{
    if (!(param_1 > param_2))
    {
        return 0.0f;
    }
    if (param_1 >= param_3)
    {
        return 1.0f;
    }
    return (param_1 - param_2) / (param_3 - param_2);
}

/* VA 0x003e9510, file offset 0x2e9510. Call at 0x003e7e5c. */
uint32_t process_fields_3e9510(float arg_1,float *arg_2) __asm__("text_sub_3e9510");
ORIGINAL_TEXT(text_sub_3e9510)
uint32_t process_fields_3e9510(float arg_1,float *arg_2)
{
    uint32_t value_1;

    if (((arg_2[4] - *arg_2 <= arg_1) || (arg_2[5] - arg_2[1] <= arg_1)) ||
          (arg_2[6] - arg_2[2] <= arg_1)) {
        value_1 = 1;
    }
    else {
        value_1 = 0;
    }
    return value_1;
}

/* VA 0x003ebee4, file offset 0x2ebee4. */
ORIGINAL_TEXT(text_system_skybox_skybox_changeskyrequest_3ebee4)
void text_system_skybox_skybox_changeskyrequest_3ebee4(int32_t arg_1, uint32_t arg_2, uint32_t arg_3)
{
    if ((*(volatile uint8_t *)((uintptr_t)arg_1 + 0x28) != 0) && (*(volatile uint8_t *)((uintptr_t)arg_1 + 0x38) != arg_2))
    {
        if (*(volatile uint8_t *)((uintptr_t)arg_1 + 0x39) == 2)
        {
            *(volatile uint32_t *)((uintptr_t)arg_1 + 0x3C) = arg_3;
            *(volatile int8_t *)((uintptr_t)arg_1 + 0x3A) = 1;
            *(volatile uint8_t *)((uintptr_t)arg_1 + 0x38) = (uint8_t) arg_2;
            *(volatile uint8_t *)((uintptr_t)arg_1 + 0x39) = (uint8_t) arg_2;
        }
    }
}

/* VA 0x003ec9c0, file offset 0x2ec9c0. Call at 0x003ec1f0. */
void process_fields_3ec9c0(int32_t arg_1, int32_t arg_2) __asm__("text_sub_3ec9c0");
ORIGINAL_TEXT(text_sub_3ec9c0)
void process_fields_3ec9c0(int32_t arg_1, int32_t arg_2)
{
    float scalar_32;

    scalar_32 = 0.0f;
    if (arg_2 != 0)
    {
        scalar_32 = 1.0f;
    }
    *(float *)((uintptr_t)arg_1 + 0x28) = scalar_32;
    call_3ecb1c(arg_1);
}

/* VA 0x003ecdbc, file offset 0x2ecdbc. Call at 0x003ecc6c. */
uint32_t process_fields_3ecdbc(int32_t arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4) __asm__("text_sub_3ecdbc");
ORIGINAL_TEXT(text_sub_3ecdbc)
uint32_t process_fields_3ecdbc(int32_t arg_1, uint32_t arg_2, uint32_t arg_3, uint32_t arg_4)
{
    int32_t value_0;
    uint32_t *value_37;

    value_0 = call_105500_view_2(0xD8U, *(uint32_t *)((uintptr_t)arg_1 + 4));
    if (value_0 == 0)
    {
        value_37 = NULL;
    }
    else
    {
        value_37 = call_4186bc((uint32_t *) value_0);
    }
    call_418458((uint32_t) value_37, *(int32_t *)((uintptr_t)arg_1 + 8), *(uint32_t *)((uintptr_t)arg_1 + 4), (int32_t) arg_2, 0U);
    *(int32_t *)((uintptr_t)arg_1 + 0xC) = (int32_t) (*(int32_t *)((uintptr_t)arg_1 + 0xC) + 1);
    return (uint32_t) value_37;
}

/* VA 0x003ece18, file offset 0x2ece18. Call at 0x003eb378. */
#pragma push
#pragma O2
ORIGINAL_TEXT(text_dispatch_via_vtable_3ece18)
void text_dispatch_via_vtable_3ece18(uint32_t arg_1,int *arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,uint32_t arg_6)
{
    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_2 + 0x38))))((uintptr_t)(arg_2), (uintptr_t)(arg_3), (uintptr_t)(arg_5), (uintptr_t)(arg_6));

    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_2 + 0x40))))((uintptr_t)(arg_2), (uintptr_t)(arg_4), (uintptr_t)(arg_5), (uintptr_t)(arg_6));
}
#pragma pop

/* VA 0x003ed4cc, file offset 0x2ed4cc. Call at 0x003ed6ec. */
void process_fields_3ed4cc(int32_t param_1, int32_t param_2, uint16_t *param_3) __asm__("text_sub_3ed4cc");
ORIGINAL_TEXT(text_sub_3ed4cc)
void process_fields_3ed4cc(int32_t param_1, int32_t param_2, uint16_t *param_3)
{
    if (param_1 == 0)
    {
        goto block_3;
    }
    (*(int16_t *)((uintptr_t)(param_3) + (4))) = 4;
    (*(int16_t *)((uintptr_t)(param_3) + (0xC))) = -1;
    (*(int16_t *)((uintptr_t)(param_3) + (0xE))) = -1;
    (*(int16_t *)((uintptr_t)(param_3) + (0x10))) = -1;
    (*(int16_t *)((uintptr_t)(param_3) + (0x12))) = -1;
    (*(int16_t *)((uintptr_t)(param_3) + (0x14))) = -1;
    (*(int16_t *)((uintptr_t)(param_3) + (0x16))) = -1;
    (*(int16_t *)((uintptr_t)(param_3) + (0x18))) = -1;
    (*(int16_t *)((uintptr_t)(param_3) + (0x1A))) = -1;
    (*(int16_t *)((uintptr_t)(param_3) + (0x1C))) = -1;
    (*(int16_t *)((uintptr_t)(param_3) + (0x1E))) = -1;
    (*(int16_t *)((uintptr_t)(param_3) + (0x20))) = -1;
    (*(int16_t *)((uintptr_t)(param_3) + (0x22))) = -1;
    (*(uint16_t *)((uintptr_t)(param_3) + (0))) = 1;
    (*(int16_t *)((uintptr_t)(param_3) + (2))) = 1;
    (*(int16_t *)((uintptr_t)(param_3) + (6))) = 0;
    (*(int16_t *)((uintptr_t)(param_3) + (8))) = 0;
    (*(int16_t *)((uintptr_t)(param_3) + (0xA))) = 0;
    if (param_2 == 0)
    {
        goto block_5;
    }
    goto block_4;
    block_3:
    (*(int16_t *)((uintptr_t)(param_3) + (4))) = 4;
    (*(int16_t *)((uintptr_t)(param_3) + (2))) = 1;
    (*(int16_t *)((uintptr_t)(param_3) + (0xC))) = -1;
    (*(int16_t *)((uintptr_t)(param_3) + (0xE))) = -1;
    (*(int16_t *)((uintptr_t)(param_3) + (0x10))) = -1;
    (*(int16_t *)((uintptr_t)(param_3) + (0x12))) = -1;
    (*(int16_t *)((uintptr_t)(param_3) + (0x14))) = -1;
    (*(int16_t *)((uintptr_t)(param_3) + (0x16))) = -1;
    (*(int16_t *)((uintptr_t)(param_3) + (0x18))) = -1;
    (*(int16_t *)((uintptr_t)(param_3) + (0x1A))) = -1;
    (*(int16_t *)((uintptr_t)(param_3) + (0x1C))) = -1;
    (*(int16_t *)((uintptr_t)(param_3) + (0x1E))) = -1;
    (*(int16_t *)((uintptr_t)(param_3) + (0x20))) = -1;
    (*(int16_t *)((uintptr_t)(param_3) + (0x22))) = -1;
    (*(uint16_t *)((uintptr_t)(param_3) + (0))) = 0;
    (*(int16_t *)((uintptr_t)(param_3) + (6))) = 0;
    (*(int16_t *)((uintptr_t)(param_3) + (8))) = 0;
    (*(int16_t *)((uintptr_t)(param_3) + (0xA))) = 0;
    if (param_2 == 0)
    {
        goto block_5;
    }
    block_4:
    (*(int16_t *)((uintptr_t)(param_3) + (0x24))) = 1;
    return;
    block_5:
    (*(int16_t *)((uintptr_t)(param_3) + (0x24))) = 0;
    return;
}

/* VA 0x003ed72c, file offset 0x2ed72c. Call at 0x002fdfa0. */
ORIGINAL_TEXT(text_system_dressup_getdressupparamdefaulthero_3ed72c)
void text_system_dressup_getdressupparamdefaulthero_3ed72c(uint16_t *arg_1)
{
    *(int16_t *)((uintptr_t)arg_1 + 2) = 1;
    *(int16_t *)((uintptr_t)arg_1 + 4) = 4;
    *(int16_t *)((uintptr_t)arg_1 + 0x1A) = 0xB;
    *(int16_t *)((uintptr_t)arg_1 + 0x22) = 6;
    *(uint16_t *)arg_1 = 0;
    *(int16_t *)((uintptr_t)arg_1 + 6) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 8) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0xA) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0xC) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0xE) = -1;
    *(int16_t *)((uintptr_t)arg_1 + 0x10) = -1;
    *(int16_t *)((uintptr_t)arg_1 + 0x12) = -1;
    *(int16_t *)((uintptr_t)arg_1 + 0x14) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0x16) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0x18) = -1;
    *(int16_t *)((uintptr_t)arg_1 + 0x1C) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0x1E) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0x20) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0x24) = -1;
}

/* VA 0x003ed79c, file offset 0x2ed79c. Branch at 0x002fdf8c. */
ORIGINAL_TEXT(text_system_dressup_getdressupparamdefaultheroine_3ed79c)
void text_system_dressup_getdressupparamdefaultheroine_3ed79c(uint16_t *arg_1)
{
    *(int16_t *)((uintptr_t)arg_1 + 0x22) = 0xB;
    *(uint16_t *)arg_1 = 1;
    *(int16_t *)((uintptr_t)arg_1 + 2) = 1;
    *(int16_t *)((uintptr_t)arg_1 + 4) = 4;
    *(int16_t *)((uintptr_t)arg_1 + 6) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 8) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0xA) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0xC) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0xE) = -1;
    *(int16_t *)((uintptr_t)arg_1 + 0x10) = -1;
    *(int16_t *)((uintptr_t)arg_1 + 0x12) = -1;
    *(int16_t *)((uintptr_t)arg_1 + 0x14) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0x16) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0x18) = -1;
    *(int16_t *)((uintptr_t)arg_1 + 0x1A) = 4;
    *(int16_t *)((uintptr_t)arg_1 + 0x1C) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0x1E) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0x20) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0x24) = -1;
}

/* VA 0x003ed800, file offset 0x2ed800. */
ORIGINAL_TEXT(text_system_dressup_getdressupparamdefaultindispensablehero_3ed800)
void text_system_dressup_getdressupparamdefaultindispensablehero_3ed800(uint16_t *arg_1)
{
    *(int16_t *)((uintptr_t)arg_1 + 2) = 1;
    *(int16_t *)((uintptr_t)arg_1 + 4) = 4;
    *(int16_t *)((uintptr_t)arg_1 + 0x1A) = 0xB;
    *(int16_t *)((uintptr_t)arg_1 + 0x22) = 6;
    *(uint16_t *)arg_1 = 0;
    *(int16_t *)((uintptr_t)arg_1 + 6) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 8) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0xA) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0xC) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0xE) = -1;
    *(int16_t *)((uintptr_t)arg_1 + 0x10) = -1;
    *(int16_t *)((uintptr_t)arg_1 + 0x12) = -1;
    *(int16_t *)((uintptr_t)arg_1 + 0x14) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0x16) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0x18) = -1;
    *(int16_t *)((uintptr_t)arg_1 + 0x1E) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0x20) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0x24) = -1;
    *(int16_t *)((uintptr_t)arg_1 + 0x1C) = -1;
}

/* VA 0x003ed870, file offset 0x2ed870. */
ORIGINAL_TEXT(text_system_dressup_getdressupparamdefaultindispensableheroine_3ed870)
void text_system_dressup_getdressupparamdefaultindispensableheroine_3ed870(uint16_t *arg_1)
{
    *(int16_t *)((uintptr_t)arg_1 + 0x22) = 0xB;
    *(uint16_t *)arg_1 = 1;
    *(int16_t *)((uintptr_t)arg_1 + 2) = 1;
    *(int16_t *)((uintptr_t)arg_1 + 4) = 4;
    *(int16_t *)((uintptr_t)arg_1 + 6) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 8) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0xA) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0xC) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0xE) = -1;
    *(int16_t *)((uintptr_t)arg_1 + 0x10) = -1;
    *(int16_t *)((uintptr_t)arg_1 + 0x12) = -1;
    *(int16_t *)((uintptr_t)arg_1 + 0x14) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0x16) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0x18) = -1;
    *(int16_t *)((uintptr_t)arg_1 + 0x1A) = 4;
    *(int16_t *)((uintptr_t)arg_1 + 0x1E) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0x20) = 0;
    *(int16_t *)((uintptr_t)arg_1 + 0x24) = -1;
    *(int16_t *)((uintptr_t)arg_1 + 0x1C) = -1;
}

/* VA 0x003f3140, file offset 0x2f3140. Call at 0x0031fbd4. */
void process_fields_3f3140(int arg_1) __asm__("text_sub_3f3140");
ORIGINAL_TEXT(text_sub_3f3140)
void process_fields_3f3140(int arg_1)
{
    invoke_4a89b8(*(uint32_t *)(arg_1 + 4));
    invoke_167abc_with_0_args();
}

/* VA 0x003f3b58, file offset 0x2f3b58. Call at 0x003ef9ac. */
#pragma push
#pragma O2
ORIGINAL_TEXT(text_gamesys_gameproc_gameproc_3f3b58)
void text_gamesys_gameproc_gameproc_3f3b58(uint32_t *param_1)
{
    (*(int32_t *)((uintptr_t)(param_1) + (4))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (8))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0xC))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x10))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x14))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x18))) = 0;
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = (uint32_t) &(*(uint32_t *)(mapped_61ccb4));
    (*(int32_t *)((uintptr_t)(param_1) + (0x1C))) = 0;
}
#pragma pop

/* VA 0x003f6d2c, file offset 0x2f6d2c. Function pointer at 0x0061cdd4. */
void process_fields_3f6d2c(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3) __asm__("text_sub_3f6d2c");
ORIGINAL_TEXT(text_sub_3f6d2c)
void process_fields_3f6d2c(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3)
{
    call_3f6a48(argument_1, argument_2, argument_3, (*(uint32_t *)((uintptr_t)(argument_1) + (0x4C))), 0x400U, (int *)(argument_1 + 0x3C));
}

/* VA 0x003f6d78, file offset 0x2f6d78. Function pointer at 0x0061cdc0. */
void process_fields_3f6d78(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3) __asm__("text_sub_3f6d78");
ORIGINAL_TEXT(text_sub_3f6d78)
void process_fields_3f6d78(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3)
{
    call_3f6a48(argument_1, argument_2, argument_3, (*(uint32_t *)((uintptr_t)(argument_1) + (0x4C))), 0x400U, (int *)(argument_1 + 0x3C));
}

/* VA 0x003f8934, file offset 0x2f8934. Call at 0x003db2cc. */
uint32_t process_fields_3f8934(int32_t param_1, uint32_t param_2) __asm__("text_sub_3f8934");
ORIGINAL_TEXT(text_sub_3f8934)
uint32_t process_fields_3f8934(int32_t param_1, uint32_t param_2)
{
    uint32_t *var_r0_2;
    uint32_t var_r0;

    if ((*(uint8_t *)((uintptr_t)(param_1) + (4))) == 0)
    {
        (*(uint8_t *)((uintptr_t)(param_1) + (4))) = 1U;
        (*(int8_t *)((uintptr_t)(param_1) + (5))) = 0;
        var_r0_2 = call_17a570(0xE0);
        if (var_r0_2 != NULL)
        {
            var_r0_2 = (uint32_t *)(call_1b5d98((uint32_t) var_r0_2, 1U));
        }
        (*(uint32_t **)((uintptr_t)(param_1) + (8))) = var_r0_2;
        var_r0 = (*(uint32_t (**)(uint32_t *, uint32_t))((uintptr_t)(*var_r0_2) + (0xC)))(var_r0_2, param_2);
        if (var_r0 != 0)
        {
            call_1b5d20((int32_t) (*(uint32_t **)((uintptr_t)(param_1) + (8))), (uint32_t) param_1);
            goto block_5;
        }
    }
    else
    {
    block_5:
        var_r0 = 1;
    }
    return var_r0;
}

/* VA 0x003f8e20, file offset 0x2f8e20. Function pointer at 0x0061ce10. */
void process_fields_3f8e20(int arg_1,int arg_2) __asm__("text_sub_3f8e20");
ORIGINAL_TEXT(text_sub_3f8e20)
void process_fields_3f8e20(int arg_1,int arg_2)
{
    int *number_ptr_1;
    unsigned int value_2;
    int number_3;

    number_3 = *(int *)(arg_2 + 4);
    if (number_3 != 0) {
        value_2 = 0;
        do {
            number_ptr_1 = *(int **)(arg_1 + value_2 * 4 + 0x1c);
            if (number_ptr_1 != (int *)0x0) {
                ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_1 + 4))))((uintptr_t)(number_ptr_1), (uintptr_t)(number_3));
            }
            value_2 = value_2 + 1;
        } while (value_2 < 4);
    }
}

/* VA 0x003f9274, file offset 0x2f9274. Call at 0x003dd850. */
void process_fields_3f9274(int32_t arg_1, int32_t arg_2) __asm__("text_sub_3f9274");
ORIGINAL_TEXT(text_sub_3f9274)
void process_fields_3f9274(int32_t arg_1, int32_t arg_2)
{
    if (*(int32_t *)((uintptr_t)arg_1 + 0x1C) == arg_2)
    {
        *(int32_t *)((uintptr_t)arg_1 + 0x1C) = 0;
        return;
    }
    if (*(int32_t *)((uintptr_t)arg_1 + 0x20) == arg_2)
    {
        *(int32_t *)((uintptr_t)arg_1 + 0x20) = 0;
        return;
    }
    if (*(int32_t *)((uintptr_t)arg_1 + 0x24) == arg_2)
    {
        *(int32_t *)((uintptr_t)arg_1 + 0x24) = 0;
        return;
    }
    if (*(int32_t *)((uintptr_t)arg_1 + 0x28) == arg_2)
    {
        *(int32_t *)((uintptr_t)arg_1 + 0x28) = 0;
    }
}

/* VA 0x003f99b8, file offset 0x2f99b8. Call at 0x003fa580. */
void process_fields_3f99b8(int arg_1,uint32_t arg_2) __asm__("text_sub_3f99b8");
ORIGINAL_TEXT(text_sub_3f99b8)
void process_fields_3f99b8(int arg_1,uint32_t arg_2)
{
    uint32_t value_1;
    int *number_ptr_2;
    unsigned int value_3;

    value_1 = invoke_1d1e58((unsigned int *)(arg_2));
    value_3 = 0;
    do {
        number_ptr_2 = *(int **)(arg_1 + value_3 * 4 + 0x2c);
        if (number_ptr_2 != (int *)0x0) {
            ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_2 + 0x28))))((uintptr_t)(number_ptr_2), (uintptr_t)(arg_2), (uintptr_t)(value_1));
        }
        value_3 = value_3 + 1;
    } while (value_3 < 4);
}

/* VA 0x003f9d9c, file offset 0x2f9d9c. Call at 0x003f9d5c. */
void process_fields_3f9d9c(int arg_1) __asm__("text_sub_3f9d9c");
ORIGINAL_TEXT(text_sub_3f9d9c)
void process_fields_3f9d9c(int arg_1)
{
    uint32_t value_1;
    int *number_ptr_2;
    unsigned int value_3;
    uint8_t auStack_20 [12];
    uint8_t local_14 [4];

    value_1 = invoke_3ffbdc();
    local_14[0] = 0;
    invoke_240c5c((uint32_t *)(auStack_20),(char *)(local_14));
    value_3 = 0;
    do {
        number_ptr_2 = *(int **)(arg_1 + value_3 * 4 + 0x2c);
        if (number_ptr_2 != (int *)0x0) {
            ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_2 + 0x28))))((uintptr_t)(number_ptr_2), (uintptr_t)(auStack_20), (uintptr_t)(value_1));
        }
        value_3 = value_3 + 1;
    } while (value_3 < 4);
}

/* VA 0x003fadcc, file offset 0x2fadcc. Call at 0x003fbc74. */
void process_fields_3fadcc(int arg_1,uint32_t arg_2) __asm__("text_sub_3fadcc");
ORIGINAL_TEXT(text_sub_3fadcc)
void process_fields_3fadcc(int arg_1,uint32_t arg_2)
{
    uint32_t value_1;
    int *number_ptr_2;
    unsigned int value_3;

    value_1 = invoke_1d1e58((unsigned int *)(arg_2));
    value_3 = 0;
    do {
        number_ptr_2 = *(int **)(arg_1 + value_3 * 4 + 0x14);
        if (number_ptr_2 != (int *)0x0) {
            ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_2 + 0x30))))((uintptr_t)(number_ptr_2), (uintptr_t)(arg_2), (uintptr_t)(value_1));
        }
        value_3 = value_3 + 1;
    } while (value_3 < 4);
}

/* VA 0x003fb710, file offset 0x2fb710. Call at 0x003fc3c8. */
void process_fields_3fb710(int arg_1) __asm__("text_sub_3fb710");
ORIGINAL_TEXT(text_sub_3fb710)
void process_fields_3fb710(int arg_1)
{
    uint32_t value_1;
    int *number_ptr_2;
    unsigned int value_3;
    uint8_t auStack_20 [12];
    uint8_t local_14 [4];

    value_1 = invoke_3ffbdc();
    local_14[0] = 0;
    invoke_240c5c((uint32_t *)(auStack_20),(char *)(local_14));
    value_3 = 0;
    do {
        number_ptr_2 = *(int **)(arg_1 + value_3 * 4 + 0x14);
        if (number_ptr_2 != (int *)0x0) {
            ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_2 + 0x30))))((uintptr_t)(number_ptr_2), (uintptr_t)(auStack_20), (uintptr_t)(value_1));
        }
        value_3 = value_3 + 1;
    } while (value_3 < 4);
}

/* VA 0x003fd894, file offset 0x2fd894. Call at 0x0040415c. */
uint32_t process_fields_3fd894(int32_t arg_1) __asm__("text_sub_3fd894");
ORIGINAL_TEXT(text_sub_3fd894)
uint32_t process_fields_3fd894(int32_t arg_1)
{
    int32_t value_0;

    value_0 = *(int32_t *)((uintptr_t)arg_1 + 0x58);
    if ((value_0 != 0) && (call_47e5f0(value_0) != 0))
    {
        return 1U;
    }
    return 0U;
}

/* VA 0x004005ec, file offset 0x3005ec. Call at 0x003d6450. */
void process_fields_4005ec(int32_t arg_1, uint32_t arg_2, uint32_t arg_3, uint8_t arg_4, uint8_t arg_5) __asm__("text_sub_4005ec");
ORIGINAL_TEXT(text_sub_4005ec)
void process_fields_4005ec(int32_t arg_1, uint32_t arg_2, uint32_t arg_3, uint8_t arg_4, uint8_t arg_5)
{
    *(volatile uint32_t *)((uintptr_t)arg_1 + 0x7C) = arg_2;
    *(volatile uint32_t *)((uintptr_t)arg_1 + 0x80) = arg_3;
    *(volatile uint8_t *)((uintptr_t)arg_1 + 0x84) = arg_4;
    *(volatile int8_t *)((uintptr_t)arg_1 + 0x85) = (int8_t) (int32_t) arg_5;
}

/* VA 0x00401594, file offset 0x301594. Call at 0x0040711c. */
int32_t process_fields_401594(int32_t param_1, int32_t param_2) __asm__("text_sub_401594");
ORIGINAL_TEXT(text_sub_401594)
int32_t process_fields_401594(int32_t param_1, int32_t param_2)
{
    int32_t var_r0;
    void *value_3;

    if (param_2 != 0)
    {
        var_r0 = 0;
    loop_3:
        value_3 = (void *)(param_1 + (var_r0 * 4));
        if ((*(int32_t *)((uintptr_t)(value_3) + (0x1030))) != param_2)
        {
            if ((*(int32_t *)((uintptr_t)(value_3) + (0x1034))) == param_2)
            {
                var_r0 += 1;

                return var_r0;
            }
            var_r0 += 2;
            if (var_r0 >= 0xA)
            {

                return -1;
            }
            goto loop_3;
        }
        return var_r0;
    }
    return -1;
}

/* VA 0x0040373c, file offset 0x30373c. Call at 0x00406118. */
void dispatch_call_40373c(void) __asm__("text_sub_40373c");
ORIGINAL_TEXT(text_sub_40373c)
void dispatch_call_40373c(void)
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
    call_186508(first);
    return;
    block_18:
    return;
}

/* VA 0x00403cf0, file offset 0x303cf0. Call at 0x00406ac0. */
uint32_t process_fields_403cf0(int32_t param_1) __asm__("text_sub_403cf0");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_403cf0)
uint32_t process_fields_403cf0(int32_t param_1)
{
    uint32_t value_0;
    uint32_t var_r0;
    uint32_t var_r0_2;

    value_0 = call_239ddc();
    if (value_0 == 0)
    {
        return 1U;
    }
    var_r0_2 = call_23d7a4();
    if (var_r0_2 != 1)
    {
        var_r0_2 = 0;
    }
    (*(int8_t *)((uintptr_t)(param_1) + (0x28))) = (int8_t) var_r0_2;
    if ((var_r0_2 == 0) || ((*(uint8_t *)((uintptr_t)((*(void **)((uintptr_t)(param_1) + (0x1C)))) + (0x2C))) != 0) || (var_r0 = call_23d7e0((int32_t) value_0), (var_r0 != 0)))
    {
        (*(int32_t *)((uintptr_t)(param_1) + (0x24))) = 0x12C;
        var_r0 = 1;
    }
    return var_r0;
}
#pragma pop

/* VA 0x004041c8, file offset 0x3041c8. Function pointer at 0x0061cff4. */
uint32_t process_fields_4041c8(void) __asm__("text_sub_4041c8");
ORIGINAL_TEXT(text_sub_4041c8)
uint32_t process_fields_4041c8(void)
{
    uint32_t value_0;

    value_0 = call_357718();
    if (value_0 != 0)
    {
        *(int32_t *)((uintptr_t)value_0 + 0x14) = 0;
    }
    return 1U;
}

/* VA 0x004041e4, file offset 0x3041e4. Function pointer at 0x0061cfe4. */
uint32_t process_fields_4041e4(int32_t arg_1) __asm__("text_sub_4041e4");
ORIGINAL_TEXT(text_sub_4041e4)
uint32_t process_fields_4041e4(int32_t arg_1)
{
    uint32_t value_0;

    *(int8_t *)((uintptr_t)arg_1 + 0x28) = 0;
    value_0 = call_357718();
    if (value_0 != 0)
    {
        *(int32_t *)((uintptr_t)value_0 + 0x14) = (int32_t) (arg_1 + 0x24);
    }
    return 1U;
}

/* VA 0x004043cc, file offset 0x3043cc. Call at 0x003ffcec. */
void process_fields_4043cc(uint32_t *arg_1) __asm__("text_sub_4043cc");
ORIGINAL_TEXT(text_sub_4043cc)
void process_fields_4043cc(uint32_t *arg_1)
{
    *(volatile int32_t *)((uintptr_t)arg_1 + 4) = 0;
    *(volatile int8_t *)((uintptr_t)arg_1 + 8) = 0;
    *(volatile int32_t *)((uintptr_t)arg_1 + 0xC) = 0;
    *(volatile int32_t *)((uintptr_t)arg_1 + 0x10) = 0;
    *(volatile int32_t *)((uintptr_t)arg_1 + 0x14) = 0;
    *(volatile int32_t *)((uintptr_t)arg_1 + 0x18) = 0;
    *(volatile int32_t *)((uintptr_t)arg_1 + 0x1C) = 0;
    *(volatile int32_t *)((uintptr_t)arg_1 + 0x20) = 0;
    *(volatile int8_t *)((uintptr_t)arg_1 + 0x24) = 0;
    *(volatile int32_t *)((uintptr_t)arg_1 + 0x28) = 0;
    *(volatile uint32_t *)arg_1 = (uint32_t) mapped_61d048;
}

/* VA 0x00405b68, file offset 0x305b68. Call at 0x003ffd84. */
void process_fields_405b68(int32_t arg_1, uint32_t arg_2, uint32_t arg_3, uint8_t arg_4, uint8_t arg_5) __asm__("text_sub_405b68");
ORIGINAL_TEXT(text_sub_405b68)
void process_fields_405b68(int32_t arg_1, uint32_t arg_2, uint32_t arg_3, uint8_t arg_4, uint8_t arg_5)
{
    *(volatile uint32_t *)((uintptr_t)arg_1 + 0x44) = arg_2;
    *(volatile uint32_t *)((uintptr_t)arg_1 + 0x48) = arg_3;
    *(volatile uint8_t *)((uintptr_t)arg_1 + 0x4C) = arg_4;
    *(volatile int8_t *)((uintptr_t)arg_1 + 0x4D) = (int8_t) (int32_t) arg_5;
}

/* VA 0x00405d64, file offset 0x305d64. Call at 0x003ffd58. */
void process_fields_405d64(process_fields_405d64_layout_1 *param_1) __asm__("text_sub_405d64");
ORIGINAL_TEXT(text_sub_405d64)
void process_fields_405d64(process_fields_405d64_layout_1 *param_1)
{
    param_1->field_4 = 0;
    param_1->field_8 = 0;
    param_1->field_c = 0;
    param_1->field_10 = 0;
    param_1->field_14 = 0;
    param_1->field_18 = 0;
    param_1->field_1c = 0;
    param_1->field_20 = 0;
    param_1->field_24 = 0;
    param_1->field_28 = 0;
    param_1->field_0 = (uint32_t) &(*(uint32_t *)(mapped_61d1ac));
    param_1->field_2c = 0;
    param_1->field_38 = 0;
    param_1->field_34 = 0;
    param_1->field_30 = 0x1E;
    param_1->field_3c = 0;
    param_1->field_40 = 0;
    param_1->field_44 = 0;
    param_1->field_48 = 0;
    param_1->field_4c = 0;
    param_1->field_4d = 0;
}

/* VA 0x00406cf4, file offset 0x306cf4. Function pointer at 0x0061d2b0. */
uintptr_t dispatch_call_406cf4(uintptr_t first) __asm__("text_sub_406cf4");
ORIGINAL_TEXT(text_sub_406cf4)
uintptr_t dispatch_call_406cf4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x30);
    first = *(const uint32_t *)(first + 8);
    first = call_35f264(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 0;
    }
    if (condition_left != condition_right) {
        goto block_4c;
    }
    first = *(const uint32_t *)(saved_first + 0x30);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_40;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x30) = first;
    block_40:
    first = ~(uintptr_t)(0);
    *(uint32_t *)(saved_first + 0x2c) = first;
    first = 1;
    block_4c:
    return first;
}

/* VA 0x00406dac, file offset 0x306dac. Call at 0x00402504. */
uintptr_t dispatch_call_406dac(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_406dac");
ORIGINAL_TEXT(text_sub_406dac)
uintptr_t dispatch_call_406dac(uintptr_t first, uintptr_t second, uintptr_t third)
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
    call_1076a8_view_2(first);
    first = *(const uint32_t *)(saved_first + 0x30);
    third = saved_fourth;
    second = saved_third;
    first = call_400f38(first, second, third);
    saved_first = first;
    first = saved_second;
    call_107730_view_3(first);
    first = saved_first;
    block_48:
    return first;
}

/* VA 0x00408740, file offset 0x308740. Call at 0x00408660. */
void process_fields_408740(int32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_408740");
ORIGINAL_TEXT(text_sub_408740)
void process_fields_408740(int32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;

    call_108a70_view_1((uint32_t *)(*param_1 + 0x10), 0xB8U);
    (*(int8_t *)((uintptr_t)(*param_1) + (3))) = 0;
    call_358ef8(&sp0);
    call_358de8();
    (*(int16_t *)((uintptr_t)(*param_1) + (0))) = call_358e40(0U, (uint8_t *)(*param_1 + 2), 0xC6U);
}

/* VA 0x00408790, file offset 0x308790. Call at 0x004034e4. */
uint64_t process_fields_408790(int *arg_1) __asm__("text_sub_408790");
ORIGINAL_TEXT(text_sub_408790)
uint64_t process_fields_408790(int *arg_1)
{
    return *(uint64_t *)(*arg_1 + 8);
}

/* VA 0x0040b5e8, file offset 0x30b5e8. Call at 0x003da5b0. */
int32_t process_fields_40b5e8(int32_t arg_1) __asm__("text_sub_40b5e8");
ORIGINAL_TEXT(text_sub_40b5e8)
int32_t process_fields_40b5e8(int32_t arg_1)
{
    int32_t value_5;
    int32_t value_32;

    value_5 = arg_1 + 0x218;
    call_1076a8_view_1(value_5);
    *(int32_t *)((uintptr_t)arg_1 + 0x214) = 0;
    call_107730_view_1((int32_t *) value_5);
    value_32 = call_1652fc();
    if ((int32_t) (value_32 & 0x80000000) >= 0)
    {
        value_32 = 0;
    }
    return value_32;
}

/* VA 0x0040c930, file offset 0x30c930. */
uintptr_t dispatch_call_40c930(uintptr_t first, uintptr_t second) __asm__("text_sub_40c930");
ORIGINAL_TEXT(text_sub_40c930)
uintptr_t dispatch_call_40c930(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = call_260504(first, second);
    first = first & 0x80000000;
    condition_left = first;
    condition_right = 0;
    if ((int32_t)condition_left < (int32_t)condition_right) {
        first = 0;
    }
    if ((int32_t)condition_left >= (int32_t)condition_right) {
        first = 1;
    }
    return first;
}

/* VA 0x0040d0c8, file offset 0x30d0c8. */
ORIGINAL_TEXT(text_poke_3d_model_basecamera_endanimation_40d0c8)
void text_poke_3d_model_basecamera_endanimation_40d0c8(int32_t param_1)
{
    uint8_t value_0;

    value_0 = (*(uint8_t *)((uintptr_t)(param_1) + (0x68)));
    if (value_0 != 0)
    {
        if (value_0 == 2)
        {
            call_40d5d4(param_1);
        }
        (*(uint8_t *)((uintptr_t)(param_1) + (0x68))) = 0U;
        call_361acc((int *)(param_1 + 0x20), 0);
    }
}

/* VA 0x0040d4e0, file offset 0x30d4e0. */
ORIGINAL_TEXT(text_poke_3d_model_basecamera_changeanimationlocalsmoothbyresourcenode_40d4e0)
void text_poke_3d_model_basecamera_changeanimationlocalsmoothbyresourcenode_40d4e0(int32_t param_1, int32_t param_2, uint32_t param_3, uint8_t param_4)
{
    (*(int8_t *)((uintptr_t)(param_1) + (0x68))) = 1;
    (*(uint32_t *)((uintptr_t)(param_1) + (0x60))) = param_3;
    (*(int32_t *)((uintptr_t)((param_1 + 0x60)) + (4))) = 0;
    (*(uint8_t *)((uintptr_t)(param_1) + (0x69))) = param_4;
    call_361acc((int *)(param_1 + 0x20), param_2);
}

/* VA 0x0040d508, file offset 0x30d508. */
ORIGINAL_TEXT(text_poke_3d_model_basecamera_changeanimationglobalsmoothbyresourcenode_40d508)
void text_poke_3d_model_basecamera_changeanimationglobalsmoothbyresourcenode_40d508(int32_t param_1, int32_t param_2, uint32_t param_3, uint8_t param_4)
{
    (*(int8_t *)((uintptr_t)(param_1) + (0x68))) = 2;
    (*(uint32_t *)((uintptr_t)(param_1) + (0x60))) = param_3;
    (*(int32_t *)((uintptr_t)((param_1 + 0x60)) + (4))) = 0;
    (*(uint8_t *)((uintptr_t)(param_1) + (0x69))) = param_4;
    call_361acc((int *)(param_1 + 0x20), param_2);
}

/* VA 0x0040e15c, file offset 0x30e15c. Call at 0x002f26d0. */
void process_fields_40e15c(int arg_1,uint32_t arg_2) __asm__("text_sub_40e15c");
ORIGINAL_TEXT(text_sub_40e15c)
void process_fields_40e15c(int arg_1,uint32_t arg_2)
{
    int number_1;
    unsigned int value_2;
    int *number_ptr_3;

    value_2 = 0;
    do {
        number_ptr_3 = (int *)(arg_1 + value_2 * 0xd8 + 0x114);
        number_1 = invoke_4a5d00((int)(number_ptr_3));
        if (number_1 != 0) {
            ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_3 + 0x14))))((uintptr_t)(number_ptr_3), (uintptr_t)(arg_2));
        }
        value_2 = value_2 + 1;
    } while ((uint32_t)value_2 < (uint32_t)0xe);
}

/* VA 0x0040e784, file offset 0x30e784. Function pointer at 0x0061d4b8. */
void process_fields_40e784(int arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5) __asm__("text_sub_40e784");
ORIGINAL_TEXT(text_sub_40e784)
void process_fields_40e784(int arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5)
{
    int number_1;
    unsigned int value_2;
    uint32_t value_3;
    int *number_ptr_4;

    value_2 = 0;
    do {
        number_ptr_4 = (int *)(arg_1 + value_2 * 0xd8 + 0x114);
        value_3 = arg_5;
        if (value_2 == 0) {
            value_3 = 2;
        }
        number_1 = invoke_4a5d00((int)(number_ptr_4));
        if ((number_1 != 0) &&
              (number_1 = invoke_4a59a0((int)(number_ptr_4)), number_1 != 0)) {
            ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_4 + 0x34))))((uintptr_t)(number_ptr_4), (uintptr_t)(arg_2), (uintptr_t)(arg_3), (uintptr_t)(arg_4), (uintptr_t)(value_3));
        }
        value_2 = value_2 + 1;
    } while (value_2 < 0xe);
    invoke_417938((int *)(arg_1),arg_2,arg_3,arg_4,arg_5);
}

/* VA 0x0040fd7c, file offset 0x30fd7c. Call at 0x00435c5c. */
void process_fields_40fd7c(int arg_1,uint8_t arg_2,uint8_t arg_3,uint8_t arg_4, uint8_t arg_5) __asm__("text_sub_40fd7c");
ORIGINAL_TEXT(text_sub_40fd7c)
void process_fields_40fd7c(int arg_1,uint8_t arg_2,uint8_t arg_3,uint8_t arg_4, uint8_t arg_5)
{
    *(uint8_t *)(arg_1 + 0x1210) = arg_2;
    *(uint8_t *)(arg_1 + 0x1211) = arg_3;
    *(uint8_t *)(arg_1 + 0x1212) = arg_4;
    *(uint8_t *)(arg_1 + 0x1213) = arg_5;
}

/* VA 0x00410680, file offset 0x310680. Call at 0x00434c34. */
void process_fields_410680(int32_t arg_1, int32_t arg_2) __asm__("text_sub_410680");
ORIGINAL_TEXT(text_sub_410680)
void process_fields_410680(int32_t arg_1, int32_t arg_2)
{
    *(int32_t *)((uintptr_t)arg_1 + 0x2B8) = arg_2;
    if (arg_2 == 0)
    {
        *(float *)((uintptr_t)arg_1 + 0x2BC) = 0.0f;
        *(float *)((uintptr_t)arg_1 + 0x2C0) = 0.0f;
        *(float *)((uintptr_t)arg_1 + 0x2C4) = 0.0f;
        *(float *)((uintptr_t)arg_1 + 0x2C8) = 0.0f;
    }
}

/* VA 0x00412558, file offset 0x312558. Call at 0x00417728. */
void process_fields_412558(int32_t param_1) __asm__("text_sub_412558");
ORIGINAL_TEXT(text_sub_412558)
void process_fields_412558(int32_t param_1)
{
    call_3663c8(-1.0f, (*(int32_t *)((uintptr_t)(param_1) + (4))), (uint32_t) (*(uint8_t *)((uintptr_t)(param_1) + (0xC))));
}

/* VA 0x00412af0, file offset 0x312af0. Call at 0x0041836c. */
void process_fields_412af0(uint32_t *arg_1, uint32_t arg_2, uint32_t arg_3, uint8_t arg_4) __asm__("text_sub_412af0");
ORIGINAL_TEXT(text_sub_412af0)
void process_fields_412af0(uint32_t *arg_1, uint32_t arg_2, uint32_t arg_3, uint8_t arg_4)
{
    *(uint32_t *)((uintptr_t)arg_1 + 4) = arg_2;
    *(uint32_t *)((uintptr_t)arg_1 + 8) = arg_3;
    *(uint32_t *)arg_1 = (uint32_t) &(*(uint32_t *)(0x0061d57cu));
    *(uint8_t *)((uintptr_t)arg_1 + 0xC) = arg_4;
}

/* VA 0x00414a78, file offset 0x314a78. Call at 0x003a4b70. */
void process_fields_414a78(int arg_1) __asm__("text_sub_414a78");
#pragma push
#pragma Ospace
ORIGINAL_TEXT(text_sub_414a78)
void process_fields_414a78(int arg_1)
{
    int number_1;
    unsigned int value_2;

    value_2 = 0;
    do {
        number_1 = arg_1 + value_2 * 0x40;
        value_2 = value_2 + 1;
        *(uint32_t *)(number_1 + 4) = 0;
        *(uint32_t *)(number_1 + 8) = 0;
        *(uint32_t *)(number_1 + 0xc) = 0;
        *(uint32_t *)(number_1 + 0x10) = 0;
        *(uint32_t *)(number_1 + 0x14) = 0;
        *(uint32_t *)(number_1 + 0x18) = 0;
    } while (value_2 < 2);
}
#pragma pop

/* VA 0x00418390, file offset 0x318390. Call at 0x003e3c08. */
ORIGINAL_TEXT(text_poke_3d_model_basemodel_create_418390)
void text_poke_3d_model_basemodel_create_418390(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    call_417360((int32_t *) argument_1, (int32_t) argument_2, (int32_t) argument_3, (int32_t) argument_4, 0);
}

/* VA 0x0041882c, file offset 0x31882c. */
#pragma push
#pragma O2
ORIGINAL_TEXT(text_poke_3d_renderer_bloomrenderpath_setdrawenvnode_41882c)
void text_poke_3d_renderer_bloomrenderpath_setdrawenvnode_41882c(int32_t param_1, uint32_t param_2)
{
    void *value_2;

    value_2 = (*(void **)((uintptr_t)(param_1) + (0xC)));
    (*(uint32_t *)((uintptr_t)(param_1) + (4))) = param_2;
    if (value_2 != NULL)
    {
        (*(uint32_t *)((uintptr_t)(value_2) + (0x34))) = param_2;
    }
}
#pragma pop

/* VA 0x0041aeb0, file offset 0x31aeb0. */
#pragma push
#pragma O2
ORIGINAL_TEXT(text_poke_3d_renderer_bloomrenderpath_setalphamasktexture_41aeb0)
void text_poke_3d_renderer_bloomrenderpath_setalphamasktexture_41aeb0(int32_t param_1, uint32_t param_2)
{
    void *value_2;

    value_2 = (*(void **)((uintptr_t)(param_1) + (0xC)));
    (*(uint32_t *)((uintptr_t)(param_1) + (8))) = param_2;
    if (value_2 != NULL)
    {
        (*(uint32_t *)((uintptr_t)(value_2) + (0x38))) = param_2;
    }
}
#pragma pop

/* VA 0x0041cc24, file offset 0x31cc24. Function pointer at 0x0061cb10. */
void process_fields_41cc24(int32_t arg_1, uint32_t arg_2) __asm__("text_sub_41cc24");
ORIGINAL_TEXT(text_sub_41cc24)
void process_fields_41cc24(int32_t arg_1, uint32_t arg_2)
{
    if (*(int32_t *)((uintptr_t)arg_1 + 0x9C) != 0)
    {
        call_336b14((int32_t *) arg_1, (int32_t) arg_2, NULL, NULL);
        call_336394(arg_1, 0U);
    }
}

/* VA 0x0041d24c, file offset 0x31d24c. Function pointer at 0x0061d724. */
void process_fields_41d24c(int32_t arg_1, uint32_t arg_2) __asm__("text_sub_41d24c");
ORIGINAL_TEXT(text_sub_41d24c)
void process_fields_41d24c(int32_t arg_1, uint32_t arg_2)
{
    if (*(int32_t *)((uintptr_t)arg_1 + 0x54) != 0)
    {
        call_333df8(*(int32_t *)((uintptr_t)arg_1 + 4), 0U);
        call_333df8(*(int32_t *)((uintptr_t)arg_1 + 4), 1U);
        call_333df8(*(int32_t *)((uintptr_t)arg_1 + 4), 2U);
        call_333df8(*(int32_t *)((uintptr_t)arg_1 + 4), 3U);
        call_333d1c(*(int32_t *)((uintptr_t)arg_1 + 4), 4U);
        call_333d1c(*(int32_t *)((uintptr_t)arg_1 + 4), 5U);
        call_333d1c(*(int32_t *)((uintptr_t)arg_1 + 4), 6U);
        call_333d1c(*(int32_t *)((uintptr_t)arg_1 + 4), 7U);
        call_336910((int32_t *) arg_1, (uint32_t *) arg_2);
        call_3363e4((int32_t *) arg_1);
        call_3347b8(*(int32_t *)((uintptr_t)arg_1 + 4));
    }
}

/* VA 0x0041d2e8, file offset 0x31d2e8. Function pointer at 0x0061d728. */
void process_fields_41d2e8(int32_t arg_1, uint32_t arg_2) __asm__("text_sub_41d2e8");
ORIGINAL_TEXT(text_sub_41d2e8)
void process_fields_41d2e8(int32_t arg_1, uint32_t arg_2)
{
    if (*(int32_t *)((uintptr_t)arg_1 + 0x54) != 0)
    {
        call_336b14((int32_t *) arg_1, (int32_t) arg_2, NULL, NULL);
        call_336394(arg_1, 0U);
    }
}

/* VA 0x0041db90, file offset 0x31db90. Call at 0x0041eefc. */
void forward_to_adjacent_method_41db90(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_41db90");
ORIGINAL_TEXT(text_sub_41db90)
void forward_to_adjacent_method_41db90(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = *(const uint32_t *)(first + 0x20);
    call_41db98(first, second, third, fourth);
    return;
}

/* VA 0x0041fcd4, file offset 0x31fcd4. Function pointer at 0x0061d7dc. */
void process_fields_41fcd4(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_41fcd4");
ORIGINAL_TEXT(text_sub_41fcd4)
void process_fields_41fcd4(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    int32_t sp0;

    sp0 = 4;
    (*(uint8_t *)((uintptr_t)(call_3f128c((uint32_t) &sp0)) + (0x30))) = (uint8_t) (*(uint8_t *)((uintptr_t)(param_1) + (0x18)));
}

/* VA 0x00423aa0, file offset 0x323aa0. Function pointer at 0x0061d9f4. */
void process_fields_423aa0(int32_t param_1) __asm__("text_sub_423aa0");
ORIGINAL_TEXT(text_sub_423aa0)
void process_fields_423aa0(int32_t param_1)
{
    (*(int8_t *)((uintptr_t)((*(uint32_t *)(mapped_65fbc4))) + (1))) = 0;
    (*(uint32_t *)((uintptr_t)(param_1) + (0x20))) = call_3f1e14((*(uint32_t *)(mapped_65fbc4)));
}

/* VA 0x0042461c, file offset 0x32461c. Function pointer at 0x0061da50. */
int32_t process_fields_42461c(int32_t arg_1, int32_t arg_2, uint32_t arg_3, uint32_t arg_4) __asm__("text_sub_42461c");
ORIGINAL_TEXT(text_sub_42461c)
int32_t process_fields_42461c(int32_t arg_1, int32_t arg_2, uint32_t arg_3, uint32_t arg_4)
{
    uint8_t sp0;
    int32_t value_37;

    value_37 = 0;
    if (call_49b7d0(*(int32_t *)((uintptr_t)arg_2 + 0x14), *(int32_t *)((uintptr_t)arg_1 + 0x3C)) == 0)
    {
        if (*(uint8_t *)((uintptr_t)arg_1 + 0x38) == 0)
        {
            value_37 = 1;
        }
        else
        {
            sp0 = 0;
            call_41fc54(arg_2, &sp0);
        }
    }
    return value_37;
}

/* VA 0x004250f8, file offset 0x3250f8. Function pointer at 0x0061dab8. */
int32_t process_fields_4250f8(int32_t arg_1, int32_t arg_2) __asm__("text_sub_4250f8");
ORIGINAL_TEXT(text_sub_4250f8)
int32_t process_fields_4250f8(int32_t arg_1, int32_t arg_2)
{
    int32_t value_36;

    value_36 = 0;
    if (call_49b7d0(*(int32_t *)((uintptr_t)arg_2 + 0x14), *(int32_t *)((uintptr_t)arg_1 + 0x28)) == 0)
    {
        value_36 = 1;
    }
    return value_36;
}

/* VA 0x00425978, file offset 0x325978. Function pointer at 0x0061db44. */
int32_t process_fields_425978(int32_t arg_1, int32_t arg_2) __asm__("text_sub_425978");
ORIGINAL_TEXT(text_sub_425978)
int32_t process_fields_425978(int32_t arg_1, int32_t arg_2)
{
    int32_t value_36;

    value_36 = 0;
    if (call_49b7d0(*(int32_t *)((uintptr_t)arg_2 + 0x14), *(int32_t *)((uintptr_t)arg_1 + 0x20)) == 0)
    {
        value_36 = 1;
    }
    return value_36;
}

/* VA 0x00425cc4, file offset 0x325cc4. Function pointer at 0x0061db8c. */
int32_t process_fields_425cc4(int32_t arg_1, int32_t arg_2) __asm__("text_sub_425cc4");
ORIGINAL_TEXT(text_sub_425cc4)
int32_t process_fields_425cc4(int32_t arg_1, int32_t arg_2)
{
    int32_t value_36;

    value_36 = 0;
    if (call_49b7d0(*(int32_t *)((uintptr_t)arg_2 + 0x14), *(int32_t *)((uintptr_t)arg_1 + 0x2E8)) == 0)
    {
        value_36 = 1;
    }
    return value_36;
}

/* VA 0x00426514, file offset 0x326514. Function pointer at 0x0061dbe4. */
int32_t process_fields_426514(int32_t arg_1, int32_t arg_2) __asm__("text_sub_426514");
ORIGINAL_TEXT(text_sub_426514)
int32_t process_fields_426514(int32_t arg_1, int32_t arg_2)
{
    int32_t value_36;

    value_36 = 0;
    if (call_49b7d0(*(int32_t *)((uintptr_t)arg_2 + 0x14), *(int32_t *)((uintptr_t)arg_1 + 0x24)) == 0)
    {
        value_36 = 1;
    }
    return value_36;
}

/* VA 0x00426608, file offset 0x326608. Function pointer at 0x0061dc18. */
int32_t process_fields_426608(int32_t arg_1, int32_t arg_2) __asm__("text_sub_426608");
ORIGINAL_TEXT(text_sub_426608)
int32_t process_fields_426608(int32_t arg_1, int32_t arg_2)
{
    int32_t value_36;

    value_36 = 0;
    if (call_49b7d0(*(int32_t *)((uintptr_t)arg_2 + 0x14), *(int32_t *)((uintptr_t)arg_1 + 0x268)) == 0)
    {
        value_36 = 1;
    }
    return value_36;
}

/* VA 0x00426708, file offset 0x326708. Function pointer at 0x0061dc3c. */
int32_t process_fields_426708(int32_t arg_1, int32_t arg_2) __asm__("text_sub_426708");
ORIGINAL_TEXT(text_sub_426708)
int32_t process_fields_426708(int32_t arg_1, int32_t arg_2)
{
    int32_t value_36;

    value_36 = 0;
    if (call_49b7d0(*(int32_t *)((uintptr_t)arg_2 + 0x14), *(int32_t *)((uintptr_t)arg_1 + 0x24)) == 0)
    {
        value_36 = 1;
    }
    return value_36;
}

/* VA 0x00426800, file offset 0x326800. Function pointer at 0x0061dc70. */
int32_t process_fields_426800(int32_t arg_1, int32_t arg_2) __asm__("text_sub_426800");
ORIGINAL_TEXT(text_sub_426800)
int32_t process_fields_426800(int32_t arg_1, int32_t arg_2)
{
    int32_t value_36;

    value_36 = 0;
    if (call_49b7d0(*(int32_t *)((uintptr_t)arg_2 + 0x14), *(int32_t *)((uintptr_t)arg_1 + 0x28)) == 0)
    {
        value_36 = 1;
    }
    return value_36;
}

/* VA 0x004268fc, file offset 0x3268fc. Function pointer at 0x0061dca4. */
int32_t process_fields_4268fc(int32_t arg_1, int32_t arg_2) __asm__("text_sub_4268fc");
ORIGINAL_TEXT(text_sub_4268fc)
int32_t process_fields_4268fc(int32_t arg_1, int32_t arg_2)
{
    int32_t value_36;

    value_36 = 0;
    if (call_49b7d0(*(int32_t *)((uintptr_t)arg_2 + 0x14), *(int32_t *)((uintptr_t)arg_1 + 0x28)) == 0)
    {
        value_36 = 1;
    }
    return value_36;
}

/* VA 0x00426f44, file offset 0x326f44. Function pointer at 0x0061dd30. */
int32_t process_fields_426f44(int32_t arg_1, int32_t arg_2) __asm__("text_sub_426f44");
ORIGINAL_TEXT(text_sub_426f44)
int32_t process_fields_426f44(int32_t arg_1, int32_t arg_2)
{
    int32_t value_36;

    value_36 = 0;
    if (call_49b7d0(*(int32_t *)((uintptr_t)arg_2 + 0x14), *(int32_t *)((uintptr_t)arg_1 + 0x28)) == 0)
    {
        value_36 = 1;
    }
    return value_36;
}

/* VA 0x00427050, file offset 0x327050. Function pointer at 0x0061dd64. */
int32_t process_fields_427050(int32_t arg_1, int32_t arg_2) __asm__("text_sub_427050");
ORIGINAL_TEXT(text_sub_427050)
int32_t process_fields_427050(int32_t arg_1, int32_t arg_2)
{
    int32_t value_36;

    value_36 = 0;
    if (call_49b7d0(*(int32_t *)((uintptr_t)arg_2 + 0x14), *(int32_t *)((uintptr_t)arg_1 + 0x2C)) == 0)
    {
        value_36 = 1;
    }
    return value_36;
}

/* VA 0x00429578, file offset 0x329578. Function pointer at 0x0061de9c. */
void process_fields_429578(int32_t param_1, uint32_t argument_2) __asm__("text_sub_429578");
ORIGINAL_TEXT(text_sub_429578)
void process_fields_429578(int32_t param_1, uint32_t argument_2)
{
    int32_t var_r0;
    int32_t var_r0_2;
    int32_t var_r0_3;
    uint32_t value_0;

    value_0 = call_107374_view_2(0xB, argument_2);
    var_r0 = call_105500_view_1(0x21D4U, value_0);
    if (var_r0 != 0)
    {
        var_r0 = call_464e30((uint32_t *) var_r0, value_0);
    }
    (*(int32_t *)((uintptr_t)(param_1) + (0x28))) = var_r0;
    var_r0_2 = call_105500_view_1(0x10U, value_0);
    if (var_r0_2 != 0)
    {
        var_r0_2 = (int32_t)(call_317db8((uint32_t) var_r0_2, value_0));
    }
    (*(int32_t *)((uintptr_t)(param_1) + (0x2C))) = var_r0_2;
    var_r0_3 = call_105500_view_1(0x10U, value_0);
    if (var_r0_3 != 0)
    {
        var_r0_3 = (int32_t)(call_317db8((uint32_t) var_r0_3, value_0));
    }
    (*(int32_t *)((uintptr_t)(param_1) + (8))) = 0;
    (*(int32_t *)((uintptr_t)((param_1 + 8)) + (0x28))) = var_r0_3;
}

/* VA 0x0042a188, file offset 0x32a188. Function pointer at 0x0061df4c. */
void dispatch_call_42a188(uintptr_t first) __asm__("text_sub_42a188");
ORIGINAL_TEXT(text_sub_42a188)
void dispatch_call_42a188(uintptr_t first)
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
        goto block_24;
    }
    first = call_3f1888(first);
    second = 0;
    *(uint32_t *)(saved_first + 0x1c) = first;
    goto block_3c;
    block_24:
    first = *(const uint32_t *)(saved_first + 0x28);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_40;
    }
    first = call_3f2360(first);
    second = 1;
    *(uint32_t *)(saved_first + 0x20) = first;
    block_3c:
    *(uint32_t *)(saved_first + 8) = second;
    block_40:
    return;
}

/* VA 0x0042c3b4, file offset 0x32c3b4. Function pointer at 0x005a6e4c. */
uint32_t process_fields_42c3b4(int arg_1,uint32_t arg_2) __asm__("text_sub_42c3b4");
ORIGINAL_TEXT(text_sub_42c3b4)
uint32_t process_fields_42c3b4(int arg_1,uint32_t arg_2)
{
    uint32_t value_1;
    int number_2;

    value_1 = ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)(**(uint32_t **)(arg_1 + 0x14))))((uintptr_t)(*(uint32_t **)(arg_1 + 0x14)), (uintptr_t)(arg_2));
    number_2 = invoke_4a9100_with_2_args(*(uint32_t *)(arg_1 + 8),value_1);
    if (number_2 != 0) {
        value_1 = ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)(**(uint32_t **)(arg_1 + 0x14))))((uintptr_t)(*(uint32_t **)(arg_1 + 0x14)), (uintptr_t)(arg_2))
        ;
        number_2 = invoke_4a9020(*(uint32_t *)(arg_1 + 8),value_1);
        if (number_2 == 0) {
            return 1;
        }
    }
    return 0;
}

/* VA 0x0042c814, file offset 0x32c814. Function pointer at 0x0061df84. */
#pragma push
#pragma O2
ORIGINAL_TEXT(text_dispatch_via_vtable_42c814)
void text_dispatch_via_vtable_42c814(int *arg_1)
{
    int number_1;
    uint32_t value_2;

    number_1 = invoke_4a8f78(arg_1[2]);
    if (number_1 == 0) {

        ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*arg_1 + 8))))((uintptr_t)(arg_1));
        return;
    }
    value_2 = invoke_4a94d0(arg_1[2]);

    ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_1 + 0xc))))((uintptr_t)(arg_1), (uintptr_t)(value_2));
}
#pragma pop

/* VA 0x0042d0d0, file offset 0x32d0d0. Function pointer at 0x005a6e14. */
void process_fields_42d0d0(int32_t param_1, uint32_t param_2) __asm__("text_sub_42d0d0");
ORIGINAL_TEXT(text_sub_42d0d0)
void process_fields_42d0d0(int32_t param_1, uint32_t param_2)
{
    int32_t var_r0;

    var_r0 = call_105500_view_2(0xCU, param_2);
    if (var_r0 != 0)
    {
        var_r0 = (int32_t)(call_314bc4((uint32_t *) var_r0, param_2));
    }
    (*(int32_t *)((uintptr_t)(param_1) + (0x10C8))) = var_r0;
}

/* VA 0x0043056c, file offset 0x33056c. Call at 0x0037a52c. */
void process_fields_43056c(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_43056c");
ORIGINAL_TEXT(text_sub_43056c)
void process_fields_43056c(uint32_t arg_1,uint32_t arg_2)
{
    int number_1;
    uint8_t auStack_30 [36];

    number_1 = invoke_492d4c(arg_1,2);
    if (number_1 == 0) {
        invoke_4a8540(arg_2,(uint32_t *)(auStack_30));
        invoke_31c83c(arg_1,(int *)(auStack_30));
    }
}

/* VA 0x00431594, file offset 0x331594. Call at 0x002d6628. */
void process_fields_431594(int32_t param_1, uint32_t param_2) __asm__("text_sub_431594");
ORIGINAL_TEXT(text_sub_431594)
void process_fields_431594(int32_t param_1, uint32_t param_2)
{
    if ((call_492d4c((int32_t) param_2, 2U) == 0) && (((call_4935ac((int32_t) param_2) - 0x200) - 0x87) == 0) && (call_491ef0((int32_t) param_2) == 1) && (call_49342c((int32_t) param_2, 0x224) == 0))
    {
        call_31bb4c((int32_t) param_2, 0);
        call_446094((*(int32_t *)((uintptr_t)(param_1) + (4))) + 0x2000 + 0x394, param_2);
    }
}

/* VA 0x00432730, file offset 0x332730. Function pointer at 0x0061e084. */
ORIGINAL_TEXT(text_dispatch_via_vtable_432730)
void text_dispatch_via_vtable_432730(int arg_1,uint32_t arg_2)
{
    int *number_ptr_1;

    invoke_417064_with_0_args();
    number_ptr_1 = *(int **)((0x0000129cu) + arg_1);
    if (number_ptr_1 == (int *)0x0) {
        return;
    }

    ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_1 + 0x14))))((uintptr_t)(number_ptr_1), (uintptr_t)(arg_2));
}

/* VA 0x00436870, file offset 0x336870. Call at 0x00431fc4. */
uint32_t process_fields_436870(uint32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4) __asm__("text_sub_436870");
ORIGINAL_TEXT(text_sub_436870)
uint32_t process_fields_436870(uint32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4)
{
    uint32_t var_r0;

    if (param_1 == 0)
    {
        goto block_5;
    }
    if (param_1 == 0xFC)
    {
        goto block_7;
    }
    if (param_1 < 0x64U)
    {
        goto block_10;
    }
    block_3:
    if (param_4 != 0)
    {
        goto block_10;
    }
    goto block_9;
    block_5:
    if (param_3 < 0)
    {
        goto block_12;
    }
    goto block_10;
    block_7:
    if (param_3 > 0)
    {
        goto block_12;
    }
    goto block_3;
    block_9:
    if (param_3 > 0)
    {
        goto block_12;
    }
    block_10:
    if ((uint32_t) (param_1 + param_2) < 0x1FEU)
    {
        goto block_13;
    }
    if (param_3 <= 0)
    {
        goto block_13;
    }
    block_12:
    return -1U;
    block_13:
    var_r0 = param_1 + param_3;
    if (param_3 <= 0)
    {
        goto block_17;
    }
    if (var_r0 <= 0x64U)
    {
        goto block_17;
    }
    if (param_4 != 0)
    {
        goto block_17;
    }
    var_r0 = 0x64;
    goto block_19;
    block_17:
    if ((int32_t) var_r0 >= 0)
    {
        goto block_19;
    }
    var_r0 = 0;
    block_19:
    if ((uint32_t) (var_r0 + param_2) <= 0x1FEU)
    {
        goto block_21;
    }
    var_r0 = 0x1FE - param_2;
    block_21:
    return var_r0;
}

/* VA 0x0043aec0, file offset 0x33aec0. Call at 0x00444344. */
uint32_t * process_fields_43aec0(uint32_t *arg_1) __asm__("text_sub_43aec0");
ORIGINAL_TEXT(text_sub_43aec0)
uint32_t * process_fields_43aec0(uint32_t *arg_1)
{
    uint32_t value_1;

    value_1 = (0x61cu);
    *arg_1 = (0x61e214u);
    invoke_2fe954_view_2(arg_1 + 1,value_1);
    return arg_1;
}

/* VA 0x0043b414, file offset 0x33b414. Call at 0x0044447c. */
uint32_t * process_fields_43b414(uint32_t *arg_1) __asm__("text_sub_43b414");
ORIGINAL_TEXT(text_sub_43b414)
uint32_t * process_fields_43b414(uint32_t *arg_1)
{
    *arg_1 = (uint32_t)((mapped_61e254));
    invoke_2fe954(arg_1 + 1,0x204);
    invoke_2fe954(arg_1 + 1,0x204);
    *(uint8_t *)((int)arg_1 + 0x2f) = 0xff;
    *(uint8_t *)((int)arg_1 + 0x32) = 0xff;
    return arg_1;
}

/* VA 0x0043f840, file offset 0x33f840. Function pointer at 0x0061e328. */
void process_fields_43f840(int32_t param_1, uint32_t param_2) __asm__("text_sub_43f840");
#pragma push
#pragma Ospace
ORIGINAL_TEXT(text_sub_43f840)
void process_fields_43f840(int32_t param_1, uint32_t param_2)
{
    call_47312c(call_357758());
    call_3e6be8(4U);
    (*(int8_t *)((uintptr_t)(param_1) + (0x1D))) = 1;
    call_43f884(param_1, 0xFU, 1U, param_2, 0U);
}
#pragma pop

/* VA 0x0043fa44, file offset 0x33fa44. Function pointer at 0x0061e348. */
int32_t process_fields_43fa44(int32_t param_1, uint8_t *param_2) __asm__("text_sub_43fa44");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_43fa44)
int32_t process_fields_43fa44(int32_t param_1, uint8_t *param_2)
{
    uint32_t var_r0;

    var_r0 = call_43fd64(param_1, 5U);
    if (var_r0 != 0)
    {
        *param_2 = (*(uint8_t *)((uintptr_t)(param_1) + (0x1C)));
        var_r0 = 1;
    }
    return (int32_t) var_r0;
}
#pragma pop

/* VA 0x004404e0, file offset 0x3404e0. Function pointer at 0x0061e334. */
int32_t process_fields_4404e0(int32_t param_1, uint8_t *param_2) __asm__("text_sub_4404e0");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_4404e0)
int32_t process_fields_4404e0(int32_t param_1, uint8_t *param_2)
{
    uint32_t var_r0;

    var_r0 = call_43fd64(param_1, 3U);
    if (var_r0 != 0)
    {
        *param_2 = (*(uint8_t *)((uintptr_t)(param_1) + (0x1C)));
        var_r0 = 1;
    }
    return (int32_t) var_r0;
}
#pragma pop

/* VA 0x00440d3c, file offset 0x340d3c. Function pointer at 0x0061e3b8. */
void process_fields_440d3c(int32_t arg_1) __asm__("text_sub_440d3c");
ORIGINAL_TEXT(text_sub_440d3c)
void process_fields_440d3c(int32_t arg_1)
{
    call_105754(*(int32_t *)((uintptr_t)arg_1 + 4), *(int32_t *)((uintptr_t)arg_1 + 0xC), (*(uint32_t *)((uintptr_t)((arg_1 + 4)) + (4))));
    call_35f20c_view_1(*(int32_t *)((uintptr_t)arg_1 + 0x10));
}

/* VA 0x00441578, file offset 0x341578. Call at 0x00444394. */
uint32_t * process_fields_441578(uint32_t *arg_1) __asm__("text_sub_441578");
ORIGINAL_TEXT(text_sub_441578)
uint32_t * process_fields_441578(uint32_t *arg_1)
{
    uint32_t value_1;

    value_1 = (0x000005e6u);
    *arg_1 = (0x0061e3c4u);
    invoke_2fe954(arg_1 + 1,value_1);
    return arg_1;
}

/* VA 0x0044178c, file offset 0x34178c. Call at 0x00441710. */
void process_fields_44178c(int32_t arg_1, uint8_t arg_2, uint8_t arg_3, uint8_t arg_4, uint8_t arg_5) __asm__("text_sub_44178c");
ORIGINAL_TEXT(text_sub_44178c)
void process_fields_44178c(int32_t arg_1, uint8_t arg_2, uint8_t arg_3, uint8_t arg_4, uint8_t arg_5)
{
    *(volatile uint8_t *)((uintptr_t)arg_1 + 0x125) = arg_3;
    *(volatile uint8_t *)((uintptr_t)arg_1 + 0x124) = arg_2;
    *(volatile uint8_t *)((uintptr_t)arg_1 + 0x126) = arg_4;
    *(volatile int8_t *)((uintptr_t)arg_1 + 0x138) = (int8_t) (int32_t) arg_5;
}

/* VA 0x00442c60, file offset 0x342c60. Call at 0x004444ac. */
int32_t * process_fields_442c60(int32_t *param_1) __asm__("text_sub_442c60");
ORIGINAL_TEXT(text_sub_442c60)
int32_t * process_fields_442c60(int32_t *param_1)
{
    uint32_t *value_5;

    (*(int32_t *)((uintptr_t)(param_1) + (0))) = (int32_t) &(*(uint32_t *)(mapped_61e444));
    value_5 = (*(uint32_t *(**)(int32_t *))((uintptr_t)(&(*(uint32_t *)(mapped_61e444))) + (8)))(param_1);
    call_108a70_view_2(value_5, (*(uint32_t (**)(int32_t *))((uintptr_t)((*(int32_t *)((uintptr_t)(param_1) + (0)))) + (0xC)))(param_1));
    (*(int8_t *)((uintptr_t)(param_1) + (0x35C))) = 0;
    return param_1;
}

/* VA 0x00443410, file offset 0x343410. Call at 0x00444408. */
uint32_t * process_fields_443410(uint32_t *arg_1) __asm__("text_sub_443410");
ORIGINAL_TEXT(text_sub_443410)
uint32_t * process_fields_443410(uint32_t *arg_1)
{
    uint32_t value_1;

    value_1 = (0x1a08u);
    *arg_1 = (0x61e460u);
    invoke_2fe954_view_2(arg_1 + 1,value_1);
    return arg_1;
}

/* VA 0x00443840, file offset 0x343840. Call at 0x00396a68. */
void process_fields_443840(int32_t arg_1, uint32_t arg_2) __asm__("text_sub_443840");
ORIGINAL_TEXT(text_sub_443840)
void process_fields_443840(int32_t arg_1, uint32_t arg_2)
{
    uint32_t value_33;
    uint32_t value_34;

    value_34 = *(volatile uint32_t *)((uintptr_t)arg_1 + 0x40);
    if (value_34 > 0x5A0U)
    {
        value_34 = 0x5A0;
    }
    if (value_34 < arg_2)
    {
        value_33 = 0;
    }
    else
    {
        value_33 = value_34 - arg_2;
    }
    *(volatile uint32_t *)((uintptr_t)arg_1 + 0x40) = value_34;
    *(volatile uint32_t *)((uintptr_t)arg_1 + 0x40) = value_33;
}

/* VA 0x00443920, file offset 0x343920. */
ORIGINAL_TEXT(trainer_status_set_dress_up)
void trainer_status_set_dress_up(struct trainer_status *state, struct trainer_dress_up_param dress_up)
{
    trainer_icon_pack_dress_up(&state->icon, &dress_up);
}

/* VA 0x0044396c, file offset 0x34396c. Call at 0x003f2be0. */
void process_fields_44396c(int arg_1) __asm__("text_sub_44396c");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_44396c)
void process_fields_44396c(int arg_1)
{
    uint32_t value_1;
    int64_t wide_value_2;

    wide_value_2 = invoke_172d70((0x00001648u));
    *(bool *)(arg_1 + 200) = wide_value_2 != *(int64_t *)(arg_1 + 0x20);
    *(int64_t *)(arg_1 + 0x20) = wide_value_2;
    value_1 = invoke_286df4();
    *(uint32_t *)(arg_1 + 0x30) = value_1;
}
#pragma pop

/* VA 0x00446ef8, file offset 0x346ef8. Call at 0x003c7fc0. */
uint32_t process_fields_446ef8(int32_t param_1, uint32_t param_2) __asm__("text_sub_446ef8");
ORIGINAL_TEXT(text_sub_446ef8)
uint32_t process_fields_446ef8(int32_t param_1, uint32_t param_2)
{
    if (param_2 < 8U)
    {
        return 0x10U;
    }
    if (param_2 >= 0x400U)
    {
        return ((uint32_t) (param_2 + 0x300 + 0xFF) >> 0xA) << 0xA;
    }
    return (param_2 < (uint32_t) (param_1 * 2)) ? (param_1 * 2) : (param_2);
}

/* VA 0x004470bc, file offset 0x3470bc. Call at 0x003c8278. */
void process_fields_4470bc(int *arg_1) __asm__("text_sub_4470bc");
ORIGINAL_TEXT(text_sub_4470bc)
void process_fields_4470bc(int *arg_1)
{
    int *number_ptr_1;

    invoke_447148((int)(arg_1),(uint32_t *)(*arg_1));
    number_ptr_1 = arg_1 + 1;
    arg_1[3] = (int)number_ptr_1;
    *arg_1 = (int)number_ptr_1;
    arg_1[6] = (int)number_ptr_1;
    arg_1[7] = 0;
    arg_1[5] = (int)number_ptr_1;
}

/* VA 0x00447148, file offset 0x347148. Call at 0x00447174. */
ORIGINAL_TEXT(text_sub_447148)
void text_sub_447148(int arg_1,uint32_t *arg_2)
{
    if (arg_2 == (uint32_t *)(arg_1 + 4)) {
        return;
    }
    text_sub_447148(arg_1,(uint32_t *)(*arg_2));
    text_sub_447148(arg_1,(uint32_t *)(arg_2[1]));

    ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((arg_1 + 0x20))))((uintptr_t)(arg_1), (uintptr_t)(arg_2));
}

/* VA 0x0044807c, file offset 0x34807c. Call at 0x00163ac4. */
uint32_t process_fields_44807c(int arg_1,int arg_2,int arg_3,int arg_4,uint32_t *arg_5) __asm__("text_sub_44807c");
ORIGINAL_TEXT(text_sub_44807c)
uint32_t process_fields_44807c(int arg_1,int arg_2,int arg_3,int arg_4,uint32_t *arg_5)
{
    if (((arg_2 == 0) || (arg_3 < 1)) || (*(char *)(arg_1 + 0x28c) == '\0')) {
        return 0;
    }
    invoke_447630(arg_1,(uint16_t *)(arg_2),arg_4);
    if (arg_5 != (uint32_t *)0x0) {
        arg_1 = arg_1 + arg_4 * 0x18;
        *arg_5 = *(uint32_t *)(arg_1 + 8);
        arg_5[3] = *(uint32_t *)(arg_1 + 0x14);
        arg_5[1] = *(uint32_t *)(arg_1 + 0xc);
        arg_5[2] = *(uint32_t *)(arg_1 + 0x10);
    }
    return 1;
}

/* VA 0x0044f774, file offset 0x34f774. */
ORIGINAL_TEXT(text_net_app_lib_join_festa_ui_join_festa_attraction_list_manager_update_list_44f774)
void text_net_app_lib_join_festa_ui_join_festa_attraction_list_manager_update_list_44f774(uint32_t argument_1, uint32_t argument_2)
{
    if ((argument_2 != 0) && ((*(uint8_t *)((uintptr_t)(argument_1) + (0x75))) != 0))
    {
        return;
    }
    call_359000(argument_1 + 8);
    call_44fd40(argument_1);
    if ((*(uint8_t *)((uintptr_t)(argument_1) + (0x74))) == 0)
    {
        call_44f7d0((int32_t) argument_1, (int *)(argument_1 + 0x38));
        (*(uint8_t *)((uintptr_t)(argument_1) + (0x74))) = 1U;
    }
    call_44f9f4((int32_t) argument_1, (uint32_t *)(argument_1 + 0x4C));
    (*(uint8_t *)((uintptr_t)(argument_1) + (0x75))) = 1U;
}

/* VA 0x0045227c, file offset 0x35227c. */
ORIGINAL_TEXT(text_net_app_lib_join_festa_ui_join_festa_player_list_lower_view_base_set_visible_back_button_45227c)
void text_net_app_lib_join_festa_ui_join_festa_player_list_lower_view_base_set_visible_back_button_45227c(uint32_t argument_1, uint32_t argument_2)
{
    void *value_0;

    value_0 = (void *)(call_4995f4(call_48ee3c((*(int32_t *)((uintptr_t)(argument_1) + (0x60))), 0), 0xBBU));
    (*(uint8_t *)((uintptr_t)(value_0) + (0x44))) = (uint8_t) (((*(uint8_t *)((uintptr_t)(value_0) + (0x44))) & 0xFE) | argument_2);
}

/* VA 0x004522ac, file offset 0x3522ac. */
ORIGINAL_TEXT(text_net_app_lib_join_festa_ui_join_festa_player_list_lower_view_base_set_visible_info_button_4522ac)
void text_net_app_lib_join_festa_ui_join_festa_player_list_lower_view_base_set_visible_info_button_4522ac(uint32_t argument_1, uint32_t argument_2)
{
    void *value_0;

    value_0 = (void *)(call_4995f4(call_48ee3c((*(int32_t *)((uintptr_t)(argument_1) + (0x60))), 0), 0xFFU));
    (*(uint8_t *)((uintptr_t)(value_0) + (0x44))) = (uint8_t) (((*(uint8_t *)((uintptr_t)(value_0) + (0x44))) & 0xFE) | argument_2);
}

/* VA 0x00452474, file offset 0x352474. Call at 0x00449b98. */
void process_fields_452474(int32_t param_1) __asm__("text_sub_452474");
ORIGINAL_TEXT(text_sub_452474)
void process_fields_452474(int32_t param_1)
{
    call_2e7a44_view_1((int32_t *) param_1);
    call_2e9cc4(param_1 + 0xA4);
}

/* VA 0x00452aa8, file offset 0x352aa8. */
ORIGINAL_TEXT(text_net_app_lib_join_festa_ui_join_festa_attraction_select_lower_view_set_entry_list_452aa8)
void text_net_app_lib_join_festa_ui_join_festa_attraction_select_lower_view_set_entry_list_452aa8(int arg_1,uint32_t arg_2)
{
    invoke_311020(arg_1,0x12);
    *(uint32_t *)(arg_1 + 0xf8) = arg_2;
    *(uint8_t *)(arg_1 + 0xe8) = 1;
    invoke_45268c(arg_1);
}

/* VA 0x00453524, file offset 0x353524. */
ORIGINAL_TEXT(text_net_app_lib_join_festa_ui_join_festa_player_list_player_info_upper_view_timer_icon_disable_453524)
void text_net_app_lib_join_festa_ui_join_festa_player_list_player_info_upper_view_timer_icon_disable_453524(uint32_t argument_1)
{
    uint32_t value_0;

    value_0 = call_499634(call_48ee3c((*(int32_t *)((uintptr_t)(argument_1) + (0x60))), 0), 0x131U);
    if (value_0 != 0)
    {
        (*(uint8_t *)((uintptr_t)(value_0) + (0x44))) = (uint8_t) ((*(uint8_t *)((uintptr_t)(value_0) + (0x44))) & 0xFE);
    }
}

/* VA 0x00454be0, file offset 0x354be0. Function pointer at 0x0061ecec. */
ORIGINAL_TEXT(text_non_virtual_thunk_to_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_on_layout_pane_event_454be0)
void text_non_virtual_thunk_to_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_on_layout_pane_event_454be0(uintptr_t first, uintptr_t second)
{
    first = first - 0xc4;
    call_454be8(first, second);
    return;
}

/* VA 0x00455124, file offset 0x355124. */
ORIGINAL_TEXT(text_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_reset_pane_list_cursor_info_455124)
void text_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_reset_pane_list_cursor_info_455124(void *arg_1)
{
    (*(int32_t *)((uintptr_t)(arg_1) + (0xD0))) = 0;
    (*(int32_t *)((uintptr_t)(arg_1) + (0xD4))) = 0;
    (*(int32_t *)((uintptr_t)(arg_1) + (0xD8))) = 0;
    (*(int32_t *)((uintptr_t)(arg_1) + (0xDC))) = 0;
    (*(int32_t *)((uintptr_t)(arg_1) + (0xE0))) = 0;
    (*(int32_t *)((uintptr_t)(arg_1) + (0xE4))) = 0;
    (*(int32_t *)((uintptr_t)(arg_1) + (0xE8))) = 0;
    (*(int32_t *)((uintptr_t)(arg_1) + (0xEC))) = 0;
    (*(int32_t *)((uintptr_t)(arg_1) + (0xF0))) = 0;
    (*(int8_t *)((uintptr_t)(arg_1) + (0x11E))) = 1;
}

/* VA 0x00455220, file offset 0x355220. Function pointer at 0x0061eca0. */
void forward_call_455220(uintptr_t first, uintptr_t second) __asm__("text_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_draw_455220");
ORIGINAL_TEXT(text_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_draw_455220)
void forward_call_455220(uintptr_t first, uintptr_t second)
{
    forward_45242c((int)(first), (uint32_t)(second));
}

/* VA 0x00455224, file offset 0x355224. Function pointer at 0x0061ec9c. */
void forward_call_455224(uintptr_t first) __asm__("text_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_update_455224");
ORIGINAL_TEXT(text_net_app_lib_join_festa_ui_join_festa_player_list_select_lower_view_base_update_455224)
void forward_call_455224(uintptr_t first)
{
    forward_452474((int)(first));
}

/* VA 0x00455568, file offset 0x355568. Call at 0x002ce144. */
void process_fields_455568(int arg_1,uint32_t arg_2,uint32_t arg_3) __asm__("text_sub_455568");
ORIGINAL_TEXT(text_sub_455568)
void process_fields_455568(int arg_1,uint32_t arg_2,uint32_t arg_3)
{
    uint32_t value_1;
    int number_2;
    uint8_t auStack_20 [16];

    number_2 = *(int *)(*(int *)(arg_1 + 0xa8) + 0x30);
    invoke_354400_with_1_args(arg_1 + 200);
    value_1 = invoke_461340(number_2,0x2b,arg_3);
    invoke_354600
                        ((uint32_t *)(auStack_20),value_1,*(uint32_t *)(*(int *)(*(int *)(arg_1 + 0xa8) + 8) + 8));
    number_2 = number_2 + 0x34;
    invoke_3c1394(number_2);
    invoke_3c1020_with_5_args(number_2,0,arg_1 + 200,0,0);
    invoke_3c234c(number_2,arg_1 + 0xd8,(uint32_t)(auStack_20));
    invoke_354704((uint32_t *)(auStack_20));
}

/* VA 0x00456734, file offset 0x356734. */
ORIGINAL_TEXT(text_net_app_lib_battle_video_player_video_data_manager_load_online_456734)
uint8_t text_net_app_lib_battle_video_player_video_data_manager_load_online_456734(int32_t param_1)
{
    return (*(uint8_t *)((uintptr_t)(param_1) + (0x119CD1)));
}

/* VA 0x00456da0, file offset 0x356da0. Function pointer at 0x0061ee18. */
void process_fields_456da0(int32_t arg_1) __asm__("text_sub_456da0");
ORIGINAL_TEXT(text_sub_456da0)
void process_fields_456da0(int32_t arg_1)
{
    if (*(uint8_t *)((uintptr_t)arg_1 + 0x119CD1) == 3)
    {
        *(uint8_t *)((uintptr_t)arg_1 + 0x119CD1) = 0U;
    }
}

/* VA 0x00456e74, file offset 0x356e74. Function pointer at 0x0061ee1c. */
void process_fields_456e74(int32_t arg_1) __asm__("text_sub_456e74");
ORIGINAL_TEXT(text_sub_456e74)
void process_fields_456e74(int32_t arg_1)
{
    if (*(uint8_t *)((uintptr_t)arg_1 + 0x119CD4) == 1)
    {
        *(int8_t *)((uintptr_t)arg_1 + 0x119CE0) = 1;
    }
    if (*(uint8_t *)((uintptr_t)arg_1 + 0x119E84) == 1)
    {
        *(uint8_t *)((uintptr_t)arg_1 + 0x119E84) = 2U;
        *(int8_t *)((uintptr_t)arg_1 + 0x119E86) = 0;
    }
}

/* VA 0x00456ed0, file offset 0x356ed0. Function pointer at 0x0061ee28. */
void process_fields_456ed0(int32_t arg_1) __asm__("text_sub_456ed0");
ORIGINAL_TEXT(text_sub_456ed0)
void process_fields_456ed0(int32_t arg_1)
{
    if (*(uint8_t *)((uintptr_t)arg_1 + 0x119E7C) == 1)
    {
        *(int8_t *)((uintptr_t)arg_1 + 0x119E7D) = 2;
        *(uint8_t *)((uintptr_t)arg_1 + 0x119E7C) = 3U;
    }
}

/* VA 0x00456f08, file offset 0x356f08. Function pointer at 0x0061ee24. */
void process_fields_456f08(int32_t arg_1) __asm__("text_sub_456f08");
ORIGINAL_TEXT(text_sub_456f08)
void process_fields_456f08(int32_t arg_1)
{
    if (*(uint8_t *)((uintptr_t)arg_1 + 0x119E7C) == 1)
    {
        *(uint8_t *)((uintptr_t)arg_1 + 0x119E7C) = 2U;
    }
}

/* VA 0x00457dec, file offset 0x357dec. Function pointer at 0x0061ee20. */
void process_fields_457dec(int32_t arg_1) __asm__("text_sub_457dec");
ORIGINAL_TEXT(text_sub_457dec)
void process_fields_457dec(int32_t arg_1)
{
    if (*(uint8_t *)((uintptr_t)arg_1 + 0x119E84) == 1)
    {
        *(uint8_t *)((uintptr_t)arg_1 + 0x119E84) = 2U;
        *(int8_t *)((uintptr_t)arg_1 + 0x119E86) = 2;
    }
}

/* VA 0x00457ec8, file offset 0x357ec8. Function pointer at 0x0061ee34. */
void process_fields_457ec8(int32_t arg_1) __asm__("text_sub_457ec8");
ORIGINAL_TEXT(text_sub_457ec8)
void process_fields_457ec8(int32_t arg_1)
{
    if (*(uint8_t *)((uintptr_t)arg_1 + 0x119E8C) == 1)
    {
        *(int8_t *)((uintptr_t)arg_1 + 0x119E8D) = 0;
        *(uint8_t *)((uintptr_t)arg_1 + 0x119E8C) = 2U;
    }
}

/* VA 0x00457f00, file offset 0x357f00. Function pointer at 0x0061ee38. */
void process_fields_457f00(int32_t arg_1) __asm__("text_sub_457f00");
ORIGINAL_TEXT(text_sub_457f00)
void process_fields_457f00(int32_t arg_1)
{
    if (*(uint8_t *)((uintptr_t)arg_1 + 0x119E94) == 1)
    {
        *(uint8_t *)((uintptr_t)arg_1 + 0x119E94) = 2U;
        *(int8_t *)((uintptr_t)arg_1 + 0x119E95) = 0;
    }
}

/* VA 0x00458f9c, file offset 0x358f9c. Function pointer at 0x0061ee4c. */
ORIGINAL_TEXT(text_net_app_lib_ui_net_app_qr_texture_net_app_qr_texture_458f9c)
uint32_t * text_net_app_lib_ui_net_app_qr_texture_net_app_qr_texture_458f9c(uint32_t *param_1)
{
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = (uint32_t) &(*(uint32_t *)(mapped_61ee4c));
    call_358090((*(int32_t *)((uintptr_t)(param_1) + (8))));
    return param_1;
}

/* VA 0x00458fc0, file offset 0x358fc0. Function pointer at 0x0061eee0. */
ORIGINAL_TEXT(text_non_virtual_thunk_to_net_app_lib_ui_net_app_cursor_view_on_key_action_458fc0)
void text_non_virtual_thunk_to_net_app_lib_ui_net_app_cursor_view_on_key_action_458fc0(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    first = first - 0xa0;
    call_458fc8(first, second, third, fourth);
    return;
}

/* VA 0x00459518, file offset 0x359518. */
ORIGINAL_TEXT(text_net_app_lib_ui_net_app_cursor_view_cursor_move_to_index_459518)
void text_net_app_lib_ui_net_app_cursor_view_cursor_move_to_index_459518(int32_t param_1, uint32_t param_2)
{
    if ((uint32_t) (*(uint32_t *)((uintptr_t)(param_1) + (0x11C))) > param_2)
    {
        call_2f323c((*(int32_t *)((uintptr_t)(param_1) + (0x10C))), param_2);
    }
}

/* VA 0x00459624, file offset 0x359624. Function pointer at 0x0061ee94. */
ORIGINAL_TEXT(text_net_app_lib_ui_net_app_cursor_view_draw_459624)
void text_net_app_lib_ui_net_app_cursor_view_draw_459624(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint8_t *)(first + 0x120);
    condition_left = third;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    first = *(const uint32_t *)(first + 0x10c);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x14);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
    block_1c:
    return;
}

/* VA 0x00459644, file offset 0x359644. Function pointer at 0x0061ee90. */
ORIGINAL_TEXT(text_net_app_lib_ui_net_app_cursor_view_update_459644)
void text_net_app_lib_ui_net_app_cursor_view_update_459644(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    call_2e7a44_view_2(first);
    first = *(const uint8_t *)(saved_first + 0x120);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    first = *(const uint32_t *)(saved_first + 0x10c);
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x10);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_2c:
    return;
}

/* VA 0x004598c8, file offset 0x3598c8. Call at 0x004524f4. */
ORIGINAL_TEXT(text_net_app_lib_ui_net_app_menu_cursor_create_4598c8)
void text_net_app_lib_ui_net_app_menu_cursor_create_4598c8(int arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5)
{
    invoke_4597b4(arg_1,*(uint32_t *)(arg_1 + 4),arg_2,arg_5,arg_3,arg_4);
}

/* VA 0x00459c28, file offset 0x359c28. */
ORIGINAL_TEXT(text_net_app_lib_ui_regulation_draw_info_copy_regulation_459c28)
void text_net_app_lib_ui_regulation_draw_info_copy_regulation_459c28(int32_t param_1, int32_t param_2)
{
    uint32_t value_0;
    uint32_t temp_r0_2;

    if (param_2 == 0)
    {
        return;
    }
    value_0 = call_474cbc(param_2 + 8, (uint32_t) param_2);
    temp_r0_2 = call_4b4968(value_0, (*(uint32_t *)((uintptr_t)(param_1) + (4))));
    call_474f10(param_2 + 8, temp_r0_2);
    call_15a900(param_1 + 8, temp_r0_2, value_0);
    if (temp_r0_2 != 0)
    {
        call_357cd8_view_1((int32_t) temp_r0_2);
    }
    (*(uint8_t *)((uintptr_t)(param_1) + (0x1D))) = (uint8_t) (*(uint8_t *)((uintptr_t)(param_2) + (0x1D)));
    (*(uint8_t *)((uintptr_t)(param_1) + (0x1E))) = (uint8_t) (*(uint8_t *)((uintptr_t)(param_2) + (0x1E)));
    (*(uint8_t *)((uintptr_t)(param_1) + (0x1F))) = (uint8_t) (*(uint8_t *)((uintptr_t)(param_2) + (0x1F)));
}

/* VA 0x0045a6b8, file offset 0x35a6b8. */
ORIGINAL_TEXT(text_net_app_lib_ui_net_app_pokepara_utility_on_update_45a6b8)
void text_net_app_lib_ui_net_app_pokepara_utility_on_update_45a6b8(int32_t param_1)
{
    uint32_t *value_0;

    value_0 = (*(uint32_t **)((uintptr_t)(param_1) + (8)));
    if (value_0 != NULL)
    {
        call_2efb24(value_0);
    }
}

/* VA 0x0045aee4, file offset 0x35aee4. */
ORIGINAL_TEXT(text_net_app_lib_ui_net_app_regulation_upper_view_reset_regulation_draw_info_45aee4)
void text_net_app_lib_ui_net_app_regulation_upper_view_reset_regulation_draw_info_45aee4(void *arg_1)
{
    (*(int32_t *)((uintptr_t)(arg_1) + (0xAC))) = 0;
}

/* VA 0x0045b0a0, file offset 0x35b0a0. Function pointer at 0x0061efdc. */
void forward_call_45b0a0(uintptr_t first) __asm__("text_net_app_lib_ui_net_app_regulation_upper_view_net_app_regulation_upper_view_45b0a0");
ORIGINAL_TEXT(text_net_app_lib_ui_net_app_regulation_upper_view_net_app_regulation_upper_view_45b0a0)
void forward_call_45b0a0(uintptr_t first)
{
    forward_4611d8((uint32_t *)(first));
}

/* VA 0x0045b10c, file offset 0x35b10c. Call at 0x00456090. */
ORIGINAL_TEXT(text_net_app_lib_util_boss_utility_get_serial_id_min_45b10c)
uint32_t text_net_app_lib_util_boss_utility_get_serial_id_min_45b10c(uint32_t param_1)
{
    if (param_1 >= 7U)
    {
        goto block_2;
    }
    return (&(*(uint32_t *)(mapped_5a4260)))[param_1];
    block_2:
    return 0U;
}

/* VA 0x0045b2e4, file offset 0x35b2e4. */
ORIGINAL_TEXT(text_net_app_lib_util_boss_utility_get_free_ragulation_file_name_45b2e4)
uint32_t text_net_app_lib_util_boss_utility_get_free_ragulation_file_name_45b2e4(void)
{
    return *(uint32_t *)((mapped_63e5c0) + 8);
}

/* VA 0x0045b2f4, file offset 0x35b2f4. */
ORIGINAL_TEXT(text_net_app_lib_util_boss_utility_get_rate_regulation_file_name_45b2f4)
uint32_t text_net_app_lib_util_boss_utility_get_rate_regulation_file_name_45b2f4(void)
{
    return *(uint32_t *)((mapped_63e5c0) + 0xc);
}

/* VA 0x0045b304, file offset 0x35b304. Call at 0x00456300. */
ORIGINAL_TEXT(text_net_app_lib_util_boss_utility_get_global_attraction_file_name_45b304)
uint32_t text_net_app_lib_util_boss_utility_get_global_attraction_file_name_45b304(void)
{
    return *(uint32_t *)((mapped_63e5c0) + 4);
}

/* VA 0x0045b680, file offset 0x35b680. */
ORIGINAL_TEXT(text_net_app_lib_util_net_app_date_time_net_app_date_time_45b680)
void text_net_app_lib_util_net_app_date_time_net_app_date_time_45b680(uint32_t *param_1)
{
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = (uint32_t) &(*(uint32_t *)(mapped_61f048));
    (*(int16_t *)((uintptr_t)(param_1) + (4))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (6))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (7))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (8))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (9))) = 0;
}

/* VA 0x0045b6b0, file offset 0x35b6b0. */
ORIGINAL_TEXT(text_net_app_lib_util_net_app_date_time_operator_45b6b0)
void text_net_app_lib_util_net_app_date_time_operator_45b6b0(int arg_1,int arg_2)
{
    *(uint16_t *)(arg_1 + 4) = *(uint16_t *)(arg_2 + 4);
    *(uint8_t *)(arg_1 + 6) = *(uint8_t *)(arg_2 + 6);
    *(uint8_t *)(arg_1 + 7) = *(uint8_t *)(arg_2 + 7);
    *(uint8_t *)(arg_1 + 8) = *(uint8_t *)(arg_2 + 8);
    *(uint8_t *)(arg_1 + 9) = *(uint8_t *)(arg_2 + 9);
}

/* VA 0x0045c378, file offset 0x35c378. */
ORIGINAL_TEXT(text_net_app_lib_util_net_app_poke_model_utility_cleanup_request_45c378)
void text_net_app_lib_util_net_app_poke_model_utility_cleanup_request_45c378(int arg_1)
{
    *(uint8_t *)(arg_1 + 0x1c) = 1;
}

/* VA 0x0045c854, file offset 0x35c854. */
ORIGINAL_TEXT(text_net_app_lib_util_net_app_poke_model_utility_set_frame_position_45c854)
void text_net_app_lib_util_net_app_poke_model_utility_set_frame_position_45c854(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, int32_t arg_sp0)
{
    int32_t value_0;

    value_0 = (*(int32_t *)((uintptr_t)(param_1) + (0x30)));
    if (value_0 != 0)
    {
        call_3e8f44(value_0, (int32_t) argument_2, (int32_t) argument_3, (int32_t) argument_4, arg_sp0);
    }
}

/* VA 0x0045dd7c, file offset 0x35dd7c. Call at 0x0046068c. */
void process_fields_45dd7c(int32_t arg_1, uint32_t arg_2, uint32_t arg_3, uint8_t arg_4, uint8_t arg_5) __asm__("text_sub_45dd7c");
ORIGINAL_TEXT(text_sub_45dd7c)
void process_fields_45dd7c(int32_t arg_1, uint32_t arg_2, uint32_t arg_3, uint8_t arg_4, uint8_t arg_5)
{
    *(volatile uint32_t *)((uintptr_t)arg_1 + 0xC) = arg_2;
    *(volatile int8_t *)((uintptr_t)arg_1 + 0x19) = 1;
    *(volatile uint32_t *)((uintptr_t)arg_1 + 0x10) = arg_3;
    *(volatile uint8_t *)((uintptr_t)arg_1 + 0x14) = arg_4;
    *(volatile int8_t *)((uintptr_t)arg_1 + 0x1B) = (int8_t) (int32_t) arg_5;
}

/* VA 0x0045ddd4, file offset 0x35ddd4. Call at 0x00460ba4. */
uintptr_t dispatch_call_45ddd4(uintptr_t first) __asm__("text_sub_45ddd4");
ORIGINAL_TEXT(text_sub_45ddd4)
uintptr_t dispatch_call_45ddd4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 8);
    first = 0;
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_18;
    }
    first = second;
    return call_2fe024(first);
    block_18:
    return first;
}

/* VA 0x0045de04, file offset 0x35de04. Branch at 0x00460660. */
void process_fields_45de04(uint32_t *arg_1) __asm__("text_sub_45de04");
#pragma push
#pragma Ospace
ORIGINAL_TEXT(text_sub_45de04)
void process_fields_45de04(uint32_t *arg_1)
{
    uint32_t value_1;

    value_1 = (0x0061f0b0u);
    arg_1[1] = 0;
    *arg_1 = value_1;
    arg_1[2] = 0;
    arg_1[3] = 0;
    arg_1[4] = 0;
    *(uint8_t *)(arg_1 + 5) = 1;
    *(uint8_t *)(arg_1 + 6) = 0;
    *(uint8_t *)((int)arg_1 + 0x19) = 0;
    *(uint8_t *)((int)arg_1 + 0x1a) = 0;
    *(uint8_t *)((int)arg_1 + 0x1b) = 0;
}
#pragma pop

/* VA 0x0045eedc, file offset 0x35eedc. Call at 0x00460c5c. */
uint32_t process_fields_45eedc(int arg_1) __asm__("text_sub_45eedc");
ORIGINAL_TEXT(text_sub_45eedc)
uint32_t process_fields_45eedc(int arg_1)
{
    int number_1;
    uint32_t value_2;

    if ((*(int *)(arg_1 + 0x18) == 0) && (number_1 = invoke_4aa5b4(arg_1 + 0x38), number_1 != 0)) {
        value_2 = 1;
    }
    else {
        value_2 = 0;
    }
    return value_2;
}

/* VA 0x004634e8, file offset 0x3634e8. Call at 0x00464a10. */
void process_fields_4634e8(int arg_1) __asm__("text_sub_4634e8");
ORIGINAL_TEXT(text_sub_4634e8)
void process_fields_4634e8(int arg_1)
{
    if (*(char *)(arg_1 + 0x1032) == '\0') {
        invoke_406eb8(arg_1 + 8);
        *(uint8_t *)(arg_1 + 0x1032) = 1;
    }
    invoke_4070b0_with_1_args(arg_1 + 8);
}

/* VA 0x0046378c, file offset 0x36378c. Branch at 0x004649ac. */
uint32_t process_fields_46378c(int arg_1) __asm__("text_sub_46378c");
ORIGINAL_TEXT(text_sub_46378c)
uint32_t process_fields_46378c(int arg_1)
{
    uint32_t value_1;
    int number_2;

    *(uint32_t *)(arg_1 + 0x130) = 0;
    value_1 = invoke_45dfac(arg_1 + 0xc);
    if ((*(char *)(arg_1 + 0x170) != '\0') &&
          (number_2 = invoke_45d0dc_with_2_args(arg_1 + 0x138,1), number_2 == 0
          )) {
        value_1 = 0;
    }
    return value_1;
}

/* VA 0x00463b24, file offset 0x363b24. Call at 0x00465ce8. */
int process_fields_463b24(int *arg_1) __asm__("text_sub_463b24");
ORIGINAL_TEXT(text_sub_463b24)
int process_fields_463b24(int *arg_1)
{
    int number_1;
    int number_2;

    number_1 = (int)((mapped_61f3e8));
    number_2 = (int)((mapped_61f3e8) + 0x58);
    arg_1[0x4c] = 0;
    *arg_1 = number_1;
    arg_1[1] = number_2;
    number_1 = (int)(invoke_31e054((uint32_t *)(arg_1 + 0x4b3)));
    number_1 = invoke_463770((uint32_t *)(number_1 + -0x1138));
    number_1 = invoke_45d3a4((uint32_t *)(number_1 + -0x5c));
    number_1 = (int)(invoke_45e57c((uint32_t *)(number_1 + -300)));
    return number_1 + -0xc;
}

/* VA 0x00464994, file offset 0x364994. Call at 0x00429760. */
uintptr_t dispatch_call_464994(uintptr_t first) __asm__("text_sub_464994");
ORIGINAL_TEXT(text_sub_464994)
uintptr_t dispatch_call_464994(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0x2000;
    second = *(const uint32_t *)(first + 0x190);
    first = 1;
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    first = second;
    return call_46378c(first);
    block_1c:
    return first;
}

/* VA 0x0046b7c4, file offset 0x36b7c4. Call at 0x004696b0. */
void process_fields_46b7c4(void) __asm__("text_sub_46b7c4");
ORIGINAL_TEXT(text_sub_46b7c4)
void process_fields_46b7c4(void)
{
    int32_t value_4;

    value_4 = (*(int32_t *)((uintptr_t)((*(void **)((uintptr_t)(call_1048b4()) + (0x24)))) + (4))) + 0x4E000 + 0xF20;
    if (call_43f0b0(value_4) != 0)
    {
        call_43eff4(value_4);
        call_472c0c(call_357788());
    }
}

/* VA 0x0047396c, file offset 0x37396c. Call at 0x003d2370. */
void forward_to_adjacent_method_47396c(uintptr_t first) __asm__("text_sub_47396c");
ORIGINAL_TEXT(text_sub_47396c)
void forward_to_adjacent_method_47396c(uintptr_t first)
{
    uintptr_t saved_first;

    saved_first = first;
    first = call_4723c4(first);
    first = saved_first;
    call_473984(first);
    return;
}

/* VA 0x00475360, file offset 0x375360. Function pointer at 0x0060ef68. */
uint32_t process_fields_475360(int arg_1,uint32_t *arg_2) __asm__("text_sub_475360");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_475360)
uint32_t process_fields_475360(int arg_1,uint32_t *arg_2)
{
    uint32_t value_1;

    value_1 = *(uint32_t *)(arg_1 + 0x10);
    *arg_2 = *(uint32_t *)(arg_1 + 0xc);
    arg_2[1] = value_1;
    return 0;
}
#pragma pop

/* VA 0x004753b0, file offset 0x3753b0. Function pointer at 0x0060f058. */
uint32_t process_fields_4753b0(int arg_1,uint32_t *arg_2) __asm__("text_sub_4753b0");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_4753b0)
uint32_t process_fields_4753b0(int arg_1,uint32_t *arg_2)
{
    uint32_t value_1;

    value_1 = *(uint32_t *)(arg_1 + 0xc);
    *arg_2 = *(uint32_t *)(arg_1 + 8);
    arg_2[1] = value_1;
    return 0;
}
#pragma pop

/* VA 0x00475400, file offset 0x375400. Function pointer at 0x0060f0c8. */
uint32_t process_fields_475400(int arg_1,uint32_t *arg_2) __asm__("text_sub_475400");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_475400)
uint32_t process_fields_475400(int arg_1,uint32_t *arg_2)
{
    uint32_t value_1;

    value_1 = *(uint32_t *)(arg_1 + 0xc);
    *arg_2 = *(uint32_t *)(arg_1 + 8);
    arg_2[1] = value_1;
    return 0;
}
#pragma pop

/* VA 0x0047817c, file offset 0x37817c. Call at 0x005887cc. */
uint32_t process_fields_47817c(uint32_t *param_1, uint32_t *param_2) __asm__("text_sub_47817c");
ORIGINAL_TEXT(text_sub_47817c)
uint32_t process_fields_47817c(uint32_t *param_1, uint32_t *param_2)
{
    int32_t value_2;

    value_2 = (int32_t) ((*(int32_t *)((uintptr_t)(param_1) + (4))) - (*(uint32_t *)((uintptr_t)(param_1) + (0)))) >> 1;
    if ((uint32_t) value_2 > 0x100U)
    {
        goto block_2;
    }
    (*(uint32_t *)((uintptr_t)(param_2) + (0))) = (uint32_t) value_2;
    (*(uint32_t *)((uintptr_t)(param_2) + (4))) = (uint32_t) (*(uint32_t *)((uintptr_t)(param_1) + (0)));
    return 0U;
    block_2:
    return 0xE0E046C7U;
}

/* VA 0x00478200, file offset 0x378200. Call at 0x0058850c. */
uint32_t process_fields_478200(uint32_t *param_1, uint32_t *param_2) __asm__("text_sub_478200");
ORIGINAL_TEXT(text_sub_478200)
uint32_t process_fields_478200(uint32_t *param_1, uint32_t *param_2)
{
    int32_t value_2;

    value_2 = (int32_t) ((*(int32_t *)((uintptr_t)(param_1) + (4))) - (*(uint32_t *)((uintptr_t)(param_1) + (0)))) >> 1;
    if ((uint32_t) value_2 > 0x100U)
    {
        goto block_2;
    }
    (*(uint32_t *)((uintptr_t)(param_2) + (0))) = (uint32_t) value_2;
    (*(uint32_t *)((uintptr_t)(param_2) + (4))) = (uint32_t) (*(uint32_t *)((uintptr_t)(param_1) + (0)));
    return 0U;
    block_2:
    return 0xE0E046C8U;
}

/* VA 0x00479724, file offset 0x379724. Call at 0x001d5dd4. */
uint16_t process_fields_479724(int32_t param_1) __asm__("text_sub_479724");
ORIGINAL_TEXT(text_sub_479724)
uint16_t process_fields_479724(int32_t param_1)
{
    return swap_halfword_bytes((*(uint16_t *)((uintptr_t)(param_1) + (6))));
}

/* VA 0x0047983c, file offset 0x37983c. Call at 0x001ad0a4. */
void process_fields_47983c(uint32_t arg_1) __asm__("text_sub_47983c");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_47983c)
void process_fields_47983c(uint32_t arg_1)
{
    uint8_t auStack_108 [260];

    invoke_479730(arg_1,(uint32_t)(auStack_108));
}
#pragma pop

/* VA 0x0047a890, file offset 0x37a890. Function pointer at 0x006103f4. */
uint64_t process_fields_47a890(int arg_1) __asm__("text_sub_47a890");
ORIGINAL_TEXT(text_sub_47a890)
uint64_t process_fields_47a890(int arg_1)
{
    return *(uint64_t *)(arg_1 + 0x158);
}

/* VA 0x0047b710, file offset 0x37b710. Call at 0x001f3150. */
uint32_t process_fields_47b710(int arg_1) __asm__("text_sub_47b710");
ORIGINAL_TEXT(text_sub_47b710)
uint32_t process_fields_47b710(int arg_1)
{
    uint32_t value_1;

    if (*(int *)(arg_1 + 0x10) == 0) {
        invoke_1824ac((uint32_t)((mapped_5c0e08)),(0x000001fau),0xa0000007,0);
        value_1 = 0;
    }
    else {
        value_1 = *(uint32_t *)(arg_1 + 0xc);
    }
    return value_1;
}

/* VA 0x0047be20, file offset 0x37be20. Call at 0x0018ccb0. */
uint32_t process_fields_47be20(int32_t *param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_47be20");
ORIGINAL_TEXT(text_sub_47be20)
uint32_t process_fields_47be20(int32_t *param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    int32_t sp0;
    int32_t value_1;

    value_1 = (*(int32_t *)((uintptr_t)(param_1) + (0x58)));
    sp0 = value_1;
    if ((call_243570(&sp0, (uint32_t) value_1, argument_3, argument_4) == 0) && (((*(int32_t (**)(int32_t *))((uintptr_t)((*(int32_t *)((uintptr_t)(param_1) + (0)))) + (8)))(param_1) == 0) || ((*(int32_t (**)(int32_t *))((uintptr_t)((*(int32_t *)((uintptr_t)(param_1) + (0)))) + (0xC)))(param_1) != 0)))
    {
        return 0U;
    }
    return 1U;
}

/* VA 0x0047bed4, file offset 0x37bed4. Call at 0x0023b960. */
uint32_t process_fields_47bed4(int arg_1) __asm__("text_sub_47bed4");
ORIGINAL_TEXT(text_sub_47bed4)
uint32_t process_fields_47bed4(int arg_1)
{
    uint32_t value_1;

    if (*(int *)(arg_1 + 0x30) == 0) {
        value_1 = 0;
    }
    else {
        value_1 = *(uint32_t *)(*(int *)(*(int *)(arg_1 + 0x2c) + 4) + 8);
    }
    return value_1;
}

/* VA 0x0047e298, file offset 0x37e298. */
ORIGINAL_TEXT(nex_persistent_gathering_get_attribute)
uint32_t nex_persistent_gathering_get_attribute(int arg_1,unsigned int arg_2)
{
    uint32_t value_1;

    if (arg_2 < (unsigned int)(*(int *)(arg_1 + 0x44) - *(int *)(arg_1 + 0x40) >> 2)) {
        value_1 = *(uint32_t *)(*(int *)(arg_1 + 0x40) + arg_2 * 4);
    }
    else {
        value_1 = 0;
    }
    return value_1;
}

/* VA 0x0047e6e4, file offset 0x37e6e4. Function pointer at 0x00612e2c. */
void process_fields_47e6e4(void) __asm__("text_sub_47e6e4");
ORIGINAL_TEXT(text_sub_47e6e4)
void process_fields_47e6e4(void)
{
    uint32_t *value_0;
    uint32_t *value_temp_r0_2;

    value_0 = call_17a570(0x44);
    if (value_0 != NULL)
    {
        value_temp_r0_2 = call_1ac6e0((uint32_t) value_0, 1U);
        *(int32_t *)((uintptr_t)value_temp_r0_2 + 0x40) = 0;
        *(uint32_t *)value_temp_r0_2 = (uint32_t) mapped_612de0;
    }
}

/* VA 0x0048008c, file offset 0x38008c. Function pointer at 0x006145e8. */
void process_fields_48008c(int32_t param_1) __asm__("text_sub_48008c");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_48008c)
void process_fields_48008c(int32_t param_1)
{
    uint32_t spC;
    uint32_t sp10;
    uint32_t *value_0;

    value_0 = call_17a570(0x50);
    if (value_0 != NULL)
    {
        sp10 = (*(uint32_t *)((uintptr_t)(param_1) + (0x28)));
        spC = (*(uint32_t *)((uintptr_t)(param_1) + (0xC)));
        call_220e48((uint32_t) value_0, &spC, (*(uint32_t *)((uintptr_t)(param_1) + (0x14))), &sp10, param_1 + 0x30, (*(uint32_t *)((uintptr_t)(param_1) + (0x48))), (uint8_t) (int32_t) (*(uint8_t *)((uintptr_t)(param_1) + (0x4C))));
    }
}
#pragma pop

/* VA 0x0048010c, file offset 0x38010c. Function pointer at 0x006146e0. */
int32_t process_fields_48010c(int32_t param_1) __asm__("text_sub_48010c");
ORIGINAL_TEXT(text_sub_48010c)
int32_t process_fields_48010c(int32_t param_1)
{
    if ((*(uint8_t *)((uintptr_t)((*(void **)((uintptr_t)(param_1) + (0xF0)))) + (4))) != 0)
    {
        goto block_2;
    }
    return (int32_t) (*(int8_t *)((uintptr_t)(param_1) + (0x120)));
    block_2:
    return 1;
}

/* VA 0x004847b8, file offset 0x3847b8. */
void process_fields_4847b8(int32_t arg_1) __asm__("text_sub_4847b8");
ORIGINAL_TEXT(text_sub_4847b8)
void process_fields_4847b8(int32_t arg_1)
{
    uint32_t *value_0;

    value_0 = call_17a570(arg_1);
    if (value_0 != NULL)
    {
        *(volatile int8_t *)((uintptr_t)value_0 + 4) = 0;
        *(volatile uint32_t *)value_0 = (uint32_t) mapped_615128;
    }
}

/* VA 0x00484858, file offset 0x384858. Call at 0x0024ed9c. */
uint32_t process_fields_484858(int32_t arg_1, int32_t arg_2, int32_t arg_3, uint32_t arg_4) __asm__("text_sub_484858");
ORIGINAL_TEXT(text_sub_484858)
uint32_t process_fields_484858(int32_t arg_1, int32_t arg_2, int32_t arg_3, uint32_t arg_4)
{
    if (*(int32_t *)((uintptr_t)arg_1 + 0x1C) == 0)
    {
        return 0xD820EBF8U;
    }
    if ((arg_2 != 0) && (arg_3 != 0))
    {
        if (arg_4 > 0x10U)
        {
            return 0xE0E0EBECU;
        }
        return 0U;
    }
    return 0xE0E0EBF6U;
}

/* VA 0x00484c18, file offset 0x384c18. Call at 0x00484d94. */
int32_t process_fields_484c18(int32_t param_1, uint32_t param_2, int32_t param_3) __asm__("text_sub_484c18");
ORIGINAL_TEXT(text_sub_484c18)
int32_t process_fields_484c18(int32_t param_1, uint32_t param_2, int32_t param_3)
{
    int32_t var_r0;

    if ((call_100c78((uint32_t *) param_1, (uint32_t *) param_2, 6U) == 0) && ((*(int32_t *)((uintptr_t)(param_1) + (0x18))) == (*(int32_t *)((uintptr_t)(param_3) + (0xC)))) && ((*(int32_t *)((uintptr_t)(param_1) + (0x10))) == (*(int32_t *)((uintptr_t)(param_3) + (4)))) && ((*(uint8_t *)((uintptr_t)(param_1) + (0x14))) == (*(uint8_t *)((uintptr_t)(param_3) + (8)))))
    {
        var_r0 = call_100c78((uint32_t *)(param_1 + 0x2B), (uint32_t *)(param_3 + 0x1F), 0x14U);
        if (var_r0 != 0)
        {
            var_r0 = 1;
        }
        return var_r0;
    }
    return 2;
}

/* VA 0x00484c88, file offset 0x384c88. Call at 0x0025493c. */
int32_t process_fields_484c88(int32_t param_1, int32_t param_2) __asm__("text_sub_484c88");
ORIGINAL_TEXT(text_sub_484c88)
int32_t process_fields_484c88(int32_t param_1, int32_t param_2)
{
    int32_t var_r0;

    if ((call_100c78((uint32_t *) param_1, (uint32_t *) param_2, 6U) == 0) && ((*(int32_t *)((uintptr_t)(param_1) + (0x18))) == (*(int32_t *)((uintptr_t)(param_2) + (0x18)))) && ((*(int32_t *)((uintptr_t)(param_1) + (0x10))) == (*(int32_t *)((uintptr_t)(param_2) + (0x10)))) && ((*(uint8_t *)((uintptr_t)(param_1) + (0x14))) == (*(uint8_t *)((uintptr_t)(param_2) + (0x14)))))
    {
        var_r0 = call_100c78((uint32_t *)(param_1 + 0x2B), (uint32_t *)(param_2 + 0x2B), 0x14U);
        if (var_r0 != 0)
        {
            var_r0 = 1;
        }
        return var_r0;
    }
    return 2;
}

/* VA 0x00484db8, file offset 0x384db8. Call at 0x0025443c. */
void process_fields_484db8(int arg_1,uint32_t arg_2) __asm__("text_sub_484db8");
ORIGINAL_TEXT(text_sub_484db8)
void process_fields_484db8(int arg_1,uint32_t arg_2)
{
    uint32_t *value_ptr_1;
    uint8_t auStack_28 [24];
    uint8_t auStack_10 [8];

    value_ptr_1 = (uint32_t *)invoke_250a8c((uint32_t *)(auStack_28),*(uint32_t *)(arg_1 + 4));
    *value_ptr_1 = (uint32_t)((mapped_615b24));
    invoke_4848b4((uint32_t)(auStack_10),(int)(auStack_28));
    invoke_4b4b10((uint32_t *)(arg_2),(uint32_t *)(auStack_10));
    invoke_250b24((uint32_t *)(auStack_28));
}

/* VA 0x00485164, file offset 0x385164. Call at 0x003bd21c. */
int32_t process_fields_485164(int32_t *param_1) __asm__("text_sub_485164");
ORIGINAL_TEXT(text_sub_485164)
int32_t process_fields_485164(int32_t *param_1)
{
    if ((*(uint8_t *)((uintptr_t)(param_1) + (4))) == 0)
    {
        goto block_2;
    }
    return (int32_t) (*(int8_t *)((uintptr_t)((*(int32_t *)((uintptr_t)(param_1) + (0)))) + (0x324)));
    block_2:
    return -1;
}

/* VA 0x00486e34, file offset 0x386e34. Call at 0x002c278c. */
float process_fields_486e34(int8_t *param_1) __asm__("text_sub_486e34");
ORIGINAL_TEXT(text_sub_486e34)
float process_fields_486e34(int8_t *param_1)
{
    float var_s0;

    if (((uint8_t) (*(int8_t *)((uintptr_t)(param_1) + (0))) != 0) || (var_s0 = 0.0f, ((*(float *)((uintptr_t)(param_1) + (0x10))) != 0.0f)))
    {
        var_s0 = (*(float *)((uintptr_t)(param_1) + (4))) * 0.1f;
    }
    return var_s0;
}

/* VA 0x0048703c, file offset 0x38703c. Call at 0x00488e5c. */
uint32_t process_fields_48703c(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_48703c");
ORIGINAL_TEXT(text_sub_48703c)
uint32_t process_fields_48703c(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;

    if (call_489da4((uint32_t *) param_1, &sp0, 2U) == 0)
    {
        goto block_2;
    }
    return (uint32_t) (uint8_t) sp0;
    block_2:
    return 0x40U;
}

/* VA 0x004871fc, file offset 0x3871fc. Call at 0x00488e08. */
uint32_t process_fields_4871fc(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_4871fc");
ORIGINAL_TEXT(text_sub_4871fc)
uint32_t process_fields_4871fc(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;

    if (call_489da4((uint32_t *) param_1, &sp0, 0U) == 0)
    {
        goto block_2;
    }
    return (uint32_t) (uint8_t) sp0;
    block_2:
    return 0x40U;
}

/* VA 0x004872cc, file offset 0x3872cc. Call at 0x00488da0. */
uint32_t process_fields_4872cc(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_4872cc");
ORIGINAL_TEXT(text_sub_4872cc)
uint32_t process_fields_4872cc(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;

    if (call_489da4((uint32_t *)(param_1 + 4), &sp0, 0U) == 0)
    {
        goto block_2;
    }
    return (uint32_t) (uint8_t) sp0;
    block_2:
    return 0x40U;
}

/* VA 0x00487320, file offset 0x387320. Call at 0x00488dac. */
uint32_t process_fields_487320(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_487320");
ORIGINAL_TEXT(text_sub_487320)
uint32_t process_fields_487320(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;

    if (call_489da4((uint32_t *)(param_1 + 4), &sp0, 2U) == 0)
    {
        goto block_2;
    }
    return (uint32_t) (uint8_t) sp0;
    block_2:
    return 0x40U;
}

/* VA 0x004873bc, file offset 0x3873bc. Call at 0x00488dc4. */
uint32_t process_fields_4873bc(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_4873bc");
ORIGINAL_TEXT(text_sub_4873bc)
uint32_t process_fields_4873bc(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;

    if (call_489da4((uint32_t *)(param_1 + 4), &sp0, 1U) == 0)
    {
        goto block_2;
    }
    return (uint32_t) (uint8_t) sp0;
    block_2:
    return 0x60U;
}

/* VA 0x0048830c, file offset 0x38830c. Call at 0x004895f4. */
uint32_t process_fields_48830c(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_48830c");
ORIGINAL_TEXT(text_sub_48830c)
uint32_t process_fields_48830c(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;

    if (call_489da4((uint32_t *)(param_1 + 8), &sp0, 0U) == 0)
    {
        goto block_2;
    }
    return (uint32_t) (uint8_t) sp0;
    block_2:
    return 0x40U;
}

/* VA 0x00488388, file offset 0x388388. Call at 0x00489980. */
int32_t process_fields_488388(int32_t arg_1) __asm__("text_sub_488388");
ORIGINAL_TEXT(text_sub_488388)
int32_t process_fields_488388(int32_t arg_1)
{
    int32_t value_1;

    value_1 = *(int32_t *)((uintptr_t)arg_1 + 0x1C);
    if ((value_1 != -1) && (((*(uint16_t *)((uintptr_t)arg_1 + 0x18) - 0x2000) - 0x210) == 0))
    {
        return arg_1 + value_1;
    }
    return 0;
}

/* VA 0x00488498, file offset 0x388498. Branch at 0x004892fc. */
int process_fields_488498(int arg_1,int arg_2) __asm__("text_sub_488498");
ORIGINAL_TEXT(text_sub_488498)
int process_fields_488498(int arg_1,int arg_2)
{
    if (arg_2 == -1) {
        arg_1 = 0;
    }
    else {
        arg_1 = arg_1 + *(int *)(arg_1 + 4);
        if (arg_1 != 0) {
            arg_1 = arg_1 + *(int *)(arg_1 + arg_2 * 0xc + 8);
        }
    }
    return arg_1;
}

/* VA 0x00488564, file offset 0x388564. Call at 0x00489b4c. */
uint32_t process_fields_488564(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_488564");
ORIGINAL_TEXT(text_sub_488564)
uint32_t process_fields_488564(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;

    if (call_489da4((uint32_t *)(param_1 + 0xC), &sp0, 1U) == 0)
    {
        goto block_2;
    }
    return (uint32_t) (uint8_t) sp0;
    block_2:
    return 0x40U;
}

/* VA 0x00488600, file offset 0x388600. Call at 0x00489764. */
uint32_t process_fields_488600(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_488600");
ORIGINAL_TEXT(text_sub_488600)
uint32_t process_fields_488600(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;

    if (call_489da4((uint32_t *)(param_1 + 0x18), &sp0, 0U) == 0)
    {
        goto block_2;
    }
    return (uint32_t) (uint8_t) sp0;
    block_2:
    return 1U;
}

/* VA 0x00488678, file offset 0x388678. Call at 0x00489468. */
int process_fields_488678(uint16_t *arg_1) __asm__("text_sub_488678");
ORIGINAL_TEXT(text_sub_488678)
int process_fields_488678(uint16_t *arg_1)
{
    int number_1;
    unsigned int value_2;
    bool flag_3;

    value_2 = (unsigned int)*arg_1;
    flag_3 = value_2 == 0;
    if (!flag_3) {
        value_2 = value_2 - 0x220c;
        flag_3 = value_2 == 0;
    }
    if ((flag_3) || (value_2 != 1)) {
        number_1 = 0;
    }
    else {
        number_1 = (int)arg_1 + *(int *)(arg_1 + 2);
    }
    return number_1;
}

/* VA 0x00488740, file offset 0x388740. Call at 0x00489a50. */
uint32_t process_fields_488740(int32_t arg_1) __asm__("text_sub_488740");
ORIGINAL_TEXT(text_sub_488740)
uint32_t process_fields_488740(int32_t arg_1)
{
    int32_t value_0;

    value_0 = (*(uint16_t *)((uintptr_t)arg_1 + 0xC) - 0x2200) - 1;
    switch (value_0)
    {
    case 0:
        return 2U;
    case 1:
        return 3U;
    case 2:
        return 1U;
    default:
        return 0U;
    }
}

/* VA 0x00488818, file offset 0x388818. Call at 0x004894cc. */
uint32_t process_fields_488818(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_488818");
ORIGINAL_TEXT(text_sub_488818)
uint32_t process_fields_488818(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;

    if (call_489da4((uint32_t *)(param_1 + 0x14), &sp0, 2U) == 0)
    {
        goto block_2;
    }
    return (uint32_t) (uint8_t) sp0;
    block_2:
    return 0x40U;
}

/* VA 0x00488ea8, file offset 0x388ea8. Function pointer at 0x006166d0. */
uint32_t process_fields_488ea8(int32_t param_1, int32_t param_2) __asm__("text_sub_488ea8");
ORIGINAL_TEXT(text_sub_488ea8)
uint32_t process_fields_488ea8(int32_t param_1, int32_t param_2)
{
    int32_t var_r2;
    uint32_t var_r0;
    void *value_3;

    if ((*(int32_t *)((uintptr_t)(param_1) + (0x218))) == param_2)
    {
        var_r0 = (*(uint32_t *)((uintptr_t)(param_1) + (0x21C)));

        return var_r0;
    }
    var_r2 = 1;
    loop_4:
    value_3 = (void *)(param_1 + (var_r2 * 8));
    if ((*(int32_t *)((uintptr_t)(value_3) + (0x218))) == param_2)
    {
        var_r0 = (*(uint32_t *)((uintptr_t)((param_1 + (var_r2 * 8))) + (0x21C)));
        return var_r0;
    }
    if ((*(int32_t *)((uintptr_t)(value_3) + (0x220))) == param_2)
    {
        return (*(uint32_t *)((uintptr_t)((param_1 + (var_r2 * 8))) + (0x224)));
    }
    var_r2 += 2;
    if (var_r2 >= 9)
    {
        return 0U;
    }
    goto loop_4;
}

/* VA 0x00488f7c, file offset 0x388f7c. Call at 0x002b7854. */
uint32_t process_fields_488f7c(uint32_t arg_1, int32_t *arg_2) __asm__("text_sub_488f7c");
ORIGINAL_TEXT(text_sub_488f7c)
uint32_t process_fields_488f7c(uint32_t arg_1, int32_t *arg_2)
{
    uint32_t value_32;

    if (*(int32_t *)arg_2 != 0x4D545343)
    {
        return 0U;
    }
    value_32 = 0;
    if ((uint32_t) (*(int32_t *)((uintptr_t)arg_2 + 8) + 0xFE000000) <= 0x30100U)
    {
        value_32 = 1;
    }
    return value_32;
}

/* VA 0x004892c8, file offset 0x3892c8. Branch at 0x00486280. */
uint32_t process_fields_4892c8(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_4892c8");
ORIGINAL_TEXT(text_sub_4892c8)
uint32_t process_fields_4892c8(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    int32_t value_0;
    uint32_t temp_r0_2;

    value_0 = (*(int32_t *)((uintptr_t)(param_1) + (0x38)));
    if (value_0 != 0)
    {
        temp_r0_2 = call_487fa8((*(int32_t *)((uintptr_t)(param_1) + (0x3C))), argument_2, argument_3, argument_4);
        if (temp_r0_2 == -1U)
        {
            return 0U;
        }
        return call_488498((*(int32_t *)((uintptr_t)(param_1) + (0x38))), (int32_t) temp_r0_2);
    }
    return (uint32_t) value_0;
}

/* VA 0x0048958c, file offset 0x38958c. Call at 0x00486450. */
void process_fields_48958c(int arg_1) __asm__("text_sub_48958c");
ORIGINAL_TEXT(text_sub_48958c)
void process_fields_48958c(int arg_1)
{
    int number_1;

    number_1 = invoke_487da4_with_1_args(*(uint32_t *)(arg_1 + 0x3c));
    if (number_1 == 0) {
        return;
    }
    invoke_488770_with_0_args();
}

/* VA 0x00489e20, file offset 0x389e20. Call at 0x002bf21c. */
ORIGINAL_TEXT(text_nullable_owner_read_value_489e20)
void text_nullable_owner_read_value_489e20(int32_t *param_1)
{
    int32_t value_0;

    value_0 = *param_1;
    if (value_0 != 0)
    {
        call_484bd0(value_0);
    }
}

/* VA 0x00489fa0, file offset 0x389fa0. Branch at 0x00486ec0. */
uint32_t process_fields_489fa0(int arg_1,int arg_2) __asm__("text_sub_489fa0");
ORIGINAL_TEXT(text_sub_489fa0)
uint32_t process_fields_489fa0(int arg_1,int arg_2)
{
    int number_1;
    uint32_t value_2;

    number_1 = invoke_2b97dc();
    invoke_1076a8(number_1 + 0x1c4);
    if ((*(char *)(arg_1 + 0xc) == '\0') || (*(char *)((0x00002068u) + arg_1) == '\0')) {
        number_1 = invoke_2b97dc();
        invoke_107730(number_1 + 0x1c4);
        return 0xffffffff;
    }
    if (*(char *)(arg_1 + 0x51) == '\0') {
        number_1 = invoke_2b97dc();
        invoke_107730(number_1 + 0x1c4);
        return 0;
    }
    if (arg_2 == 0) {
        value_2 = *(uint32_t *)(arg_1 + 0x74);
        number_1 = invoke_2b97dc();
        invoke_107730(number_1 + 0x1c4);
        return value_2;
    }
    value_2 = *(uint32_t *)(arg_1 + 0x78);
    number_1 = invoke_2b97dc();
    invoke_107730(number_1 + 0x1c4);
    return value_2;
}

/* VA 0x0048b834, file offset 0x38b834. Call at 0x0048751c. */
uint32_t process_fields_48b834(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_48b834");
ORIGINAL_TEXT(text_sub_48b834)
uint32_t process_fields_48b834(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;

    if (call_489da4((uint32_t *)(param_1 + 4), &sp0, 0U) == 0)
    {
        goto block_2;
    }
    return (uint32_t) (uint8_t) sp0;
    block_2:
    return 0x3CU;
}

/* VA 0x0048b8cc, file offset 0x38b8cc. Call at 0x00487534. */
uint32_t process_fields_48b8cc(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_48b8cc");
ORIGINAL_TEXT(text_sub_48b8cc)
uint32_t process_fields_48b8cc(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;

    if (call_489da4((uint32_t *)(param_1 + 4), &sp0, 2U) == 0)
    {
        goto block_2;
    }
    return (uint32_t) (uint8_t) sp0;
    block_2:
    return 0x40U;
}

/* VA 0x0048b968, file offset 0x38b968. Call at 0x00487528. */
uint32_t process_fields_48b968(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_48b968");
ORIGINAL_TEXT(text_sub_48b968)
uint32_t process_fields_48b968(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;

    if (call_489da4((uint32_t *)(param_1 + 4), &sp0, 1U) == 0)
    {
        goto block_2;
    }
    return (uint32_t) (uint8_t) sp0;
    block_2:
    return 0x7FU;
}

/* VA 0x0048cb7c, file offset 0x38cb7c. */
ORIGINAL_TEXT(text_app_resort_resortdatamanager_getarcfile_48cb7c)
uint32_t text_app_resort_resortdatamanager_getarcfile_48cb7c(int32_t arg_1, int32_t arg_2)
{
    uint32_t value_33;

    if (*(uint8_t *)((uintptr_t)arg_1 + 4) == 0)
    {
        return 0U;
    }
    value_33 = 0;
    if ((arg_2 == 1) && (*(int32_t *)((uintptr_t)arg_1 + 0x14) == 3))
    {
        value_33 = *(uint32_t *)((uintptr_t)arg_1 + 0x38);
    }
    return value_33;
}

/* VA 0x0048cba8, file offset 0x38cba8. */
ORIGINAL_TEXT(text_app_resort_resortdatamanager_isfileaccessible_48cba8)
uint32_t text_app_resort_resortdatamanager_isfileaccessible_48cba8(int32_t param_1, int32_t param_2)
{
    uint32_t var_r2;

    if ((*(uint8_t *)((uintptr_t)(param_1) + (4))) != 0)
    {
        goto block_2;
    }
    return 0U;
    block_2:
    var_r2 = 0;
    if (param_2 == 0)
    {
        goto block_5;
    }
    if (param_2 == 1)
    {
        goto block_7;
    }
    goto block_9;
    block_5:
    if ((uint32_t) ((*(int32_t *)((uintptr_t)(param_1) + (0x14))) - 1) > 2U)
    {
        goto block_9;
    }
    goto block_8;
    block_7:
    if ((*(int32_t *)((uintptr_t)(param_1) + (0x14))) != 3)
    {
        goto block_9;
    }
    block_8:
    var_r2 = 1;
    block_9:
    return var_r2;
}

/* VA 0x0048d074, file offset 0x38d074. Call at 0x002e15e8. */
uint32_t process_fields_48d074(int arg_1) __asm__("text_sub_48d074");
ORIGINAL_TEXT(text_sub_48d074)
uint32_t process_fields_48d074(int arg_1)
{
    unsigned int value_1;

    if ((*(char *)(arg_1 + 0x28) == '\x06') &&
          (value_1 = *(unsigned int *)(arg_1 + 0x34) & 0xff, value_1 == 1 || value_1 == 2)) {
        return 1;
    }
    return 0;
}

/* VA 0x0048d0a4, file offset 0x38d0a4. Call at 0x002ec468. */
uintptr_t dispatch_call_48d0a4(uintptr_t first) __asm__("text_sub_48d0a4");
ORIGINAL_TEXT(text_sub_48d0a4)
uintptr_t dispatch_call_48d0a4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint8_t *)(first + 0x28);
    condition_left = first;
    condition_right = 6;
    first = *(const uint32_t *)(saved_first + 8);
    if (condition_left == condition_right) {
        goto block_20;
    }
    block_18:
    return call_2e0fa0(first);
    block_20:
    second = *(const uint32_t *)(saved_first + 0x34);
    second = second & 0xff;
    condition_left = second;
    condition_right = 1;
    if (condition_left != condition_right) {
        condition_left = second;
        condition_right = 2;
    }
    if (condition_left != condition_right) {
        goto block_18;
    }
    first = call_2e0fa0(first);
    saved_second = first;
    first = *(const uint32_t *)(saved_first + 0xc);
    first = call_2e0fa0(first);
    first = first + saved_second;
    condition_left = first;
    condition_right = 6;
    if (condition_left > condition_right) {
        first = 6;
    }
    return first;
}

/* VA 0x0048d374, file offset 0x38d374. Call at 0x002e571c. */
uintptr_t forward_to_adjacent_method_48d374(uintptr_t first) __asm__("text_sub_48d374");
ORIGINAL_TEXT(text_sub_48d374)
uintptr_t forward_to_adjacent_method_48d374(uintptr_t first)
{
    first = *(const uint32_t *)(first);
    return call_48d37c(first);
}

/* VA 0x0048d444, file offset 0x38d444. Call at 0x0048e1d0. */
ORIGINAL_TEXT(text_app_ui_uiview_isdrawing_48d444)
uintptr_t text_app_ui_uiview_isdrawing_48d444(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0x60);
    first = 0;
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_18;
    }
    first = second;
    return call_48efe4(first);
    block_18:
    return first;
}

/* VA 0x0048d568, file offset 0x38d568. Call at 0x0042bdc4. */
ORIGINAL_TEXT(text_app_sort_stringbinary_getinitialindextosortheaderindex_48d568)
bool text_app_sort_stringbinary_getinitialindextosortheaderindex_48d568(int arg_1,int arg_2,unsigned int *arg_3,unsigned int *arg_4)
{
    unsigned int value_1;
    unsigned int value_2;

    value_1 = (0x0000ffffu);
    *arg_3 = (unsigned int)*(uint16_t *)(*(int *)(arg_1 + 0x14) + arg_2 * 4);
    value_2 = (unsigned int)*(uint16_t *)(*(int *)(arg_1 + 0x14) + arg_2 * 4 + 2);
    *arg_4 = value_2;
    return *arg_3 != value_1 && value_2 != value_1;
}

/* VA 0x0048dadc, file offset 0x38dadc. Function pointer at 0x00617c0c. */
uint32_t process_fields_48dadc(int *arg_1) __asm__("text_sub_48dadc");
ORIGINAL_TEXT(text_sub_48dadc)
uint32_t process_fields_48dadc(int *arg_1)
{
    int number_1;
    uint32_t value_2;

    number_1 = ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x28))))((uintptr_t)(arg_1));
    if (number_1 == 0) {
        value_2 = 0xffffffff;
    }
    else {
        value_2 = *(uint32_t *)(*(int *)(arg_1[1] + arg_1[4] * 4) + 4);
    }
    return value_2;
}

/* VA 0x0048db24, file offset 0x38db24. Function pointer at 0x00617c04. */
uint32_t process_fields_48db24(int *arg_1) __asm__("text_sub_48db24");
ORIGINAL_TEXT(text_sub_48db24)
uint32_t process_fields_48db24(int *arg_1)
{
    int number_1;
    uint32_t value_2;

    number_1 = ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x24))))((uintptr_t)(arg_1));
    if (number_1 == 0) {
        value_2 = 0xffffffff;
    }
    else {
        value_2 = *(uint32_t *)(*(int *)(arg_1[1] + arg_1[4] * 4) + 4);
    }
    return value_2;
}

/* VA 0x0048db5c, file offset 0x38db5c. Function pointer at 0x00617c08. */
uint32_t process_fields_48db5c(int *arg_1) __asm__("text_sub_48db5c");
ORIGINAL_TEXT(text_sub_48db5c)
uint32_t process_fields_48db5c(int *arg_1)
{
    int number_1;
    uint32_t value_2;

    number_1 = ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x20))))((uintptr_t)(arg_1));
    if (number_1 == 0) {
        value_2 = 0xffffffff;
    }
    else {
        value_2 = *(uint32_t *)(*(int *)(arg_1[1] + arg_1[4] * 4) + 4);
    }
    return value_2;
}

/* VA 0x0048dbd0, file offset 0x38dbd0. Function pointer at 0x00617c10. */
uint32_t process_fields_48dbd0(int *arg_1) __asm__("text_sub_48dbd0");
ORIGINAL_TEXT(text_sub_48dbd0)
uint32_t process_fields_48dbd0(int *arg_1)
{
    int number_1;
    uint32_t value_2;

    number_1 = ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x2c))))((uintptr_t)(arg_1));
    if (number_1 == 0) {
        value_2 = 0xffffffff;
    }
    else {
        value_2 = *(uint32_t *)(*(int *)(arg_1[1] + arg_1[4] * 4) + 4);
    }
    return value_2;
}

/* VA 0x0048de8c, file offset 0x38de8c. Call at 0x002edce4. */
uint32_t process_fields_48de8c(int arg_1) __asm__("text_sub_48de8c");
ORIGINAL_TEXT(text_sub_48de8c)
uint32_t process_fields_48de8c(int arg_1)
{
    int number_1;
    int number_2;

    number_2 = *(int *)(arg_1 + 0x24);
    if (((((*(int *)(arg_1 + 0x14) == number_2) ||
                (number_1 = invoke_49a270(*(uint32_t *)(arg_1 + 8),number_2), number_1 == 0)) ||
              (number_1 = invoke_499a50(*(uint32_t *)(arg_1 + 8),number_2), number_1 == 0)) ||
            (number_2 = invoke_499930(*(uint32_t *)(arg_1 + 8),number_2), number_2 != 0)) &&
          (((number_2 = *(int *)(arg_1 + 0x1c), *(int *)(arg_1 + 0x14) == number_2 ||
              (number_1 = invoke_49a270(*(uint32_t *)(arg_1 + 8),number_2), number_1 == 0)) ||
            ((number_1 = invoke_499a50(*(uint32_t *)(arg_1 + 8),number_2), number_1 == 0 ||
              (number_2 = invoke_499930(*(uint32_t *)(arg_1 + 8),number_2), number_2 != 0)))))) {
        return 1;
    }
    return 0;
}

/* VA 0x0048e1b4, file offset 0x38e1b4. Function pointer at 0x00617f20. */
uint32_t process_fields_48e1b4(int32_t param_1) __asm__("text_sub_48e1b4");
ORIGINAL_TEXT(text_sub_48e1b4)
uint32_t process_fields_48e1b4(int32_t param_1)
{
    if ((call_48e19c(param_1 + 0xAC) != 0) && (call_48d444(param_1) != 0))
    {
        return 1U;
    }
    return 0U;
}

/* VA 0x0048e594, file offset 0x38e594. Function pointer at 0x00618078. */
uint32_t process_fields_48e594(int32_t param_1) __asm__("text_sub_48e594");
ORIGINAL_TEXT(text_sub_48e594)
uint32_t process_fields_48e594(int32_t param_1)
{
    uint8_t value_0;

    value_0 = (*(uint8_t *)((uintptr_t)(param_1) + (0xCC)));
    if (value_0 != 2)
    {
        if (value_0 != 3)
        {
            if (value_0 != 4)
            {
                if (value_0 != 5)
                {
                    if (value_0 != 6)
                    {
                        if (value_0 != 7)
                        {
                            return 0U;
                        }
                        goto block_11;
                    }
                    goto block_11;
                }
                goto block_7;
            }
    block_7:
            goto block_11;
        }
        goto block_3;
    }
    block_3:
    block_11:
    return 1U;
}

/* VA 0x0048e5d8, file offset 0x38e5d8. Function pointer at 0x00618100. */
int32_t process_fields_48e5d8(int32_t arg_1) __asm__("text_sub_48e5d8");
ORIGINAL_TEXT(text_sub_48e5d8)
int32_t process_fields_48e5d8(int32_t arg_1)
{
    uint8_t value_0;

    value_0 = *(uint8_t *)((uintptr_t)arg_1 + 0xBC);
    if ((value_0 != 2) && (value_0 != 3))
    {
        return 0;
    }
    return 1;
}

/* VA 0x0048e65c, file offset 0x38e65c. Call at 0x002ebe50. */
ORIGINAL_TEXT(text_app_tool_panelist_getitempos_48e65c)
int32_t text_app_tool_panelist_getitempos_48e65c(int32_t arg_1)
{
    return (uint32_t) *(float *)((uintptr_t)arg_1 + 0x6C) + *(int32_t *)((uintptr_t)arg_1 + 0x18);
}

/* VA 0x0048e904, file offset 0x38e904. Call at 0x004601bc. */
ORIGINAL_TEXT(text_app_util_apprenderingmanager_candestroy_48e904)
int32_t text_app_util_apprenderingmanager_candestroy_48e904(int32_t arg_1)
{
    uint8_t value_0;

    value_0 = *(uint8_t *)((uintptr_t)arg_1 + 4);
    if ((value_0 != 0) && (value_0 != 2))
    {
        return 0;
    }
    return 1;
}

/* VA 0x0048f04c, file offset 0x38f04c. Call at 0x002cd9b8. */
int32_t process_fields_48f04c(int32_t arg_1) __asm__("text_sub_48f04c");
ORIGINAL_TEXT(text_sub_48f04c)
int32_t process_fields_48f04c(int32_t arg_1)
{
    uint8_t value_0;

    value_0 = *(uint8_t *)((uintptr_t)arg_1 + 4);
    if ((value_0 != 2) && (value_0 != 0))
    {
        return 0;
    }
    return 1;
}

/* VA 0x0048fb44, file offset 0x38fb44. Call at 0x00316140. */
void process_fields_48fb44(int32_t param_1, int32_t param_2) __asm__("text_sub_48fb44");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_48fb44)
void process_fields_48fb44(int32_t param_1, int32_t param_2)
{
    void *value_2;
    void *value_3;

    value_3 = (*(void **)((uintptr_t)(param_1) + (8)));
    value_2 = (*(void **)((uintptr_t)(param_2) + (8)));
    (*(int32_t *)((uintptr_t)(value_2) + (0))) = (int32_t) (*(int32_t *)((uintptr_t)(value_3) + (0)));
    (*(int32_t *)((uintptr_t)(value_2) + (4))) = (int32_t) (*(int32_t *)((uintptr_t)(value_3) + (4)));
    (*(int32_t *)((uintptr_t)(value_2) + (8))) = (int32_t) (*(int32_t *)((uintptr_t)(value_3) + (8)));
    (*(int32_t *)((uintptr_t)(value_2) + (0xC))) = (int32_t) (*(int32_t *)((uintptr_t)(value_3) + (0xC)));
    (*(uint16_t *)((uintptr_t)(param_2) + (4))) = (uint16_t) (*(uint16_t *)((uintptr_t)(param_1) + (4)));
}
#pragma pop

/* VA 0x0048fd0c, file offset 0x38fd0c. Call at 0x00315480. */
void process_fields_48fd0c(int32_t param_1, int32_t param_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_48fd0c");
ORIGINAL_TEXT(text_sub_48fd0c)
void process_fields_48fd0c(int32_t param_1, int32_t param_2, uint32_t argument_3, uint32_t argument_4)
{
    call_108b84((uint32_t *)(param_2 + 8), (uint8_t *)(param_1 + 8), 0x194U, argument_4);
    (*(int32_t *)((uintptr_t)(param_2) + (4))) = (int32_t) (*(int32_t *)((uintptr_t)(param_1) + (4)));
}

/* VA 0x004908b4, file offset 0x3908b4. Call at 0x0031805c. */
uint16_t process_fields_4908b4(uint32_t arg_1) __asm__("text_sub_4908b4");
ORIGINAL_TEXT(text_sub_4908b4)
uint16_t process_fields_4908b4(uint32_t arg_1)
{
    uint16_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_491584(arg_1,0);
    value_1 = *(uint16_t *)(number_2 + 0xe);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x004909e8, file offset 0x3909e8. Call at 0x0031cf68. */
uint8_t process_fields_4909e8(uint32_t arg_1) __asm__("text_sub_4909e8");
ORIGINAL_TEXT(text_sub_4909e8)
uint8_t process_fields_4909e8(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_491584(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x23);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00490a14, file offset 0x390a14. Call at 0x00493188. */
uint8_t process_fields_490a14(uint32_t arg_1) __asm__("text_sub_490a14");
ORIGINAL_TEXT(text_sub_490a14)
uint8_t process_fields_490a14(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_491584(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x14);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00490be8, file offset 0x390be8. Branch at 0x00492220. */
uint8_t process_fields_490be8(uint32_t arg_1) __asm__("text_sub_490be8");
ORIGINAL_TEXT(text_sub_490be8)
uint8_t process_fields_490be8(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_49170c(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x26);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00490c14, file offset 0x390c14. Call at 0x0031b10c. */
uint32_t process_fields_490c14(uint32_t arg_1) __asm__("text_sub_490c14");
ORIGINAL_TEXT(text_sub_490c14)
uint32_t process_fields_490c14(uint32_t arg_1)
{
    int number_1;
    uint32_t value_2;

    invoke_31a3b0_with_0_args();
    number_1 = invoke_491584(arg_1,0);
    value_2 = *(uint32_t *)(number_1 + 0x10);
    invoke_31a338_with_1_args(arg_1);
    return value_2;
}

/* VA 0x00490c8c, file offset 0x390c8c. Branch at 0x004925b8. */
uint8_t process_fields_490c8c(uint32_t arg_1) __asm__("text_sub_490c8c");
ORIGINAL_TEXT(text_sub_490c8c)
uint8_t process_fields_490c8c(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_491584(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x16);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00490ce8, file offset 0x390ce8. Branch at 0x004921fc. */
uint16_t process_fields_490ce8(uint32_t arg_1) __asm__("text_sub_490ce8");
ORIGINAL_TEXT(text_sub_490ce8)
uint16_t process_fields_490ce8(uint32_t arg_1)
{
    uint16_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_49170c(arg_1,0);
    value_1 = *(uint16_t *)(number_2 + 0x28);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00490e90, file offset 0x390e90. Branch at 0x00492364. */
uint8_t process_fields_490e90(uint32_t arg_1) __asm__("text_sub_490e90");
ORIGINAL_TEXT(text_sub_490e90)
uint8_t process_fields_490e90(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_491584(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x1d);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00490ebc, file offset 0x390ebc. Branch at 0x00492208. */
uint8_t process_fields_490ebc(uint32_t arg_1) __asm__("text_sub_490ebc");
ORIGINAL_TEXT(text_sub_490ebc)
uint8_t process_fields_490ebc(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_49170c(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x24);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00490ee8, file offset 0x390ee8. Branch at 0x004925f4. */
uint8_t process_fields_490ee8(uint32_t arg_1) __asm__("text_sub_490ee8");
ORIGINAL_TEXT(text_sub_490ee8)
uint8_t process_fields_490ee8(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_491584(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x19);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00490f14, file offset 0x390f14. Branch at 0x004925c4. */
uint8_t process_fields_490f14(uint32_t arg_1) __asm__("text_sub_490f14");
ORIGINAL_TEXT(text_sub_490f14)
uint8_t process_fields_490f14(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_491584(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x17);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00490f40, file offset 0x390f40. Branch at 0x004925d0. */
uint8_t process_fields_490f40(uint32_t arg_1) __asm__("text_sub_490f40");
ORIGINAL_TEXT(text_sub_490f40)
uint8_t process_fields_490f40(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_491584(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x18);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00491010, file offset 0x391010. Call at 0x004932a0. */
uint8_t process_fields_491010(uint32_t arg_1) __asm__("text_sub_491010");
ORIGINAL_TEXT(text_sub_491010)
uint8_t process_fields_491010(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_491584(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0xc);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00491084, file offset 0x391084. Branch at 0x00492214. */
uint8_t process_fields_491084(uint32_t arg_1) __asm__("text_sub_491084");
ORIGINAL_TEXT(text_sub_491084)
uint8_t process_fields_491084(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_49170c(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x25);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x004910b0, file offset 0x3910b0. Branch at 0x0049222c. */
uint16_t process_fields_4910b0(uint32_t arg_1) __asm__("text_sub_4910b0");
ORIGINAL_TEXT(text_sub_4910b0)
uint16_t process_fields_4910b0(uint32_t arg_1)
{
    uint16_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_49170c(arg_1,0);
    value_1 = *(uint16_t *)(number_2 + 0x2a);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x0049115c, file offset 0x39115c. Branch at 0x004925dc. */
uint8_t process_fields_49115c(uint32_t arg_1) __asm__("text_sub_49115c");
ORIGINAL_TEXT(text_sub_49115c)
uint8_t process_fields_49115c(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_491584(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x1a);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00491188, file offset 0x391188. Branch at 0x004925e8. */
uint8_t process_fields_491188(uint32_t arg_1) __asm__("text_sub_491188");
ORIGINAL_TEXT(text_sub_491188)
uint8_t process_fields_491188(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_491584(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x1b);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x004912c4, file offset 0x3912c4. Branch at 0x0049225c. */
uint8_t process_fields_4912c4(uint32_t arg_1) __asm__("text_sub_4912c4");
ORIGINAL_TEXT(text_sub_4912c4)
uint8_t process_fields_4912c4(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_49170c(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x1d);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x004912f0, file offset 0x3912f0. Branch at 0x00492268. */
uint16_t process_fields_4912f0(uint32_t arg_1) __asm__("text_sub_4912f0");
ORIGINAL_TEXT(text_sub_4912f0)
uint16_t process_fields_4912f0(uint32_t arg_1)
{
    uint16_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_49170c(arg_1,0);
    value_1 = *(uint16_t *)(number_2 + 0x1e);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x0049131c, file offset 0x39131c. Branch at 0x00492274. */
uint8_t process_fields_49131c(uint32_t arg_1) __asm__("text_sub_49131c");
ORIGINAL_TEXT(text_sub_49131c)
uint8_t process_fields_49131c(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_49170c(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x20);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00491348, file offset 0x391348. Branch at 0x004921f0. */
uint8_t process_fields_491348(uint32_t arg_1) __asm__("text_sub_491348");
ORIGINAL_TEXT(text_sub_491348)
uint8_t process_fields_491348(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_49170c(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x23);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x004913d8, file offset 0x3913d8. Call at 0x00319c0c. */
uint8_t process_fields_4913d8(uint32_t arg_1) __asm__("text_sub_4913d8");
ORIGINAL_TEXT(text_sub_4913d8)
uint8_t process_fields_4913d8(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_49170c(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x2e);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00491484, file offset 0x391484. Branch at 0x00492250. */
uint8_t process_fields_491484(uint32_t arg_1) __asm__("text_sub_491484");
ORIGINAL_TEXT(text_sub_491484)
uint8_t process_fields_491484(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_49170c(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x1c);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x004914f4, file offset 0x3914f4. Branch at 0x004921d8. */
uint8_t process_fields_4914f4(uint32_t arg_1) __asm__("text_sub_4914f4");
ORIGINAL_TEXT(text_sub_4914f4)
uint8_t process_fields_4914f4(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_49170c(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x21);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00491790, file offset 0x391790. Branch at 0x004921e4. */
uint8_t process_fields_491790(uint32_t arg_1) __asm__("text_sub_491790");
ORIGINAL_TEXT(text_sub_491790)
uint8_t process_fields_491790(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_49170c(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x22);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00491870, file offset 0x391870. Call at 0x00492c18. */
uint32_t process_fields_491870(uint32_t arg_1) __asm__("text_sub_491870");
ORIGINAL_TEXT(text_sub_491870)
uint32_t process_fields_491870(uint32_t arg_1)
{
    int number_1;
    uint32_t value_2;

    invoke_31a3b0_with_0_args();
    number_1 = invoke_491584(arg_1,0);
    value_2 = *(uint32_t *)(number_1 + 0x34);
    invoke_31a338_with_1_args(arg_1);
    return value_2;
}

/* VA 0x0049189c, file offset 0x39189c. Branch at 0x0049290c. */
uint8_t process_fields_49189c(uint32_t arg_1) __asm__("text_sub_49189c");
ORIGINAL_TEXT(text_sub_49189c)
uint8_t process_fields_49189c(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_491688(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x2b);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00491930, file offset 0x391930. Branch at 0x0049228c. */
uint8_t process_fields_491930(uint32_t arg_1) __asm__("text_sub_491930");
ORIGINAL_TEXT(text_sub_491930)
uint8_t process_fields_491930(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_491688(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x2d);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x0049195c, file offset 0x39195c. Branch at 0x00492298. */
uint16_t process_fields_49195c(uint32_t arg_1) __asm__("text_sub_49195c");
ORIGINAL_TEXT(text_sub_49195c)
uint16_t process_fields_49195c(uint32_t arg_1)
{
    uint16_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_491688(arg_1,0);
    value_1 = *(uint16_t *)(number_2 + 0x30);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00491988, file offset 0x391988. Branch at 0x004922a4. */
uint8_t process_fields_491988(uint32_t arg_1) __asm__("text_sub_491988");
ORIGINAL_TEXT(text_sub_491988)
uint8_t process_fields_491988(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_491688(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x2e);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x004919bc, file offset 0x3919bc. Call at 0x0031a280. */
uint8_t process_fields_4919bc(uint32_t arg_1) __asm__("text_sub_4919bc");
ORIGINAL_TEXT(text_sub_4919bc)
uint8_t process_fields_4919bc(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_49170c(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x1a);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x004919e8, file offset 0x3919e8. Branch at 0x00492280. */
uint8_t process_fields_4919e8(uint32_t arg_1) __asm__("text_sub_4919e8");
ORIGINAL_TEXT(text_sub_4919e8)
uint8_t process_fields_4919e8(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_491688(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x2c);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00491a68, file offset 0x391a68. Call at 0x0031b100. */
uint32_t process_fields_491a68(uint32_t arg_1) __asm__("text_sub_491a68");
ORIGINAL_TEXT(text_sub_491a68)
uint32_t process_fields_491a68(uint32_t arg_1)
{
    int number_1;
    uint32_t value_2;

    invoke_31a3b0_with_0_args();
    number_1 = invoke_491584(arg_1,0);
    value_2 = *(uint32_t *)(number_1 + 4);
    invoke_31a338_with_1_args(arg_1);
    return value_2;
}

/* VA 0x00491be4, file offset 0x391be4. Call at 0x0031b724. */
uint32_t process_fields_491be4(uint32_t arg_1) __asm__("text_sub_491be4");
ORIGINAL_TEXT(text_sub_491be4)
uint32_t process_fields_491be4(uint32_t arg_1)
{
    int number_1;
    uint32_t value_2;

    invoke_31a3b0_with_0_args();
    number_1 = invoke_491584(arg_1,0);
    value_2 = *(uint32_t *)(number_1 + 8);
    invoke_31a338_with_1_args(arg_1);
    return value_2;
}

/* VA 0x00491c10, file offset 0x391c10. Branch at 0x00492394. */
uint8_t process_fields_491c10(uint32_t arg_1) __asm__("text_sub_491c10");
ORIGINAL_TEXT(text_sub_491c10)
uint8_t process_fields_491c10(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_491584(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x21);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00491c78, file offset 0x391c78. Branch at 0x00492370. */
uint8_t process_fields_491c78(uint32_t arg_1) __asm__("text_sub_491c78");
ORIGINAL_TEXT(text_sub_491c78)
uint8_t process_fields_491c78(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_491584(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x1e);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00491e64, file offset 0x391e64. Branch at 0x00492358. */
uint8_t process_fields_491e64(uint32_t arg_1) __asm__("text_sub_491e64");
ORIGINAL_TEXT(text_sub_491e64)
uint8_t process_fields_491e64(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_491584(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x1c);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00491ec4, file offset 0x391ec4. Branch at 0x0049237c. */
uint8_t process_fields_491ec4(uint32_t arg_1) __asm__("text_sub_491ec4");
ORIGINAL_TEXT(text_sub_491ec4)
uint8_t process_fields_491ec4(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_491584(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x1f);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00491ef0, file offset 0x391ef0. Call at 0x0031d85c. */
ORIGINAL_TEXT(pokemon_core_get_form_no)
uintptr_t pokemon_core_get_form_no(uintptr_t first)
{
    first = *(const uint32_t *)(first + 0xc);
    return call_491ef8(first);
}

/* VA 0x00491f28, file offset 0x391f28. Call at 0x00493308. */
uint16_t process_fields_491f28(uint32_t arg_1) __asm__("text_sub_491f28");
ORIGINAL_TEXT(text_sub_491f28)
uint16_t process_fields_491f28(uint32_t arg_1)
{
    uint16_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_491584(arg_1,0);
    value_1 = *(uint16_t *)(number_2 + 2);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00491f88, file offset 0x391f88. Call at 0x00316404. */
uint16_t process_fields_491f88(uint32_t arg_1) __asm__("text_sub_491f88");
ORIGINAL_TEXT(text_sub_491f88)
uint16_t process_fields_491f88(uint32_t arg_1)
{
    uint16_t value_1;
    uint16_t *value_ptr_2;

    invoke_31a3b0_with_0_args();
    value_ptr_2 = (uint16_t *)invoke_491584(arg_1,0);
    value_1 = *value_ptr_2;
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00491fe4, file offset 0x391fe4. Branch at 0x00492388. */
uint8_t process_fields_491fe4(uint32_t arg_1) __asm__("text_sub_491fe4");
ORIGINAL_TEXT(text_sub_491fe4)
uint8_t process_fields_491fe4(uint32_t arg_1)
{
    uint8_t value_1;
    int number_2;

    invoke_31a3b0_with_0_args();
    number_2 = invoke_491584(arg_1,0);
    value_1 = *(uint8_t *)(number_2 + 0x20);
    invoke_31a338_with_1_args(arg_1);
    return value_1;
}

/* VA 0x00492080, file offset 0x392080. Call at 0x00464b08. */
uintptr_t forward_to_adjacent_method_492080(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_492080");
ORIGINAL_TEXT(text_sub_492080)
uintptr_t forward_to_adjacent_method_492080(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t saved_second;

    saved_first = first;
    call_31a04c(first, second, third, fourth);
    first = saved_first;
    first = call_49255c(first);
    saved_second = first;
    first = *(const uint32_t *)(saved_first + 0xc);
    call_3195a8(first);
    second = 1;
    first = saved_first;
    call_31c764(first, second);
    first = saved_first;
    call_318e38(first);
    second = saved_second;
    first = saved_first;
    return call_4920c4(first, second);
}

/* VA 0x00492bf8, file offset 0x392bf8. Call at 0x00431210. */
uint32_t process_fields_492bf8(int32_t param_1) __asm__("text_sub_492bf8");
ORIGINAL_TEXT(text_sub_492bf8)
uint32_t process_fields_492bf8(int32_t param_1)
{
    if (call_491f88((*(uint32_t *)((uintptr_t)(param_1) + (0xC)))) != 0x2A4)
    {
        return 0U;
    }
    return call_3181d8(call_491870((*(uint32_t *)((uintptr_t)(param_1) + (0xC)))));
}

/* VA 0x004936b4, file offset 0x3936b4. Branch at 0x0031e51c. */
int32_t process_fields_4936b4(void *arg_1, int32_t arg_2) __asm__("text_sub_4936b4");
ORIGINAL_TEXT(text_sub_4936b4)
int32_t process_fields_4936b4(void *arg_1, int32_t arg_2)
{
    int32_t value_32;

    value_32 = (*(int32_t *)((uintptr_t)(*(void **)((uintptr_t)arg_1 + 8)) + (0x24))) & (1 << arg_2);
    if (value_32 != 0)
    {
        value_32 = 1;
    }
    return value_32;
}

/* VA 0x004982d4, file offset 0x3982d4. Call at 0x00346e0c. */
int32_t process_fields_4982d4(uint32_t arg_1) __asm__("text_sub_4982d4");
ORIGINAL_TEXT(text_sub_4982d4)
int32_t process_fields_4982d4(uint32_t arg_1)
{
    int32_t value_var_hi;
    uint32_t value_1;

    value_1 = *(uint32_t *)((uintptr_t)arg_1 + 8);
    value_var_hi = value_1 > 0U;
    if (value_1 != 0)
    {
        value_var_hi = (uint32_t) *(uint32_t *)((uintptr_t)arg_1 + 0x10) > (uint32_t) *(uint32_t *)((uintptr_t)arg_1 + 0xC);
    }
    if (!value_var_hi)
    {
        return 0;
    }
    return 1;
}

/* VA 0x00498304, file offset 0x398304. Function pointer at 0x00619b24. */
void process_fields_498304(int32_t arg_1, float *arg_2) __asm__("text_sub_498304");
ORIGINAL_TEXT(text_sub_498304)
void process_fields_498304(int32_t arg_1, float *arg_2)
{
    int32_t value_0;
    int32_t value_2;
    int32_t value_temp_r2_2;
    int32_t value_temp_r2_3;

    value_2 = **(int32_t **)((uintptr_t)arg_1 + 8);
    if (value_2 & 0x20)
    {
        *(float *)arg_2 = -1.0f;
    }
    else if (value_2 & 0x10)
    {
        *(float *)arg_2 = 1.0f;
    }
    else
    {
        *(float *)arg_2 = 0.0f;
    }
    if ((*(float *)arg_2 == 0.0f) && (*(uint8_t *)((uintptr_t)arg_1 + 0xC) != 0))
    {
        value_temp_r2_2 = **(int32_t **)((uintptr_t)arg_1 + 8);
        if (value_temp_r2_2 & 0x20000000)
        {
            *(float *)arg_2 = -1.0f;
        }
        else if (value_temp_r2_2 & 0x10000000)
        {
            *(float *)arg_2 = 1.0f;
        }
    }
    value_temp_r2_3 = **(int32_t **)((uintptr_t)arg_1 + 8);
    if (value_temp_r2_3 & 0x80)
    {
        *(float *)((uintptr_t)arg_2 + 4) = -1.0f;
    }
    else if (value_temp_r2_3 & 0x40)
    {
        *(float *)((uintptr_t)arg_2 + 4) = 1.0f;
    }
    else
    {
        *(float *)((uintptr_t)arg_2 + 4) = 0.0f;
    }
    if ((*(float *)((uintptr_t)arg_2 + 4) == 0.0f) && (*(uint8_t *)((uintptr_t)arg_1 + 0xC) != 0))
    {
        value_0 = **(int32_t **)((uintptr_t)arg_1 + 8);
        if (value_0 & 0x80000000)
        {
            *(float *)((uintptr_t)arg_2 + 4) = -1.0f;
        }
        else if (value_0 & 0x40000000)
        {
            *(float *)((uintptr_t)arg_2 + 4) = 1.0f;
        }
    }
}

/* VA 0x004990cc, file offset 0x3990cc. Function pointer at 0x00619e7c. */
void process_fields_4990cc(int32_t param_1, uint16_t *param_2, uint16_t *param_3) __asm__("text_sub_4990cc");
ORIGINAL_TEXT(text_sub_4990cc)
void process_fields_4990cc(int32_t param_1, uint16_t *param_2, uint16_t *param_3)
{
    uint16_t var_r0;
    uint16_t var_r3;
    uint8_t value_3;
    void *value_0;

    value_0 = (*(void **)((uintptr_t)(param_1) + (4)));
    value_3 = (*(uint8_t *)((uintptr_t)(value_0) + (0x18)));
    if (value_3 == 0)
    {
        goto block_9;
    }
    if (value_3 != 1)
    {
        goto block_3;
    }
    var_r3 = (*(uint16_t *)((uintptr_t)(value_0) + (0xE)));
    goto block_4;
    block_3:
    var_r3 = (*(uint16_t *)((uintptr_t)(value_0) + (0x10)));
    block_4:
    *param_2 = var_r3;
    if (value_3 != 1)
    {
        goto block_7;
    }
    var_r0 = (*(uint16_t *)((uintptr_t)(value_0) + (0x14)));
    goto block_10;
    block_7:
    *param_3 = (*(uint16_t *)((uintptr_t)(value_0) + (0x16)));
    return;
    block_9:
    *param_2 = (*(uint16_t *)((uintptr_t)(value_0) + (0xC)));
    var_r0 = (*(uint16_t *)((uintptr_t)(value_0) + (0x12)));
    block_10:
    *param_3 = var_r0;
    return;
}

/* VA 0x0049f190, file offset 0x39f190. Function pointer at 0x0061b3b4. */
int32_t process_fields_49f190(int32_t arg_1) __asm__("text_sub_49f190");
ORIGINAL_TEXT(text_sub_49f190)
int32_t process_fields_49f190(int32_t arg_1)
{
    int32_t value_0;
    void *value_temp_r0_2;

    value_temp_r0_2 = *(void **)((uintptr_t)arg_1 + 0xF8);
    if (value_temp_r0_2 != NULL)
    {
        value_0 = *(int32_t *)((uintptr_t)value_temp_r0_2 + 4);
        if (value_0 != 0)
        {
            return value_0;
        }
    }
    return 0;
}

/* VA 0x0049f254, file offset 0x39f254. Function pointer at 0x0061b470. */
int32_t process_fields_49f254(int32_t arg_1) __asm__("text_sub_49f254");
ORIGINAL_TEXT(text_sub_49f254)
int32_t process_fields_49f254(int32_t arg_1)
{
    int32_t value_0;
    void *value_temp_r0_2;

    value_temp_r0_2 = *(void **)((uintptr_t)arg_1 + 0xA0);
    if (value_temp_r0_2 != NULL)
    {
        value_0 = *(int32_t *)((uintptr_t)value_temp_r0_2 + 4);
        if (value_0 != 0)
        {
            return value_0;
        }
    }
    return 0;
}

/* VA 0x0049f3d8, file offset 0x39f3d8. Function pointer at 0x0061b5fc. */
void process_fields_49f3d8(uint32_t param_1, uint32_t param_2) __asm__("text_sub_49f3d8");
ORIGINAL_TEXT(text_sub_49f3d8)
void process_fields_49f3d8(uint32_t param_1, uint32_t param_2)
{
    int32_t value_1;
    void *value_0;

    call_49f288(param_1, param_2);
    value_0 = (void *)(call_39fbe8((int32_t) param_2, 0x44U));
    value_1 = (*(int32_t *)((uintptr_t)(value_0) + (0))) | 5;
    (*(int32_t *)((uintptr_t)(value_0) + (0))) = value_1;
    (*(int32_t *)((uintptr_t)(value_0) + (0x38))) = value_1;
}

/* VA 0x0049f404, file offset 0x39f404. Function pointer at 0x0061b654. */
void process_fields_49f404(uint32_t param_1, uint32_t param_2) __asm__("text_sub_49f404");
ORIGINAL_TEXT(text_sub_49f404)
void process_fields_49f404(uint32_t param_1, uint32_t param_2)
{
    int32_t value_1;
    void *value_0;

    call_49f288(param_1, param_2);
    value_0 = (void *)(call_39fbe8((int32_t) param_2, 0x44U));
    value_1 = (*(int32_t *)((uintptr_t)(value_0) + (0))) | 4;
    (*(int32_t *)((uintptr_t)(value_0) + (0))) = value_1;
    (*(int32_t *)((uintptr_t)(value_0) + (0x38))) = value_1;
}

/* VA 0x0049f478, file offset 0x39f478. */
ORIGINAL_TEXT(text_field_movemodel_fieldmovemodelplayer_ismovestate_49f478)
void text_field_movemodel_fieldmovemodelplayer_ismovestate_49f478(int arg_1)
{
    int number_1;

    number_1 = invoke_39fb24
                                        (*(uint8_t *)(arg_1 + 0x2c));
    if (number_1 == 0) {
        return;
    }
    invoke_10fc2c_with_2_args(number_1,arg_1 + 0x164);
}

/* VA 0x0049f4d4, file offset 0x39f4d4. Function pointer at 0x0061b7fc. */
void process_fields_49f4d4(uint32_t param_1, uint32_t param_2) __asm__("text_sub_49f4d4");
ORIGINAL_TEXT(text_sub_49f4d4)
void process_fields_49f4d4(uint32_t param_1, uint32_t param_2)
{
    int32_t value_1;
    void *value_0;

    call_49f288(param_1, param_2);
    value_0 = (void *)(call_39fbe8((int32_t) param_2, 0x44U));
    value_1 = (*(int32_t *)((uintptr_t)(value_0) + (0))) | 3;
    (*(int32_t *)((uintptr_t)(value_0) + (0))) = value_1;
    (*(int32_t *)((uintptr_t)(value_0) + (0x38))) = value_1;
}

/* VA 0x0049f814, file offset 0x39f814. Function pointer at 0x0061b9d0. */
void process_fields_49f814(uint32_t param_1, uint32_t param_2) __asm__("text_sub_49f814");
ORIGINAL_TEXT(text_sub_49f814)
void process_fields_49f814(uint32_t param_1, uint32_t param_2)
{
    int32_t value_1;
    void *value_0;

    call_49f288(param_1, param_2);
    value_0 = (void *)(call_39fbe8((int32_t) param_2, 0x44U));
    value_1 = (*(int32_t *)((uintptr_t)(value_0) + (0))) | 0x15;
    (*(int32_t *)((uintptr_t)(value_0) + (0))) = value_1;
    (*(int32_t *)((uintptr_t)(value_0) + (0x38))) = value_1;
}

/* VA 0x0049f840, file offset 0x39f840. Function pointer at 0x0061ba28. */
void process_fields_49f840(uint32_t param_1, uint32_t param_2) __asm__("text_sub_49f840");
ORIGINAL_TEXT(text_sub_49f840)
void process_fields_49f840(uint32_t param_1, uint32_t param_2)
{
    int32_t value_1;
    void *value_0;

    call_49f288(param_1, param_2);
    value_0 = (void *)(call_39fbe8((int32_t) param_2, 0x44U));
    value_1 = (*(int32_t *)((uintptr_t)(value_0) + (0))) | 0x14;
    (*(int32_t *)((uintptr_t)(value_0) + (0))) = value_1;
    (*(int32_t *)((uintptr_t)(value_0) + (0x38))) = value_1;
}

/* VA 0x0049f8d8, file offset 0x39f8d8. Function pointer at 0x0061baf8. */
void process_fields_49f8d8(uint32_t param_1, uint32_t param_2) __asm__("text_sub_49f8d8");
ORIGINAL_TEXT(text_sub_49f8d8)
void process_fields_49f8d8(uint32_t param_1, uint32_t param_2)
{
    int32_t value_1;
    void *value_0;

    call_49f288(param_1, param_2);
    value_0 = (void *)(call_39fbe8((int32_t) param_2, 0x44U));
    value_1 = (*(int32_t *)((uintptr_t)(value_0) + (0))) | 1;
    (*(int32_t *)((uintptr_t)(value_0) + (0))) = value_1;
    (*(int32_t *)((uintptr_t)(value_0) + (0x38))) = value_1;
}

/* VA 0x0049f99c, file offset 0x39f99c. Function pointer at 0x0061bb9c. */
void process_fields_49f99c(uint32_t param_1, uint32_t param_2) __asm__("text_sub_49f99c");
ORIGINAL_TEXT(text_sub_49f99c)
void process_fields_49f99c(uint32_t param_1, uint32_t param_2)
{
    int32_t value_1;
    void *value_0;

    call_49f288(param_1, param_2);
    value_0 = (void *)(call_39fbe8((int32_t) param_2, 0x44U));
    value_1 = (*(int32_t *)((uintptr_t)(value_0) + (0))) | 0x11;
    (*(int32_t *)((uintptr_t)(value_0) + (0))) = value_1;
    (*(int32_t *)((uintptr_t)(value_0) + (0x38))) = value_1;
}

/* VA 0x0049f9c8, file offset 0x39f9c8. Function pointer at 0x0061bbf4. */
void process_fields_49f9c8(uint32_t param_1, uint32_t param_2) __asm__("text_sub_49f9c8");
ORIGINAL_TEXT(text_sub_49f9c8)
void process_fields_49f9c8(uint32_t param_1, uint32_t param_2)
{
    int32_t value_1;
    void *value_0;

    call_49f288(param_1, param_2);
    value_0 = (void *)(call_39fbe8((int32_t) param_2, 0x44U));
    value_1 = (*(int32_t *)((uintptr_t)(value_0) + (0))) | 0x10;
    (*(int32_t *)((uintptr_t)(value_0) + (0))) = value_1;
    (*(int32_t *)((uintptr_t)(value_0) + (0x38))) = value_1;
}

/* VA 0x0049fb48, file offset 0x39fb48. Function pointer at 0x0061bc5c. */
void process_fields_49fb48(uint32_t param_1, uint32_t param_2) __asm__("text_sub_49fb48");
ORIGINAL_TEXT(text_sub_49fb48)
void process_fields_49fb48(uint32_t param_1, uint32_t param_2)
{
    void *value_0;

    value_0 = (void *)(call_39fbe8((int32_t) param_2, 0x18U));
    (*(int32_t *)((uintptr_t)(value_0) + (0))) = 0;
    (*(int32_t *)((uintptr_t)(value_0) + (4))) = 0;
    (*(float *)((uintptr_t)(value_0) + (8))) = 0.0f;
    (*(int32_t *)((uintptr_t)(value_0) + (0xC))) = 0;
    (*(int32_t *)((uintptr_t)(value_0) + (0x10))) = 0;
    (*(int32_t *)((uintptr_t)(value_0) + (0x14))) = 0;
}

/* VA 0x0049fb8c, file offset 0x39fb8c. Function pointer at 0x0061bc90. */
void process_fields_49fb8c(uint32_t param_1, int32_t param_2) __asm__("text_sub_49fb8c");
ORIGINAL_TEXT(text_sub_49fb8c)
void process_fields_49fb8c(uint32_t param_1, int32_t param_2)
{
    void *value_0;

    (*(int32_t *)((uintptr_t)(param_2) + (4))) = 0xB;
    value_0 = (void *)(call_39fbe8(param_2, 0x24U));
    (*(int32_t *)((uintptr_t)(value_0) + (0))) = 0;
    (*(int32_t *)((uintptr_t)(value_0) + (4))) = 0;
    (*(int32_t *)((uintptr_t)(value_0) + (8))) = 0;
    (*(int32_t *)((uintptr_t)(value_0) + (0xC))) = 0;
    (*(float *)((uintptr_t)(value_0) + (0x10))) = 0.0f;
    (*(int32_t *)((uintptr_t)(value_0) + (0x14))) = 0;
    (*(int32_t *)((uintptr_t)(value_0) + (0x18))) = 0;
    (*(float *)((uintptr_t)(value_0) + (0x1C))) = 0.0f;
    (*(int32_t *)((uintptr_t)(value_0) + (0x20))) = 2;
}

/* VA 0x0049fbe8, file offset 0x39fbe8. Function pointer at 0x0061bcc4. */
void process_fields_49fbe8(uint32_t param_1, uint32_t param_2) __asm__("text_sub_49fbe8");
ORIGINAL_TEXT(text_sub_49fbe8)
void process_fields_49fbe8(uint32_t param_1, uint32_t param_2)
{
    void *value_0;

    value_0 = (void *)(call_39fbe8((int32_t) param_2, 0x1CU));
    (*(int32_t *)((uintptr_t)(value_0) + (0))) = 0;
    (*(int32_t *)((uintptr_t)(value_0) + (4))) = 0;
    (*(int32_t *)((uintptr_t)(value_0) + (8))) = 0;
    (*(float *)((uintptr_t)(value_0) + (0xC))) = 0.0f;
    (*(int32_t *)((uintptr_t)(value_0) + (0x10))) = 0;
    (*(int32_t *)((uintptr_t)(value_0) + (0x14))) = 0;
    (*(float *)((uintptr_t)(value_0) + (0x18))) = 0.0f;
}

/* VA 0x0049fc60, file offset 0x39fc60. Call at 0x003ad338. */
int32_t process_fields_49fc60(int32_t arg_1) __asm__("text_sub_49fc60");
ORIGINAL_TEXT(text_sub_49fc60)
int32_t process_fields_49fc60(int32_t arg_1)
{
    uint8_t value_0;

    value_0 = *(uint8_t *)((uintptr_t)arg_1 + 0x18);
    if ((value_0 != 2) && (value_0 != 4))
    {
        return 0;
    }
    return 1;
}

/* VA 0x0049ff10, file offset 0x39ff10. Call at 0x003b6e3c. */
uint64_t process_fields_49ff10(int arg_1) __asm__("text_sub_49ff10");
ORIGINAL_TEXT(text_sub_49ff10)
uint64_t process_fields_49ff10(int arg_1)
{
    return *(uint64_t *)(arg_1 + 0x20);
}

/* VA 0x0049ff20, file offset 0x39ff20. Call at 0x003b8c9c. */
unsigned int process_fields_49ff20(int arg_1) __asm__("text_sub_49ff20");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_49ff20)
unsigned int process_fields_49ff20(int arg_1)
{
    int number_1;
    unsigned int value_2;

    if (*(int *)(arg_1 + 100) == 0) {
        value_2 = invoke_484f90((int *)(arg_1 + 8));
        return value_2;
    }
    number_1 = invoke_484f90((int *)(arg_1 + 8));
    return (number_1 + (1 << (*(unsigned int *)(arg_1 + 100) & 0xff))) - 1U >>
                  (*(unsigned int *)(arg_1 + 100) & 0xff);
}
#pragma pop

/* VA 0x0049ff60, file offset 0x39ff60. Call at 0x003b8c90. */
unsigned int process_fields_49ff60(int arg_1) __asm__("text_sub_49ff60");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_49ff60)
unsigned int process_fields_49ff60(int arg_1)
{
    int number_1;
    unsigned int value_2;

    if (*(int *)(arg_1 + 100) == 0) {
        value_2 = invoke_484fc0((int *)(arg_1 + 8));
        return value_2;
    }
    number_1 = invoke_484fc0((int *)(arg_1 + 8));
    return (number_1 + (1 << (*(unsigned int *)(arg_1 + 100) & 0xff))) - 1U >>
                  (*(unsigned int *)(arg_1 + 100) & 0xff);
}
#pragma pop

/* VA 0x004a0a84, file offset 0x3a0a84. Call at 0x003bc55c. */
void process_fields_4a0a84(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_4a0a84");
ORIGINAL_TEXT(text_sub_4a0a84)
void process_fields_4a0a84(uint32_t arg_1,uint32_t arg_2)
{
    uint32_t local_20;
    uint32_t uStack_1c;
    uint32_t uStack_18;
    uint32_t local_14;
    uint32_t uStack_10;
    uint32_t uStack_c;

    invoke_4a0944((unsigned int *)(arg_2),&local_20,&uStack_1c,&uStack_18,(int *)(&local_14),(int *)(&uStack_10),(int *)(&uStack_c));
    invoke_175d20((int64_t *)(arg_1),local_20,uStack_1c,uStack_18,local_14,uStack_10,uStack_c,0);
}

/* VA 0x004a0e80, file offset 0x3a0e80. Call at 0x003b9c7c. */
void process_fields_4a0e80(int arg_1) __asm__("text_sub_4a0e80");
ORIGINAL_TEXT(text_sub_4a0e80)
void process_fields_4a0e80(int arg_1)
{
    int number_1;
    uint8_t auStack_48 [64];

    number_1 = invoke_4a0e10(arg_1,(int *)(auStack_48));
    if (number_1 != 0) {
        invoke_48507c((int *)(*(uint32_t *)(arg_1 + 4)),1);
    }
}

/* VA 0x004a0f00, file offset 0x3a0f00. Call at 0x003bacec. */
int32_t process_fields_4a0f00(int32_t arg_1, uint32_t arg_2) __asm__("text_sub_4a0f00");
ORIGINAL_TEXT(text_sub_4a0f00)
int32_t process_fields_4a0f00(int32_t arg_1, uint32_t arg_2)
{
    int32_t value_32;

    value_32 = *(uint8_t *)((uintptr_t)arg_1 + 0xF) & (1 << arg_2);
    if (value_32 != 0)
    {
        value_32 = 1;
    }
    return value_32;
}

/* VA 0x004a147c, file offset 0x3a147c. Call at 0x003b22c8. */
uint32_t process_fields_4a147c(int32_t param_1) __asm__("text_sub_4a147c");
ORIGINAL_TEXT(text_sub_4a147c)
uint32_t process_fields_4a147c(int32_t param_1)
{
    int32_t value_1;
    void *value_0;

    if ((*(uint8_t *)((uintptr_t)(param_1) + (4))) == 0)
    {
        goto block_6;
    }
    if ((int32_t) (*(int32_t *)((uintptr_t)((param_1 + 0x20)) + (4))) > (int32_t) (*(int32_t *)((uintptr_t)(param_1) + (0x20))))
    {
        goto block_6;
    }
    value_1 = (*(int32_t *)((uintptr_t)(param_1) + (0x1C)));
    if (value_1 >= (int32_t) (*(int32_t *)((uintptr_t)(param_1) + (0x18))))
    {
        goto block_6;
    }
    value_0 = (void *)((*(int32_t *)((uintptr_t)(param_1) + (0x14))) + (value_1 * 0x228));
    if (value_0 == NULL)
    {
        goto block_6;
    }
    if ((*(uint8_t *)((uintptr_t)(value_0) + (0x21C))) == 0)
    {
        goto block_6;
    }
    return 1U;
    block_6:
    return 0U;
}

/* VA 0x004a14d0, file offset 0x3a14d0. Call at 0x003b9394. */
uint32_t process_fields_4a14d0(int arg_1) __asm__("text_sub_4a14d0");
ORIGINAL_TEXT(text_sub_4a14d0)
uint32_t process_fields_4a14d0(int arg_1)
{
    int number_1;
    uint32_t value_2;

    if ((((*(char *)(arg_1 + 4) == '\0') || (*(int *)(arg_1 + 0x20) < *(int *)(arg_1 + 0x24)))
            || (*(int *)(arg_1 + 0x18) <= *(int *)(arg_1 + 0x1c))) ||
          ((number_1 = *(int *)(arg_1 + 0x14) + *(int *)(arg_1 + 0x1c) * 0x228, number_1 == 0 ||
            (*(char *)(number_1 + 0x21c) != '\0')))) {
        value_2 = 0;
    }
    else {
        value_2 = 1;
    }
    return value_2;
}

/* VA 0x004a1ab4, file offset 0x3a1ab4. Call at 0x003b6acc. */
unsigned int process_fields_4a1ab4(int arg_1) __asm__("text_sub_4a1ab4");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_4a1ab4)
unsigned int process_fields_4a1ab4(int arg_1)
{
    int number_1;
    unsigned int value_2;

    if (*(int *)(arg_1 + 0x68) == 0) {
        value_2 = invoke_484f90((int *)(arg_1 + 8));
        return value_2;
    }
    number_1 = invoke_484f90((int *)(arg_1 + 8));
    return (number_1 + (1 << (*(unsigned int *)(arg_1 + 0x68) & 0xff))) - 1U >>
                  (*(unsigned int *)(arg_1 + 0x68) & 0xff);
}
#pragma pop

/* VA 0x004a1af4, file offset 0x3a1af4. Call at 0x003b6af4. */
unsigned int process_fields_4a1af4(int arg_1) __asm__("text_sub_4a1af4");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_4a1af4)
unsigned int process_fields_4a1af4(int arg_1)
{
    int number_1;
    unsigned int value_2;

    if (*(int *)(arg_1 + 0x68) == 0) {
        value_2 = invoke_484fc0((int *)(arg_1 + 8));
        return value_2;
    }
    number_1 = invoke_484fc0((int *)(arg_1 + 8));
    return (number_1 + (1 << (*(unsigned int *)(arg_1 + 0x68) & 0xff))) - 1U >>
                  (*(unsigned int *)(arg_1 + 0x68) & 0xff);
}
#pragma pop

/* VA 0x004a1b34, file offset 0x3a1b34. */
ORIGINAL_TEXT(hangul_composer_get_composition_char)
uint16_t hangul_composer_get_composition_char(int32_t param_1)
{
    uint16_t value_1;

    value_1 = (*(uint16_t *)((uintptr_t)(param_1) + (0x1C)));
    if (value_1 != 0)
    {
        return (*(uint16_t *)((uintptr_t)((param_1 + (value_1 * 2))) + (2)));
    }
    return 0U;
}

/* VA 0x004a1b4c, file offset 0x3a1b4c. */
ORIGINAL_TEXT(hangul_composer_has_composition_char)
bool hangul_composer_has_composition_char(int arg_1)
{
    return *(short *)(arg_1 + 0x1c) != 0;
}

/* VA 0x004a229c, file offset 0x3a229c. Call at 0x00521444. */
uint32_t process_fields_4a229c(int32_t param_1) __asm__("text_sub_4a229c");
#pragma push
#pragma O2
#pragma Ospace
ORIGINAL_TEXT(text_sub_4a229c)
uint32_t process_fields_4a229c(int32_t param_1)
{
    uint32_t value_2;
    uint32_t var_r1;

    var_r1 = (*(uint32_t *)((uintptr_t)(param_1) + (0x3C)));
    value_2 = (*(uint32_t *)((uintptr_t)(param_1) + (0x34)));
    if (var_r1 >= value_2)
    {
        var_r1 -= value_2;
    }
    return (*(uint32_t *)((uintptr_t)(((*(int32_t *)((uintptr_t)(param_1) + (0x30))) + (var_r1 * 0x10))) + (4)));
}
#pragma pop

/* VA 0x004a2430, file offset 0x3a2430. Function pointer at 0x0061c120. */
uint32_t process_fields_4a2430(int32_t arg_1, int32_t arg_2) __asm__("text_sub_4a2430");
ORIGINAL_TEXT(text_sub_4a2430)
uint32_t process_fields_4a2430(int32_t arg_1, int32_t arg_2)
{
    if ((*(int32_t *)((uintptr_t)arg_2 + 4) == *(int32_t *)((uintptr_t)arg_1 + 4)) && (*(int32_t *)((uintptr_t)arg_2 + 8) == *(int32_t *)((uintptr_t)arg_1 + 8)) && (*(uint8_t *)((uintptr_t)arg_2 + 0x18) == *(uint8_t *)((uintptr_t)arg_1 + 0x18)) && (*(uint16_t *)((uintptr_t)arg_2 + 0x1A) == *(uint16_t *)((uintptr_t)arg_1 + 0x1A)) && (*(uint16_t *)((uintptr_t)arg_2 + 0x1C) == *(uint16_t *)((uintptr_t)arg_1 + 0x1C)) && (*(uint16_t *)((uintptr_t)arg_2 + 0x1E) == *(uint16_t *)((uintptr_t)arg_1 + 0x1E)) && (*(uint16_t *)((uintptr_t)arg_2 + 0x20) == *(uint16_t *)((uintptr_t)arg_1 + 0x20)) && (*(uint8_t *)((uintptr_t)arg_2 + 0x22) == *(uint8_t *)((uintptr_t)arg_1 + 0x22)) && (*(uint8_t *)((uintptr_t)arg_2 + 0x23) == *(uint8_t *)((uintptr_t)arg_1 + 0x23)))
    {
        return 1U;
    }
    return 0U;
}

/* VA 0x004a2750, file offset 0x3a2750. Function pointer at 0x0061c168. */
uint32_t process_fields_4a2750(int32_t arg_1, int32_t arg_2) __asm__("text_sub_4a2750");
ORIGINAL_TEXT(text_sub_4a2750)
uint32_t process_fields_4a2750(int32_t arg_1, int32_t arg_2)
{
    if ((*(int32_t *)((uintptr_t)arg_2 + 4) == *(int32_t *)((uintptr_t)arg_1 + 4)) && (*(int32_t *)((uintptr_t)arg_2 + 8) == *(int32_t *)((uintptr_t)arg_1 + 8)) && (*(uint8_t *)((uintptr_t)arg_2 + 0x18) == *(uint8_t *)((uintptr_t)arg_1 + 0x18)) && (*(uint16_t *)((uintptr_t)arg_2 + 0x1A) == *(uint16_t *)((uintptr_t)arg_1 + 0x1A)) && (*(uint16_t *)((uintptr_t)arg_2 + 0x1C) == *(uint16_t *)((uintptr_t)arg_1 + 0x1C)) && (*(uint16_t *)((uintptr_t)arg_2 + 0x1E) == *(uint16_t *)((uintptr_t)arg_1 + 0x1E)) && (*(uint16_t *)((uintptr_t)arg_2 + 0x20) == *(uint16_t *)((uintptr_t)arg_1 + 0x20)) && (*(uint8_t *)((uintptr_t)arg_2 + 0x22) == *(uint8_t *)((uintptr_t)arg_1 + 0x22)) && (*(uint8_t *)((uintptr_t)arg_2 + 0x23) == *(uint8_t *)((uintptr_t)arg_1 + 0x23)) && (*(uint8_t *)((uintptr_t)arg_2 + 0x24) == *(uint8_t *)((uintptr_t)arg_1 + 0x24)) && (*(uint16_t *)((uintptr_t)arg_2 + 0x26) == *(uint16_t *)((uintptr_t)arg_1 + 0x26)) && (*(uint16_t *)((uintptr_t)arg_2 + 0x28) == *(uint16_t *)((uintptr_t)arg_1 + 0x28)) && (*(uint16_t *)((uintptr_t)arg_2 + 0x2A) == *(uint16_t *)((uintptr_t)arg_1 + 0x2A)) && (*(uint16_t *)((uintptr_t)arg_2 + 0x2C) == *(uint16_t *)((uintptr_t)arg_1 + 0x2C)))
    {
        return 1U;
    }
    return 0U;
}

/* VA 0x004a3558, file offset 0x3a3558. Call at 0x004b1560. */
uint32_t process_fields_4a3558(int32_t arg_1) __asm__("text_sub_4a3558");
ORIGINAL_TEXT(text_sub_4a3558)
uint32_t process_fields_4a3558(int32_t arg_1)
{
    void *value_1;
    void *value_temp_r1_2;

    value_1 = *(void **)((uintptr_t)arg_1 + 0x2C);
    if (value_1 != NULL)
    {
        value_temp_r1_2 = *(void **)((uintptr_t)value_1 + 8);
        if (value_temp_r1_2 != NULL)
        {
            if (*(int32_t *)((uintptr_t)value_temp_r1_2 + 0xC) == *(int32_t *)((uintptr_t)arg_1 + 0x20))
            {
                return 1U;
            }
            goto block_6;
        }
    }
    block_6:
    return 0U;
}

/* VA 0x004a49a8, file offset 0x3a49a8. Call at 0x004a5824. */
uint32_t process_fields_4a49a8(int arg_1) __asm__("text_sub_4a49a8");
ORIGINAL_TEXT(text_sub_4a49a8)
uint32_t process_fields_4a49a8(int arg_1)
{
    uint32_t value_1;

    if ((*(char *)(*(int *)(arg_1 + 4) + 0x80) != '\0') ||
          ((0x00000000u) < *(float *)(*(int *)(arg_1 + 4) + 0x74))) {
        value_1 = 1;
    }
    else {
        value_1 = 0;
    }
    return value_1;
}

/* VA 0x004a4f38, file offset 0x3a4f38. Call at 0x0040ef40. */
int32_t process_fields_4a4f38(int32_t arg_1, uint32_t arg_2) __asm__("text_sub_4a4f38");
ORIGINAL_TEXT(text_sub_4a4f38)
int32_t process_fields_4a4f38(int32_t arg_1, uint32_t arg_2)
{
    int32_t value_32;

    value_32 = *(uint8_t *)((uintptr_t)arg_1 + 0xB2) & (1 << arg_2);
    if (value_32 != 0)
    {
        value_32 = 1;
    }
    return value_32;
}

/* VA 0x004a4f4c, file offset 0x3a4f4c. Call at 0x002f29e8. */
ORIGINAL_TEXT(text_poke_3d_model_dressupmodelresourcemanager_canunloaddressupparts_4a4f4c)
uint32_t text_poke_3d_model_dressupmodelresourcemanager_canunloaddressupparts_4a4f4c(int arg_1,short *arg_2)
{
    short short_value_1;
    int number_2;
    unsigned int value_3;

    value_3 = 0;
    short_value_1 = *arg_2;
    do {
        number_2 = invoke_4a4d70(*(int *)(arg_1 + short_value_1 * 0x40 + 0x24) + value_3 * 0xb4);
        if (number_2 == 0) {
            return 0;
        }
        value_3 = value_3 + 1;
    } while (value_3 < 0xe);
    return 1;
}

/* VA 0x004a5654, file offset 0x3a5654. */
#pragma push
#pragma O2
#pragma Ospace
ORIGINAL_TEXT(text_poke_3d_model_basemodel_getinteresttype_4a5654)
uint32_t text_poke_3d_model_basemodel_getinteresttype_4a5654(int32_t param_1, int32_t param_2)
{
    return (uint32_t) (uint8_t) (*(int32_t *)((uintptr_t)((*(void **)((uintptr_t)(((*(int32_t *)((uintptr_t)((*(void **)((uintptr_t)(param_1) + (0xCC)))) + (8))) + (param_2 * 0x90))) + (0x10)))) + (0x40)));
}
#pragma pop

/* VA 0x004a5d40, file offset 0x3a5d40. Call at 0x0030d5b4. */
uint32_t process_fields_4a5d40(int32_t param_1, uint32_t param_2) __asm__("text_sub_4a5d40");
ORIGINAL_TEXT(text_sub_4a5d40)
uint32_t process_fields_4a5d40(int32_t param_1, uint32_t param_2)
{
    if (param_2 >= 2U)
    {
        goto block_2;
    }
    return (*(uint32_t *)((uintptr_t)((param_1 + (param_2 * 4))) + (0x1C)));
    block_2:
    return 0U;
}

/* VA 0x004a665c, file offset 0x3a665c. Call at 0x0041e900. */
uint32_t process_fields_4a665c(int32_t arg_1) __asm__("text_sub_4a665c");
ORIGINAL_TEXT(text_sub_4a665c)
uint32_t process_fields_4a665c(int32_t arg_1)
{
    return (uint32_t) (*(uint8_t *)((uintptr_t)arg_1 + 4) << 0x1C) >> 0x1E;
}

/* VA 0x004a79c4, file offset 0x3a79c4. Call at 0x0042075c. */
uint32_t process_fields_4a79c4(int32_t param_1, int32_t param_2) __asm__("text_sub_4a79c4");
ORIGINAL_TEXT(text_sub_4a79c4)
uint32_t process_fields_4a79c4(int32_t param_1, int32_t param_2)
{
    int32_t var_r2;
    void *value_3;

    var_r2 = 0;
    loop_1:
    value_3 = (void *)(param_1 + (param_2 * 0xC) + (var_r2 * 2));
    if ((*(uint16_t *)((uintptr_t)(value_3) + (0x4C8))) != 0xFFFF)
    {
        goto block_4;
    }
    if ((*(uint16_t *)((uintptr_t)(value_3) + (0x4CA))) != 0xFFFF)
    {
        goto block_4;
    }
    goto block_5;
    block_4:
    return 1U;
    block_5:
    var_r2 += 2;
    if (var_r2 < 6)
    {
        goto loop_1;
    }
    return 0U;
}

/* VA 0x004a8334, file offset 0x3a8334. Call at 0x00396a1c. */
bool process_fields_4a8334(int arg_1) __asm__("text_sub_4a8334");
ORIGINAL_TEXT(text_sub_4a8334)
bool process_fields_4a8334(int arg_1)
{
    return *(int *)(arg_1 + 8) == (0x20110911u);
}

/* VA 0x004a8540, file offset 0x3a8540. Call at 0x004303cc. */
void process_fields_4a8540(int arg_1,uint32_t *arg_2) __asm__("text_sub_4a8540");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_4a8540)
void process_fields_4a8540(int arg_1,uint32_t *arg_2)
{
    *arg_2 = *(uint32_t *)(arg_1 + 8);
    *(uint8_t *)(arg_2 + 1) = *(uint8_t *)(arg_1 + 0xd);
    invoke_356704((uint16_t *)((int)arg_2 + 6),(uint16_t *)(arg_1 + 0x40),0xd);
}
#pragma pop

/* VA 0x004aa514, file offset 0x3aa514. Branch at 0x004aa54c. */
int32_t process_fields_4aa514(int32_t param_1) __asm__("text_sub_4aa514");
ORIGINAL_TEXT(text_sub_4aa514)
int32_t process_fields_4aa514(int32_t param_1)
{
    int32_t var_r4;

    var_r4 = 0;
    if (call_4aa58c(param_1 + 0xA4) == 0)
    {
        var_r4 = 1;
    }
    if (call_48d444(param_1) != 0)
    {
        var_r4 = 1;
    }
    return var_r4;
}

/* VA 0x004aa54c, file offset 0x3aa54c. Function pointer at 0x0061ecac. */
bool forward_call_4aa54c(uintptr_t first) __asm__("festival_personal_state_query_thunk");
ORIGINAL_TEXT(festival_personal_state_query_thunk)
bool forward_call_4aa54c(uintptr_t first)
{
    return forward_4aa514((int)(first));
}

/* VA 0x004aa58c, file offset 0x3aa58c. Call at 0x004aa524. */
ORIGINAL_TEXT(text_net_app_lib_ui_net_app_menu_cursor_can_destroy_4aa58c)
uintptr_t text_net_app_lib_ui_net_app_menu_cursor_can_destroy_4aa58c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 8);
    first = 1;
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_18;
    }
    first = second;
    return call_2e9b3c(first);
    block_18:
    return first;
}

/* VA 0x004aa684, file offset 0x3aa684. Call at 0x004408f0. */
void process_fields_4aa684(int32_t param_1, int32_t param_2) __asm__("text_sub_4aa684");
ORIGINAL_TEXT(text_sub_4aa684)
void process_fields_4aa684(int32_t param_1, int32_t param_2)
{
    if (param_2 != 0)
    {
        call_108b84((uint32_t *) param_2, (uint8_t *)(param_1 + 8), 0x200U, (uint32_t) param_1);
    }
}

/* VA 0x004aaa40, file offset 0x3aaa40. Call at 0x004712b4. */
ORIGINAL_TEXT(text_net_app_lib_join_festa_join_festa_personal_data_get_transfered_id_4aaa40)
uint64_t text_net_app_lib_join_festa_join_festa_personal_data_get_transfered_id_4aaa40(int arg_1)
{
    return *(uint64_t *)(arg_1 + 0x30);
}

/* VA 0x004ab2c4, file offset 0x3ab2c4. Call at 0x0046a1d8. */
ORIGINAL_TEXT(text_net_app_lib_join_festa_join_festa_personal_data_is_enable_packet_trade_invite_4ab2c4)
uintptr_t text_net_app_lib_join_festa_join_festa_personal_data_is_enable_packet_trade_invite_4ab2c4(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint8_t *)(first + 0x9);
    condition_left = first;
    condition_right = 0x17;
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0x18;
    }
    if (condition_left == condition_right) {
        goto block_1c;
    }
    condition_left = first;
    condition_right = 0x19;
    if (condition_left != condition_right) {
        first = 0;
    }
    if (condition_left != condition_right) {
        goto block_20;
    }
    block_1c:
    first = 1;
    block_20:
    return first;
}

/* VA 0x004ab2fc, file offset 0x3ab2fc. Call at 0x002d79c0. */
ORIGINAL_TEXT(text_net_app_lib_join_festa_join_festa_personal_data_is_enable_packet_battle_invite_4ab2fc)
uintptr_t text_net_app_lib_join_festa_join_festa_personal_data_is_enable_packet_battle_invite_4ab2fc(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint8_t *)(first + 0x9);
    condition_left = first;
    condition_right = 0x10;
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0x11;
    }
    if (condition_left == condition_right) {
        goto block_1c;
    }
    condition_left = first;
    condition_right = 0x12;
    if (condition_left != condition_right) {
        first = 0;
    }
    if (condition_left != condition_right) {
        goto block_20;
    }
    block_1c:
    first = 1;
    block_20:
    return first;
}

/* VA 0x004ab370, file offset 0x3ab370. */
ORIGINAL_TEXT(text_net_app_lib_join_festa_join_festa_personal_data_get_attraction_single_word_message_4ab370)
unsigned int text_net_app_lib_join_festa_join_festa_personal_data_get_attraction_single_word_message_4ab370(int arg_1)
{
    unsigned int value_1;

    if ((*(char *)(arg_1 + 0x23e) != '\0') || (value_1 = invoke_46d370(arg_1,0), value_1 == 0xffffffff)
          ) {
        value_1 = (unsigned int)*(uint16_t *)(arg_1 + 0x44);
    }
    return value_1;
}

/* VA 0x004ab408, file offset 0x3ab408. Call at 0x004733f8. */
bool process_fields_4ab408(int arg_1) __asm__("text_sub_4ab408");
ORIGINAL_TEXT(text_sub_4ab408)
bool process_fields_4ab408(int arg_1)
{
    return *(char *)(arg_1 + 0x23a) != '\0';
}

/* VA 0x004ab418, file offset 0x3ab418. Call at 0x0044913c. */
#pragma push
#pragma O2
ORIGINAL_TEXT(text_net_app_lib_join_festa_join_festa_personal_data_get_name_4ab418)
void text_net_app_lib_join_festa_join_festa_personal_data_get_name_4ab418(int32_t arg_1, uint16_t *arg_2)
{
    call_356704_view_2(arg_2, (uint16_t *)(arg_1 + 0x10), 0xDU);
}
#pragma pop

/* VA 0x004ab434, file offset 0x3ab434. Call at 0x00426b68. */
ORIGINAL_TEXT(text_net_app_lib_join_festa_join_festa_personal_data_is_enable_4ab434)
uintptr_t text_net_app_lib_join_festa_join_festa_personal_data_is_enable_4ab434(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;
    uintptr_t condition_bits;

    second = *(const uint32_t *)(first + 0x2c);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_1c;
    }
    second = *(const uint32_t *)(first + 0x30);
    first = *(const uint32_t *)(first + 0x34);
    condition_bits = first | second;
    first = first | second;
    if (condition_bits == 0) {
        goto block_20;
    }
    block_1c:
    first = 1;
    block_20:
    return first;
}

/* VA 0x004ab468, file offset 0x3ab468. */
ORIGINAL_TEXT(text_net_app_lib_join_festa_join_festa_information_message_is_message_exist_4ab468)
bool text_net_app_lib_join_festa_join_festa_information_message_is_message_exist_4ab468(int arg_1)
{
    return *(int *)(arg_1 + 0x14) != 0;
}

/* VA 0x004ab49c, file offset 0x3ab49c. */
ORIGINAL_TEXT(text_net_app_lib_join_festa_join_festa_personal_data_manager_is_full_4ab49c)
int32_t text_net_app_lib_join_festa_join_festa_personal_data_manager_is_full_4ab49c(int32_t arg_1, int32_t arg_2)
{
    if ((*(int32_t *)((uintptr_t)((arg_1 + (arg_2 * 0x14))) + (0x260))) == 0x32)
    {
        return 1;
    }
    return 0;
}

/* VA 0x004ac1e8, file offset 0x3ac1e8. Function pointer at 0x006147f8. */
void process_fields_4ac1e8(int arg_1) __asm__("text_sub_4ac1e8");
ORIGINAL_TEXT(text_sub_4ac1e8)
void process_fields_4ac1e8(int arg_1)
{
    invoke_223ca4((int *)(arg_1 + -0x68));
    invoke_17a54c_with_0_args();
}

/* VA 0x004ac498, file offset 0x3ac498. Function pointer at 0x00616ea0. */
ORIGINAL_TEXT(text_non_virtual_thunk_to_app_tool_common_message_window_view_common_message_window_manipulator_on_event_4ac498)
void text_non_virtual_thunk_to_app_tool_common_message_window_view_common_message_window_manipulator_on_event_4ac498(int arg_1,int arg_2)
{
    int *number_ptr_1;

    number_ptr_1 = *(int **)(arg_1 + 0x60);
    if (number_ptr_1 != (int *)0x0) {
        if (arg_2 == 0) {

            ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_1 + 8))))((uintptr_t)(number_ptr_1), (uintptr_t)(0));
            return;
        }
        if (arg_2 == 1) {

            ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_1 + 8))))((uintptr_t)(number_ptr_1), (uintptr_t)(1));
            return;
        }
    }
}

/* VA 0x004add10, file offset 0x3add10. Function pointer at 0x006136e0. */
void process_fields_4add10(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_4add10");
ORIGINAL_TEXT(text_sub_4add10)
void process_fields_4add10(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_1fedc0(param_1 + 8, (int32_t) argument_2, (int32_t *) argument_3, argument_4, arg_sp0);
}

/* VA 0x004add40, file offset 0x3add40. Function pointer at 0x006136dc. */
void process_fields_4add40(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_4add40");
ORIGINAL_TEXT(text_sub_4add40)
void process_fields_4add40(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_1ff504(param_1 + 8, (int32_t) argument_2, (int32_t *) argument_3, argument_4, arg_sp0);
}

/* VA 0x004adfdc, file offset 0x3adfdc. Function pointer at 0x00613688. */
void process_fields_4adfdc(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_4adfdc");
ORIGINAL_TEXT(text_sub_4adfdc)
void process_fields_4adfdc(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_2093f0(param_1 + 8, (int32_t) argument_2, argument_3, argument_4, arg_sp0);
}

/* VA 0x004adff4, file offset 0x3adff4. Function pointer at 0x0061368c. */
void process_fields_4adff4(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_4adff4");
ORIGINAL_TEXT(text_sub_4adff4)
void process_fields_4adff4(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_20add0(param_1 + 8, (int32_t) argument_2, argument_3, argument_4, arg_sp0);
}

/* VA 0x004ae198, file offset 0x3ae198. Function pointer at 0x00613678. */
void process_fields_4ae198(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_4ae198");
ORIGINAL_TEXT(text_sub_4ae198)
void process_fields_4ae198(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_204f60(param_1 + 8, (int32_t) argument_2, (int32_t *) argument_3, argument_4, arg_sp0);
}

/* VA 0x004ae1d4, file offset 0x3ae1d4. Function pointer at 0x00614170. */
void process_fields_4ae1d4(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uintptr_t arg_sp0) __asm__("text_sub_4ae1d4");
ORIGINAL_TEXT(text_sub_4ae1d4)
void process_fields_4ae1d4(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uintptr_t arg_sp0)
{
    call_1fcfbc(param_1 + 8, (int32_t) argument_2, argument_3, argument_4, (uint32_t) &arg_sp0);
}

/* VA 0x004ae2fc, file offset 0x3ae2fc. Function pointer at 0x0061c7c8. */
void dispatch_call_4ae2fc(uintptr_t first, uintptr_t second) __asm__("text_sub_4ae2fc");
ORIGINAL_TEXT(text_sub_4ae2fc)
void dispatch_call_4ae2fc(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;

    saved_first = first - 0x10;
    first = first + 8;
    call_3de8c8_view_2(first, second);
    first = *(const uint32_t *)(saved_first + 0x24);
    second = saved_first + 0x18;
    call_3df468_view_2(first, second);
    return;
}

/* VA 0x004ae7b8, file offset 0x3ae7b8. Function pointer at 0x00618adc. */
void dispatch_call_4ae7b8(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_4ae7b8");
ORIGINAL_TEXT(text_sub_4ae7b8)
void dispatch_call_4ae7b8(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = call_325430_view_2(first, second, third);
    first = first - 0xb4;
    first = call_328d90(first);
    second = first;
    first = *(const uint32_t *)(first + 4);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
}

/* VA 0x004ae7f8, file offset 0x3ae7f8. Function pointer at 0x006189a4. */
ORIGINAL_TEXT(model_instance_post_draw_thunk)
void model_instance_post_draw_thunk(int32_t param_1)
{
    int32_t value_4;

    value_4 = param_1 - 0xBC;
    if (call_3233a0(value_4) == 0)
    {
        call_323448((uint32_t) value_4);
    }
}

/* VA 0x004af79c, file offset 0x3af79c. Function pointer at 0x0061c7ec. */
void dispatch_call_4af79c(uintptr_t first) __asm__("text_sub_4af79c");
ORIGINAL_TEXT(text_sub_4af79c)
void dispatch_call_4af79c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;

    saved_first = first - 0x14;
    first = first + 4;
    call_3de598_view_2(first);
    first = *(const uint32_t *)(saved_first + 0x24);
    second = saved_first + 0x18;
    call_3df468_view_2(first, second);
    return;
}

/* VA 0x004af90c, file offset 0x3af90c. Function pointer at 0x00617368. */
void process_fields_4af90c(int32_t param_1, uint32_t param_2) __asm__("text_sub_4af90c");
ORIGINAL_TEXT(text_sub_4af90c)
void process_fields_4af90c(int32_t param_1, uint32_t param_2)
{
    void *value_4;

    value_4 = (void *)(param_1 - 0x18);
    call_2da2dc((*(int32_t *)((uintptr_t)(param_1) + (0x28))));
    (*(int8_t *)((uintptr_t)((*(void **)((uintptr_t)(value_4) + (0x38)))) + (0))) = 1;
    (*(int32_t *)((uintptr_t)((*(void **)((uintptr_t)(value_4) + (0x38)))) + (4))) = call_48cff8((*(int32_t *)((uintptr_t)(value_4) + (0x40))), 0U);
    (*(uint32_t *)((uintptr_t)((*(void **)((uintptr_t)(value_4) + (0x38)))) + (8))) = param_2;
    (*(int16_t *)((uintptr_t)((*(void **)((uintptr_t)(value_4) + (0x38)))) + (0x42))) = 1;
    call_2e13d4_view_1((*(int32_t *)((uintptr_t)(value_4) + (0x48))), 8);
}

/* VA 0x004afa28, file offset 0x3afa28. Function pointer at 0x00617364. */
void process_fields_4afa28(int32_t param_1, uint32_t param_2) __asm__("text_sub_4afa28");
ORIGINAL_TEXT(text_sub_4afa28)
void process_fields_4afa28(int32_t param_1, uint32_t param_2)
{
    void *value_4;

    value_4 = (void *)(param_1 - 0x18);
    call_2da2dc((*(int32_t *)((uintptr_t)(param_1) + (0x28))));
    (*(int8_t *)((uintptr_t)((*(void **)((uintptr_t)(value_4) + (0x38)))) + (0))) = 1;
    (*(int32_t *)((uintptr_t)((*(void **)((uintptr_t)(value_4) + (0x38)))) + (4))) = call_48cff8((*(int32_t *)((uintptr_t)(value_4) + (0x40))), 0U);
    (*(uint32_t *)((uintptr_t)((*(void **)((uintptr_t)(value_4) + (0x38)))) + (8))) = param_2;
    call_2e13d4_view_1((*(int32_t *)((uintptr_t)(value_4) + (0x48))), 8);
}

/* VA 0x004b04e8, file offset 0x3b04e8. Function pointer at 0x0061f324. */
void dispatch_call_4b04e8(uintptr_t first) __asm__("text_sub_4b04e8");
ORIGINAL_TEXT(text_sub_4b04e8)
void dispatch_call_4b04e8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first - 0x18;
    first = *(const uint32_t *)(first + 8);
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

/* VA 0x004b10ac, file offset 0x3b10ac. Function pointer at 0x00618d38. */
void dispatch_call_4b10ac(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_4b10ac");
ORIGINAL_TEXT(text_sub_4b10ac)
void dispatch_call_4b10ac(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = call_325430_view_2(first, second, third);
    first = first - 0x2c;
    first = call_32c308(first);
    second = first;
    first = *(const uint32_t *)(first + 4);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
}

/* VA 0x004b11b4, file offset 0x3b11b4. Function pointer at 0x00618dc0. */
ORIGINAL_TEXT(text_dispatch_via_vtable_4b11b4)
void text_dispatch_via_vtable_4b11b4(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = call_325430_view_2(first, second, third);
    first = first - 0x2c;
    first = call_32c308(first);
    second = first;
    first = *(const uint32_t *)(first + 4);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
}

/* VA 0x004b11f0, file offset 0x3b11f0. Function pointer at 0x00618e30. */
ORIGINAL_TEXT(text_dispatch_via_vtable_4b11f0)
void text_dispatch_via_vtable_4b11f0(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = call_325430_view_2(first, second, third);
    first = first - 0x2c;
    first = call_32c308(first);
    second = first;
    first = *(const uint32_t *)(first + 4);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
}

/* VA 0x004b1344, file offset 0x3b1344. Function pointer at 0x00619000. */
void dispatch_call_4b1344(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_4b1344");
ORIGINAL_TEXT(text_sub_4b1344)
void dispatch_call_4b1344(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = call_325430_view_2(first, second, third);
    first = first - 0x2c;
    first = call_32c308(first);
    second = first;
    first = *(const uint32_t *)(first + 4);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
}

/* VA 0x004b172c, file offset 0x3b172c. Function pointer at 0x0060eff8. */
void process_fields_4b172c(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, int32_t arg_sp0) __asm__("text_sub_4b172c");
ORIGINAL_TEXT(text_sub_4b172c)
void process_fields_4b172c(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, int32_t arg_sp0)
{
    call_16baec((unsigned int *)(param_1 + 4), (int32_t *) argument_2, (int32_t) argument_3, argument_4, arg_sp0);
}

/* VA 0x004b1ad8, file offset 0x3b1ad8. Function pointer at 0x006178fc. */
void process_fields_4b1ad8(int32_t param_1, uint32_t param_2, uint32_t param_3) __asm__("text_sub_4b1ad8");
ORIGINAL_TEXT(text_sub_4b1ad8)
void process_fields_4b1ad8(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    void *value_4;

    value_4 = (void *)(param_1 - 4);
    call_30b844_view_1((*(int32_t *)((uintptr_t)(param_1) + (0x24))));
    call_3edd04_view_1((*(int32_t *)((uintptr_t)(value_4) + (0x2C))), param_3);
    call_30ac78_view_1((*(int32_t *)((uintptr_t)(value_4) + (0x28))), param_3);
    return;
}

/* VA 0x004b2094, file offset 0x3b2094. Function pointer at 0x0061f440. */
void dispatch_call_4b2094(void) __asm__("text_sub_4b2094");
ORIGINAL_TEXT(text_sub_4b2094)
void dispatch_call_4b2094(void)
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

/* VA 0x004b3148, file offset 0x3b3148. */
ORIGINAL_TEXT(text_dispatch_via_vtable_4b3148)
void text_dispatch_via_vtable_4b3148(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first - 8;
    first = *(const uint32_t *)(first + 0x2c);
    third = second + 0x20;
    *(uint32_t *)(saved_first) = second;
    condition_left = first;
    condition_right = 0;
    *(uint32_t *)(saved_first + 8) = third;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    call_357cd8_view_2(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x34) = first;
    block_2c:
    first = saved_first;
    first = call_32c308(first);
    second = first;
    first = *(const uint32_t *)(first + 4);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
}

/* VA 0x004b319c, file offset 0x3b319c. */
void dispatch_call_4b319c(uintptr_t first, uintptr_t second) __asm__("text_sub_4b319c");
ORIGINAL_TEXT(text_sub_4b319c)
void dispatch_call_4b319c(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first - 8;
    first = *(const uint32_t *)(first + 0x2c);
    third = second + 0x20;
    *(uint32_t *)(saved_first) = second;
    condition_left = first;
    condition_right = 0;
    *(uint32_t *)(saved_first + 8) = third;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    call_357cd8_view_2(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x34) = first;
    block_2c:
    first = saved_first;
    call_32c308(first);
    return;
}

/* VA 0x004b3208, file offset 0x3b3208. */
ORIGINAL_TEXT(text_dispatch_via_vtable_4b3208)
void text_dispatch_via_vtable_4b3208(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = call_325430_view_2(first, second, third);
    first = first - 0x2c;
    first = call_32c308(first);
    second = first;
    first = *(const uint32_t *)(first + 4);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
}

/* VA 0x004b3318, file offset 0x3b3318. */
ORIGINAL_TEXT(text_dispatch_via_vtable_4b3318)
void text_dispatch_via_vtable_4b3318(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = call_325430_view_2(first, second, third);
    first = first - 0x2c;
    first = call_32c308(first);
    second = first;
    first = *(const uint32_t *)(first + 4);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
}

/* VA 0x004b335c, file offset 0x3b335c. */
ORIGINAL_TEXT(text_dispatch_via_vtable_4b335c)
void text_dispatch_via_vtable_4b335c(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = call_325430_view_2(first, second, third);
    first = first - 0x2c;
    first = call_32c308(first);
    second = first;
    first = *(const uint32_t *)(first + 4);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
}

/* VA 0x004b34f4, file offset 0x3b34f4. */
ORIGINAL_TEXT(text_dispatch_via_vtable_4b34f4)
void text_dispatch_via_vtable_4b34f4(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = call_325430_view_2(first, second, third);
    first = first - 0x2c;
    first = call_32c308(first);
    second = first;
    first = *(const uint32_t *)(first + 4);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
}

/* VA 0x004b3c24, file offset 0x3b3c24. Function pointer at 0x0061c7a0. */
void dispatch_call_4b3c24(uintptr_t first, uintptr_t second) __asm__("text_sub_4b3c24");
ORIGINAL_TEXT(text_sub_4b3c24)
void dispatch_call_4b3c24(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;

    saved_first = first - 8;
    first = first + 0x10;
    call_3de8f4(first, second);
    first = *(const uint32_t *)(saved_first + 0x24);
    second = saved_first + 0x18;
    call_3df468_view_2(first, second);
    return;
}

/* VA 0x004b41e0, file offset 0x3b41e0. Function pointer at 0x00613740. */
void process_fields_4b41e0(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_4b41e0");
ORIGINAL_TEXT(text_sub_4b41e0)
void process_fields_4b41e0(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_219278(param_1 - 0x5C, argument_2, (int32_t *) argument_3, argument_4, arg_sp0);
}

/* VA 0x004b4278, file offset 0x3b4278. Function pointer at 0x00613748. */
void process_fields_4b4278(int arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5) __asm__("text_sub_4b4278");
ORIGINAL_TEXT(text_sub_4b4278)
void process_fields_4b4278(int arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5)
{
    invoke_54fa54((int *)(arg_1 + -0x5c),arg_2,arg_3,0,arg_4,arg_5);
}

/* VA 0x004b429c, file offset 0x3b429c. Function pointer at 0x00613744. */
void process_fields_4b429c(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_4b429c");
ORIGINAL_TEXT(text_sub_4b429c)
void process_fields_4b429c(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    call_54fa54_view_1((int *)(param_1 - 0x5C), (int32_t) argument_2, argument_3, argument_4, 0U, 0U);
}

/* VA 0x004b42c0, file offset 0x3b42c0. Function pointer at 0x0061376c. */
void process_fields_4b42c0(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_4b42c0");
ORIGINAL_TEXT(text_sub_4b42c0)
void process_fields_4b42c0(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    call_54fbf8((int *)(param_1 - 0x5C), (int32_t) argument_2, argument_3, argument_4, 0U, 0U, 0U);
}

/* VA 0x004b443c, file offset 0x3b443c. Function pointer at 0x0061371c. */
void process_fields_4b443c(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_4b443c");
ORIGINAL_TEXT(text_sub_4b443c)
void process_fields_4b443c(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    call_54f074((int *)(param_1 - 0x5C), (int32_t) argument_2, argument_3, argument_4, 0U, 0U, 0U, 0U);
}

/* VA 0x004b4508, file offset 0x3b4508. Function pointer at 0x00613764. */
void process_fields_4b4508(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_4b4508");
ORIGINAL_TEXT(text_sub_4b4508)
void process_fields_4b4508(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_54f214((int *)(param_1 - 0x5C), (int32_t) argument_2, argument_3, argument_4, arg_sp0);
}

/* VA 0x004b46d8, file offset 0x3b46d8. */
void process_fields_4b46d8(int32_t *param_1, int32_t param_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_4b46d8");
ORIGINAL_TEXT(text_sub_4b46d8)
void process_fields_4b46d8(int32_t *param_1, int32_t param_2, uint32_t argument_3, uint32_t argument_4)
{
    uint32_t value_2;

    value_2 = param_2 + 0x24;
    (*(int32_t *)((uintptr_t)(param_1) + (0))) = param_2;
    (*(uint32_t *)((uintptr_t)(param_1) + (0x5C))) = value_2;
    call_2abfdc((int32_t) param_1, (uint32_t) param_2, value_2, argument_4);
    call_2ab1a8((uint32_t *) param_1);
}

/* VA 0x004b4848, file offset 0x3b4848. Function pointer at 0x0060efe0. */
uint32_t process_fields_4b4848(int *arg_1,uint32_t *arg_2) __asm__("text_sub_4b4848");
#pragma push
#pragma Ospace
ORIGINAL_TEXT(text_sub_4b4848)
uint32_t process_fields_4b4848(int *arg_1,uint32_t *arg_2)
{
    uint32_t value_1;

    value_1 = *(uint32_t *)((int)arg_1 + *(int *)(*arg_1 + -0x18) + 0x10);
    *arg_2 = *(uint32_t *)((int)arg_1 + *(int *)(*arg_1 + -0x18) + 0xc);
    arg_2[1] = value_1;
    return 0;
}
#pragma pop

/* VA 0x004b4a60, file offset 0x3b4a60. Call at 0x002552f0. */
void forward_to_adjacent_method_4b4a60(uintptr_t first) __asm__("text_sub_4b4a60");
ORIGINAL_TEXT(text_sub_4b4a60)
void forward_to_adjacent_method_4b4a60(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t saved_second;

    saved_second = 0;
    *(uint8_t *)(first + 4) = saved_second;
    *(uint8_t *)(first + 5) = saved_second;
    *(uint16_t *)(first + 0x34) = saved_second;
    saved_first = first;
    *(uint16_t *)(first + 0x36) = saved_second;
    call_253504(first);
    first = saved_first + 0x27;
    *(uint8_t *)(saved_first + 0x26) = saved_second;
    call_4b4a90(first);
    return;
}

/* VA 0x004b4b24, file offset 0x3b4b24. Call at 0x0045e240. */
void process_fields_4b4b24(unsigned int *arg_1,unsigned int arg_2) __asm__("text_sub_4b4b24");
ORIGINAL_TEXT(text_sub_4b4b24)
void process_fields_4b4b24(unsigned int *arg_1,unsigned int arg_2)
{
    unsigned int value_1;

    value_1 = arg_2 & 0xff | (arg_2 & 0xff) << 8;
    value_1 = value_1 | value_1 << 0x10;
    *arg_1 = value_1;
    arg_1[1] = value_1;
    arg_1[2] = value_1;
}

/* VA 0x004b4b40, file offset 0x3b4b40. Call at 0x002a9830. */
void process_fields_4b4b40(unsigned int *arg_1,unsigned int arg_2) __asm__("text_sub_4b4b40");
ORIGINAL_TEXT(text_sub_4b4b40)
void process_fields_4b4b40(unsigned int *arg_1,unsigned int arg_2)
{
    unsigned int value_1;

    value_1 = arg_2 & 0xff | (arg_2 & 0xff) << 8;
    *arg_1 = value_1 | value_1 << 0x10;
}

/* VA 0x004b4b6c, file offset 0x3b4b6c. Call at 0x00160cd8. */
void process_fields_4b4b6c(uint32_t *param_1, uint32_t param_2) __asm__("text_sub_4b4b6c");
ORIGINAL_TEXT(text_sub_4b4b6c)
void process_fields_4b4b6c(uint32_t *param_1, uint32_t param_2)
{
    int32_t value_1;
    uint32_t temp_r1_2;

    value_1 = (uint8_t) param_2 | ((uint8_t) param_2 << 8);
    temp_r1_2 = value_1 | (value_1 << 0x10);
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = temp_r1_2;
    (*(int16_t *)((uintptr_t)(param_1) + (4))) = (int16_t) temp_r1_2;
}

/* VA 0x004b4b84, file offset 0x3b4b84. Call at 0x005323f0. */
void process_fields_4b4b84(unsigned int *arg_1,unsigned int arg_2) __asm__("text_sub_4b4b84");
ORIGINAL_TEXT(text_sub_4b4b84)
void process_fields_4b4b84(unsigned int *arg_1,unsigned int arg_2)
{
    unsigned int value_1;

    value_1 = arg_2 & 0xff | (arg_2 & 0xff) << 8;
    value_1 = value_1 | value_1 << 0x10;
    *arg_1 = value_1;
    arg_1[1] = value_1;
}

/* VA 0x004b4b9c, file offset 0x3b4b9c. Call at 0x004b708c. */
uint32_t process_fields_4b4b9c(uint32_t param_1) __asm__("text_sub_4b4b9c");
ORIGINAL_TEXT(text_sub_4b4b9c)
uint32_t process_fields_4b4b9c(uint32_t param_1)
{
    uint32_t value_1;
    uint32_t var_r0;

    value_1 = param_1 * 2;
    var_r0 = value_1 << 8;
    if (var_r0 != 0)
    {
        var_r0 = 4;
    }
    if ((value_1 >> 0x18) != 0)
    {
        var_r0 |= 1;
    }
    if (!(0xFF000000 & ~value_1))
    {
        var_r0 |= 2;
    }
    if (var_r0 == 1)
    {
        var_r0 = 5;
    }
    return var_r0;
}

/* VA 0x004b5158, file offset 0x3b5158. Call at 0x005232ec. */
uint32_t process_fields_4b5158(uint32_t param_1) __asm__("text_sub_4b5158");
ORIGINAL_TEXT(text_sub_4b5158)
uint32_t process_fields_4b5158(uint32_t param_1)
{
    uint32_t *value_0;
    uint32_t var_r3;

    (*(uint32_t *)(mapped_65eec0)) = param_1;
    value_0 = call_51e808();
    if (value_0 == NULL)
    {
        var_r3 = -1U;
    }
    else
    {
        (*(int32_t *)((uintptr_t)(value_0) + (0x20))) = 0;
        (*(int32_t *)((uintptr_t)(value_0) + (0x24))) = 0;
        var_r3 = 0;
        (*(uint32_t **)((uintptr_t)((*(uint32_t *)(mapped_65eec0))) + (0))) = value_0;
        (*(int32_t *)((uintptr_t)((*(uint32_t *)(mapped_65eec0))) + (4))) = 0;
        (*(uint32_t **)((uintptr_t)((*(uint32_t *)(mapped_65eec0))) + (8))) = value_0;
        (*(int32_t *)((uintptr_t)((*(uint32_t *)(mapped_65eec0))) + (0xC))) = 0;
    }
    return var_r3;
}

/* VA 0x004bc738, file offset 0x3bc738. Call at 0x00522a60. */
void process_fields_4bc738(void) __asm__("text_sub_4bc738");
ORIGINAL_TEXT(text_sub_4bc738)
void process_fields_4bc738(void)
{
    if ((*(uint32_t *)(mapped_66ad58)) != 0)
    {
        (*(uint32_t *)(mapped_66ad58)) = 0;
    }
}

/* VA 0x00517f78, file offset 0x417f78. Call at 0x00522a4c. */
void process_fields_517f78(void) __asm__("text_sub_517f78");
ORIGINAL_TEXT(text_sub_517f78)
void process_fields_517f78(void)
{
    if ((*(uint32_t *)(mapped_66ad80)) != 0)
    {
        (*(uint32_t *)(mapped_66ad80)) = 0;
    }
}

/* VA 0x00517f94, file offset 0x417f94. Call at 0x00523424. */
uint32_t process_fields_517f94(int32_t param_1) __asm__("text_sub_517f94");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_517f94)
uint32_t process_fields_517f94(int32_t param_1)
{
    (*(uint32_t *)(mapped_66ad80)) = (uint32_t) param_1;
    call_51794c((uint32_t *) param_1);
    call_4b519c((uint32_t *)((*(uint32_t *)(mapped_66ad80)) + 4));
    call_517d50((uint32_t *)((*(uint32_t *)(mapped_66ad80)) + 8));
    call_4b7e28((unsigned int *)((*(uint32_t *)(mapped_66ad80)) + 0xC));
    return 0U;
}
#pragma pop

/* VA 0x0051afa8, file offset 0x41afa8. Call at 0x00160d90. */
ORIGINAL_TEXT(text_gfl2_pawn_pawn_base_register_pawn_function_51afa8)
uintptr_t text_gfl2_pawn_pawn_base_register_pawn_function_51afa8(uintptr_t first, uintptr_t second)
{
    uintptr_t third;

    third = ~(uintptr_t)(0);
    first = first + 4;
    return call_51afb4(first, second, third);
}

/* VA 0x005205cc, file offset 0x4205cc. */
#pragma push
#pragma O2
ORIGINAL_TEXT(text_mwmofastaudio_decoder_get_frame_5205cc)
void * text_mwmofastaudio_decoder_get_frame_5205cc(void *arg_1, int32_t *arg_2, int32_t *arg_3)
{
    void *var_r0;

    var_r0 = arg_1;
    if (var_r0 != NULL)
    {
        *arg_2 = (*(int32_t *)((uintptr_t)(var_r0) + (4)));
        *arg_3 = (*(int32_t *)((uintptr_t)(var_r0) + (0xC)));
        var_r0 = (void *)1;
    }
    return var_r0;
}
#pragma pop

/* VA 0x00520ab4, file offset 0x420ab4. */
#pragma push
#pragma O2
ORIGINAL_TEXT(text_mwmoimaadpcm_decoder_get_frame_520ab4)
int32_t text_mwmoimaadpcm_decoder_get_frame_520ab4(int32_t param_1, uint32_t *param_2, uint32_t *param_3)
{
    int32_t var_r0;

    var_r0 = param_1;
    if (var_r0 != 0)
    {
        *param_2 = (*(uint32_t *)((uintptr_t)(var_r0) + (0x10)));
        *param_3 = (*(uint32_t *)((uintptr_t)(var_r0) + (0x18)));
        var_r0 = 1;
    }
    return var_r0;
}
#pragma pop

/* VA 0x0052136c, file offset 0x42136c. */
ORIGINAL_TEXT(text_mwmomoflex_demuxer_get_stream_count_52136c)
uintptr_t text_mwmomoflex_demuxer_get_stream_count_52136c(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_24;
    }
    first = *(const uint32_t *)(first + 4);
    first = first + 0x1400;
    first = first + 0x1c;
    first = *(const uint32_t *)(first + 0x18);
    *(uint32_t *)(second) = first;
    first = 0;
    block_24:
    return first;
}

/* VA 0x00521600, file offset 0x421600. */
ORIGINAL_TEXT(text_mwmomoflex_demuxer_pop_stream_frame_521600)
uintptr_t text_mwmomoflex_demuxer_pop_stream_frame_521600(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        return first;
    }
    first = *(const uint32_t *)(first + 4);
    first = call_4a2970(first, second);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x10);
    }
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        first = 0xe;
    }
    if (condition_left == condition_right) {
        goto block_3c;
    }
    first = call_3c4eac(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0x14;
    }
    if (condition_left != condition_right) {
        first = 0;
    }
    block_3c:
    return first;
}

/* VA 0x00521810, file offset 0x421810. Function pointer at 0x00596d6c. */
uint32_t process_fields_521810(uint32_t arg_1, int32_t arg_2) __asm__("text_sub_521810");
ORIGINAL_TEXT(text_sub_521810)
uint32_t process_fields_521810(uint32_t arg_1, int32_t arg_2)
{
    float value_0;
    float value_1;

    value_0 = *(float *)((uintptr_t)arg_2 + 4);
    value_1 = (*(float *)((uintptr_t)((arg_2 + 4)) + (4)));
    if (value_0 == value_1)
    {
        return 0U;
    }
    if (value_0 > value_1)
    {
        return 1U;
    }
    return -1U;
}

/* VA 0x005218ac, file offset 0x4218ac. Function pointer at 0x00596d5c. */
__softfp float process_fields_5218ac(uint32_t param_1, int32_t param_2) __asm__("text_sub_5218ac");
ORIGINAL_TEXT(text_sub_5218ac)
__softfp float process_fields_5218ac(uint32_t param_1, int32_t param_2)
{
    float value_16;

    value_16 = (*(float *)((uintptr_t)(param_2) + (4)));
    return value_16 - call_4b6060(value_16);
}

/* VA 0x0052195c, file offset 0x42195c. Function pointer at 0x00596d3c. */
__softfp float process_fields_52195c(uint32_t param_1, int32_t param_2) __asm__("text_sub_52195c");
ORIGINAL_TEXT(text_sub_52195c)
__softfp float process_fields_52195c(uint32_t param_1, int32_t param_2)
{
    return (*(float *)((uintptr_t)(param_2) + (4))) * (*(float *)((uintptr_t)((param_2 + 4)) + (4)));
}

/* VA 0x00521aa4, file offset 0x421aa4. Function pointer at 0x00596d54. */
__softfp float process_fields_521aa4(uint32_t param_1, int32_t param_2) __asm__("text_sub_521aa4");
ORIGINAL_TEXT(text_sub_521aa4)
__softfp float process_fields_521aa4(uint32_t param_1, int32_t param_2)
{
    return (*(float *)((uintptr_t)(param_2) + (4))) - (*(float *)((uintptr_t)((param_2 + 4)) + (4)));
}

/* VA 0x005230b8, file offset 0x4230b8. Call at 0x0029e358. */
void process_fields_5230b8(uint32_t *param_1, uint32_t *param_2) __asm__("text_sub_5230b8");
ORIGINAL_TEXT(text_sub_5230b8)
void process_fields_5230b8(uint32_t *param_1, uint32_t *param_2)
{
    if (param_1 != NULL)
    {
        *param_1 = (*(uint32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_65eec4))) + (0)));
    }
    if (param_2 != NULL)
    {
        *param_2 = (*(uint32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_65eec4))) + (4)));
    }
}

/* VA 0x0052318c, file offset 0x42318c. Call at 0x00310150. */
ORIGINAL_TEXT(text_nngx_get_vram_end_addr_52318c)
uint32_t text_nngx_get_vram_end_addr_52318c(int32_t param_1)
{
    uint32_t var_r0;

    if (param_1 != 0x20000)
    {
        if (param_1 != 0x30000)
        {
            var_r0 = 0;
        }
        else
        {
            call_279384();
            var_r0 = 0x1F5FFFFF;
        }
        return var_r0;
    }
    __nop();
    call_279384();
    return 0x1F2FFFFFU;
}

/* VA 0x005231c8, file offset 0x4231c8. Call at 0x00295958. */
ORIGINAL_TEXT(text_nngx_get_vram_start_addr_5231c8)
uint32_t text_nngx_get_vram_start_addr_5231c8(int32_t param_1)
{
    uint32_t var_r0;

    if (param_1 != 0x20000)
    {
        if (param_1 != 0x30000)
        {
            var_r0 = 0;
        }
        else if (call_279384() != 0)
        {
            var_r0 = 0x1F380000;
        }
        else
        {
            var_r0 = 0x1F300000;
        }
        return var_r0;
    }
    __nop();
    if (call_279384() != 0)
    {
        return 0x1F180000U;
    }
    return 0x1F000000U;
}

/* VA 0x00523ebc, file offset 0x423ebc. Call at 0x003eecf0. */
ORIGINAL_TEXT(text_nngx_is_stereo_vision_allowed_523ebc)
uint32_t text_nngx_is_stereo_vision_allowed_523ebc(void)
{
    uint32_t value_1;

    if ((*(char *)((0x1ff81000u) + 0x84) != '\0') || (*(float *)((0x1ff81000u) + 0x80) <= (0x00000000u)))
    {
        value_1 = 0;
    }
    else {
        value_1 = 1;
    }
    return value_1;
}

/* VA 0x00524c48, file offset 0x424c48. Call at 0x0034f6d4. */
void process_fields_524c48(uint32_t param_1) __asm__("text_sub_524c48");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_524c48)
void process_fields_524c48(uint32_t param_1)
{
    int32_t value_5;
    uint32_t value_4;

    value_4 = (*(uint32_t *)(mapped_66ad58));
    value_5 = param_1 & ~(*(int32_t *)((uintptr_t)(value_4) + (8)));
    if (value_5 & 1)
    {
        (*(int32_t *)((uintptr_t)(value_4) + (0))) = (int32_t) ((*(int32_t *)((uintptr_t)(value_4) + (0))) | 0x100000);
    }
    if (value_5 & 2)
    {
        (*(int32_t *)((uintptr_t)(value_4) + (0))) = (int32_t) ((*(int32_t *)((uintptr_t)(value_4) + (0))) | 0x10000);
    }
    if (value_5 & 4)
    {
        (*(int32_t *)((uintptr_t)(value_4) + (0))) = (int32_t) ((*(int32_t *)((uintptr_t)(value_4) + (0))) | 0x01800000);
    }
    if (value_5 & 8)
    {
        (*(int32_t *)((uintptr_t)(value_4) + (0))) = (int32_t) ((*(int32_t *)((uintptr_t)(value_4) + (0))) | 0x600000);
    }
    if (value_5 & 0x10)
    {
        (*(int32_t *)((uintptr_t)(value_4) + (0))) = (int32_t) ((*(int32_t *)((uintptr_t)(value_4) + (0))) | 0x10000);
    }
    if (value_5 & 0x20)
    {
        (*(int32_t *)((uintptr_t)(value_4) + (0))) = (int32_t) ((*(int32_t *)((uintptr_t)(value_4) + (0))) | 0x80000);
    }
    if (value_5 & 0x40)
    {
        (*(int32_t *)((uintptr_t)(value_4) + (0))) = (int32_t) ((*(int32_t *)((uintptr_t)(value_4) + (0))) | 0x02004038);
        call_2fe954_view_2((uint32_t *)(value_4 + 0x10C), 0x84U);
        call_2fe954_view_2((uint32_t *)(value_4 + 0x190), 0x84U);
    }
    if (value_5 & 0x80)
    {
        (*(int32_t *)((uintptr_t)(value_4) + (0))) = (int32_t) ((*(int32_t *)((uintptr_t)(value_4) + (0))) | 0x1C00);
    }
    if (value_5 & 0x100)
    {
        (*(int32_t *)((uintptr_t)(value_4) + (0))) = (int32_t) ((*(int32_t *)((uintptr_t)(value_4) + (0))) | 1);
    }
    if (value_5 & 0x200)
    {
        (*(int32_t *)((uintptr_t)(value_4) + (0))) = (int32_t) ((*(int32_t *)((uintptr_t)(value_4) + (0))) | 0x80C2);
    }
    if (value_5 & 0x400)
    {
        (*(int32_t *)((uintptr_t)(value_4) + (0))) = (int32_t) ((*(int32_t *)((uintptr_t)(value_4) + (0))) | 4);
    }
    if (value_5 & 0x800)
    {
        (*(int32_t *)((uintptr_t)(value_4) + (0))) = (int32_t) ((*(int32_t *)((uintptr_t)(value_4) + (0))) | 0x100);
    }
    if (value_5 & 0x1000)
    {
        (*(int32_t *)((uintptr_t)(value_4) + (0))) = (int32_t) ((*(int32_t *)((uintptr_t)(value_4) + (0))) | 0x200);
    }
    (*(int32_t *)((uintptr_t)(value_4) + (4))) = (int32_t) ((*(int32_t *)((uintptr_t)(value_4) + (4))) | value_5);
}
#pragma pop

/* VA 0x00524eec, file offset 0x424eec. Call at 0x0053bc24. */
void process_fields_524eec(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_524eec");
ORIGINAL_TEXT(text_sub_524eec)
void process_fields_524eec(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    call_2781a4((int32_t) argument_1, argument_2, argument_3, argument_4, 1);
}

/* VA 0x0052506c, file offset 0x42506c. Call at 0x0051e39c. */
void process_fields_52506c(int32_t param_1) __asm__("text_sub_52506c");
ORIGINAL_TEXT(text_sub_52506c)
void process_fields_52506c(int32_t param_1)
{
    int32_t value_1;

    value_1 = (*(int32_t *)((uintptr_t)(param_1) + (8))) - 1;
    (*(int32_t *)((uintptr_t)(param_1) + (8))) = value_1;
    if (value_1 == 0)
    {
        (*(int32_t *)((uintptr_t)(param_1) + (4))) = 0;
        call_108448((int32_t *) param_1);
    }
}

/* VA 0x0052512c, file offset 0x42512c. Call at 0x00171594. */
void process_fields_52512c(uint32_t *arg_1) __asm__("text_sub_52512c");
ORIGINAL_TEXT(text_sub_52512c)
void process_fields_52512c(uint32_t *arg_1)
{
    if (arg_1 != (uint32_t *)0x0) {
        *arg_1 = 0;
        arg_1[1] = 0;
        arg_1[2] = 0;
        arg_1[3] = 0;
        *(uint8_t *)(arg_1 + 4) = 0;
    }
}

/* VA 0x0052e588, file offset 0x42e588. Function pointer at 0x005ef5f0. */
uint32_t process_fields_52e588(uint32_t *arg_1) __asm__("text_sub_52e588");
ORIGINAL_TEXT(text_sub_52e588)
uint32_t process_fields_52e588(uint32_t *arg_1)
{
    int number_1;
    uint32_t value_2;

    number_1 = arg_1[2];
    if (number_1 != 0) {
        value_2 = *arg_1;
        invoke_141348((uint32_t *)(number_1));
        if (*(int *)(number_1 + 0x60) != 0) {
            invoke_1461a0(*(int *)(number_1 + 0x60),value_2);
        }
        invoke_1461a0(number_1,value_2);
    }
    return 0;
}

/* VA 0x0052f930, file offset 0x42f930. Function pointer at 0x005ef8f4. */
uint32_t process_fields_52f930(uint32_t *arg_1) __asm__("text_sub_52f930");
ORIGINAL_TEXT(text_sub_52f930)
uint32_t process_fields_52f930(uint32_t *arg_1)
{
    *(uint32_t *)arg_1 = 0x67452301;
    *(int32_t *)((uintptr_t)arg_1 + 4) = 0xEFCDAB89;
    *(int32_t *)((uintptr_t)arg_1 + 8) = -0x67452302;
    *(int32_t *)((uintptr_t)arg_1 + 0xC) = 0x10325476;
    *(int32_t *)((uintptr_t)arg_1 + 0x10) = 0xC3D2E1F0;
    *(int32_t *)((uintptr_t)arg_1 + 0x14) = 0x5A827999;
    *(int32_t *)((uintptr_t)arg_1 + 0x18) = 0x6ED9EBA1;
    *(int32_t *)((uintptr_t)arg_1 + 0x1C) = 0x8F1BBCDC;
    *(int32_t *)((uintptr_t)arg_1 + 0x20) = 0xCA62C1D6;
    return 0U;
}

/* VA 0x00530194, file offset 0x430194. Function pointer at 0x005ef940. */
uint32_t process_fields_530194(uint32_t *arg_1) __asm__("text_sub_530194");
ORIGINAL_TEXT(text_sub_530194)
uint32_t process_fields_530194(uint32_t *arg_1)
{
    *(uint32_t *)arg_1 = 0x6A09E667;
    *(int32_t *)((uintptr_t)arg_1 + 4) = 0xBB67AE85;
    *(int32_t *)((uintptr_t)arg_1 + 8) = 0x3C6EF372;
    *(int32_t *)((uintptr_t)arg_1 + 0xC) = 0xA54FF53A;
    *(int32_t *)((uintptr_t)arg_1 + 0x10) = 0x510E527F;
    *(int32_t *)((uintptr_t)arg_1 + 0x14) = 0x9B05688C;
    *(int32_t *)((uintptr_t)arg_1 + 0x18) = 0x1F83D9AB;
    *(int32_t *)((uintptr_t)arg_1 + 0x1C) = 0x5BE0CD19;
    return 0U;
}

/* VA 0x00531954, file offset 0x431954. */
uint32_t process_fields_531954(uint32_t *arg_1) __asm__("text_sub_531954");
ORIGINAL_TEXT(text_sub_531954)
uint32_t process_fields_531954(uint32_t *arg_1)
{
    int number_1;

    number_1 = 0;
    arg_1[2] = 0;
    if (0 < (int)arg_1[8]) {
        do {
            invoke_140e8c((uint32_t *)(*(uint32_t *)(arg_1[9] + number_1 * 4)));
            number_1 = number_1 + 1;
        } while (number_1 < (int)arg_1[8]);
    }
    invoke_1461a0(arg_1[9],*arg_1);
    invoke_140be8(arg_1 + 10,0);
    invoke_140ce8(arg_1 + 10,*arg_1);
    arg_1[9] = 0;
    arg_1[8] = 0;
    return 0;
}

/* VA 0x00532c50, file offset 0x432c50. Function pointer at 0x006718a0. */
void process_fields_532c50(uint32_t arg_1, uint32_t arg_2, int32_t arg_3) __asm__("text_sub_532c50");
ORIGINAL_TEXT(text_sub_532c50)
void process_fields_532c50(uint32_t arg_1, uint32_t arg_2, int32_t arg_3)
{
    if ((*(int32_t *)((uintptr_t)arg_3 + 8) != 0) || (call_53209c((uint32_t *) arg_3, 1U) == 0))
    {
        call_140ed4(**(int32_t **)((uintptr_t)arg_3 + 0x24), arg_1, (int32_t) arg_2, 0, 0U, arg_3 + 0x28);
    }
}

/* VA 0x00534588, file offset 0x434588. Function pointer at 0x0066d82c. */
uint32_t process_fields_534588(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_534588");
ORIGINAL_TEXT(text_sub_534588)
uint32_t process_fields_534588(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t spC;
    uint32_t var_r0;

    spC = 0;
    if (call_5342b8(param_4, (uint32_t) &spC) != 0)
    {
        return 0x271BU;
    }
    var_r0 = call_146214((*(uint32_t *)((uintptr_t)(param_1) + (0x24))), param_2, param_3, 0x111U, spC, 0U, 0x10U);
    if (var_r0 != 0)
    {
        var_r0 = 0x2715;
    }
    return var_r0;
}

/* VA 0x00534714, file offset 0x434714. Function pointer at 0x0066d790. */
uint32_t process_fields_534714(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_534714");
ORIGINAL_TEXT(text_sub_534714)
uint32_t process_fields_534714(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t var_r0;

    var_r0 = call_146214((*(uint32_t *)((uintptr_t)(param_1) + (0x24))), param_2, param_3, 0x110U, param_4, 0U, 0x10U);
    if (var_r0 != 0)
    {
        var_r0 = 0x2715;
    }
    return var_r0;
}

/* VA 0x005347ec, file offset 0x4347ec. Call at 0x00535ff0. */
void process_fields_5347ec(int *arg_1) __asm__("text_sub_5347ec");
ORIGINAL_TEXT(text_sub_5347ec)
void process_fields_5347ec(int *arg_1)
{
    int number_1;

    if (arg_1 == (int *)0x0) {
        return;
    }
    number_1 = *arg_1;
    while (number_1 != 0) {
        number_1 = *(int *)(*arg_1 + 4);
        invoke_148938();
        *arg_1 = number_1;
    }
}

/* VA 0x00534900, file offset 0x434900. Call at 0x00535ff8. */
void process_fields_534900(uint32_t *arg_1) __asm__("text_sub_534900");
ORIGINAL_TEXT(text_sub_534900)
void process_fields_534900(uint32_t *arg_1)
{
    if (arg_1 == (uint32_t *)0x0) {
        return;
    }
    invoke_145ed0(*arg_1);
}

/* VA 0x00534914, file offset 0x434914. Call at 0x00535960. */
uint32_t process_fields_534914(uint32_t param_1, uint32_t param_2, uint32_t *param_3, int32_t param_4, uint32_t param_5) __asm__("text_sub_534914");
ORIGINAL_TEXT(text_sub_534914)
uint32_t process_fields_534914(uint32_t param_1, uint32_t param_2, uint32_t *param_3, int32_t param_4, uint32_t param_5)
{
    int32_t var_r4;
    uint32_t *var_r2;
    uint32_t temp_ip;
    uint32_t var_r6;

    var_r2 = param_3;
    var_r6 = 0x271B;
    if (var_r2 != NULL)
    {
    loop_1:
        temp_ip = (*(uint32_t *)((uintptr_t)(var_r2) + (0)));
        var_r4 = 0;
        if (((*(int32_t *)((uintptr_t)(temp_ip) + (0))) == param_4) && ((*(uint32_t (**)(uint32_t, uint32_t, int32_t, int32_t, int32_t, uint32_t))((uintptr_t)(temp_ip) + (4))) != NULL))
        {
            if ((*(int32_t *)((uintptr_t)(temp_ip) + (0xC))) & 0x1000)
            {
                var_r4 = 1;
            }
            var_r6 = (*(uint32_t (**)(uint32_t, uint32_t, int32_t, int32_t, int32_t, uint32_t))((uintptr_t)(temp_ip) + (4)))(param_1, param_2, (*(int32_t *)((uintptr_t)(temp_ip) + (0x14))), (*(int32_t *)((uintptr_t)(temp_ip) + (0x10))), var_r4, param_5);
        }
        else
        {
            var_r2 = (*(uint32_t **)((uintptr_t)(var_r2) + (4)));
            if (var_r2 != NULL)
            {
                goto loop_1;
            }
        }
    }
    return var_r6;
}

/* VA 0x00535214, file offset 0x435214. Function pointer at 0x005d9cd8. */
void process_fields_535214(int32_t param_1, uint32_t param_2, uint32_t param_3) __asm__("text_sub_535214");
ORIGINAL_TEXT(text_sub_535214)
void process_fields_535214(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    void *value_1;

    value_1 = (*(void **)((uintptr_t)(param_1) + (0x30)));
    call_534914((uint32_t) param_1, (*(uint32_t *)((uintptr_t)(value_1) + (4))), (*(uint32_t **)((uintptr_t)(value_1) + (0xC))), (int32_t) param_2, param_3);
}

/* VA 0x005353ec, file offset 0x4353ec. Function pointer at 0x005d9d84. */
void process_fields_5353ec(uint32_t param_1, int32_t param_2) __asm__("text_sub_5353ec");
ORIGINAL_TEXT(text_sub_5353ec)
void process_fields_5353ec(uint32_t param_1, int32_t param_2)
{
    if (call_535e24(param_1, param_2) == 0)
    {
        switch (param_2)
        {
        case 2:
            call_534780((int32_t *) param_1, (int32_t) &(*(uint32_t *)(0x0066d7a0u)), 1);
            return;
        case 0:
            call_53451c_view_1((int32_t *) param_1, (int32_t) &(*(uint32_t *)(mapped_66d770)), 2);
            return;
        }
    }
}

/* VA 0x00535e24, file offset 0x435e24. Call at 0x005353f8. */
uintptr_t dispatch_call_535e24(uintptr_t first, uintptr_t second) __asm__("text_sub_535e24");
ORIGINAL_TEXT(text_sub_535e24)
uintptr_t dispatch_call_535e24(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    fourth = first;
    condition_left = second;
    condition_right = 0;
    first = 0;
    if (condition_left != condition_right) {
        goto block_20;
    }
    second = 0x0066e63cu;
    third = 3;
    first = fourth;
    return call_53451c_view_2(first, second, third);
    block_20:
    return first;
}

/* VA 0x00538fa8, file offset 0x438fa8. Function pointer at 0x005ee634. */
void dispatch_call_538fa8(uintptr_t first) __asm__("text_sub_538fa8");
ORIGINAL_TEXT(text_sub_538fa8)
void dispatch_call_538fa8(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_0c;
    }
    call_148938(first);
    return;
    block_0c:
    return;
}

/* VA 0x0053a068, file offset 0x43a068. Function pointer at 0x0066d900. */
int32_t process_fields_53a068(uint32_t param_1, uint32_t param_2, int32_t *param_3) __asm__("text_sub_53a068");
ORIGINAL_TEXT(text_sub_53a068)
int32_t process_fields_53a068(uint32_t param_1, uint32_t param_2, int32_t *param_3)
{
    uint32_t value_0;

    value_0 = call_147a70((uint32_t *) param_3);
    if (value_0 == 0)
    {
        call_147224((int32_t *) param_1);
        (*(uint32_t *)((uintptr_t)(*param_3) + (0))) = param_1;
        (*(uint32_t *)((uintptr_t)(*param_3) + (0xC))) = param_2;
        (*(int32_t *)((uintptr_t)(*param_3) + (8))) = 1;
    }
    return (int32_t) value_0;
}

/* VA 0x0053a36c, file offset 0x43a36c. Function pointer at 0x0066d924. */
uint32_t process_fields_53a36c(int32_t param_1) __asm__("text_sub_53a36c");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_53a36c)
uint32_t process_fields_53a36c(int32_t param_1)
{
    call_14897c((int *)(param_1 + 8), 1, 0xAU, (uint32_t) &(*(uint32_t *)(mapped_5ee51c)), 0x18CU);
    return 0U;
}
#pragma pop

/* VA 0x0053bb38, file offset 0x43bb38. Call at 0x00524928. */
void process_fields_53bb38(int arg_1,int arg_2) __asm__("text_sub_53bb38");
ORIGINAL_TEXT(text_sub_53bb38)
void process_fields_53bb38(int arg_1,int arg_2)
{
    *(unsigned int *)(*(int *)(arg_1 + 0x34) + 8) =
              ((*(int *)(arg_2 + 4) + *(int *)(arg_2 + 8)) - *(int *)(arg_1 + 0x34)) - 0x18U >> 3;
    invoke_524ee4(*(uint32_t *)(arg_2 + 4),*(uint32_t *)(arg_2 + 8));
    *(unsigned int *)(arg_2 + 0xc) = *(unsigned int *)(arg_2 + 0xc) | 4;
    *(uint32_t *)(arg_2 + 8) = *(uint32_t *)(arg_1 + 0x30);
    *(uint32_t *)(arg_1 + 0x34) = 0;
    *(uint32_t *)(arg_1 + 0x30) = 0;
}

/* VA 0x0053fec0, file offset 0x43fec0. Function pointer at 0x0060fd1c. */
void process_fields_53fec0(uint32_t *param_1) __asm__("text_sub_53fec0");
ORIGINAL_TEXT(text_sub_53fec0)
void process_fields_53fec0(uint32_t *param_1)
{
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = (uint32_t) &(*(uint32_t *)(mapped_60fd18));
    call_190d74_view_2((*(int32_t *)((uintptr_t)(param_1) + (0x24))));
    call_190d74_view_2((*(int32_t *)((uintptr_t)(param_1) + (8))));
    call_17a54c((int32_t) param_1);
}

/* VA 0x0054010c, file offset 0x44010c. */
ORIGINAL_TEXT(text_dispatch_via_callback_54010c)
void text_dispatch_via_callback_54010c(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    *(uint32_t *)(first) = second;
    first = call_53eb4c(first);
    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_20:
    call_2feaa8_view_1(first);
    return;
}

/* VA 0x0054018c, file offset 0x44018c. Function pointer at 0x00610254. */
void dispatch_call_54018c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_54018c");
ORIGINAL_TEXT(text_sub_54018c)
void dispatch_call_54018c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    second = (uintptr_t)mapped_610250;
    *(uint32_t *)(first) = second;
    first = call_2302d8(first, second, third, fourth);
    nex_delete_allocation(first);
    return;
}

/* VA 0x00543388, file offset 0x443388. Function pointer at 0x0061012c. */
uint32_t process_fields_543388(uint32_t param_1, int32_t param_2, int32_t param_3) __asm__("text_sub_543388");
ORIGINAL_TEXT(text_sub_543388)
uint32_t process_fields_543388(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    uint32_t var_r0;

    if (param_3 == (param_2 + 0x80))
    {
        goto block_3;
    }
    if (param_3 == (param_2 + 0x88))
    {
        goto block_3;
    }
    goto block_4;
    block_3:
    goto block_7;
    block_4:
    if (param_3 == (param_2 + 0x94))
    {
        goto block_7;
    }
    if (param_3 == (param_2 + 0x1A4))
    {
        goto block_7;
    }
    goto block_9;
    block_7:
    var_r0 = 0;
    block_8:
    return var_r0;
    block_9:
    if (param_3 != 0)
    {
        goto block_11;
    }
    var_r0 = 1;
    goto block_8;
    block_11:
    call_1824ac((uint32_t) &(*(uint32_t *)(mapped_5c042c)), 0xFFU, 0xE0000016U, 0U);
    return 0U;
}

/* VA 0x005435f4, file offset 0x4435f4. Function pointer at 0x00610198. */
uint32_t process_fields_5435f4(uint32_t param_1, int32_t param_2, int32_t param_3) __asm__("text_sub_5435f4");
ORIGINAL_TEXT(text_sub_5435f4)
uint32_t process_fields_5435f4(uint32_t param_1, int32_t param_2, int32_t param_3)
{
    uint32_t var_r0;

    if (param_3 == (param_2 + 0x80))
    {
        goto block_3;
    }
    if (param_3 == (param_2 + 0x90))
    {
        goto block_3;
    }
    goto block_4;
    block_3:
    goto block_7;
    block_4:
    if (param_3 == (param_2 + 0xA0))
    {
        goto block_7;
    }
    if (param_3 == (param_2 + 0xE4))
    {
        goto block_7;
    }
    goto block_9;
    block_7:
    var_r0 = 0;
    block_8:
    return var_r0;
    block_9:
    if (param_3 != 0)
    {
        goto block_11;
    }
    var_r0 = 1;
    goto block_8;
    block_11:
    call_1824ac((uint32_t) &(*(uint32_t *)(mapped_5c042c)), 0xFFU, 0xE0000016U, 0U);
    return 0U;
}

/* VA 0x00544868, file offset 0x444868. Function pointer at 0x00611c58. */
void process_fields_544868(uint32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4, int32_t param_5) __asm__("text_sub_544868");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_544868)
void process_fields_544868(uint32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4, int32_t param_5)
{
    (*(uint8_t *)((uintptr_t)(param_3) + (5))) = (uint8_t) (*(uint8_t *)((uintptr_t)(param_5) + (0x38)));
    call_53e534(param_5, (uint8_t *)(param_3 + 6));
    if ((*(uint8_t *)((uintptr_t)(param_5) + (4))) == 0)
    {
        call_18f7e8(param_5, param_3 + 8);
        if ((*(uint8_t *)((uintptr_t)(param_5) + (4))) == 0)
        {
            call_18f7e8(param_5, param_3 + 0x10);
            if ((*(uint8_t *)((uintptr_t)(param_5) + (4))) == 0)
            {
                call_18f7e8(param_5, param_3 + 0x18);
                if ((*(uint8_t *)((uintptr_t)(param_5) + (4))) == 0)
                {
                    call_18f7e8(param_5, param_3 + 0x20);
                    if ((*(uint8_t *)((uintptr_t)(param_5) + (4))) == 0)
                    {
                        call_18f7e8(param_5, param_3 + 0x28);
                        if ((*(uint8_t *)((uintptr_t)(param_5) + (4))) == 0)
                        {
                            call_53e594_view_2(param_5, (unsigned int *)(param_3 + 0x30));
                            if ((*(uint8_t *)((uintptr_t)(param_5) + (4))) == 0)
                            {
                                call_53e594_view_2(param_5, (unsigned int *)(param_3 + 0x34));
                                if ((*(uint8_t *)((uintptr_t)(param_5) + (4))) == 0)
                                {
                                    call_53e594_view_2(param_5, (unsigned int *)(param_3 + 0x38));
                                    if ((*(uint8_t *)((uintptr_t)(param_5) + (4))) == 0)
                                    {
                                        call_53e594_view_2(param_5, (unsigned int *)(param_3 + 0x3C));
                                        if ((*(uint8_t *)((uintptr_t)(param_5) + (4))) == 0)
                                        {
                                            call_179480(param_5, param_3 + 0x40);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#pragma pop

/* VA 0x005461a0, file offset 0x4461a0. Function pointer at 0x006123a8. */
void process_fields_5461a0(int arg_1,int arg_2) __asm__("text_sub_5461a0");
ORIGINAL_TEXT(text_sub_5461a0)
void process_fields_5461a0(int arg_1,int arg_2)
{
    int number_1;
    uint32_t value_2;

    number_1 = *(int *)(arg_1 + 8) + arg_2 * 0x18;
    *(uint8_t *)(number_1 + 4) = *(uint8_t *)(arg_1 + 0x2c);
    *(uint8_t *)(number_1 + 5) = *(uint8_t *)(arg_1 + 0x2d);
    *(uint32_t *)(number_1 + 8) = *(uint32_t *)(arg_1 + 0x30);
    value_2 = *(uint32_t *)(arg_1 + 0x3c);
    *(uint32_t *)(number_1 + 0x10) = *(uint32_t *)(arg_1 + 0x38);
    *(uint32_t *)(number_1 + 0x14) = value_2;
}

/* VA 0x0054a268, file offset 0x44a268. Function pointer at 0x006126e0. */
uint32_t forward_call_54a268(uint8_t *first) __asm__("text_sub_54a268");
ORIGINAL_TEXT(text_sub_54a268)
uint32_t forward_call_54a268(uint8_t *first)
{
    if (*(uint32_t *)(first + 8) == 0) {
        return *(uint32_t *)(first + 8);
    }
    call_190d74_view_1(*(uint32_t *)(first + 8));
    *(uint32_t *)(first + 8) = 0;
    return 0;
}

/* VA 0x0054a3a8, file offset 0x44a3a8. Function pointer at 0x00612704. */
uint32_t forward_call_54a3a8(uint8_t *first) __asm__("text_sub_54a3a8");
ORIGINAL_TEXT(text_sub_54a3a8)
uint32_t forward_call_54a3a8(uint8_t *first)
{
    if (*(uint32_t *)(first + 8) == 0) {
        return *(uint32_t *)(first + 8);
    }
    call_190d74_view_1(*(uint32_t *)(first + 8));
    *(uint32_t *)(first + 8) = 0;
    return 0;
}

/* VA 0x0054a4e8, file offset 0x44a4e8. Function pointer at 0x00612728. */
uint32_t forward_call_54a4e8(uint8_t *first) __asm__("text_sub_54a4e8");
ORIGINAL_TEXT(text_sub_54a4e8)
uint32_t forward_call_54a4e8(uint8_t *first)
{
    if (*(uint32_t *)(first + 8) == 0) {
        return *(uint32_t *)(first + 8);
    }
    call_190d74_view_1(*(uint32_t *)(first + 8));
    *(uint32_t *)(first + 8) = 0;
    return 0;
}

/* VA 0x0054a628, file offset 0x44a628. Function pointer at 0x0061274c. */
uint32_t forward_call_54a628(uint8_t *first) __asm__("text_sub_54a628");
ORIGINAL_TEXT(text_sub_54a628)
uint32_t forward_call_54a628(uint8_t *first)
{
    if (*(uint32_t *)(first + 8) == 0) {
        return *(uint32_t *)(first + 8);
    }
    call_190d74_view_1(*(uint32_t *)(first + 8));
    *(uint32_t *)(first + 8) = 0;
    return 0;
}

/* VA 0x0054a768, file offset 0x44a768. Function pointer at 0x00612770. */
uint32_t forward_call_54a768(uint8_t *first) __asm__("text_sub_54a768");
ORIGINAL_TEXT(text_sub_54a768)
uint32_t forward_call_54a768(uint8_t *first)
{
    if (*(uint32_t *)(first + 8) == 0) {
        return *(uint32_t *)(first + 8);
    }
    call_190d74_view_1(*(uint32_t *)(first + 8));
    *(uint32_t *)(first + 8) = 0;
    return 0;
}

/* VA 0x0054a8a8, file offset 0x44a8a8. Function pointer at 0x00612794. */
uint32_t forward_call_54a8a8(uint8_t *first) __asm__("text_sub_54a8a8");
ORIGINAL_TEXT(text_sub_54a8a8)
uint32_t forward_call_54a8a8(uint8_t *first)
{
    if (*(uint32_t *)(first + 8) == 0) {
        return *(uint32_t *)(first + 8);
    }
    call_190d74_view_1(*(uint32_t *)(first + 8));
    *(uint32_t *)(first + 8) = 0;
    return 0;
}

/* VA 0x0054a9e8, file offset 0x44a9e8. Function pointer at 0x006127b8. */
uint32_t forward_call_54a9e8(uint8_t *first) __asm__("text_sub_54a9e8");
ORIGINAL_TEXT(text_sub_54a9e8)
uint32_t forward_call_54a9e8(uint8_t *first)
{
    if (*(uint32_t *)(first + 8) == 0) {
        return *(uint32_t *)(first + 8);
    }
    call_190d74_view_1(*(uint32_t *)(first + 8));
    *(uint32_t *)(first + 8) = 0;
    return 0;
}

/* VA 0x0054ab28, file offset 0x44ab28. Function pointer at 0x006127dc. */
uint32_t forward_call_54ab28(uint8_t *first) __asm__("text_sub_54ab28");
ORIGINAL_TEXT(text_sub_54ab28)
uint32_t forward_call_54ab28(uint8_t *first)
{
    if (*(uint32_t *)(first + 8) == 0) {
        return *(uint32_t *)(first + 8);
    }
    call_190d74_view_1(*(uint32_t *)(first + 8));
    *(uint32_t *)(first + 8) = 0;
    return 0;
}

/* VA 0x0054ac68, file offset 0x44ac68. Function pointer at 0x00612800. */
uint32_t forward_call_54ac68(uint8_t *first) __asm__("text_sub_54ac68");
ORIGINAL_TEXT(text_sub_54ac68)
uint32_t forward_call_54ac68(uint8_t *first)
{
    if (*(uint32_t *)(first + 8) == 0) {
        return *(uint32_t *)(first + 8);
    }
    call_190d74_view_1(*(uint32_t *)(first + 8));
    *(uint32_t *)(first + 8) = 0;
    return 0;
}

/* VA 0x0054ada8, file offset 0x44ada8. Function pointer at 0x00612824. */
uint32_t forward_call_54ada8(uint8_t *first) __asm__("text_sub_54ada8");
ORIGINAL_TEXT(text_sub_54ada8)
uint32_t forward_call_54ada8(uint8_t *first)
{
    if (*(uint32_t *)(first + 8) == 0) {
        return *(uint32_t *)(first + 8);
    }
    call_190d74_view_1(*(uint32_t *)(first + 8));
    *(uint32_t *)(first + 8) = 0;
    return 0;
}

/* VA 0x0054b078, file offset 0x44b078. Function pointer at 0x0061286c. */
uint32_t forward_call_54b078(uint8_t *first) __asm__("text_sub_54b078");
ORIGINAL_TEXT(text_sub_54b078)
uint32_t forward_call_54b078(uint8_t *first)
{
    if (*(uint32_t *)(first + 8) == 0) {
        return *(uint32_t *)(first + 8);
    }
    call_190d74_view_1(*(uint32_t *)(first + 8));
    *(uint32_t *)(first + 8) = 0;
    return 0;
}

/* VA 0x0054b338, file offset 0x44b338. Function pointer at 0x006128b4. */
uint32_t forward_call_54b338(uint8_t *first) __asm__("text_sub_54b338");
ORIGINAL_TEXT(text_sub_54b338)
uint32_t forward_call_54b338(uint8_t *first)
{
    if (*(uint32_t *)(first + 8) == 0) {
        return *(uint32_t *)(first + 8);
    }
    call_190d74_view_1(*(uint32_t *)(first + 8));
    *(uint32_t *)(first + 8) = 0;
    return 0;
}

/* VA 0x0054ed88, file offset 0x44ed88. Function pointer at 0x006135f8. */
void process_fields_54ed88(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_54ed88");
ORIGINAL_TEXT(text_sub_54ed88)
void process_fields_54ed88(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_219278((int32_t) argument_1, argument_2, (int32_t *) argument_3, argument_4, arg_sp0);
}

/* VA 0x0054ee44, file offset 0x44ee44. Function pointer at 0x006135dc. */
void process_fields_54ee44(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_54ee44");
ORIGINAL_TEXT(text_sub_54ee44)
void process_fields_54ee44(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    call_54eed4((int32_t *) argument_1, (int32_t) argument_2, argument_3, argument_4, 0U, 0U, 0U, 0U);
}

/* VA 0x0054ee94, file offset 0x44ee94. Function pointer at 0x00613604. */
void process_fields_54ee94(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_54ee94");
ORIGINAL_TEXT(text_sub_54ee94)
void process_fields_54ee94(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_54fa54_view_1((int32_t *) argument_1, (int32_t) argument_2, argument_3, 0U, argument_4, arg_sp0);
}

/* VA 0x0054eeb4, file offset 0x44eeb4. Function pointer at 0x00613600. */
void dispatch_call_54eeb4(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_54eeb4");
ORIGINAL_TEXT(text_sub_54eeb4)
void dispatch_call_54eeb4(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uint8_t locals[12] __attribute__((aligned(8)));
    uintptr_t temporary;

    temporary = 0;
    *(uint32_t *)((uintptr_t)(locals + 0)) = temporary;
    *(uint32_t *)((uintptr_t)(locals + 4)) = temporary;
    first = call_54fa54_view_2(first, second, third, fourth, *(uintptr_t *)((uintptr_t)(locals + 0)), *(uintptr_t *)((uintptr_t)(locals + 4)));
    return;
}

/* VA 0x0054fa04, file offset 0x44fa04. Function pointer at 0x00613624. */
void process_fields_54fa04(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_54fa04");
ORIGINAL_TEXT(text_sub_54fa04)
void process_fields_54fa04(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    call_54fbf8((int32_t *) argument_1, (int32_t) argument_2, argument_3, argument_4, 0U, 0U, 0U);
}

/* VA 0x00550440, file offset 0x450440. Function pointer at 0x006135d4. */
void process_fields_550440(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_550440");
ORIGINAL_TEXT(text_sub_550440)
void process_fields_550440(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    call_54f074((int32_t *) argument_1, (int32_t) argument_2, argument_3, argument_4, 0U, 0U, 0U, 0U);
}

/* VA 0x00550504, file offset 0x450504. Function pointer at 0x0061361c. */
void process_fields_550504(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_550504");
ORIGINAL_TEXT(text_sub_550504)
void process_fields_550504(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_54f214((int32_t *) argument_1, (int32_t) argument_2, argument_3, argument_4, arg_sp0);
}

/* VA 0x00554d74, file offset 0x454d74. Function pointer at 0x0061531c. */
ORIGINAL_TEXT(runtime_list_destroy_and_release_554d74)
void runtime_list_destroy_and_release_554d74(uintptr_t object)
{
    uintptr_t list = cleanup_list_554da4(object);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x00554f3c, file offset 0x454f3c. Function pointer at 0x0061533c. */
void forward_call_554f3c(uintptr_t object) __asm__("text_sub_554f3c");
ORIGINAL_TEXT(text_sub_554f3c)
void forward_call_554f3c(uintptr_t object)
{
    uintptr_t list = cleanup_list_554f6c(object);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x00555c58, file offset 0x455c58. Call at 0x0024d4d4. */
void process_fields_555c58(uint32_t *arg_1,uint32_t *arg_2,uint8_t arg_3) __asm__("text_sub_555c58");
ORIGINAL_TEXT(text_sub_555c58)
void process_fields_555c58(uint32_t *arg_1,uint32_t *arg_2,uint8_t arg_3)
{
    *(uint8_t *)(arg_1 + 1) = 4;
    *(uint8_t *)((int)arg_1 + 6) = arg_3;
    *arg_1 = *arg_2;
}

/* VA 0x00555c70, file offset 0x455c70. Call at 0x0024cde4. */
void process_fields_555c70(uint32_t *arg_1,uint32_t *arg_2,uint32_t arg_3) __asm__("text_sub_555c70");
ORIGINAL_TEXT(text_sub_555c70)
void process_fields_555c70(uint32_t *arg_1,uint32_t *arg_2,uint32_t arg_3)
{
    *(uint8_t *)(arg_1 + 1) = 3;
    arg_1[4] = arg_3;
    *arg_1 = *arg_2;
}

/* VA 0x00555c88, file offset 0x455c88. Call at 0x0024d22c. */
void process_fields_555c88(uint32_t *arg_1,uint32_t *arg_2,uint16_t arg_3) __asm__("text_sub_555c88");
ORIGINAL_TEXT(text_sub_555c88)
void process_fields_555c88(uint32_t *arg_1,uint32_t *arg_2,uint16_t arg_3)
{
    *(uint8_t *)(arg_1 + 1) = 2;
    *(uint16_t *)((int)arg_1 + 6) = arg_3;
    *arg_1 = *arg_2;
}

/* VA 0x00555df4, file offset 0x455df4. Call at 0x0024d318. */
void process_fields_555df4(uint32_t param_1, uint32_t *param_2, uint32_t param_3) __asm__("text_sub_555df4");
ORIGINAL_TEXT(text_sub_555df4)
void process_fields_555df4(uint32_t param_1, uint32_t *param_2, uint32_t param_3)
{
    uint32_t sp0;

    sp0 = *param_2;
    call_555cc4((uint32_t *) param_1, (int32_t) param_2, &sp0, (int32_t) param_3);
}

/* VA 0x00555e10, file offset 0x455e10. Call at 0x0024bbf8. */
void process_fields_555e10(uint32_t *arg_1,uint32_t *arg_2) __asm__("text_sub_555e10");
ORIGINAL_TEXT(text_sub_555e10)
void process_fields_555e10(uint32_t *arg_1,uint32_t *arg_2)
{
    *(uint8_t *)(arg_1 + 1) = 1;
    *arg_1 = *arg_2;
}

/* VA 0x00555e24, file offset 0x455e24. Call at 0x0024c6a8. */
void process_fields_555e24(uint32_t *arg_1,uint32_t *arg_2,uint8_t arg_3) __asm__("text_sub_555e24");
ORIGINAL_TEXT(text_sub_555e24)
void process_fields_555e24(uint32_t *arg_1,uint32_t *arg_2,uint8_t arg_3)
{
    *(uint8_t *)(arg_1 + 1) = 4;
    *(uint8_t *)((int)arg_1 + 6) = arg_3;
    *arg_1 = *arg_2;
}

/* VA 0x00555e3c, file offset 0x455e3c. Call at 0x0024c7f0. */
void process_fields_555e3c(uint32_t *arg_1,uint32_t *arg_2,uint32_t arg_3) __asm__("text_sub_555e3c");
ORIGINAL_TEXT(text_sub_555e3c)
void process_fields_555e3c(uint32_t *arg_1,uint32_t *arg_2,uint32_t arg_3)
{
    *(uint8_t *)(arg_1 + 1) = 3;
    arg_1[4] = arg_3;
    *arg_1 = *arg_2;
}

/* VA 0x00555e54, file offset 0x455e54. Call at 0x0024c594. */
void process_fields_555e54(uint32_t *arg_1,uint32_t *arg_2,uint16_t arg_3) __asm__("text_sub_555e54");
ORIGINAL_TEXT(text_sub_555e54)
void process_fields_555e54(uint32_t *arg_1,uint32_t *arg_2,uint16_t arg_3)
{
    *(uint8_t *)(arg_1 + 1) = 2;
    *(uint16_t *)((int)arg_1 + 6) = arg_3;
    *arg_1 = *arg_2;
}

/* VA 0x00555eec, file offset 0x455eec. Call at 0x0024bbd8. */
void process_fields_555eec(uint32_t *param_1, int32_t *param_2) __asm__("text_sub_555eec");
ORIGINAL_TEXT(text_sub_555eec)
void process_fields_555eec(uint32_t *param_1, int32_t *param_2)
{
    int32_t value_0;
    uint32_t *temp_r0_2;

    value_0 = call_24e4e0((*(int32_t **)((uintptr_t)(param_2) + (8))), 2);
    if (__builtin_expect(!!(value_0 == 0), 0))
    {
        *param_1 = (uint32_t) value_0;
        return;
    }
    temp_r0_2 = (uint32_t *)(value_0 + 8);
    if (temp_r0_2 != NULL)
    {
        call_555e6c(temp_r0_2);
    }
    (*(int32_t *)((uintptr_t)(value_0) + (0))) = (int32_t) (*(int32_t *)((uintptr_t)(param_2) + (0)));
    (*(int32_t **)((uintptr_t)(value_0) + (4))) = param_2;
    (*(int32_t *)((uintptr_t)(param_2) + (0))) = value_0;
    (*(int32_t *)((uintptr_t)((*(int32_t *)((uintptr_t)(value_0) + (0)))) + (4))) = value_0;
    *param_1 = (uint32_t) value_0;
}

/* VA 0x00555f48, file offset 0x455f48. Function pointer at 0x00615ce0. */
void process_fields_555f48(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_555f48");
ORIGINAL_TEXT(text_sub_555f48)
void process_fields_555f48(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_5567b0((uint32_t *)(param_1 + 4), (int32_t) argument_2, argument_3, (int32_t) argument_4, arg_sp0);
}

/* VA 0x0057afd0, file offset 0x47afd0. Function pointer at 0x00619234. */
void dispatch_call_57afd0(uintptr_t first) __asm__("text_sub_57afd0");
ORIGINAL_TEXT(text_sub_57afd0)
void dispatch_call_57afd0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;

    first = call_3276fc(first);
    second = first;
    first = *(const uint32_t *)(first + 4);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
}

/* VA 0x0057aff4, file offset 0x47aff4. Function pointer at 0x00619268. */
ORIGINAL_TEXT(text_forward_owner_to_vtable_slot_10_57aff4)
void text_forward_owner_to_vtable_slot_10_57aff4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;

    first = call_3276fc(first);
    second = first;
    first = *(const uint32_t *)(first + 4);
    third = *(const uint32_t *)(first);
    third = *(const uint32_t *)(third + 0x10);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
}

/* VA 0x0057ea40, file offset 0x47ea40. Function pointer at 0x00672258. */
float process_fields_57ea40(float param_1) __asm__("text_sub_57ea40");
ORIGINAL_TEXT(text_sub_57ea40)
float process_fields_57ea40(float param_1)
{
    float value_16;

    value_16 = 1.0f - param_1;
    return 1.0f - ((value_16 * value_16 * value_16) - (value_16 * call_4b6dfc(value_16 * 3.1415927f)));
}

/* VA 0x0057ece4, file offset 0x47ece4. Function pointer at 0x0067220c. */
float compute_scalars_57ece4(float scalar_1) __asm__("text_sub_57ece4");
ORIGINAL_TEXT(text_sub_57ece4)
float compute_scalars_57ece4(float scalar_1)
{
    float value_1 = scalar_1 * scalar_1;
    return value_1;
}

/* VA 0x0057ee44, file offset 0x47ee44. Function pointer at 0x00672218. */
float process_fields_57ee44(float param_1) __asm__("text_sub_57ee44");
ORIGINAL_TEXT(text_sub_57ee44)
float process_fields_57ee44(float param_1)
{
    return param_1 * param_1 * param_1;
}

/* VA 0x0057eec8, file offset 0x47eec8. Function pointer at 0x00672224. */
float process_fields_57eec8(float param_1) __asm__("text_sub_57eec8");
ORIGINAL_TEXT(text_sub_57eec8)
float process_fields_57eec8(float param_1)
{
    return param_1 * param_1 * param_1 * param_1;
}

/* VA 0x0057ef5c, file offset 0x47ef5c. Function pointer at 0x00672230. */
float process_fields_57ef5c(float param_1) __asm__("text_sub_57ef5c");
ORIGINAL_TEXT(text_sub_57ef5c)
float process_fields_57ef5c(float param_1)
{
    return param_1 * param_1 * param_1 * param_1 * param_1;
}

/* VA 0x0057f598, file offset 0x47f598. Function pointer at 0x0061a648. */
uint32_t * process_fields_57f598(uint32_t *arg_1) __asm__("text_sub_57f598");
ORIGINAL_TEXT(text_sub_57f598)
uint32_t * process_fields_57f598(uint32_t *arg_1)
{
    int32_t value_0;
    int32_t value_temp_r0_2;
    int32_t value_temp_r0_3;

    value_0 = *(int32_t *)((uintptr_t)arg_1 + 4);
    *(uint32_t *)arg_1 = (uint32_t) mapped_61a648;
    if (value_0 != 0)
    {
        call_357cd8_view_1(value_0);
        *(int32_t *)((uintptr_t)arg_1 + 4) = 0;
    }
    value_temp_r0_2 = *(int32_t *)((uintptr_t)arg_1 + 8);
    if (value_temp_r0_2 != 0)
    {
        call_357cd8_view_1(value_temp_r0_2);
        *(int32_t *)((uintptr_t)arg_1 + 8) = 0;
    }
    value_temp_r0_3 = *(int32_t *)((uintptr_t)arg_1 + 0xC);
    if (value_temp_r0_3 != 0)
    {
        call_357cd8_view_1(value_temp_r0_3);
        *(int32_t *)((uintptr_t)arg_1 + 0xC) = 0;
    }
    return arg_1;
}

/* VA 0x0057fe10, file offset 0x47fe10. */
uint32_t * process_fields_57fe10(uint32_t *arg_1) __asm__("text_sub_57fe10");
ORIGINAL_TEXT(text_sub_57fe10)
uint32_t * process_fields_57fe10(uint32_t *arg_1)
{
    *arg_1 = 0;
    arg_1[1] = 0;
    invoke_2fe954(arg_1 + 2,0x5c);
    *(uint8_t *)(arg_1 + 0x19) = 0;
    return arg_1;
}

/* VA 0x00580034, file offset 0x480034. */
uintptr_t dispatch_call_580034(uintptr_t first) __asm__("text_sub_580034");
ORIGINAL_TEXT(text_sub_580034)
uintptr_t dispatch_call_580034(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;

    saved_second = 0;
    *(uint32_t *)(first) = saved_second;
    *(uint32_t *)(first + 4) = saved_second;
    saved_first = first;
    *(uint32_t *)(first + 8) = saved_second;
    first = first + 0xc;
    *(uint8_t *)(first) = saved_second;
    second = 0x000007d8u;
    first = first + 4;
    first = call_2fe954_view_3(first, second);
    first = saved_first;
    *(uint8_t *)(saved_first + 0x7e8) = saved_second;
    return first;
}

/* VA 0x00588984, file offset 0x488984. Function pointer at 0x0060f358. */
uint32_t process_fields_588984(int32_t param_1, uint32_t param_2) __asm__("text_sub_588984");
ORIGINAL_TEXT(text_sub_588984)
uint32_t process_fields_588984(int32_t param_1, uint32_t param_2)
{
    int32_t value_4;
    int32_t value_5;

    value_4 = param_1 + 0x58;
    call_1076a8_view_1(value_4);
    value_5 = call_478234(param_1, param_2);
    call_107730_view_2(value_4);
    return (uint32_t) value_5;
}

/* VA 0x00588aa4, file offset 0x488aa4. Call at 0x001f2b7c. */
int32_t process_fields_588aa4(int32_t param_1) __asm__("text_sub_588aa4");
ORIGINAL_TEXT(text_sub_588aa4)
int32_t process_fields_588aa4(int32_t param_1)
{
    int32_t var_r0;
    void **temp_r0_2;
    void *value_0;

    value_0 = (*(void **)((uintptr_t)(param_1) + (4)));
    if (value_0 == NULL)
    {
        goto block_5;
    }
    temp_r0_2 = (void **)(call_1bb798((uint32_t) (*(uint32_t *)((uintptr_t)(value_0) + (0x58))) >> 0x16));
    if ((*(int32_t (**)(void **, int32_t))((uintptr_t)(*temp_r0_2) + (0x40)))(temp_r0_2, (*(int32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_65fce0))) + (0x1C)))) == 0)
    {
        goto block_3;
    }
    var_r0 = 1;
    goto block_4;
    block_3:
    call_1824ac((uint32_t) &(*(uint32_t *)(mapped_5c00e4)), 0xE3U, 0xE001000CU, 0U);
    var_r0 = 0;
    block_4:
    return var_r0;
    block_5:
    call_1824ac((uint32_t) &(*(uint32_t *)(mapped_5c00e4)), 0xDCU, 0xA0010004U, 0U);
    return 0;
}

/* VA 0x00588ba4, file offset 0x488ba4. Call at 0x0023cd58. */
int32_t process_fields_588ba4(int32_t param_1) __asm__("text_sub_588ba4");
ORIGINAL_TEXT(text_sub_588ba4)
int32_t process_fields_588ba4(int32_t param_1)
{
    int32_t var_r0;
    void **temp_r0_2;
    void *value_0;

    value_0 = (*(void **)((uintptr_t)(param_1) + (4)));
    if (value_0 == NULL)
    {
        goto block_5;
    }
    temp_r0_2 = (void **)(call_1bb798((uint32_t) (*(uint32_t *)((uintptr_t)(value_0) + (0x58))) >> 0x16));
    if ((*(int32_t (**)(void **, int32_t))((uintptr_t)(*temp_r0_2) + (0x40)))(temp_r0_2, (*(int32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_65fce0))) + (0x20)))) == 0)
    {
        goto block_3;
    }
    var_r0 = 1;
    goto block_4;
    block_3:
    call_1824ac((uint32_t) &(*(uint32_t *)(mapped_5c00e4)), 0xE3U, 0xE001000CU, 0U);
    var_r0 = 0;
    block_4:
    return var_r0;
    block_5:
    call_1824ac((uint32_t) &(*(uint32_t *)(mapped_5c00e4)), 0xDCU, 0xA0010004U, 0U);
    return 0;
}

/* VA 0x00588c28, file offset 0x488c28. Call at 0x001c2788. */
int32_t process_fields_588c28(int32_t param_1) __asm__("text_sub_588c28");
ORIGINAL_TEXT(text_sub_588c28)
int32_t process_fields_588c28(int32_t param_1)
{
    int32_t var_r0;
    void **temp_r0_2;
    void *value_0;

    value_0 = (*(void **)((uintptr_t)(param_1) + (4)));
    if (value_0 == NULL)
    {
        goto block_5;
    }
    temp_r0_2 = (void **)(call_1bb798((uint32_t) (*(uint32_t *)((uintptr_t)(value_0) + (0x58))) >> 0x16));
    if ((*(int32_t (**)(void **, int32_t))((uintptr_t)(*temp_r0_2) + (0x40)))(temp_r0_2, (*(int32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_65fce0))) + (0x18)))) == 0)
    {
        goto block_3;
    }
    var_r0 = 1;
    goto block_4;
    block_3:
    call_1824ac((uint32_t) &(*(uint32_t *)(mapped_5c00e4)), 0xE3U, 0xE001000CU, 0U);
    var_r0 = 0;
    block_4:
    return var_r0;
    block_5:
    call_1824ac((uint32_t) &(*(uint32_t *)(mapped_5c00e4)), 0xDCU, 0xA0010004U, 0U);
    return 0;
}

/* VA 0x00588cac, file offset 0x488cac. Call at 0x001d6fbc. */
int32_t process_fields_588cac(int32_t param_1) __asm__("text_sub_588cac");
ORIGINAL_TEXT(text_sub_588cac)
int32_t process_fields_588cac(int32_t param_1)
{
    int32_t var_r0;
    void **temp_r0_2;
    void *value_0;

    value_0 = (*(void **)((uintptr_t)(param_1) + (4)));
    if (value_0 == NULL)
    {
        goto block_5;
    }
    temp_r0_2 = (void **)(call_1bb798((uint32_t) (*(uint32_t *)((uintptr_t)(value_0) + (0x58))) >> 0x16));
    if ((*(int32_t (**)(void **, int32_t))((uintptr_t)(*temp_r0_2) + (0x40)))(temp_r0_2, (*(int32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_65fce0))) + (0x24)))) == 0)
    {
        goto block_3;
    }
    var_r0 = 1;
    goto block_4;
    block_3:
    call_1824ac((uint32_t) &(*(uint32_t *)(mapped_5c00e4)), 0xE3U, 0xE001000CU, 0U);
    var_r0 = 0;
    block_4:
    return var_r0;
    block_5:
    call_1824ac((uint32_t) &(*(uint32_t *)(mapped_5c00e4)), 0xDCU, 0xA0010004U, 0U);
    return 0;
}

/* VA 0x00588d30, file offset 0x488d30. Call at 0x001cf7bc. */
int32_t process_fields_588d30(int32_t param_1) __asm__("text_sub_588d30");
ORIGINAL_TEXT(text_sub_588d30)
int32_t process_fields_588d30(int32_t param_1)
{
    int32_t var_r0;
    void **temp_r0_2;
    void *value_0;

    value_0 = (*(void **)((uintptr_t)(param_1) + (4)));
    if (value_0 == NULL)
    {
        goto block_5;
    }
    temp_r0_2 = (void **)(call_1bb798((uint32_t) (*(uint32_t *)((uintptr_t)(value_0) + (0x58))) >> 0x16));
    if ((*(int32_t (**)(void **, int32_t))((uintptr_t)(*temp_r0_2) + (0x40)))(temp_r0_2, (*(int32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_65fce0))) + (0x28)))) == 0)
    {
        goto block_3;
    }
    var_r0 = 1;
    goto block_4;
    block_3:
    call_1824ac((uint32_t) &(*(uint32_t *)(mapped_5c00e4)), 0xE3U, 0xE001000CU, 0U);
    var_r0 = 0;
    block_4:
    return var_r0;
    block_5:
    call_1824ac((uint32_t) &(*(uint32_t *)(mapped_5c00e4)), 0xDCU, 0xA0010004U, 0U);
    return 0;
}

/* VA 0x0058939c, file offset 0x48939c. Call at 0x00557b5c. */
ORIGINAL_TEXT(text_sub_58939c)
float text_sub_58939c(int arg_1)
{
    const struct text_scaled_value *value = (const struct text_scaled_value *)arg_1;
    struct text_tick_source *source = value->source;
    int32_t ticks = source ? source->vtable->get_ticks(source) : 0;
    return value->offset + (float)ticks * value->scale;
}

/* VA 0x005893d4, file offset 0x4893d4. Call at 0x00557dd8. */
ORIGINAL_TEXT(text_sub_5893d4)
float text_sub_5893d4(int arg_1)
{
    const struct text_scaled_value *value = (const struct text_scaled_value *)arg_1;
    struct text_tick_source *source = value->source;
    int32_t ticks = source ? source->vtable->get_ticks(source) : 0;
    return value->offset + (float)ticks * value->scale;
}

/* VA 0x00591a00, file offset 0x491a00. Call at 0x003fa278. */
void process_fields_591a00(int32_t *param_1) __asm__("text_sub_591a00");
ORIGINAL_TEXT(text_sub_591a00)
void process_fields_591a00(int32_t *param_1)
{
    int32_t value_1;
    int32_t value_2;

    value_1 = (*(int32_t *)((uintptr_t)(param_1) + (4)));
    value_2 = (*(int32_t *)((uintptr_t)(param_1) + (0)));
    if (value_2 != value_1)
    {
        (*(int32_t *)((uintptr_t)(param_1) + (4))) = (int32_t) (value_1 - (value_1 - value_2));
    }
}

}
