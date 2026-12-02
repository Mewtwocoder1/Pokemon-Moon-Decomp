#include "runtime/original_text.h"
#include <stdint.h>
#include <stdbool.h>
#include <stddef.h>

extern "C" {

extern int call_100c78(const void *first, const void *second, uint32_t size) __asm__("thumb_memcmp_100c78");
__svc(0x23) extern uintptr_t close_handle(uintptr_t);
extern bool call_279e78(void) __asm__("text_sub_279e78");
extern bool call_3b04d0(uint32_t param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4, uint32_t param_5,char *param_6,char *param_7) __asm__("text_sub_3b04d0");
extern bool call_4a2d88(int param_1) __asm__("text_netlib_error_nijinetworkerrormanager_iserror_4a2d88");
extern int * call_2e806c(int *param_1) __asm__("text_app_ui_uiview_uiview_2e806c");
extern int * call_2eeeb0(int *param_1) __asm__("text_sub_2eeeb0");
extern int * call_3dfd54(int *param_1) __asm__("text_sub_3dfd54");
extern int * call_4723c4(int param_1) __asm__("text_sub_4723c4");
extern int call_13b784(int param_1,int param_2,uint32_t param_3,uint32_t param_4,uint32_t *param_5) __asm__("text_sub_13b784");
extern int call_13b8cc(int param_1,uint32_t param_2,uint32_t param_3,uint32_t *param_4, uint32_t param_5) __asm__("text_sub_13b8cc");
extern int call_16abac(int *param_1,uint32_t *param_2) __asm__("text_sub_16abac");
extern int call_16b428(int *param_1,uint32_t *param_2) __asm__("text_sub_16b428");
extern int call_16b4ac(int *param_1,uint32_t param_2) __asm__("text_sub_16b4ac");
extern int call_16b4dc(int *param_1,uint32_t *param_2) __asm__("text_sub_16b4dc");
extern int call_16b644(int *param_1,uint32_t *param_2) __asm__("text_sub_16b644");
extern int call_173ddc(uint8_t *param_1) __asm__("text_sub_173ddc");
extern int call_17b918(uint32_t *param_1) __asm__("text_sub_17b918");
extern int call_233734(int param_1,int *param_2) __asm__("text_sub_233734");
extern int call_2624c0(void) __asm__("text_sub_2624c0");
extern int call_301170(char *param_1) __asm__("text_strlen_301170");
extern int call_36d684(uint32_t param_1) __asm__("text_item_item_util_gethealingitemtype_36d684");
extern uint32_t * call_175f7c(uint32_t *param_1) __asm__("text_sub_175f7c");
extern uint32_t * call_17a570(int param_1) __asm__("text_nn_nex_rootobject_operator_new_17a570");
extern uint32_t * call_1d1b54(int param_1) __asm__("text_sub_1d1b54");
extern uint32_t * call_1e7f88(void) __asm__("text_sub_1e7f88");
extern uint32_t * call_233580(uint32_t *param_1) __asm__("text_sub_233580");
extern uint32_t * call_38d0c4(uint32_t *param_1) __asm__("text_sub_38d0c4");
extern uint32_t * call_3ed440(uint32_t *param_1) __asm__("text_sub_3ed440");
extern uint32_t call_105d40(void) __asm__("text_sub_105d40");
extern uint32_t call_1173e0(uint32_t *param_1,uint32_t *param_2,uint32_t param_3) __asm__("text_strncmp_1173e0");
extern uint32_t call_13b884(void) __asm__("text_sub_13b884");
extern uint32_t call_13b890(void) __asm__("text_sub_13b890");
extern uint32_t call_13b89c(void) __asm__("text_sub_13b89c");
extern uint32_t call_13b8a8(void) __asm__("text_sub_13b8a8");
extern uint32_t call_13b8b4(void) __asm__("text_sub_13b8b4");
extern uint32_t call_13b8c0(void) __asm__("text_sub_13b8c0");
extern uint32_t call_13b99c(void) __asm__("text_sub_13b99c");
extern uint32_t call_13b9a8(void) __asm__("text_sub_13b9a8");
extern uint32_t call_13b9b4(void) __asm__("text_sub_13b9b4");
extern uint32_t call_13b9c0(void) __asm__("text_sub_13b9c0");
extern uint32_t call_13b9cc(void) __asm__("text_sub_13b9cc");
extern uint32_t call_147ce0(uint32_t *param_1,uint32_t param_2,int param_3) __asm__("text_dispatch_with_restored_registers_147ce0");
extern uint32_t call_16b794(void) __asm__("text_sub_16b794");
extern uint32_t call_16beac(uint32_t *param_1,uint32_t param_2,uint32_t *param_3,uint32_t *param_4,uint32_t *param_5, uint32_t *param_6) __asm__("text_sub_16beac");
extern uint32_t call_1b8924(int param_1,int param_2,int param_3,int param_4) __asm__("text_sub_1b8924");
extern uint32_t call_1b91e4(int param_1,uint32_t param_2) __asm__("text_sub_1b91e4");
extern uint32_t call_2016f4(int param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4) __asm__("text_sub_2016f4");
extern uint32_t call_2f14d4(int *param_1) __asm__("text_sub_2f14d4");
extern uint32_t call_3286c0(uint32_t param_1,uint32_t param_2,uint32_t param_3) __asm__("text_gfl2_renderingengine_scenegraph_instance_instancecreator_createmodelinstancenode_3286c0");
extern uint32_t call_357688(void) __asm__("text_gfl2_base_singletonaccessor_netlib_error_nijinetworkerrormanager_getinstance_357688");
extern uint32_t call_3ad9d8(void) __asm__("text_sub_3ad9d8");
extern uint32_t call_417360(int *param_1,int param_2,int param_3,int param_4,int param_5) __asm__("text_sub_417360");
extern uint32_t call_436f74(int param_1,uint32_t param_2,uint32_t param_3,uint32_t *param_4,int param_5) __asm__("text_savedata_boxpokemon_checkpokemon_436f74");
extern uint32_t call_4754d0(int param_1) __asm__("text_sub_4754d0");
extern uint32_t call_489da4(uint32_t *param_1,uint32_t *param_2,uint32_t param_3) __asm__("text_sub_489da4");
extern uint32_t call_497320(int param_1,int param_2) __asm__("text_gfl2_fs_asyncfilemanager_isarcfileclosefinished_497320");
extern uint32_t call_49c200(uint16_t *param_1,uint32_t param_2) __asm__("text_item_item_data_getparam_49c200");
extern uint32_t call_51a938(int *param_1,char *param_2,int *param_3) __asm__("text_sub_51a938");
extern uint32_t call_53e594(int param_1,uint32_t *param_2) __asm__("text_sub_53e594");
extern uint64_t call_10820c(uint32_t param_1,uint32_t param_2) __asm__("text_nndbgpanic_10820c");
extern uint64_t call_10e7b4(uint32_t *param_1,uint32_t *param_2,uint32_t param_3) __asm__("text_sub_10e7b4");
extern uint64_t call_2fd2b0(int *param_1,uint32_t param_2,int *param_3,uint8_t param_4,uint32_t param_5) __asm__("text_sub_2fd2b0");
extern uint64_t call_31ca30(int param_1,uint32_t param_2,uint32_t param_3) __asm__("text_pml_pokepara_coreparam_changeeffortpower_31ca30");
extern uint64_t call_492588(int param_1,uint32_t param_2) __asm__("text_pml_pokepara_coreparam_geteffortpower_492588");
extern uint8_t call_484cf8(int param_1,uint32_t param_2,uint32_t param_3) __asm__("text_sub_484cf8");
extern uintptr_t call_10849c(void) __asm__("text_sub_10849c");
extern uintptr_t call_25bdb8(void) __asm__("text_sub_25bdb8");
extern uintptr_t call_31806c(uintptr_t, uintptr_t) __asm__("text_sub_31806c");
extern uintptr_t call_3576a8(void) __asm__("text_gfl2_base_singletonaccessor_system_systemeventmanager_getinstance_3576a8");
extern uintptr_t call_358200(uintptr_t) __asm__("text_gfl2_heap_manager_deleteheap_358200");
extern uintptr_t call_40f448(uintptr_t) __asm__("text_sub_40f448");
extern uintptr_t call_412108(uintptr_t) __asm__("text_poke_3d_model_charamodelfactory_charamodelfactory_412108");
extern uintptr_t call_414b78(uintptr_t) __asm__("text_poke_3d_model_dressupmodelresourcemanager_dressupmodelresourcemanager_414b78");
extern uintptr_t call_4908b4(uintptr_t) __asm__("text_sub_4908b4");
extern uintptr_t call_4a2c9c(uintptr_t) __asm__("text_netlib_pgl_pglconnector_isconnecting_4a2c9c");
extern uintptr_t call_53e484(uintptr_t) __asm__("text_sub_53e484");
extern uintptr_t call_58a81c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_58a81c");
extern unsigned char data_data_value_65f260[] __asm__("data_value_65f260");
extern unsigned char data_data_value_65fcb0[] __asm__("data_value_65fcb0");
extern unsigned char data_data_value_66d754[] __asm__("data_value_66d754");
extern unsigned char data_mapped_pointer_slots_615a94[] __asm__("mapped_pointer_slots_615a94");
extern unsigned char data_rodata_value_5b9bac[] __asm__("rodata_value_5b9bac");
extern unsigned char data_string_5d9208[] __asm__("string_5d9208");
extern unsigned char data_virtual_method_60ee84[] __asm__("virtual_method_60ee84");
extern unsigned char data_virtual_method_60f1b4[] __asm__("virtual_method_60f1b4");
extern unsigned char data_virtual_method_611194[] __asm__("virtual_method_611194");
extern unsigned char data_vtable_60f2bc[] __asm__("vtable_60f2bc");
extern unsigned char data_vtable_60fc7c[] __asm__("vtable_60fc7c");
extern unsigned char data_vtable_60fe30[] __asm__("vtable_60fe30");
extern unsigned char data_vtable_611368[] __asm__("vtable_611368");
extern unsigned char data_vtable_615654[] __asm__("vtable_615654");
extern unsigned char data_vtable_616968[] __asm__("vtable_616968");
extern unsigned char data_vtable_617afc[] __asm__("vtable_617afc");
extern unsigned char data_vtable_617e38[] __asm__("vtable_617e38");
extern unsigned char data_vtable_61801c[] __asm__("vtable_61801c");
extern unsigned char data_vtable_6180a4[] __asm__("vtable_6180a4");
extern unsigned char data_vtable_61850c[] __asm__("vtable_61850c");
extern unsigned char data_vtable_61c608[] __asm__("vtable_61c608");
extern unsigned char data_vtable_61c8bc[] __asm__("vtable_61c8bc");
extern unsigned char data_vtable_61cba4[] __asm__("vtable_61cba4");
extern unsigned char data_vtable_61cbc4[] __asm__("vtable_61cbc4");
extern unsigned char data_vtable_61cbf4[] __asm__("vtable_61cbf4");
extern unsigned char data_vtable_61dadc[] __asm__("vtable_61dadc");
extern unsigned char data_vtable_61db08[] __asm__("vtable_61db08");
extern void call_107590(int *param_1) __asm__("text_nn_os_lightevent_signal_107590");
extern void call_1076a8(int param_1) __asm__("text_nn_os_criticalsection_enter_1076a8");
extern void call_107730(int *param_1) __asm__("text_nn_os_criticalsection_leave_107730");
extern void call_108d58(uintptr_t) __asm__("text_nn_os_thread_finalizeimpl_108d58");
extern void call_170db8(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_170db8");
extern void call_1713f0(uintptr_t) __asm__("text_sub_1713f0");
extern void call_17421c(void) __asm__("text_sub_17421c");
extern void call_174348(void) __asm__("text_sub_174348");
extern void call_174bfc(int param_1) __asm__("text_sub_174bfc");
extern void call_17a5e0(int param_1,uint8_t param_2) __asm__("text_sub_17a5e0");
extern void call_17abd8(uint32_t param_1,uint32_t param_2) __asm__("text_sub_17abd8");
extern void call_17ac28(uint32_t param_1,uint32_t param_2) __asm__("text_sub_17ac28");
extern void call_17d5b0(void) __asm__("text_sub_17d5b0");
extern void call_190d74(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_nn_nex_memorymanager_free_190d74");
extern void call_1a146c(int param_1,int param_2) __asm__("text_sub_1a146c");
extern void call_240c90(uint32_t *param_1,uint32_t *param_2) __asm__("text_nn_nex_qresult_qresult_240c90");
extern void call_244698(uint32_t *param_1) __asm__("text_sub_244698");
extern void call_2585d0(int param_1) __asm__("text_sub_2585d0");
extern void call_25865c(int *param_1) __asm__("text_sub_25865c");
extern void call_266310(uint32_t param_1,uint32_t param_2,int param_3) __asm__("text_sub_266310");
extern void call_2b6b8c(int param_1,uint32_t param_2) __asm__("text_sub_2b6b8c");
extern void call_2dc1e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2dc1e8");
extern void call_2dc31c(uintptr_t, uintptr_t) __asm__("text_sub_2dc31c");
extern void call_2e6ea0(int param_1) __asm__("text_app_ui_uiresponder_releasebuttonmanager_2e6ea0");
extern void call_2e7dec(int param_1) __asm__("text_app_ui_uiview_delete2d_2e7dec");
extern void call_2eed88(int *param_1) __asm__("text_sub_2eed88");
extern void call_2f323c(int param_1,uint32_t param_2,int param_3) __asm__("text_app_tool_cursorcontroller_moveto_2f323c");
extern void call_2feaa8(uintptr_t) __asm__("text_release_list_allocation_default_2feaa8");
extern void call_30181c(int param_1) __asm__("release_allocation_tail_30181c");
extern void call_313d7c(uint16_t *param_1,uint16_t *param_2) __asm__("text_sub_313d7c");
extern void call_313ee8(void) __asm__("text_sub_313ee8");
extern void call_3164d8(void) __asm__("text_sub_3164d8");
extern void call_317c34(void) __asm__("text_sub_317c34");
extern void call_31ad14(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_pml_pokepara_coreparam_clear_31ad14");
extern void call_31e538(void) __asm__("text_sub_31e538");
extern void call_320cd8(uintptr_t) __asm__("text_sub_320cd8");
extern void call_321e04(uintptr_t) __asm__("text_sub_321e04");
extern void call_322318(uintptr_t) __asm__("text_sub_322318");
extern void call_322bd4(uintptr_t) __asm__("text_sub_322bd4");
extern void call_357cd8(uintptr_t) __asm__("text_operator_delete_357cd8");
extern void call_358090(int param_1) __asm__("text_gfl2_heap_gflheapfreememoryblock_358090");
extern void call_3ab258(int param_1) __asm__("text_sub_3ab258");
extern void call_3d820c(uintptr_t) __asm__("text_netlib_pgl_pglconnector_cancelconnecting_3d820c");
extern void call_3d8f30(uintptr_t) __asm__("text_netlib_pgl_pglconnector_removepglconnectorlistener_3d8f30");
extern void call_3d8fd0(uintptr_t) __asm__("text_netlib_pgl_pglconnector_finalize_3d8fd0");
extern void call_3df58c(int param_1) __asm__("text_netlib_error_nijinetworkerrormanager_commonnetworkerrorhandling_3df58c");
extern void call_3df5ec(int param_1) __asm__("text_netlib_error_nijinetworkerrormanager_clear_3df5ec");
extern void call_3e60fc(uintptr_t, uintptr_t) __asm__("text_system_systemeventmanager_removesystemeventlistener_3e60fc");
extern void call_3e6c40(uint8_t param_1) __asm__("text_sub_3e6c40");
extern void call_3e8318(int param_1,int param_2) __asm__("text_system_camera_cmodelviewerinframe_setandinitmodel_3e8318");
extern void call_3eb24c(int param_1) __asm__("text_sub_3eb24c");
extern void call_3eb568(int param_1) __asm__("text_sub_3eb568");
extern void call_3ec7b0(int param_1) __asm__("text_sub_3ec7b0");
extern void call_473984(int param_1) __asm__("text_netapplib_joinfesta_joinfestapersonaldatamanager_releasefieldpersonallist_473984");
extern void nex_delete_allocation(uintptr_t) __asm__("text_nn_nex_rootobject_operator_delete_17a54c");
extern void release_allocation(uintptr_t) __asm__("release_allocation_tail_30181c");
struct word_pair { uint32_t low; uint32_t high; };

/* VA 0x0013b9d8, file offset 0x03b9d8. */
void process_fields_13b9d8(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_13b9d8");
ORIGINAL_TEXT(text_sub_13b9d8)
void process_fields_13b9d8(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    call_13b784(call_13b884(), (int32_t) param_1, param_2, param_3, (uint32_t *) param_4);
}

/* VA 0x0013ba08, file offset 0x03ba08. */
void process_fields_13ba08(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_13ba08");
ORIGINAL_TEXT(text_sub_13ba08)
void process_fields_13ba08(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    call_13b784(call_13b89c(), (int32_t) param_1, param_2, param_3, (uint32_t *) param_4);
}

/* VA 0x0013ba38, file offset 0x03ba38. */
void process_fields_13ba38(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_13ba38");
ORIGINAL_TEXT(text_sub_13ba38)
void process_fields_13ba38(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    call_13b784(call_13b8b4(), (int32_t) param_1, param_2, param_3, (uint32_t *) param_4);
}

/* VA 0x0013ba68, file offset 0x03ba68. */
void process_fields_13ba68(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_13ba68");
ORIGINAL_TEXT(text_sub_13ba68)
void process_fields_13ba68(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    call_13b784(call_13b99c(), (int32_t) param_1, param_2, param_3, (uint32_t *) param_4);
}

/* VA 0x0013ba98, file offset 0x03ba98. */
void process_fields_13ba98(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_13ba98");
ORIGINAL_TEXT(text_sub_13ba98)
void process_fields_13ba98(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    call_13b784(call_13b9a8(), (int32_t) param_1, param_2, param_3, (uint32_t *) param_4);
}

/* VA 0x0013bac8, file offset 0x03bac8. */
void process_fields_13bac8(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_13bac8");
ORIGINAL_TEXT(text_sub_13bac8)
void process_fields_13bac8(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    call_13b784(call_13b9c0(), (int32_t) param_1, param_2, param_3, (uint32_t *) param_4);
}

/* VA 0x0013baf8, file offset 0x03baf8. */
void process_fields_13baf8(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_13baf8");
ORIGINAL_TEXT(text_sub_13baf8)
void process_fields_13baf8(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    call_13b8cc(call_13b890(), param_1, param_2, (uint32_t *) param_3, param_4);
}

/* VA 0x0013bb28, file offset 0x03bb28. */
void process_fields_13bb28(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_13bb28");
ORIGINAL_TEXT(text_sub_13bb28)
void process_fields_13bb28(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    call_13b8cc(call_13b8a8(), param_1, param_2, (uint32_t *) param_3, param_4);
}

/* VA 0x0013bb58, file offset 0x03bb58. */
void process_fields_13bb58(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_13bb58");
ORIGINAL_TEXT(text_sub_13bb58)
void process_fields_13bb58(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    call_13b8cc(call_13b8c0(), param_1, param_2, (uint32_t *) param_3, param_4);
}

/* VA 0x0013bb88, file offset 0x03bb88. */
void process_fields_13bb88(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_13bb88");
ORIGINAL_TEXT(text_sub_13bb88)
void process_fields_13bb88(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    call_13b8cc(call_13b9b4(), param_1, param_2, (uint32_t *) param_3, param_4);
}

/* VA 0x0013bbb8, file offset 0x03bbb8. */
void process_fields_13bbb8(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_13bbb8");
ORIGINAL_TEXT(text_sub_13bbb8)
void process_fields_13bbb8(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    call_13b8cc(call_13b9cc(), param_1, param_2, (uint32_t *) param_3, param_4);
}

/* VA 0x00147d3c, file offset 0x047d3c. */
uint32_t process_fields_147d3c(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_147d3c");
ORIGINAL_TEXT(text_sub_147d3c)
uint32_t process_fields_147d3c(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;

    if (call_147ce0((uint32_t *) param_1, 0x7D6U, (int32_t) &sp0) != 0)
    {
        sp0 = -1U;
        return -1U;
    }
    return sp0;
}

/* VA 0x0015c638, file offset 0x05c638. */
void dispatch_call_15c638(uintptr_t first) __asm__("text_sub_15c638");
ORIGINAL_TEXT(text_sub_15c638)
void dispatch_call_15c638(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    second = (uintptr_t)data_virtual_method_60ee84;
    first = *(const uint32_t *)(first + 0x1c);
    *(uint32_t *)(saved_first) = second;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    call_357cd8(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x1c) = first;
    block_28:
    __nop();
    first = call_3576a8();
    second = saved_first;
    __nop();
    call_3e60fc(first, second);
    first = saved_first;
    release_allocation(first);
    return;
}

/* VA 0x001639f0, file offset 0x0639f0. */
uint32_t text_mw_qrd_qrdecoder_getdecodebuffersize_1639f0(uint32_t param_1, uint32_t param_2) __asm__("text_mw_qrd_qrdecoder_getdecodebuffersize_1639f0");
ORIGINAL_TEXT(text_mw_qrd_qrdecoder_getdecodebuffersize_1639f0)
uint32_t text_mw_qrd_qrdecoder_getdecodebuffersize_1639f0(uint32_t param_1, uint32_t param_2)
{
    int32_t value_0;

    if ((param_1 <= 0x280U) && (param_2 <= 0x1E0U))
    {
        value_0 = param_1 * param_2;
        return ((value_0 * 5) + ((int32_t) (value_0 + ((uint32_t) (value_0 >> 0x1F) >> 0x1D)) >> 3) + 0x4001F) & ~0x1F;
    }
    return 0U;
}

/* VA 0x00166ea8, file offset 0x066ea8. */
void process_fields_166ea8(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_166ea8");
ORIGINAL_TEXT(text_sub_166ea8)
void process_fields_166ea8(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;

    sp0 = call_16b794();
    call_16abac((int32_t *) &sp0, (uint32_t *) param_1);
}

/* VA 0x00169e40, file offset 0x069e40. */
void process_fields_169e40(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_169e40");
ORIGINAL_TEXT(text_sub_169e40)
void process_fields_169e40(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;

    sp0 = call_4754d0((int32_t) param_1);
    call_16b4dc((int32_t *) &sp0, (uint32_t *) param_2);
}

/* VA 0x00169e60, file offset 0x069e60. */
void process_fields_169e60(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_169e60");
ORIGINAL_TEXT(text_sub_169e60)
void process_fields_169e60(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;

    sp0 = call_4754d0((int32_t) param_1);
    call_16b4ac((int32_t *) &sp0, param_2);
}

/* VA 0x0016a0dc, file offset 0x06a0dc. */
void dispatch_call_16a0dc(uintptr_t first) __asm__("text_sub_16a0dc");
ORIGINAL_TEXT(text_sub_16a0dc)
void dispatch_call_16a0dc(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    saved_second = first + 4;
    first = *(const uint32_t *)(first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_24;
    }
    first = close_handle(first);
    first = 0;
    *(uint32_t *)(saved_second) = first;
    block_24:
    first = saved_first;
    release_allocation(first);
    return;
}

/* VA 0x0016a10c, file offset 0x06a10c. */
uintptr_t dispatch_call_16a10c(uintptr_t first) __asm__("text_sub_16a10c");
ORIGINAL_TEXT(text_sub_16a10c)
uintptr_t dispatch_call_16a10c(uintptr_t first)
{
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
    first = close_handle(first);
    first = 0;
    *(uint32_t *)(saved_first) = first;
    block_20:
    first = saved_first - 4;
    return first;
}

/* VA 0x0016a2e4, file offset 0x06a2e4. */
void dispatch_call_16a2e4(uintptr_t first) __asm__("text_sub_16a2e4");
ORIGINAL_TEXT(text_sub_16a2e4)
void dispatch_call_16a2e4(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    saved_second = first + 4;
    first = *(const uint32_t *)(first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_24;
    }
    first = close_handle(first);
    first = 0;
    *(uint32_t *)(saved_second) = first;
    block_24:
    first = saved_first;
    release_allocation(first);
    return;
}

/* VA 0x0016a314, file offset 0x06a314. */
uintptr_t dispatch_call_16a314(uintptr_t first) __asm__("text_sub_16a314");
ORIGINAL_TEXT(text_sub_16a314)
uintptr_t dispatch_call_16a314(uintptr_t first)
{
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
    first = close_handle(first);
    first = 0;
    *(uint32_t *)(saved_first) = first;
    block_20:
    first = saved_first - 4;
    return first;
}

/* VA 0x0016a3f0, file offset 0x06a3f0. */
uintptr_t dispatch_call_16a3f0(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_16a3f0");
ORIGINAL_TEXT(text_sub_16a3f0)
uintptr_t dispatch_call_16a3f0(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = second;
    first = 0x67daf8;
    saved_first = third;
    first = call_53e484(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_30;
    }
    second = (uintptr_t)data_virtual_method_60f1b4;
    *(struct word_pair *)(first) = (struct word_pair){second, saved_first};
    *(uint32_t *)(saved_second) = first;
    first = 0;
    return first;
    block_30:
    first = saved_first;
    first = close_handle(first);
    first = 0xd8604659;
    return first;
}

/* VA 0x0016ea34, file offset 0x06ea34. */
int32_t process_fields_16ea34(int32_t param_1) __asm__("text_sub_16ea34");
ORIGINAL_TEXT(text_sub_16ea34)
int32_t process_fields_16ea34(int32_t param_1)
{
    int32_t value_2;
    int32_t var_r1;
    uint32_t value_0;

    value_2 = param_1 + 4;
    var_r1 = 0;
    if (value_2 & 0xF)
    {
        var_r1 = 0x10 - (value_2 & 0xF);
    }
    value_0 = param_1 + var_r1 + 0x34;
    if (value_0 < 0x40U)
    {
        return value_0 + 4;
    }
    return value_0 + 5;
}

/* VA 0x00170e24, file offset 0x070e24. */
uintptr_t dispatch_call_170e24(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_170e24");
ORIGINAL_TEXT(text_sub_170e24)
uintptr_t dispatch_call_170e24(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    call_170db8(first, second, third, fourth);
    saved_first = saved_first + 0x14;
    first = *(const uint32_t *)(saved_first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_24;
    }
    first = close_handle(first);
    first = 0;
    *(uint32_t *)(saved_first) = first;
    block_24:
    first = saved_first - 0x14;
    return first;
}

/* VA 0x0017144c, file offset 0x07144c. */
uintptr_t dispatch_call_17144c(uintptr_t first) __asm__("text_sub_17144c");
ORIGINAL_TEXT(text_sub_17144c)
uintptr_t dispatch_call_17144c(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    call_1713f0(first);
    saved_first = saved_first + 0x14;
    first = *(const uint32_t *)(saved_first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_24;
    }
    first = close_handle(first);
    first = 0;
    *(uint32_t *)(saved_first) = first;
    block_24:
    first = saved_first - 0x14;
    return first;
}

/* VA 0x001717a4, file offset 0x0717a4. */
uintptr_t dispatch_call_1717a4(uintptr_t first) __asm__("text_sub_1717a4");
ORIGINAL_TEXT(text_sub_1717a4)
uintptr_t dispatch_call_1717a4(uintptr_t first)
{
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
    first = close_handle(first);
    first = 0;
    *(uint32_t *)(saved_first) = first;
    block_20:
    first = saved_first;
    return first;
}

/* VA 0x001717d8, file offset 0x0717d8. */
uintptr_t dispatch_call_1717d8(uintptr_t first) __asm__("text_sub_1717d8");
ORIGINAL_TEXT(text_sub_1717d8)
uintptr_t dispatch_call_1717d8(uintptr_t first)
{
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
    first = close_handle(first);
    first = 0;
    *(uint32_t *)(saved_first) = first;
    block_20:
    first = saved_first;
    return first;
}

/* VA 0x00171800, file offset 0x071800. */
uintptr_t dispatch_call_171800(uintptr_t first) __asm__("text_sub_171800");
ORIGINAL_TEXT(text_sub_171800)
uintptr_t dispatch_call_171800(uintptr_t first)
{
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
    first = close_handle(first);
    first = 0;
    *(uint32_t *)(saved_first) = first;
    block_20:
    first = saved_first;
    return first;
}

/* VA 0x001718c4, file offset 0x0718c4. */
uintptr_t dispatch_call_1718c4(uintptr_t first) __asm__("text_sub_1718c4");
ORIGINAL_TEXT(text_sub_1718c4)
uintptr_t dispatch_call_1718c4(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    call_108d58(first);
    first = *(const uint32_t *)(saved_first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_24;
    }
    first = close_handle(first);
    first = 0;
    *(uint32_t *)(saved_first) = first;
    block_24:
    first = saved_first;
    return first;
}

/* VA 0x00173ea0, file offset 0x073ea0. */
uint32_t process_fields_173ea0(void) __asm__("text_sub_173ea0");
ORIGINAL_TEXT(text_sub_173ea0)
uint32_t process_fields_173ea0(void)
{
    uint8_t sp0;

    sp0 = 0;
    call_173ddc(&sp0);
    return (uint32_t) sp0;
}

/* VA 0x001762dc, file offset 0x0762dc. */
uintptr_t dispatch_call_1762dc(uintptr_t first) __asm__("text_sub_1762dc");
ORIGINAL_TEXT(text_sub_1762dc)
uintptr_t dispatch_call_1762dc(uintptr_t first)
{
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
    first = close_handle(first);
    first = 0;
    *(uint32_t *)(saved_first) = first;
    block_20:
    first = saved_first;
    return first;
}

/* VA 0x00178774, file offset 0x078774. */
int32_t process_fields_178774(int32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4) __asm__("text_sub_178774");
ORIGINAL_TEXT(text_sub_178774)
int32_t process_fields_178774(int32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4)
{
    int32_t value_1;
    int32_t var_r0;

    var_r0 = param_2;
    value_1 = param_1 - var_r0;
    if (value_1 < (int32_t) (0 - param_3))
    {
        var_r0 = (int32_t) (int16_t) (var_r0 + ((int32_t) ((value_1 + param_3) * param_4) >> 7));

        return var_r0;
    }
    if (value_1 > param_3)
    {
        return (int32_t) (int16_t) (var_r0 + ((int32_t) ((value_1 - param_3) * param_4) >> 7));
    }
    return var_r0;
}

/* VA 0x001789f0, file offset 0x0789f0. */
uintptr_t dispatch_call_1789f0(uintptr_t first) __asm__("text_sub_1789f0");
ORIGINAL_TEXT(text_sub_1789f0)
uintptr_t dispatch_call_1789f0(uintptr_t first)
{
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
    first = close_handle(first);
    first = 0;
    *(uint32_t *)(saved_first) = first;
    block_20:
    first = saved_first - 4;
    return first;
}

/* VA 0x0017a54c, file offset 0x07a54c. */
void text_nn_nex_rootobject_operator_delete_17a54c(uintptr_t first) __asm__("text_nn_nex_rootobject_operator_delete_17a54c");
ORIGINAL_TEXT(text_nn_nex_rootobject_operator_delete_17a54c)
void text_nn_nex_rootobject_operator_delete_17a54c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_18;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_18:
    __nop();
    call_2feaa8(first);
    return;
    block_20:
    return;
}

/* VA 0x0017bd54, file offset 0x07bd54. */
void text_dispatch_via_callback_17bd54(uintptr_t first) __asm__("text_dispatch_via_callback_17bd54");
ORIGINAL_TEXT(text_dispatch_via_callback_17bd54)
void text_dispatch_via_callback_17bd54(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_10;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_10:
    __nop();
    call_2feaa8(first);
    return;
}

/* VA 0x0017ea04, file offset 0x07ea04. */
void text_dispatch_via_callback_17ea04(uintptr_t first) __asm__("text_dispatch_via_callback_17ea04");
ORIGINAL_TEXT(text_dispatch_via_callback_17ea04)
void text_dispatch_via_callback_17ea04(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_10;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_10:
    __nop();
    call_2feaa8(first);
    return;
}

/* VA 0x00187d38, file offset 0x087d38. */
void text_dispatch_via_callback_187d38(uintptr_t first) __asm__("text_dispatch_via_callback_187d38");
ORIGINAL_TEXT(text_dispatch_via_callback_187d38)
void text_dispatch_via_callback_187d38(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_10;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_10:
    __nop();
    call_2feaa8(first);
    return;
}

/* VA 0x0018a4d8, file offset 0x08a4d8. */
void text_dispatch_via_callback_18a4d8(uintptr_t first) __asm__("text_dispatch_via_callback_18a4d8");
ORIGINAL_TEXT(text_dispatch_via_callback_18a4d8)
void text_dispatch_via_callback_18a4d8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = (uintptr_t)data_vtable_60fe30;
    *(uint32_t *)(first) = second;
    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_18;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_18:
    __nop();
    call_2feaa8(first);
    return;
}

/* VA 0x0018b670, file offset 0x08b670. */
void process_fields_18b670(uint32_t param_1) __asm__("text_sub_18b670");
ORIGINAL_TEXT(text_sub_18b670)
void process_fields_18b670(uint32_t param_1)
{
    uint32_t sp0;

    sp0 = 0x80050001;
    call_240c90((uint32_t *) param_1, &sp0);
}

/* VA 0x0018b68c, file offset 0x08b68c. */
void process_fields_18b68c(uint32_t param_1) __asm__("text_sub_18b68c");
ORIGINAL_TEXT(text_sub_18b68c)
void process_fields_18b68c(uint32_t param_1)
{
    uint32_t sp0;

    sp0 = 0x80050001;
    call_240c90((uint32_t *) param_1, &sp0);
}

/* VA 0x0018b6ac, file offset 0x08b6ac. */
uint32_t process_fields_18b6ac(uint32_t param_1, uint32_t param_2, uint32_t param_3) __asm__("text_sub_18b6ac");
ORIGINAL_TEXT(text_sub_18b6ac)
uint32_t process_fields_18b6ac(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    int32_t var_r4;
    uint32_t *value_0;

    value_0 = call_17a570(0x68);
    if (value_0 == NULL)
    {
        var_r4 = 0;
    }
    else
    {
        var_r4 = call_17b918(value_0);
    }
    call_17a5e0(var_r4, 2U);
    call_17ac28((uint32_t) var_r4, param_2);
    call_17abd8((uint32_t) var_r4, param_3);
    return (uint32_t) var_r4;
}

/* VA 0x0018b700, file offset 0x08b700. */
void process_fields_18b700(uint32_t param_1) __asm__("text_sub_18b700");
ORIGINAL_TEXT(text_sub_18b700)
void process_fields_18b700(uint32_t param_1)
{
    uint32_t sp0;

    sp0 = 0x80050001;
    call_240c90((uint32_t *) param_1, &sp0);
}

/* VA 0x0018b724, file offset 0x08b724. */
void process_fields_18b724(uint32_t param_1) __asm__("text_sub_18b724");
ORIGINAL_TEXT(text_sub_18b724)
void process_fields_18b724(uint32_t param_1)
{
    uint32_t sp0;

    sp0 = 0x80050001;
    call_240c90((uint32_t *) param_1, &sp0);
}

/* VA 0x0018ce38, file offset 0x08ce38. */
void text_dispatch_via_callback_18ce38(uintptr_t first) __asm__("text_dispatch_via_callback_18ce38");
ORIGINAL_TEXT(text_dispatch_via_callback_18ce38)
void text_dispatch_via_callback_18ce38(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_10;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_10:
    __nop();
    call_2feaa8(first);
    return;
}

/* VA 0x0018d774, file offset 0x08d774. */
void text_dispatch_via_callback_18d774(uintptr_t first) __asm__("text_dispatch_via_callback_18d774");
ORIGINAL_TEXT(text_dispatch_via_callback_18d774)
void text_dispatch_via_callback_18d774(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_10;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_10:
    __nop();
    call_2feaa8(first);
    return;
}

/* VA 0x00190d74, file offset 0x090d74. */
void text_nn_nex_memorymanager_free_190d74(uintptr_t first) __asm__("text_nn_nex_memorymanager_free_190d74");
ORIGINAL_TEXT(text_nn_nex_memorymanager_free_190d74)
void text_nn_nex_memorymanager_free_190d74(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_18;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_18:
    __nop();
    call_2feaa8(first);
    return;
    block_20:
    return;
}

/* VA 0x001aa840, file offset 0x0aa840. */
void text_dispatch_via_callback_1aa840(uintptr_t first) __asm__("text_dispatch_via_callback_1aa840");
ORIGINAL_TEXT(text_dispatch_via_callback_1aa840)
void text_dispatch_via_callback_1aa840(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_10;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_10:
    __nop();
    call_2feaa8(first);
    return;
}

/* VA 0x001b9198, file offset 0x0b9198. */
uint32_t process_fields_1b9198(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_1b9198");
ORIGINAL_TEXT(text_sub_1b9198)
uint32_t process_fields_1b9198(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t value_0;
    uint32_t var_r4;

    var_r4 = 0;
    value_0 = call_1b91e4((int32_t) param_1, param_2);
    if (value_0 != 0)
    {
        var_r4 = call_1b8924((int32_t) param_1, (int32_t) value_0, (int32_t) param_3, (int32_t) param_4);
    }
    return var_r4;
}

/* VA 0x001c611c, file offset 0x0c611c. */
void process_fields_1c611c(uint32_t *param_1) __asm__("text_sub_1c611c");
ORIGINAL_TEXT(text_sub_1c611c)
void process_fields_1c611c(uint32_t *param_1)
{
    int32_t sp0;

    *param_1 = (uint32_t) &(*(uint32_t *)((uintptr_t)data_virtual_method_611194));
    sp0 = 0;
    call_233734((int32_t) param_1, &sp0);
    call_233580(param_1);
}

/* VA 0x001c9e14, file offset 0x0c9e14. */
void text_dispatch_via_callback_1c9e14(uintptr_t first) __asm__("text_dispatch_via_callback_1c9e14");
ORIGINAL_TEXT(text_dispatch_via_callback_1c9e14)
void text_dispatch_via_callback_1c9e14(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = (uintptr_t)data_vtable_611368;
    *(uint32_t *)(first) = second;
    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_18;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_18:
    __nop();
    call_2feaa8(first);
    return;
}

/* VA 0x001cacb0, file offset 0x0cacb0. */
void process_fields_1cacb0(void) __asm__("text_sub_1cacb0");
ORIGINAL_TEXT(text_sub_1cacb0)
void process_fields_1cacb0(void)
{
    if (call_1d1b54(0x170) != NULL)
    {
        call_17d5b0();
    }
}

/* VA 0x001d0b68, file offset 0x0d0b68. */
void process_fields_1d0b68(int32_t param_1, uint32_t param_2) __asm__("text_sub_1d0b68");
ORIGINAL_TEXT(text_sub_1d0b68)
void process_fields_1d0b68(int32_t param_1, uint32_t param_2)
{
    call_1a146c(param_1 + 0x10, (int32_t) param_2);
    call_1a146c(param_1 + 0x54, (int32_t) param_2);
}

/* VA 0x001d163c, file offset 0x0d163c. */
void text_dispatch_via_callback_1d163c(uintptr_t first) __asm__("text_dispatch_via_callback_1d163c");
ORIGINAL_TEXT(text_dispatch_via_callback_1d163c)
void text_dispatch_via_callback_1d163c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_10;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_10:
    __nop();
    call_2feaa8(first);
    return;
}

/* VA 0x001d1b30, file offset 0x0d1b30. */
void text_dispatch_via_callback_1d1b30(uintptr_t first) __asm__("text_dispatch_via_callback_1d1b30");
ORIGINAL_TEXT(text_dispatch_via_callback_1d1b30)
void text_dispatch_via_callback_1d1b30(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_18;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_18:
    __nop();
    call_2feaa8(first);
    return;
    block_20:
    return;
}

/* VA 0x001e8b98, file offset 0x0e8b98. */
void text_dispatch_via_callback_1e8b98(uintptr_t first) __asm__("text_dispatch_via_callback_1e8b98");
ORIGINAL_TEXT(text_dispatch_via_callback_1e8b98)
void text_dispatch_via_callback_1e8b98(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_10;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_10:
    __nop();
    call_2feaa8(first);
    return;
}

/* VA 0x001e9fd8, file offset 0x0e9fd8. */
void text_dispatch_via_callback_1e9fd8(uintptr_t first) __asm__("text_dispatch_via_callback_1e9fd8");
ORIGINAL_TEXT(text_dispatch_via_callback_1e9fd8)
void text_dispatch_via_callback_1e9fd8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_10;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_10:
    __nop();
    call_2feaa8(first);
    return;
}

/* VA 0x001ea3fc, file offset 0x0ea3fc. */
void text_dispatch_via_callback_1ea3fc(uintptr_t first) __asm__("text_dispatch_via_callback_1ea3fc");
ORIGINAL_TEXT(text_dispatch_via_callback_1ea3fc)
void text_dispatch_via_callback_1ea3fc(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_10;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_10:
    __nop();
    call_2feaa8(first);
    return;
}

/* VA 0x001ea58c, file offset 0x0ea58c. */
void text_dispatch_via_callback_1ea58c(uintptr_t first) __asm__("text_dispatch_via_callback_1ea58c");
ORIGINAL_TEXT(text_dispatch_via_callback_1ea58c)
void text_dispatch_via_callback_1ea58c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_10;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_10:
    __nop();
    call_2feaa8(first);
    return;
}

/* VA 0x001ebc5c, file offset 0x0ebc5c. */
uintptr_t dispatch_call_1ebc5c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1ebc5c");
ORIGINAL_TEXT(text_sub_1ebc5c)
uintptr_t dispatch_call_1ebc5c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    struct word_pair words_5c;
    struct word_pair words_64;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first;
    first = *(const uint32_t *)(first + 0x14);
    saved_first = *(const uint32_t *)(first);
    block_10:
    condition_left = saved_first;
    condition_right = first;
    if (condition_left == condition_right) {
        goto block_8c;
    }
    third = *(const uint32_t *)(saved_first + 8);
    third = *(const uint32_t *)(third);
    condition_left = third;
    condition_right = second;
    if (condition_left != condition_right) {
        saved_first = *(const uint32_t *)(saved_first);
    }
    if (condition_left != condition_right) {
        goto block_10;
    }
    first = *(const uint32_t *)(saved_first + 8);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_4c;
    }
    first = first + 4;
    first = call_58a81c(first, second, third, fourth);
    first = first - 4;
    __nop();
    nex_delete_allocation(first);
    block_4c:
    second = *(const uint32_t *)(saved_second + 0x14);
    first = saved_second + 4;
    condition_left = saved_first;
    condition_right = second;
    if (condition_left == condition_right) {
        goto block_84;
    }
    words_5c = *(const struct word_pair *)(saved_first);
    second = words_5c.low;
    third = words_5c.high;
    *(uint32_t *)(third) = second;
    words_64 = *(const struct word_pair *)(saved_first);
    second = words_64.low;
    third = words_64.high;
    *(uint32_t *)(second + 4) = third;
    second = *(const uint32_t *)(first + 0x14);
    second = second - 1;
    *(uint32_t *)(first + 0x14) = second;
    second = *(const uint32_t *)(first + 4);
    *(uint32_t *)(saved_first) = second;
    *(uint32_t *)(first + 4) = saved_first;
    block_84:
    first = 1;
    return first;
    block_8c:
    first = 0;
    return first;
}

/* VA 0x001f5930, file offset 0x0f5930. */
void text_dispatch_via_callback_1f5930(uintptr_t first) __asm__("text_dispatch_via_callback_1f5930");
ORIGINAL_TEXT(text_dispatch_via_callback_1f5930)
void text_dispatch_via_callback_1f5930(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_10;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_10:
    __nop();
    call_2feaa8(first);
    return;
}

/* VA 0x001fb908, file offset 0x0fb908. */
void text_dispatch_via_callback_1fb908(uintptr_t first) __asm__("text_dispatch_via_callback_1fb908");
ORIGINAL_TEXT(text_dispatch_via_callback_1fb908)
void text_dispatch_via_callback_1fb908(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_10;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_10:
    __nop();
    call_2feaa8(first);
    return;
}

/* VA 0x0021428c, file offset 0x11428c. */
void text_dispatch_via_callback_21428c(uintptr_t first) __asm__("text_dispatch_via_callback_21428c");
ORIGINAL_TEXT(text_dispatch_via_callback_21428c)
void text_dispatch_via_callback_21428c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_10;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_10:
    __nop();
    call_2feaa8(first);
    return;
}

/* VA 0x0021f840, file offset 0x11f840. */
void process_fields_21f840(uint32_t param_1) __asm__("text_sub_21f840");
ORIGINAL_TEXT(text_sub_21f840)
void process_fields_21f840(uint32_t param_1)
{
    uint32_t sp0;

    sp0 = 0x80010002;
    call_240c90((uint32_t *) param_1, &sp0);
}

/* VA 0x0021ff7c, file offset 0x11ff7c. */
void process_fields_21ff7c(uint32_t param_1) __asm__("text_sub_21ff7c");
ORIGINAL_TEXT(text_sub_21ff7c)
void process_fields_21ff7c(uint32_t param_1)
{
    uint32_t sp0;

    sp0 = 0x80010002;
    call_240c90((uint32_t *) param_1, &sp0);
}

/* VA 0x0022004c, file offset 0x12004c. */
void process_fields_22004c(uint32_t param_1) __asm__("text_sub_22004c");
ORIGINAL_TEXT(text_sub_22004c)
void process_fields_22004c(uint32_t param_1)
{
    uint32_t sp0;

    sp0 = 0x80010002;
    call_240c90((uint32_t *) param_1, &sp0);
}

/* VA 0x00236d48, file offset 0x136d48. */
void text_dispatch_via_callback_236d48(uintptr_t first) __asm__("text_dispatch_via_callback_236d48");
ORIGINAL_TEXT(text_dispatch_via_callback_236d48)
void text_dispatch_via_callback_236d48(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_10;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_10:
    __nop();
    call_2feaa8(first);
    return;
}

/* VA 0x00242f0c, file offset 0x142f0c. */
uint32_t process_fields_242f0c(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_242f0c");
ORIGINAL_TEXT(text_sub_242f0c)
uint32_t process_fields_242f0c(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;

    call_53e594((int32_t) param_1, &sp0);
    return sp0;
}

/* VA 0x0024314c, file offset 0x14314c. */
uint32_t process_fields_24314c(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_24314c");
ORIGINAL_TEXT(text_sub_24314c)
uint32_t process_fields_24314c(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;

    call_53e594((int32_t) param_1, &sp0);
    return sp0;
}

/* VA 0x00243274, file offset 0x143274. */
void text_dispatch_via_callback_243274(uintptr_t first) __asm__("text_dispatch_via_callback_243274");
ORIGINAL_TEXT(text_dispatch_via_callback_243274)
void text_dispatch_via_callback_243274(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = (uintptr_t)data_vtable_615654;
    *(uint32_t *)(first) = second;
    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_18;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_18:
    __nop();
    call_2feaa8(first);
    return;
}

/* VA 0x00251a80, file offset 0x151a80. */
uint32_t process_fields_251a80(uint32_t param_1, int32_t param_2, uint32_t *param_3, uint32_t param_4, uint32_t param_5) __asm__("text_sub_251a80");
ORIGINAL_TEXT(text_sub_251a80)
uint32_t process_fields_251a80(uint32_t param_1, int32_t param_2, uint32_t *param_3, uint32_t param_4, uint32_t param_5)
{
    if ((param_2 != 0) && (param_3 != NULL))
    {
        *param_3 = call_484cf8((int32_t) param_5, (uint32_t) param_2, param_4);
        return 0U;
    }
    return 0xE0E14826U;
}

/* VA 0x00251d30, file offset 0x151d30. */
void process_fields_251d30(int32_t param_1, uint32_t param_2) __asm__("text_sub_251d30");
ORIGINAL_TEXT(text_sub_251d30)
void process_fields_251d30(int32_t param_1, uint32_t param_2)
{
    call_2585d0((int32_t) &(*(uint32_t *)(0x6877c0)));
    call_10e7b4((uint32_t *)(param_1 + 0x64), (uint32_t *) param_2, 0x30U);
    call_107590((int *)(param_1 + 0x94));
    call_25865c((int32_t *) &(*(uint32_t *)(0x6877c0)));
}

/* VA 0x0025a5b4, file offset 0x15a5b4. */
uintptr_t dispatch_call_25a5b4(uintptr_t first) __asm__("text_sub_25a5b4");
ORIGINAL_TEXT(text_sub_25a5b4)
uintptr_t dispatch_call_25a5b4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 3);
    saved_first = first;
    first = 0xcd78;
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0xdf0c;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    condition_left = second;
    condition_right = 1;
    if (condition_left == condition_right) {
        first = 0xd930;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    condition_left = second;
    condition_right = 2;
    if (condition_left == condition_right) {
        goto block_54;
    }
    block_30:
    second = *(const uint8_t *)(saved_first + 2);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = first + 0x400;
    }
    if (condition_left == condition_right) {
        first = first + 0x1dc;
    }
    if (condition_left == condition_right) {
        goto block_50;
    }
    condition_left = second;
    condition_right = 1;
    if (condition_left == condition_right) {
        first = first + 0x2000;
    }
    if (condition_left == condition_right) {
        first = first + 0x710;
    }
    block_50:
    return first;
    block_54:
    __nop();
    first = call_25bdb8();
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 0x30bb0;
    }
    if (condition_left == condition_right) {
        first = 0x37140;
    }
    goto block_30;
}

/* VA 0x0025d2ec, file offset 0x15d2ec. */
uintptr_t dispatch_call_25d2ec(uintptr_t first) __asm__("text_sub_25d2ec");
ORIGINAL_TEXT(text_sub_25d2ec)
uintptr_t dispatch_call_25d2ec(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    call_17421c();
    first = call_10849c();
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_3c;
    }
    first = 0x1320;
    first = *(const uint16_t *)(first + saved_first);
    first = saved_first + (first << 2);
    first = first + 0x1000;
    first = *(const uint32_t *)(first + 0xac);
    saved_first = *(const uint16_t *)(first + 2);
    call_174348();
    first = saved_first;
    return first;
    block_3c:
    __nop();
    call_174348();
    first = ~(uintptr_t)(0);
    return first;
}

/* VA 0x0025d894, file offset 0x15d894. */
uintptr_t dispatch_call_25d894(uintptr_t first, uintptr_t second) __asm__("text_sub_25d894");
ORIGINAL_TEXT(text_sub_25d894)
uintptr_t dispatch_call_25d894(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first;
    saved_first = second;
    call_17421c();
    first = call_10849c();
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    condition_left = saved_first;
    condition_right = 0;
    if (condition_left != condition_right) {
        condition_left = saved_first;
        condition_right = 1;
    }
    if (condition_left == condition_right) {
        goto block_38;
    }
    block_28:
    __nop();
    call_174348();
    first = 0;
    return first;
    block_38:
    first = 0x1322;
    first = *(const uint16_t *)(first + saved_second);
    first = saved_second + (first << 2);
    first = first + 0x1000;
    first = *(const uint32_t *)(first + 0xa4);
    *(uint16_t *)(first + 0x1e) = saved_first;
    second = *(const uint32_t *)(first);
    second = second | 0x40000000;
    *(uint32_t *)(first) = second;
    call_174348();
    first = 1;
    return first;
}

/* VA 0x0025f610, file offset 0x15f610. */
void dispatch_call_25f610(uintptr_t first) __asm__("text_sub_25f610");
ORIGINAL_TEXT(text_sub_25f610)
void dispatch_call_25f610(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = (uintptr_t)(data_mapped_pointer_slots_615a94 + 0x50);
    saved_second = saved_first + 0x14;
    *(uint32_t *)(saved_first) = first;
    first = *(const uint32_t *)(saved_first + 0x14);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    first = close_handle(first);
    first = 0;
    *(uint32_t *)(saved_second) = first;
    block_2c:
    first = saved_first;
    release_allocation(first);
    return;
}

/* VA 0x00261a98, file offset 0x161a98. */
uintptr_t dispatch_call_261a98(uintptr_t first) __asm__("text_sub_261a98");
ORIGINAL_TEXT(text_sub_261a98)
uintptr_t dispatch_call_261a98(uintptr_t first)
{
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
    first = close_handle(first);
    first = 0;
    *(uint32_t *)(saved_first) = first;
    block_20:
    first = saved_first;
    return first;
}

/* VA 0x00261ff0, file offset 0x161ff0. */
int32_t text_nn_y2r_ctr_detail_startconversion_261ff0(void) __asm__("text_nn_y2r_ctr_detail_startconversion_261ff0");
ORIGINAL_TEXT(text_nn_y2r_ctr_detail_startconversion_261ff0)
int32_t text_nn_y2r_ctr_detail_startconversion_261ff0(void)
{
    int32_t var_r0;
    uint32_t value_0;

    var_r0 = call_2624c0();
    if (var_r0 != -0x36BFAFFF)
    {
        value_0 = (uint32_t) var_r0 >> 0x1F;
        if (value_0 != 0)
        {
            call_10820c(value_0, 0xC9405001U);
        }
        var_r0 = 0;
    }
    return var_r0;
}

/* VA 0x002620cc, file offset 0x1620cc. */
int32_t process_fields_2620cc(int16_t param_1, int16_t param_2, int32_t param_3) __asm__("text_sub_2620cc");
ORIGINAL_TEXT(text_sub_2620cc)
int32_t process_fields_2620cc(int16_t param_1, int16_t param_2, int32_t param_3)
{
    int32_t var_r4;

    var_r4 = 0;
    switch (param_3)
    {
    case 0:
        var_r4 = 4;
        break;
    case 1:
        var_r4 = 3;
        break;
    default:
        call_10820c((uint32_t) param_1, (uint32_t) param_2);
        break;
    case 2:
    case 3:
        var_r4 = 2;
        break;
    }
    return param_1 * param_2 * var_r4;
}

/* VA 0x002655a0, file offset 0x1655a0. */
int32_t process_fields_2655a0(uint32_t param_1) __asm__("text_sub_2655a0");
ORIGINAL_TEXT(text_sub_2655a0)
int32_t process_fields_2655a0(uint32_t param_1)
{
    int32_t var_r4;

    var_r4 = 0;
    if (call_1173e0((uint32_t *) param_1, &(*(uint32_t *)((uintptr_t)data_string_5d9208)), call_301170((char *)((int8_t *) &(*(uint32_t *)((uintptr_t)data_string_5d9208))))) == 0)
    {
        var_r4 = 1;
    }
    return var_r4;
}

/* VA 0x0026594c, file offset 0x16594c. */
uint32_t process_fields_26594c(int32_t param_1) __asm__("text_sub_26594c");
ORIGINAL_TEXT(text_sub_26594c)
uint32_t process_fields_26594c(int32_t param_1)
{
    (*(uint32_t *)((uintptr_t)data_data_value_66d754)) = 0;
    call_266310(0x1DU, param_1 + 0x10, 1);
    call_266310(0x1EU, param_1 + 0x11, 1);
    call_266310(0x1FU, param_1 + 0x12, 1);
    call_266310(0x20U, param_1 + 0x15, 1);
    call_266310(0x21U, param_1 + 0x13, 1);
    call_266310(0x23U, param_1 + 0x18, 4);
    call_266310(0x25U, param_1 + 0x1C, 4);
    call_266310(0x26U, param_1 + 0x20, 4);
    call_266310(0x27U, param_1 + 0x24, 4);
    call_266310(0x28U, (uint32_t) param_1, 8);
    call_266310(0x29U, param_1 + 8, 8);
    call_266310(0x2AU, param_1 + 0x28, 4);
    call_266310(0x2BU, param_1 + 0x2C, 4);
    call_266310(0x2CU, param_1 + 0x34, 1);
    call_266310(0x2DU, param_1 + 0x30, 2);
    call_266310(0x2EU, param_1 + 0x32, 2);
    call_266310(0x22U, param_1 + 0x14, 1);
    call_266310(0x24U, param_1 + 0x35, 1);
    call_266310(0x2FU, param_1 + 0x38, 0x40);
    return (*(uint32_t *)((uintptr_t)data_data_value_66d754));
}

/* VA 0x00279f68, file offset 0x179f68. */
uint32_t process_fields_279f68(void) __asm__("text_sub_279f68");
ORIGINAL_TEXT(text_sub_279f68)
uint32_t process_fields_279f68(void)
{
    uint32_t value_4;

    value_4 = call_105d40();
    if ((call_279e78() != 0) && (value_4 & 0x20000000))
    {
        if (value_4 & 0x10000000)
        {
            return 1U;
        }
        goto block_6;
    }
    block_6:
    return 0U;
}

/* VA 0x002907e8, file offset 0x1907e8. */
uint32_t process_fields_2907e8(int32_t param_1, uint32_t param_2, uint32_t param_3, int32_t param_4, int32_t param_5) __asm__("text_sub_2907e8");
ORIGINAL_TEXT(text_sub_2907e8)
uint32_t process_fields_2907e8(int32_t param_1, uint32_t param_2, uint32_t param_3, int32_t param_4, int32_t param_5)
{
    uint32_t sp8;

    if ((param_1 != -1) && (param_4 != 0) && (param_5 != 0))
    {
        if (!(call_16beac((uint32_t *) param_1, param_2, (uint32_t *) param_3, (uint32_t *) param_4, (uint32_t *) param_5, &sp8) & 0x80000000))
        {
            return 1U;
        }
        goto block_7;
    }
    block_7:
    return 0U;
}

/* VA 0x002aaf78, file offset 0x1aaf78. */
void process_fields_2aaf78(int32_t arg_1, uint32_t arg_2) __asm__("text_sub_2aaf78");
ORIGINAL_TEXT(text_sub_2aaf78)
void process_fields_2aaf78(int32_t arg_1, uint32_t arg_2)
{
    int32_t var_r4;

    var_r4 = 0;
    do
    {
        call_2b6b8c(arg_1 + (var_r4 * 0x10) + 8, arg_2);
        var_r4 += 1;
    } while (var_r4 < 4);
}

/* VA 0x002c5b28, file offset 0x1c5b28. */
void dispatch_call_2c5b28(uintptr_t first) __asm__("text_sub_2c5b28");
ORIGINAL_TEXT(text_sub_2c5b28)
void dispatch_call_2c5b28(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = (uintptr_t)data_vtable_616968;
    *(uint32_t *)(first) = second;
    second = *(const uint8_t *)(first + 0x2c);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = 0;
    *(uint32_t *)(first + 4) = second;
    *(uint8_t *)(first + 0x2c) = second;
    block_20:
    __nop();
    release_allocation(first);
    return;
}

/* VA 0x002dca8c, file offset 0x1dca8c. */
uintptr_t dispatch_call_2dca8c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_2dca8c");
ORIGINAL_TEXT(text_sub_2dca8c)
uintptr_t dispatch_call_2dca8c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0x13);
    condition_left = second;
    condition_right = 1;
    if (condition_left == condition_right) {
        goto block_24;
    }
    condition_left = second;
    condition_right = 2;
    if (condition_left == condition_right) {
        second = 0;
    }
    if (condition_left == condition_right) {
        call_2dc31c(first, second);
    }
    first = 0;
    return first;
    block_24:
    __nop();
    call_2dc1e8(first, second, third, fourth);
    first = 1;
    return first;
}

/* VA 0x002ebb54, file offset 0x1ebb54. */
void process_fields_2ebb54(uint32_t *param_1) __asm__("text_sub_2ebb54");
ORIGINAL_TEXT(text_sub_2ebb54)
void process_fields_2ebb54(uint32_t *param_1)
{
    *param_1 = (uint32_t) &(*(uint32_t *)((uintptr_t)data_vtable_617afc));
    call_2e6ea0((int32_t) param_1);
    call_2e7dec((int32_t) param_1);
    call_30181c((int)(call_2e806c((int32_t *) param_1)));
}

/* VA 0x002ebb88, file offset 0x1ebb88. */
uint32_t * process_fields_2ebb88(uint32_t *param_1) __asm__("text_sub_2ebb88");
ORIGINAL_TEXT(text_sub_2ebb88)
uint32_t * process_fields_2ebb88(uint32_t *param_1)
{
    *param_1 = (uint32_t) &(*(uint32_t *)((uintptr_t)data_vtable_617afc));
    call_2e6ea0((int32_t) param_1);
    call_2e7dec((int32_t) param_1);
    return (uint32_t *)(call_2e806c((int32_t *) param_1));
}

/* VA 0x002f1ec8, file offset 0x1f1ec8. */
uint32_t * process_fields_2f1ec8(uint32_t *param_1) __asm__("text_sub_2f1ec8");
ORIGINAL_TEXT(text_sub_2f1ec8)
uint32_t * process_fields_2f1ec8(uint32_t *param_1)
{
    *param_1 = (uint32_t) &(*(uint32_t *)((uintptr_t)data_vtable_617e38));
    call_2e6ea0((int32_t) param_1);
    call_2e7dec((int32_t) param_1);
    return (uint32_t *)(call_2e806c((int32_t *) param_1));
}

/* VA 0x002f2de8, file offset 0x1f2de8. */
uintptr_t text_app_tool_charasimplemodel_charasimplemodel_2f2de8(uintptr_t first) __asm__("text_app_tool_charasimplemodel_charasimplemodel_2f2de8");
ORIGINAL_TEXT(text_app_tool_charasimplemodel_charasimplemodel_2f2de8)
uintptr_t text_app_tool_charasimplemodel_charasimplemodel_2f2de8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint8_t *)(first + 0x20);
    saved_second = 0;
    condition_left = first;
    condition_right = 1;
    if (condition_left != condition_right) {
        goto block_64;
    }
    first = *(const uint32_t *)(saved_first + 0xda4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_30;
    }
    first = call_412108(first);
    release_allocation(first);
    *(uint32_t *)(saved_first + 0xda4) = saved_second;
    block_30:
    first = *(const uint32_t *)(saved_first + 0xda8);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_50;
    }
    first = call_414b78(first);
    __nop();
    __nop();
    release_allocation(first);
    *(uint32_t *)(saved_first + 0xda8) = saved_second;
    block_50:
    first = *(const uint32_t *)(saved_first + 0xdac);
    first = call_358200(first);
    first = *(const uint32_t *)(saved_first + 0xdb0);
    __nop();
    first = call_358200(first);
    block_64:
    first = *(const uint32_t *)(saved_first + 0xd84);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_80;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    *(uint32_t *)(saved_first + 0xd84) = saved_second;
    block_80:
    first = *(const uint32_t *)(saved_first + 0x70);
    first = call_358200(first);
    first = *(const uint32_t *)(saved_first + 0x6c);
    __nop();
    first = call_358200(first);
    first = saved_first + 0x74;
    __nop();
    first = call_40f448(first);
    first = first - 0x74;
    return first;
}

/* VA 0x002f8aec, file offset 0x1f8aec. */
uint32_t * process_fields_2f8aec(uint32_t *param_1) __asm__("text_sub_2f8aec");
ORIGINAL_TEXT(text_sub_2f8aec)
uint32_t * process_fields_2f8aec(uint32_t *param_1)
{
    *param_1 = (uint32_t) &(*(uint32_t *)((uintptr_t)data_vtable_61801c));
    call_2eed88((int32_t *) param_1);
    return (uint32_t *)(call_2eeeb0((int32_t *) param_1));
}

/* VA 0x002f96d8, file offset 0x1f96d8. */
uint32_t * process_fields_2f96d8(uint32_t *param_1) __asm__("text_sub_2f96d8");
ORIGINAL_TEXT(text_sub_2f96d8)
uint32_t * process_fields_2f96d8(uint32_t *param_1)
{
    *param_1 = (uint32_t) &(*(uint32_t *)((uintptr_t)data_vtable_6180a4));
    call_2eed88((int32_t *) param_1);
    return (uint32_t *)(call_2eeeb0((int32_t *) param_1));
}

/* VA 0x002fb450, file offset 0x1fb450. */
uint32_t process_fields_2fb450(int32_t param_1) __asm__("text_sub_2fb450");
ORIGINAL_TEXT(text_sub_2fb450)
uint32_t process_fields_2fb450(int32_t param_1)
{
    uint32_t value_5;

    value_5 = call_2f14d4((int32_t *) param_1);
    call_3e8318(param_1 + 0x4C, 0);
    return value_5;
}

/* VA 0x002fcff8, file offset 0x1fcff8. */
void text_app_tool_apptooltrainericonrendering_seticonobjectdata_2fcff8(int32_t *arg_1, uint32_t arg_2, int32_t *arg_3, uint8_t arg_4) __asm__("text_app_tool_apptooltrainericonrendering_seticonobjectdata_2fcff8");
ORIGINAL_TEXT(text_app_tool_apptooltrainericonrendering_seticonobjectdata_2fcff8)
void text_app_tool_apptooltrainericonrendering_seticonobjectdata_2fcff8(int32_t *arg_1, uint32_t arg_2, int32_t *arg_3, uint8_t arg_4)
{
    call_2fd2b0(arg_1, arg_2, arg_3, arg_4, 0U);
}

/* VA 0x00313cdc, file offset 0x213cdc. */
uint32_t text_pml_waza_zenryokuwazasystem_getzenryokuwazano_313cdc(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_pml_waza_zenryokuwazasystem_getzenryokuwazano_313cdc");
ORIGINAL_TEXT(text_pml_waza_zenryokuwazasystem_getzenryokuwazano_313cdc)
uint32_t text_pml_waza_zenryokuwazasystem_getzenryokuwazano_313cdc(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint16_t sp0;

    call_313d7c((uint16_t *) param_1, &sp0);
    return (uint32_t) sp0;
}

/* VA 0x00314348, file offset 0x214348. */
uint32_t * process_fields_314348(uint32_t *param_1) __asm__("text_sub_314348");
ORIGINAL_TEXT(text_sub_314348)
uint32_t * process_fields_314348(uint32_t *param_1)
{
    *param_1 = (uint32_t) &(*(uint32_t *)((uintptr_t)data_vtable_61850c));
    call_317c34();
    call_31e538();
    call_3164d8();
    call_313ee8();
    call_358090((int32_t) (*(uint32_t *)((uintptr_t)data_data_value_65f260)));
    return param_1;
}

/* VA 0x0031c4f0, file offset 0x21c4f0. */
void process_fields_31c4f0(uint32_t param_1, uint32_t param_2, uint32_t param_3) __asm__("text_sub_31c4f0");
ORIGINAL_TEXT(text_sub_31c4f0)
void process_fields_31c4f0(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t value_0;
    uint32_t var_r2;

    value_0 = call_492588((int32_t) param_1, param_2);
    var_r2 = 0;
    if (value_0 >= param_3)
    {
        var_r2 = value_0 - param_3;
    }
    call_31ca30((int32_t) param_1, param_2, var_r2);
}

/* VA 0x003208c4, file offset 0x2208c4. */
void text_gfl2_devicecamera_devicecamera_cleanup_3208c4(uintptr_t first) __asm__("text_gfl2_devicecamera_devicecamera_cleanup_3208c4");
ORIGINAL_TEXT(text_gfl2_devicecamera_devicecamera_cleanup_3208c4)
void text_gfl2_devicecamera_devicecamera_cleanup_3208c4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x60);
    saved_second = 0;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_4c;
    }
    call_322bd4(first);
    first = *(const uint32_t *)(saved_first + 0x60);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_38;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    *(uint32_t *)(saved_first + 0x60) = saved_second;
    block_38:
    first = saved_first + 0x64;
    call_322318(first);
    first = saved_first + 0x84;
    __nop();
    call_322318(first);
    block_4c:
    first = *(const uint32_t *)(saved_first + 0x14);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_8c;
    }
    call_321e04(first);
    first = *(const uint32_t *)(saved_first + 0x14);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_78;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    *(uint32_t *)(saved_first + 0x14) = saved_second;
    block_78:
    first = saved_first + 0x18;
    call_320cd8(first);
    first = saved_first + 0x3c;
    __nop();
    call_320cd8(first);
    block_8c:
    *(uint32_t *)(saved_first + 0xa4) = saved_second;
    return;
}

/* VA 0x0035a450, file offset 0x25a450. */
uint32_t process_fields_35a450(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_35a450");
ORIGINAL_TEXT(text_sub_35a450)
uint32_t process_fields_35a450(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    int32_t sp0;

    if (call_51a938((int *)(param_1 + 4), (char *)((int8_t *) param_2), &sp0) != 0)
    {
        sp0 = -1;
        return -1U;
    }
    return (uint32_t) sp0;
}

/* VA 0x0036d638, file offset 0x26d638. */
uint32_t text_item_item_util_isneedselectskill_36d638(uint32_t param_1) __asm__("text_item_item_util_isneedselectskill_36d638");
ORIGINAL_TEXT(text_item_item_util_isneedselectskill_36d638)
uint32_t text_item_item_util_isneedselectskill_36d638(uint32_t param_1)
{
    int32_t value_0;

    value_0 = call_36d684(param_1);
    switch (value_0)
    {
    case 25:
    case 26:
        return 1U;
    case 27:
        if (call_49c200((uint16_t *) param_1, 0x29U) != 0)
        {

            return 1U;
        }
    default:
        return 0U;
    }
}

/* VA 0x0036d930, file offset 0x26d930. */
uint32_t text_item_item_util_isdeathrecoverallitem_36d930(uint32_t param_1) __asm__("text_item_item_util_isdeathrecoverallitem_36d930");
ORIGINAL_TEXT(text_item_item_util_isdeathrecoverallitem_36d930)
uint32_t text_item_item_util_isdeathrecoverallitem_36d930(uint32_t param_1)
{
    uint32_t var_r0;

    if (call_49c200((uint16_t *) param_1, 0xFU) != 1)
    {
        return 0U;
    }
    var_r0 = call_49c200((uint16_t *) param_1, 0x1DU);
    if (var_r0 != 0)
    {
        var_r0 = 1;
    }
    return var_r0;
}

/* VA 0x00379034, file offset 0x279034. */
uint32_t process_fields_379034(uint32_t param_1, int32_t param_2) __asm__("text_sub_379034");
ORIGINAL_TEXT(text_sub_379034)
uint32_t process_fields_379034(uint32_t param_1, int32_t param_2)
{
    uint32_t var_r0;

    var_r0 = (*(uint32_t *)((uintptr_t)data_rodata_value_5b9bac));
    if ((uint32_t) (param_2 - 0x28) > 4U)
    {
        var_r0 &= ~4;
    }
    return var_r0;
}

/* VA 0x00393234, file offset 0x293234. */
uint32_t process_fields_393234(int32_t param_1) __asm__("text_sub_393234");
ORIGINAL_TEXT(text_sub_393234)
uint32_t process_fields_393234(int32_t param_1)
{
    switch (param_1)
    {
    case 0:
    case 2:

    case 4:
    case 6:
        return 1U;
    default:
        return 0U;
    }
}

/* VA 0x00399ad4, file offset 0x299ad4. */
uint32_t text_field_attribute_iswater_399ad4(uint32_t param_1) __asm__("text_field_attribute_iswater_399ad4");
ORIGINAL_TEXT(text_field_attribute_iswater_399ad4)
uint32_t text_field_attribute_iswater_399ad4(uint32_t param_1)
{
    if (param_1 < 0x26U)
    {
        if ((param_1 != 8) && (param_1 != 0x15))
        {
            goto block_5;
        }
        return 1U;
    }
    block_5:
    return 0U;
}

/* VA 0x003ae00c, file offset 0x2ae00c. */
void process_fields_3ae00c(void) __asm__("text_sub_3ae00c");
ORIGINAL_TEXT(text_sub_3ae00c)
void process_fields_3ae00c(void)
{
    int32_t value_0;

    value_0 = call_3ad9d8();
    call_1076a8(value_0);
    call_3ab258((int32_t) (*(uint32_t *)((uintptr_t)data_data_value_65fcb0)));
    call_107730((int32_t *) value_0);
}

/* VA 0x003af6d8, file offset 0x2af6d8. */
void process_fields_3af6d8(uint32_t param_1) __asm__("text_sub_3af6d8");
ORIGINAL_TEXT(text_sub_3af6d8)
void process_fields_3af6d8(uint32_t param_1)
{
    int8_t spC;
    int8_t sp10;

    call_3b04d0(param_1, param_1, 0U, 1U, 0x64000U, (char *)(&spC), (char *)(&sp10));
}

/* VA 0x003c0768, file offset 0x2c0768. */
void process_fields_3c0768(int32_t *param_1) __asm__("text_sub_3c0768");
ORIGINAL_TEXT(text_sub_3c0768)
void process_fields_3c0768(int32_t *param_1)
{
    int32_t value_0;

    value_0 = *param_1;
    if (value_0 != 0)
    {
        call_30181c(value_0);
        *param_1 = 0;
    }
}

/* VA 0x003d9d7c, file offset 0x2d9d7c. */
void dispatch_call_3d9d7c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_3d9d7c");
ORIGINAL_TEXT(text_sub_3d9d7c)
void dispatch_call_3d9d7c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t saved_third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = (uintptr_t)data_vtable_61c608;
    saved_first = first;
    *(uint32_t *)(first) = second;
    second = *(const uint32_t *)(first + 4);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_64;
    }
    first = *(const uint32_t *)(second + 4);
    third = *(const uint32_t *)(second);
    saved_third = 0;
    condition_left = third;
    condition_right = first;
    if (condition_left == condition_right) {
        goto block_48;
    }
    third = first - third;
    first = first - third;
    *(uint32_t *)(second + 4) = first;
    first = *(const uint32_t *)(saved_first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_60;
    }
    block_48:
    saved_second = *(const uint32_t *)(saved_first + 4);
    first = *(const uint32_t *)(saved_second);
    call_190d74(first, second, third, fourth);
    first = saved_second;
    __nop();
    nex_delete_allocation(first);
    block_60:
    *(uint32_t *)(saved_first + 4) = saved_third;
    block_64:
    first = saved_first;
    release_allocation(first);
    return;
}

/* VA 0x003e04b0, file offset 0x2e04b0. */
void dispatch_call_3e04b0(uintptr_t first) __asm__("text_sub_3e04b0");
ORIGINAL_TEXT(text_sub_3e04b0)
void dispatch_call_3e04b0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = (uintptr_t)data_vtable_61c8bc;
    *(uint32_t *)(first) = second;
    second = *(const uint8_t *)(first + 4);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_24;
    }
    second = 0;
    *(uint8_t *)(first + 4) = second;
    *(uint32_t *)(first + 8) = second;
    *(uint32_t *)(first + 0xc) = second;
    block_24:
    __nop();
    release_allocation(first);
    return;
}

/* VA 0x003eb39c, file offset 0x2eb39c. */
void process_fields_3eb39c(uint32_t *param_1) __asm__("text_sub_3eb39c");
ORIGINAL_TEXT(text_sub_3eb39c)
void process_fields_3eb39c(uint32_t *param_1)
{
    *param_1 = (uint32_t) &(*(uint32_t *)((uintptr_t)data_vtable_61cba4));
    call_3eb24c((int32_t) param_1);
    call_30181c((int)(call_3ed440(param_1)));
}

/* VA 0x003eb3c8, file offset 0x2eb3c8. */
uint32_t * process_fields_3eb3c8(uint32_t *param_1) __asm__("text_sub_3eb3c8");
ORIGINAL_TEXT(text_sub_3eb3c8)
uint32_t * process_fields_3eb3c8(uint32_t *param_1)
{
    *param_1 = (uint32_t) &(*(uint32_t *)((uintptr_t)data_vtable_61cba4));
    call_3eb24c((int32_t) param_1);
    return call_3ed440(param_1);
}

/* VA 0x003eb724, file offset 0x2eb724. */
void process_fields_3eb724(uint32_t *param_1) __asm__("text_sub_3eb724");
ORIGINAL_TEXT(text_sub_3eb724)
void process_fields_3eb724(uint32_t *param_1)
{
    *param_1 = (uint32_t) &(*(uint32_t *)((uintptr_t)data_vtable_61cbc4));
    call_3eb568((int32_t) param_1);
    call_30181c((int)(call_3ed440(param_1)));
}

/* VA 0x003eb750, file offset 0x2eb750. */
uint32_t * process_fields_3eb750(uint32_t *param_1) __asm__("text_sub_3eb750");
ORIGINAL_TEXT(text_sub_3eb750)
uint32_t * process_fields_3eb750(uint32_t *param_1)
{
    *param_1 = (uint32_t) &(*(uint32_t *)((uintptr_t)data_vtable_61cbc4));
    call_3eb568((int32_t) param_1);
    return call_3ed440(param_1);
}

/* VA 0x003ec914, file offset 0x2ec914. */
void process_fields_3ec914(uint32_t *param_1) __asm__("text_sub_3ec914");
ORIGINAL_TEXT(text_sub_3ec914)
void process_fields_3ec914(uint32_t *param_1)
{
    *param_1 = (uint32_t) &(*(uint32_t *)((uintptr_t)data_vtable_61cbf4));
    call_3ec7b0((int32_t) param_1);
    call_30181c((int)(call_3ed440(param_1)));
}

/* VA 0x003ec940, file offset 0x2ec940. */
uint32_t * process_fields_3ec940(uint32_t *param_1) __asm__("text_sub_3ec940");
ORIGINAL_TEXT(text_sub_3ec940)
uint32_t * process_fields_3ec940(uint32_t *param_1)
{
    *param_1 = (uint32_t) &(*(uint32_t *)((uintptr_t)data_vtable_61cbf4));
    call_3ec7b0((int32_t) param_1);
    return call_3ed440(param_1);
}

/* VA 0x004183a4, file offset 0x3183a4. */
uint32_t text_poke_3d_model_basemodel_create_4183a4(uint32_t param_1, int32_t param_2, uint32_t param_3, int32_t param_4, uint32_t param_5) __asm__("text_poke_3d_model_basemodel_create_4183a4");
ORIGINAL_TEXT(text_poke_3d_model_basemodel_create_4183a4)
uint32_t text_poke_3d_model_basemodel_create_4183a4(uint32_t param_1, int32_t param_2, uint32_t param_3, int32_t param_4, uint32_t param_5)
{
    if ((param_2 != 0) && (param_4 != 0))
    {
        return call_417360((int32_t *) param_1, param_2, (int32_t) param_3, call_3286c0((uint32_t) param_2, (uint32_t) param_4, param_5), 0);
    }
    return 0U;
}

/* VA 0x004254d0, file offset 0x3254d0. */
void process_fields_4254d0(uint32_t *param_1) __asm__("text_sub_4254d0");
ORIGINAL_TEXT(text_sub_4254d0)
void process_fields_4254d0(uint32_t *param_1)
{
    *param_1 = (uint32_t) &(*(uint32_t *)((uintptr_t)data_vtable_61dadc));
    call_30181c((int)(call_38d0c4(param_1)));
}

/* VA 0x00425840, file offset 0x325840. */
void process_fields_425840(uint32_t *param_1) __asm__("text_sub_425840");
ORIGINAL_TEXT(text_sub_425840)
void process_fields_425840(uint32_t *param_1)
{
    int32_t value_0;

    *param_1 = (uint32_t) &(*(uint32_t *)((uintptr_t)data_vtable_61db08));
    value_0 = call_357688();
    if (call_4a2d88(value_0) != 0)
    {
        call_3df58c(value_0);
    }
    call_3df5ec(value_0);
    call_3e6c40(0x20U);
    call_30181c((int)(call_38d0c4(param_1)));
}

/* VA 0x0042588c, file offset 0x32588c. */
uint32_t * process_fields_42588c(uint32_t *param_1) __asm__("text_sub_42588c");
ORIGINAL_TEXT(text_sub_42588c)
uint32_t * process_fields_42588c(uint32_t *param_1)
{
    int32_t value_0;

    *param_1 = (uint32_t) &(*(uint32_t *)((uintptr_t)data_vtable_61db08));
    value_0 = call_357688();
    if (call_4a2d88(value_0) != 0)
    {
        call_3df58c(value_0);
    }
    call_3df5ec(value_0);
    call_3e6c40(0x20U);
    return call_38d0c4(param_1);
}

/* VA 0x0042ff10, file offset 0x32ff10. */
uint32_t text_poketool_pokemodelsystem_isfinishtermsystemasync_42ff10(uint32_t *param_1) __asm__("text_poketool_pokemodelsystem_isfinishtermsystemasync_42ff10");
ORIGINAL_TEXT(text_poketool_pokemodelsystem_isfinishtermsystemasync_42ff10)
uint32_t text_poketool_pokemodelsystem_isfinishtermsystemasync_42ff10(uint32_t *param_1)
{
    if ((call_497320((int32_t) *param_1, 0x5E) != 0) && (call_497320((int32_t) *param_1, 0x61) != 0))
    {
        return 1U;
    }
    return 0U;
}

/* VA 0x00437338, file offset 0x337338. */
int32_t text_savedata_boxpokemon_getpokemoncount_437338(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_savedata_boxpokemon_getpokemoncount_437338");
ORIGINAL_TEXT(text_savedata_boxpokemon_getpokemoncount_437338)
int32_t text_savedata_boxpokemon_getpokemoncount_437338(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    int32_t var_r5;
    uint32_t var_r4;

    var_r5 = 0;
    var_r4 = 0;
    do
    {
        if (call_436f74((int32_t) param_1, param_2, var_r4, (uint32_t *) param_3, (int32_t) param_4) != 0)
        {
            var_r5 += 1;
        }
        var_r4 += 1;
    } while (var_r4 < 0x1EU);
    return var_r5;
}

/* VA 0x00438ec4, file offset 0x338ec4. */
void text_savedata_resortsave_getfriendshippokemon_438ec4(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_savedata_resortsave_getfriendshippokemon_438ec4");
ORIGINAL_TEXT(text_savedata_resortsave_getfriendshippokemon_438ec4)
void text_savedata_resortsave_getfriendshippokemon_438ec4(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;
    uintptr_t temporary;
    uintptr_t condition_left;
    uintptr_t condition_right;

    fourth = first;
    condition_left = second;
    condition_right = 0x12;
    first = third;
    if ((int32_t)condition_left >= (int32_t)condition_right) {
        goto block_2c;
    }
    third = *(const uint32_t *)(first);
    temporary = second + (second << 2);
    second = (second << 6) - temporary;
    third = *(const uint32_t *)(third);
    second = fourth + (second << 2);
    second = second + 0x1a;
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
    block_2c:
    __nop();
    call_31ad14(first, second, third, fourth);
    return;
}

/* VA 0x00462fc8, file offset 0x362fc8. */
uintptr_t dispatch_call_462fc8(uintptr_t first) __asm__("text_sub_462fc8");
ORIGINAL_TEXT(text_sub_462fc8)
uintptr_t dispatch_call_462fc8(uintptr_t first)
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
        goto block_64;
    }
    first = call_4a2c9c(first);
    condition_left = first;
    condition_right = 0;
    first = *(const uint32_t *)(saved_first + 0x24);
    if (condition_left == condition_right) {
        goto block_30;
    }
    call_3d820c(first);
    first = 0;
    return first;
    block_30:
    __nop();
    call_3d8f30(first);
    first = *(const uint32_t *)(saved_first + 0x24);
    __nop();
    call_3d8fd0(first);
    first = *(const uint32_t *)(saved_first + 0x24);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_64;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x10);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x24) = first;
    block_64:
    first = 1;
    return first;
}

/* VA 0x00466880, file offset 0x366880. */
int32_t packet_sections_match_466880(const uint8_t *first, const uint8_t *second) __asm__("text_sub_466880");
ORIGINAL_TEXT(text_sub_466880)
int32_t packet_sections_match_466880(const uint8_t *first, const uint8_t *second)
{
    int32_t var_r0;
    int32_t var_r6;
    int32_t var_r7;

    if (call_100c78(second, first + 8, 8U) == 0)
    {
        var_r7 = 1;
    }
    else
    {
        var_r7 = 0;
    }
    if (call_100c78(second + 8, first + 0x10, 0x68U) == 0)
    {
        var_r6 = 1;
    }
    else
    {
        var_r6 = 0;
    }
    if (call_100c78(second + 0x70, first + 0x208, 0x30U) == 0)
    {
        var_r0 = 1;
    }
    else
    {
        var_r0 = 0;
    }
    return var_r0 & (var_r7 & var_r6);
}

/* VA 0x00473f54, file offset 0x373f54. */
void process_fields_473f54(uint32_t param_1) __asm__("text_sub_473f54");
ORIGINAL_TEXT(text_sub_473f54)
void process_fields_473f54(uint32_t param_1)
{
    call_4723c4((int32_t) param_1);
    call_473984((int32_t) param_1);
}

/* VA 0x004754b0, file offset 0x3754b0. */
void process_fields_4754b0(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_4754b0");
ORIGINAL_TEXT(text_sub_4754b0)
void process_fields_4754b0(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;

    sp0 = call_4754d0((int32_t) param_1);
    call_16b644((int32_t *) &sp0, (uint32_t *) param_2);
}

/* VA 0x004754f8, file offset 0x3754f8. */
void process_fields_4754f8(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_4754f8");
ORIGINAL_TEXT(text_sub_4754f8)
void process_fields_4754f8(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;

    sp0 = call_4754d0((int32_t) param_1);
    call_16b428((int32_t *) &sp0, (uint32_t *) param_2);
}

/* VA 0x0047b3d0, file offset 0x37b3d0. */
void process_fields_47b3d0(int32_t arg_1) __asm__("text_sub_47b3d0");
ORIGINAL_TEXT(text_sub_47b3d0)
void process_fields_47b3d0(int32_t arg_1)
{
    uint32_t *value_0;

    value_0 = call_17a570(arg_1);
    if (value_0 != NULL)
    {
        call_244698(value_0);
    }
}

/* VA 0x0047f334, file offset 0x37f334. */
uint32_t * process_fields_47f334(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_47f334");
ORIGINAL_TEXT(text_sub_47f334)
uint32_t * process_fields_47f334(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t *value_0;

    value_0 = call_17a570(0x70);
    if (value_0 != NULL)
    {
        return call_1e7f88();
    }
    return value_0;
}

/* VA 0x00487184, file offset 0x387184. */
uint32_t process_fields_487184(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_487184");
ORIGINAL_TEXT(text_sub_487184)
uint32_t process_fields_487184(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;
    uint32_t var_r0;

    var_r0 = call_489da4((uint32_t *) param_1, &sp0, 2U);
    if (var_r0 != 0)
    {
        var_r0 = (uint32_t) (sp0 << 0x10) >> 0x18;
    }
    return var_r0;
}

/* VA 0x004871ac, file offset 0x3871ac. */
uint32_t process_fields_4871ac(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_4871ac");
ORIGINAL_TEXT(text_sub_4871ac)
uint32_t process_fields_4871ac(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;
    uint32_t var_r0;

    var_r0 = call_489da4((uint32_t *) param_1, &sp0, 2U);
    if (var_r0 != 0)
    {
        var_r0 = (uint32_t) (sp0 << 8) >> 0x18;
    }
    return var_r0;
}

/* VA 0x004871d4, file offset 0x3871d4. */
int32_t process_fields_4871d4(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_4871d4");
ORIGINAL_TEXT(text_sub_4871d4)
int32_t process_fields_4871d4(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;
    uint32_t var_r0;

    var_r0 = call_489da4((uint32_t *) param_1, &sp0, 0U);
    if (var_r0 != 0)
    {
        var_r0 = (uint32_t) (int8_t) ((int32_t) sp0 >> 8);
    }
    return (int32_t) var_r0;
}

/* VA 0x004872f4, file offset 0x3872f4. */
uint32_t process_fields_4872f4(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_4872f4");
ORIGINAL_TEXT(text_sub_4872f4)
uint32_t process_fields_4872f4(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;
    uint32_t var_r0;

    var_r0 = call_489da4((uint32_t *)(param_1 + 4), &sp0, 2U);
    if (var_r0 != 0)
    {
        var_r0 = (uint32_t) (sp0 << 0x10) >> 0x18;
    }
    return var_r0;
}

/* VA 0x00487ce0, file offset 0x387ce0. */
uint32_t process_fields_487ce0(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_487ce0");
ORIGINAL_TEXT(text_sub_487ce0)
uint32_t process_fields_487ce0(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;
    uint32_t var_r0;

    var_r0 = call_489da4((uint32_t *)(param_1 + 4), &sp0, 1U);
    if (var_r0 != 0)
    {
        var_r0 = sp0;
    }
    return var_r0;
}

/* VA 0x00488334, file offset 0x388334. */
uint32_t process_fields_488334(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_488334");
ORIGINAL_TEXT(text_sub_488334)
uint32_t process_fields_488334(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;
    uint32_t var_r0;

    var_r0 = call_489da4((uint32_t *)(param_1 + 8), &sp0, 0U);
    if (var_r0 != 0)
    {
        var_r0 = (uint32_t) (sp0 << 0x10) >> 0x18;
    }
    return var_r0;
}

/* VA 0x004884c4, file offset 0x3884c4. */
uint32_t process_fields_4884c4(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_4884c4");
ORIGINAL_TEXT(text_sub_4884c4)
uint32_t process_fields_4884c4(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;
    uint32_t var_r0;

    var_r0 = call_489da4((uint32_t *)(param_1 + 8), &sp0, 1U);
    if (var_r0 != 0)
    {
        var_r0 = sp0;
    }
    return var_r0;
}

/* VA 0x00488544, file offset 0x388544. */
uint32_t process_fields_488544(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_488544");
ORIGINAL_TEXT(text_sub_488544)
uint32_t process_fields_488544(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;
    uint32_t var_r0;

    var_r0 = call_489da4((uint32_t *)(param_1 + 0xC), &sp0, 0U);
    if (var_r0 != 0)
    {
        var_r0 = sp0;
    }
    return var_r0;
}

/* VA 0x0048858c, file offset 0x38858c. */
uint32_t process_fields_48858c(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_48858c");
ORIGINAL_TEXT(text_sub_48858c)
uint32_t process_fields_48858c(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;
    uint32_t var_r0;

    if ((call_489da4((uint32_t *)(param_1 + 0xC), &sp0, 1U) == 0) || (var_r0 = (uint32_t) (sp0 << 0x10) >> 0x18, (var_r0 != 0)))
    {
        var_r0 = 1;
    }
    return var_r0;
}

/* VA 0x004885c0, file offset 0x3885c0. */
uint32_t process_fields_4885c0(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_4885c0");
ORIGINAL_TEXT(text_sub_4885c0)
uint32_t process_fields_4885c0(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;
    uint32_t var_r0;

    var_r0 = call_489da4((uint32_t *)(param_1 + 0x18), &sp0, 2U);
    if (var_r0 != 0)
    {
        var_r0 = sp0;
    }
    return var_r0;
}

/* VA 0x004885e0, file offset 0x3885e0. */
uint32_t process_fields_4885e0(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_4885e0");
ORIGINAL_TEXT(text_sub_4885e0)
uint32_t process_fields_4885e0(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;
    uint32_t var_r0;

    var_r0 = call_489da4((uint32_t *)(param_1 + 0x18), &sp0, 1U);
    if (var_r0 != 0)
    {
        var_r0 = sp0;
    }
    return var_r0;
}

/* VA 0x00488644, file offset 0x388644. */
uint32_t process_fields_488644(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_488644");
ORIGINAL_TEXT(text_sub_488644)
uint32_t process_fields_488644(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;
    uint32_t var_r0;

    var_r0 = call_489da4((uint32_t *)(param_1 + 0x18), &sp0, 0U);
    if (var_r0 != 0)
    {
        var_r0 = (uint32_t) (sp0 << 0x10) >> 0x18;
        if (var_r0 != 1)
        {
            var_r0 = 0;
        }
    }
    return var_r0;
}

/* VA 0x004886a4, file offset 0x3886a4. */
uint32_t process_fields_4886a4(uint16_t *param_1) __asm__("text_sub_4886a4");
ORIGINAL_TEXT(text_sub_4886a4)
uint32_t process_fields_4886a4(uint16_t *param_1)
{
    uint16_t temp_r0_2;
    uint32_t value_0;

    temp_r0_2 = *param_1;
    if (temp_r0_2 != 0)
    {
        value_0 = (temp_r0_2 - 0x2000) - 0x20C;
        if ((value_0 != 0) && (value_0 != 1))
        {
            goto block_5;
        }
        return value_0;
    }
    block_5:
    return 2U;
}

/* VA 0x004886f0, file offset 0x3886f0. */
uint32_t process_fields_4886f0(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_4886f0");
ORIGINAL_TEXT(text_sub_4886f0)
uint32_t process_fields_4886f0(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;
    uint32_t var_r0;

    var_r0 = call_489da4((uint32_t *)(param_1 + 0x14), &sp0, 1U);
    if (var_r0 != 0)
    {
        var_r0 = (uint32_t) (uint8_t) sp0;
    }
    return var_r0;
}

/* VA 0x00488714, file offset 0x388714. */
uint32_t process_fields_488714(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_488714");
ORIGINAL_TEXT(text_sub_488714)
uint32_t process_fields_488714(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;
    uint32_t var_r0;

    var_r0 = call_489da4((uint32_t *)(param_1 + 0x14), &sp0, 1U);
    if (var_r0 != 0)
    {
        var_r0 = (uint32_t) (sp0 << 0x10) >> 0x18;
    }
    return var_r0;
}

/* VA 0x00488770, file offset 0x388770. */
uint32_t process_fields_488770(int32_t arg_1) __asm__("text_sub_488770");
ORIGINAL_TEXT(text_sub_488770)
uint32_t process_fields_488770(int32_t arg_1)
{
    uint32_t sp0;

    if (call_489da4((uint32_t *)(arg_1 + 0x14), &sp0, 0x1FU) != 0)
    {
        return sp0;
    }
    return -1U;
}

/* VA 0x00488794, file offset 0x388794. */
uint32_t process_fields_488794(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_488794");
ORIGINAL_TEXT(text_sub_488794)
uint32_t process_fields_488794(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;
    uint32_t var_r0;

    var_r0 = call_489da4((uint32_t *)(param_1 + 0x14), &sp0, 0x11U);
    if (var_r0 != 0)
    {
        var_r0 = sp0 & 1;
    }
    return var_r0;
}

/* VA 0x004887b8, file offset 0x3887b8. */
int32_t process_fields_4887b8(int32_t param_1, uint32_t param_2, uint32_t param_3, int32_t param_4) __asm__("text_sub_4887b8");
ORIGINAL_TEXT(text_sub_4887b8)
int32_t process_fields_4887b8(int32_t param_1, uint32_t param_2, uint32_t param_3, int32_t param_4)
{
    uint32_t sp0;
    uint32_t var_r0;

    var_r0 = call_489da4((uint32_t *)(param_1 + 0x14), &sp0, 8U);
    if (var_r0 != 0)
    {
        var_r0 = sp0 + param_1;
    }
    return (int32_t) var_r0;
}

/* VA 0x004887e0, file offset 0x3887e0. */
uint32_t process_fields_4887e0(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_4887e0");
ORIGINAL_TEXT(text_sub_4887e0)
uint32_t process_fields_4887e0(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;
    uint32_t var_r0;

    var_r0 = call_489da4((uint32_t *)(param_1 + 0x14), &sp0, 2U);
    if (var_r0 != 0)
    {
        var_r0 = (uint32_t) (sp0 << 0x10) >> 0x18;
    }
    return var_r0;
}

/* VA 0x0048b7cc, file offset 0x38b7cc. */
uint32_t process_fields_48b7cc(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_48b7cc");
ORIGINAL_TEXT(text_sub_48b7cc)
uint32_t process_fields_48b7cc(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;
    uint32_t var_r0;

    var_r0 = call_489da4((uint32_t *)(param_1 + 4), &sp0, 4U);
    if (var_r0 != 0)
    {
        var_r0 = (uint32_t) (sp0 << 0x10) >> 0x18;
    }
    return var_r0;
}

/* VA 0x0048b85c, file offset 0x38b85c. */
uint32_t process_fields_48b85c(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_48b85c");
ORIGINAL_TEXT(text_sub_48b85c)
uint32_t process_fields_48b85c(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;
    uint32_t var_r0;

    var_r0 = call_489da4((uint32_t *)(param_1 + 4), &sp0, 4U);
    if (var_r0 != 0)
    {
        var_r0 = (uint32_t) (uint8_t) sp0;
        if (var_r0 != 0)
        {
            var_r0 = 1;
        }
    }
    return var_r0;
}

/* VA 0x0048b8a0, file offset 0x38b8a0. */
uint32_t process_fields_48b8a0(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4) __asm__("text_sub_48b8a0");
ORIGINAL_TEXT(text_sub_48b8a0)
uint32_t process_fields_48b8a0(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint32_t sp0;
    uint32_t var_r0;

    var_r0 = call_489da4((uint32_t *)(param_1 + 4), &sp0, 4U);
    if (var_r0 != 0)
    {
        var_r0 = (uint32_t) (sp0 << 8) >> 0x18;
    }
    return var_r0;
}

/* VA 0x0049249c, file offset 0x39249c. */
void text_pml_pokepara_coreparam_getallboxmark_49249c(uintptr_t first, uintptr_t second) __asm__("text_pml_pokepara_coreparam_getallboxmark_49249c");
ORIGINAL_TEXT(text_pml_pokepara_coreparam_getallboxmark_49249c)
void text_pml_pokepara_coreparam_getallboxmark_49249c(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t saved_third;
    uintptr_t saved_fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_third = first;
    saved_fourth = second;
    saved_first = 0;
    block_10:
    first = *(const uint32_t *)(saved_third + 0xc);
    saved_second = saved_first & 0xff;
    first = call_4908b4(first);
    second = saved_second;
    __nop();
    first = call_31806c(first, second);
    saved_first = saved_first + 1;
    condition_left = saved_first;
    condition_right = 6;
    *(uint8_t *)(saved_fourth + saved_second) = first;
    if (condition_left < condition_right) {
        goto block_10;
    }
    return;
}

/* VA 0x0049938c, file offset 0x39938c. */
int32_t process_fields_49938c(int16_t *param_1) __asm__("text_sub_49938c");
ORIGINAL_TEXT(text_sub_49938c)
int32_t process_fields_49938c(int16_t *param_1)
{
    if ((((uint16_t) *param_1 - 0xFF00) - 0xFF) == 0)
    {
        return 0;
    }
    return 1;
}

/* VA 0x004a15c4, file offset 0x3a15c4. */
uint32_t process_fields_4a15c4(int8_t *param_1) __asm__("text_sub_4a15c4");
ORIGINAL_TEXT(text_sub_4a15c4)
uint32_t process_fields_4a15c4(int8_t *param_1)
{
    int32_t var_r2;
    int8_t *var_r0;
    int8_t value_1;

    var_r0 = param_1;
    var_r2 = 0;
    loop_1:
    value_1 = *var_r0;
    if (value_1 != 0)
    {
        if (((uint32_t) (value_1 - 0x30) > 9U) && ((uint32_t) (value_1 - 0x41) > 0x19U) && ((uint32_t) (value_1 - 0x61) > 0x19U))
        {
            if (value_1 != 0x5F)
            {
                return 0U;
            }
            goto block_9;
        }
    block_9:
        var_r2 += 1;
        var_r0 += 1;
        if (var_r2 >= 4)
        {

            return 1U;
        }
        goto loop_1;
    }
    return 1U;
}

/* VA 0x004a6628, file offset 0x3a6628. */
uint32_t text_trainer_trainertypedata_geteyebgm_4a6628(int32_t *param_1) __asm__("text_trainer_trainertypedata_geteyebgm_4a6628");
ORIGINAL_TEXT(text_trainer_trainertypedata_geteyebgm_4a6628)
uint32_t text_trainer_trainertypedata_geteyebgm_4a6628(int32_t *param_1)
{
    int32_t value_0;

    value_0 = *param_1;
    switch (value_0)
    {
    case 0x1C:
    case 0x1D:
        return 0x10048U;
    case 0x5F:
    case 0x60:
        return 0x10049U;
    default:
        return 0x10047U;
    }
}

/* VA 0x004acca0, file offset 0x3acca0. */
void process_fields_4acca0(int32_t param_1, int32_t param_2, int32_t param_3) __asm__("text_sub_4acca0");
ORIGINAL_TEXT(text_sub_4acca0)
void process_fields_4acca0(int32_t param_1, int32_t param_2, int32_t param_3)
{
    int32_t value_0;

    value_0 = param_1 - 0x80;
    switch (param_2)
    {
    case 1:
        call_2f323c(value_0 + 0xA4, 1U, param_3);
        return;
    case 0:
        call_2f323c(value_0 + 0xA4, 0U, param_3);
        return;
    }
}

/* VA 0x004ace04, file offset 0x3ace04. */
void process_fields_4ace04(int32_t param_1, int32_t param_2, int32_t param_3) __asm__("text_sub_4ace04");
ORIGINAL_TEXT(text_sub_4ace04)
void process_fields_4ace04(int32_t param_1, int32_t param_2, int32_t param_3)
{
    int32_t value_0;

    value_0 = param_1 - 0x80;
    switch (param_2)
    {
    case 3:
        call_2f323c(value_0 + 0xAC, 3U, param_3);
        return;
    case 0:
        call_2f323c(value_0 + 0xAC, 0U, param_3);
        return;
    case 1:
        call_2f323c(value_0 + 0xAC, 1U, param_3);
        return;
    case 2:
        call_2f323c(value_0 + 0xAC, 2U, param_3);
        return;
    }
}

/* VA 0x004adec8, file offset 0x3adec8. */
void process_fields_4adec8(int32_t param_1, uint32_t param_2, uint16_t param_3, uint8_t param_4) __asm__("text_sub_4adec8");
ORIGINAL_TEXT(text_sub_4adec8)
void process_fields_4adec8(int32_t param_1, uint32_t param_2, uint16_t param_3, uint8_t param_4)
{
    uint16_t sp0;
    uint8_t sp4;

    sp0 = param_3;
    sp4 = param_4;
    call_2016f4(param_1 + 8, param_2, (uint32_t) &sp0, (uint32_t) &sp4);
}

/* VA 0x0053e314, file offset 0x43e314. */
uint32_t * process_fields_53e314(uint32_t *param_1) __asm__("text_sub_53e314");
ORIGINAL_TEXT(text_sub_53e314)
uint32_t * process_fields_53e314(uint32_t *param_1)
{
    *param_1 = (uint32_t) &(*(uint32_t *)((uintptr_t)data_vtable_60f2bc));
    call_174bfc((int32_t) param_1);
    return call_175f7c(param_1);
}

/* VA 0x0053f74c, file offset 0x43f74c. */
uintptr_t dispatch_call_53f74c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_53f74c");
ORIGINAL_TEXT(text_sub_53f74c)
uintptr_t dispatch_call_53f74c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t temporary;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 8);
    second = (uintptr_t)data_vtable_60fc7c;
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        third = ~(uintptr_t)(0);
    }
    if (condition_left != condition_right) {
        fourth = first + 4;
    }
    *(uint32_t *)(saved_first) = second;
    if (condition_left == condition_right) {
        goto block_5c;
    }
    block_24:
    second = __ldrex((volatile uint32_t *)(fourth));
    second = second + third;
    temporary = __strex(second, (volatile uint32_t *)(fourth));
    condition_left = temporary;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_24;
    }
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        second = *(const uint8_t *)(first + 8);
    }
    if (condition_left == condition_right) {
        condition_left = second;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        second = 1;
    }
    if (condition_left == condition_right) {
        *(uint8_t *)(first + 8) = second;
    }
    if (condition_left != condition_right) {
        goto block_5c;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    block_5c:
    first = saved_first;
    return first;
}

/* VA 0x00555c3c, file offset 0x455c3c. */
void text_release_bound_member_555c3c(uintptr_t first) __asm__("text_release_bound_member_555c3c");
ORIGINAL_TEXT(text_release_bound_member_555c3c)
void text_release_bound_member_555c3c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first - 8;
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_10;
    }
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_10:
    __nop();
    call_2feaa8(first);
    return;
}

}
