#include "runtime/original_text.h"
#include <stdint.h>
#include <stddef.h>

extern "C" {

#include "app/g2d_util.h"
#include "app/text_recovery.h"
extern bool call_4920c4_view_1(int param_1, unsigned int param_2) __asm__("text_pml_pokepara_coreparam_endfastmode_4920c4");
extern bool call_4920c4_view_2(int param_1,uint32_t param_2) __asm__("text_pml_pokepara_coreparam_endfastmode_4920c4");
extern bool call_49255c(int param_1) __asm__("text_pml_pokepara_coreparam_startfastmode_49255c");
extern bool g2d_is_animation_bound(const struct layout_work *layout, uint32_t animation)
    __asm__("text_gfl2_lyt_lytwk_isbindanime_499a50");
extern int call_105500_view_1(uint32_t param_1, uint32_t param_2) __asm__("text_operator_new_105500");
extern int call_105500_view_2(uint32_t param_1,uint32_t param_2) __asm__("text_operator_new_105500");
extern int call_10849c(void) __asm__("text_sub_10849c");
extern int call_108898(int *param_1,int param_2,int param_3,int param_4) __asm__("text_sub_108898");
extern int call_236b80(int param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4) __asm__("text_sub_236b80");
extern int call_2ea750(int param_1,uint32_t param_2,uint8_t param_3,uint8_t param_4, uint32_t param_5) __asm__("text_app_tool_menuwindow_additem_2ea750");
extern int call_461340(int param_1, uint32_t param_2, uint32_t param_3) __asm__("text_netapplib_message_messageutility_getstring_461340");
extern int call_53d9c4(uint32_t param_1) __asm__("text_sub_53d9c4");
extern int invoke_461300(int arg_1,unsigned int arg_2) __asm__("text_netapplib_message_messageutility_getdata_461300");
extern uint16_t call_492dc0(int param_1) __asm__("text_pml_pokepara_coreparam_getitem_492dc0");
extern uint32_t * call_2c5a1c(int param_1, uint32_t *param_2, unsigned int param_3) __asm__("text_sub_2c5a1c");
extern uint32_t * call_2f9bdc(uint32_t *param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4, uint32_t param_5,int param_6) __asm__("text_app_tool_lyttexreplacesystem_lyttexreplacesystem_2f9bdc");
extern uint32_t * call_2fe954(uint32_t *param_1, unsigned int param_2) __asm__("text_aeabi_memclr4_2fe954");
extern uint32_t * call_31e304(uint32_t *param_1, uint32_t param_2, unsigned int param_3) __asm__("text_sub_31e304");
extern uint32_t * call_31e6c0(int *param_1, int param_2) __asm__("text_sub_31e6c0");
extern uint32_t * call_31e998(uint32_t *param_1, uint32_t param_2) __asm__("text_sub_31e998");
extern uint32_t * invoke_108a70(uint32_t *arg_1,unsigned int arg_2) __asm__("text_aeabi_memclr_108a70");
extern uint32_t * invoke_2d5554(int arg_1,uint8_t arg_2) __asm__("text_sub_2d5554");
extern uint32_t * invoke_2fe954(uint32_t *arg_1,unsigned int arg_2) __asm__("text_aeabi_memclr4_2fe954");
extern uint32_t call_20af40(int param_1, int param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5) __asm__("text_sub_20af40");
extern uint32_t call_286818(void) __asm__("text_sub_286818");
extern uint32_t call_2a3a84(int param_1, uint32_t param_2, int param_3) __asm__("text_sub_2a3a84");
extern uint32_t call_2b49e0(uint32_t param_1) __asm__("text_sub_2b49e0");
extern uint32_t call_328640(uint32_t param_1,int param_2,uint32_t param_3) __asm__("text_gfl2_renderingengine_scenegraph_instance_instancecreator_createmodelinstancenode_328640");
extern uint32_t call_3a8844(int param_1,uint32_t param_2) __asm__("text_sub_3a8844");
extern uint32_t call_3ad9d8(void) __asm__("text_sub_3ad9d8");
extern uint32_t call_417360(int *param_1,int param_2,int param_3,int param_4,int param_5) __asm__("text_sub_417360");
extern uint32_t call_418458(uint32_t param_1, int param_2, uint32_t param_3, int param_4, uint32_t param_5) __asm__("text_poke_3d_model_basemodel_create_418458");
extern uint32_t call_492d4c_view_1(int param_1,uint32_t param_2) __asm__("text_pml_pokepara_coreparam_isegg_492d4c");
extern uint32_t call_54eed4(int *param_1, int param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8) __asm__("text_sub_54eed4");
extern uint32_t call_54f4f8(int *param_1, int param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7) __asm__("text_sub_54f4f8");
extern uint32_t call_54f68c(int *param_1, int param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7) __asm__("text_sub_54f68c");
extern uint32_t invoke_107374(int arg_1) __asm__("text_gfl2_heap_manager_getheapbyheapid_107374");
extern uint32_t invoke_2b97dc(void) __asm__("text_nw_snd_internal_driver_soundthread_getinstance_2b97dc");
extern uint32_t invoke_3d88c8(int arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,uint32_t arg_6,uint32_t arg_7,int arg_8, uint32_t arg_9,uint32_t *arg_10) __asm__("text_sub_3d88c8");
extern uint32_t invoke_497524(int arg_1,int arg_2) __asm__("text_gfl2_fs_asyncfilemanager_isarcfileloaddatafinished_497524");
extern uint32_t invoke_54fbf8(int *arg_1,int arg_2,uint32_t arg_3,uint32_t arg_4,uint32_t arg_5, uint32_t arg_6,uint32_t arg_7) __asm__("text_sub_54fbf8");
extern uint64_t call_251418(int param_1,int param_2,uint32_t param_3,uint32_t param_4,uint32_t param_5,uint32_t param_6) __asm__("text_sub_251418");
extern uint64_t call_48cff8(int param_1,uint32_t param_2) __asm__("text_sub_48cff8");
extern uint64_t invoke_361660(int *arg_1,unsigned int arg_2,unsigned int arg_3) __asm__("text_gfl2_animation_animationpacklist_getresourcenode_361660");
extern uint8_t * invoke_387e60(int arg_1,uint32_t arg_2,int arg_3) __asm__("text_sub_387e60");
extern uint8_t call_31ed60(int param_1,int param_2) __asm__("text_sub_31ed60");
extern uintptr_t call_34fec0(uint16_t *param_1) __asm__("text_gfl2_lyt_lytmultiresid_lytmultiresid_34fec0");
extern uintptr_t call_3e6a1c(unsigned int *param_1) __asm__("text_system_dressupparamsavedata_dressupparamsavedata_3e6a1c");
extern uintptr_t call_48d1a0(int param_1, int param_2) __asm__("text_sub_48d1a0");
extern unsigned char mapped_59e398[] __asm__("shop_parameter_vectors_59e398");
extern unsigned char mapped_5bfa10[] __asm__("mapped_pointer_slots_5bfa10");
extern unsigned char mapped_5c042c[] __asm__("string_5c042c");
extern unsigned char mapped_615308[] __asm__("virtual_method_615308");
extern unsigned char mapped_618204[] __asm__("virtual_method_618204");
extern unsigned char mapped_61adb4[] __asm__("vtable_61adb4");
extern unsigned char mapped_61b370[] __asm__("virtual_method_61b370");
extern unsigned char mapped_61ef00[] __asm__("vtable_61ef00");
extern unsigned char mapped_63e0c4[] __asm__("data_value_63e0c4");
extern unsigned char mapped_63e864[] __asm__("data_value_63e864");
extern unsigned char mapped_65f0f4[] __asm__("data_value_65f0f4");
extern unsigned char mapped_65f260[] __asm__("data_value_65f260");
extern unsigned int * invoke_170e60(unsigned int *arg_1) __asm__("text_sub_170e60");
extern unsigned int call_492d4c_view_2(int param_1, unsigned int param_2) __asm__("text_pml_pokepara_coreparam_isegg_492d4c");
extern void call_1076a8(int param_1) __asm__("text_nn_os_criticalsection_enter_1076a8");
extern void call_107730(int *param_1) __asm__("text_nn_os_criticalsection_leave_107730");
extern void call_17421c(void) __asm__("text_sub_17421c");
extern void call_174348(void) __asm__("text_sub_174348");
extern void call_1824ac(uint32_t param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4) __asm__("text_dispatch_via_callback_1824ac");
extern void call_190d74(int param_1) __asm__("text_nn_nex_memorymanager_free_190d74");
extern void call_1b539c(int param_1) __asm__("text_sub_1b539c");
extern void call_22fff8(uint32_t param_1) __asm__("text_sub_22fff8");
extern void call_240c90(uint32_t *param_1,uint32_t *param_2) __asm__("text_nn_nex_qresult_qresult_240c90");
extern void call_2585d0(int param_1) __asm__("text_sub_2585d0");
extern void call_25865c(int *param_1) __asm__("text_sub_25865c");
extern void call_2aaea4(int param_1,uint32_t param_2) __asm__("text_sub_2aaea4");
extern void call_2ce0f8(int param_1, uint8_t param_2, unsigned int param_3) __asm__("text_app_tool_messagemenuview_setynlistmode_2ce0f8");
extern void call_2ce1a8(int param_1, uint32_t param_2, uint32_t param_3, int *param_4) __asm__("text_app_tool_messagemenuview_showmessagewithlistmenu_2ce1a8");
extern void call_2d19d0(int param_1,int param_2,int param_3,uint32_t param_4) __asm__("text_sub_2d19d0");
extern void call_2da2dc(int param_1) __asm__("text_sub_2da2dc");
extern void call_2e13d4(int param_1,int param_2) __asm__("text_sub_2e13d4");
extern void call_354454(int param_1, int param_2) __asm__("text_gfl2_str_strbuf_setstr_354454");
extern void call_358090(int param_1) __asm__("text_gfl2_heap_gflheapfreememoryblock_358090");
extern void call_38a8dc(int param_1,int param_2,int param_3,uint32_t param_4,int param_5) __asm__("text_sub_38a8dc");
extern void call_3a8df4(uint32_t param_1) __asm__("text_sub_3a8df4");
extern void call_3a8f4c(uint32_t param_1,uint32_t param_2,int param_3,uint8_t param_4) __asm__("text_sub_3a8f4c");
extern void call_3aa03c(int param_1) __asm__("text_sub_3aa03c");
extern void call_3d08c8(int param_1,uint32_t param_2) __asm__("text_savedata_mystatus_deserialize_3d08c8");
extern void call_40f480_view_1(int param_1, uint32_t param_2, uint32_t param_3) __asm__("text_sub_40f480");
extern void call_40f480_view_2(int param_1,uint32_t param_2,uint32_t param_3) __asm__("text_sub_40f480");
extern void call_4183f0(uint32_t param_1,int param_2,uint32_t param_3,int param_4,int param_5, uint32_t param_6) __asm__("text_sub_4183f0");
extern void call_432194(uint32_t param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4, uint32_t param_5,int param_6) __asm__("text_sub_432194");
extern void call_47faf4(uint32_t param_1, int *param_2) __asm__("text_sub_47faf4");
extern void call_554c38(int *param_1,int param_2,int *param_3) __asm__("text_sub_554c38");
extern void g2d_bind_animation(struct layout_work *layout, uint32_t animation, bool bind_option)
    __asm__("text_gfl2_lyt_lytwk_bindanime_3537cc");
extern void g2d_set_animation_frame(struct layout_work *layout, uint32_t animation, float frame)
    __asm__("text_gfl2_lyt_lytwk_setanimeframe_350c84");
extern void g2d_set_auto_animation(struct layout_work *layout, uint32_t animation, bool automatic)
    __asm__("text_gfl2_lyt_lytwk_setautoanime_352e68");
extern void invoke_1076a8(int arg_1) __asm__("text_nn_os_criticalsection_enter_1076a8");
extern void invoke_107730(int arg_1) __asm__("text_nn_os_criticalsection_leave_107730");
extern void invoke_2b9e30(int arg_1,int arg_2) __asm__("text_sub_2b9e30");
extern void invoke_2ce6cc(int arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,unsigned int arg_6,unsigned int arg_7,unsigned int arg_8,unsigned int arg_9, unsigned int arg_10,unsigned int arg_11) __asm__("text_sub_2ce6cc");
extern void invoke_381440(int arg_1) __asm__("text_field_fieldscript_fieldscriptsystem_suspend_381440");

/* VA 0x001089d0, file offset 0x0089d0. Call at 0x003ffea0. */
ORIGINAL_TEXT(text_gfl2_heap_gflheapallocmemoryblock_1089d0)
void text_gfl2_heap_gflheapallocmemoryblock_1089d0(int32_t *param_1, uint32_t param_2)
{
    call_108898(param_1, (int32_t) param_2, (*(int32_t (**)(int32_t *))((uintptr_t)(*param_1) + (0x1C)))(param_1), 1);
}

/* VA 0x00150c44, file offset 0x050c44. */
ORIGINAL_TEXT(text_battle_effect_getparam_150c44)
void text_battle_effect_getparam_150c44(int arg_1,uint32_t *arg_2)
{
    uint32_t *value_ptr_1;
    uint32_t value_2;
    uint32_t value_3;
    uint32_t value_4;
    uint32_t value_5;

    value_ptr_1 = (uint32_t *)((mapped_59e398) + arg_1 * 0x14);
    value_2 = value_ptr_1[1];
    value_3 = value_ptr_1[2];
    value_4 = value_ptr_1[3];
    value_5 = value_ptr_1[4];
    *arg_2 = *value_ptr_1;
    arg_2[1] = value_2;
    arg_2[2] = value_3;
    arg_2[3] = value_4;
    arg_2[4] = value_5;
}

/* VA 0x001577c0, file offset 0x0577c0. */
ORIGINAL_TEXT(text_battleinst_battleinst_setcommdata_1577c0)
void text_battleinst_battleinst_setcommdata_1577c0(int32_t param_1, int32_t param_2)
{
    call_3d08c8((*(int32_t *)((uintptr_t)(param_1) + (0x12F8))), (uint32_t) param_2);
    call_31ed60((*(int32_t *)((uintptr_t)(param_1) + (0x12EC))), param_2 + 0xC0);
    (*(uint8_t *)((uintptr_t)(param_1) + (0x12F0))) = (uint8_t) (*(uint8_t *)((uintptr_t)(param_2) + (0x6DC)));
    (*(int32_t *)((uintptr_t)(param_1) + (0x12F4))) = (int32_t) (*(int32_t *)((uintptr_t)(param_2) + (0x6E0)));
}

/* VA 0x001ab560, file offset 0x0ab560. Function pointer at 0x006108c0. */
uint32_t process_fields_1ab560(uint32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4) __asm__("text_sub_1ab560");
ORIGINAL_TEXT(text_sub_1ab560)
uint32_t process_fields_1ab560(uint32_t param_1, int32_t param_2, int32_t param_3, int32_t param_4)
{
    int32_t value_1;
    uint16_t value_0;
    uint32_t var_r0;

    var_r0 = (*(uint32_t *)((uintptr_t)(call_236b80(param_3, (uint32_t) param_2, (uint32_t) param_3, (uint32_t) param_4)) + (0x9C)));
    if (var_r0 != 0)
    {
        value_0 = (*(uint16_t *)((uintptr_t)(param_2) + (0x3C)));
        if (value_0 & 0xF)
        {
            value_1 = value_0 & 0xF;
            if (value_1 != 1)
            {
                if ((param_3 != 0xA) && (param_3 != 2))
                {
                    goto block_13;
                }
                if (param_4 != 0)
                {
                    return 6U;
                }
                if ((value_1 == 3) && (value_0 & 0x10))
                {
                    return 9U;
                }
                goto block_13;
            }
        }
    block_13:
        var_r0 = 5;

        return var_r0;
    }
    return var_r0;
}

/* VA 0x001b46b0, file offset 0x0b46b0. Function pointer at 0x00610ca4. */
void process_fields_1b46b0(int32_t param_1) __asm__("text_sub_1b46b0");
ORIGINAL_TEXT(text_sub_1b46b0)
void process_fields_1b46b0(int32_t param_1)
{
    uint8_t value_0;

    value_0 = (*(uint8_t *)((uintptr_t)(param_1) + (0x22)));
    if ((value_0 != 5) && (value_0 != 0))
    {
        call_1b539c(param_1);
        call_22fff8((uint32_t) param_1);
    }
}

/* VA 0x001bdd24, file offset 0x0bdd24. Function pointer at 0x005bfa70. */
void process_fields_1bdd24(uint32_t *param_1, uint32_t param_2, int32_t *param_3) __asm__("text_sub_1bdd24");
ORIGINAL_TEXT(text_sub_1bdd24)
void process_fields_1bdd24(uint32_t *param_1, uint32_t param_2, int32_t *param_3)
{
    int32_t value_0;
    int32_t var_r0;
    uint32_t var_r1;

    value_0 = (*(int32_t (**)(int32_t *))((uintptr_t)(*param_3) + (8)))(param_3);
    if ((value_0 != 2) && (value_0 != 3))
    {
        var_r1 = (*(uint32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_5bfa10))) + (0x80)));
        var_r0 = (*(int32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_5bfa10))) + (0x84)));
    }
    else
    {
        var_r1 = (*(uint32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_5bfa10))) + (0x38)));
        var_r0 = (*(int32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_5bfa10))) + (0x3C)));
    }
    (*(int32_t *)((uintptr_t)(param_1) + (4))) = var_r0;
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = var_r1;
}

/* VA 0x001ccfcc, file offset 0x0ccfcc. Call at 0x001a41b4. */
void process_fields_1ccfcc(int arg_1,int arg_2) __asm__("text_sub_1ccfcc");
ORIGINAL_TEXT(text_sub_1ccfcc)
void process_fields_1ccfcc(int arg_1,int arg_2)
{
    uint32_t value_1;
    uint32_t value_2;
    uint32_t value_3;
    uint32_t value_4;
    uint32_t value_5;
    uint32_t value_6;

    if (*(char *)(arg_1 + 0x75) != '\0') {
        value_1 = *(uint32_t *)(arg_2 + 8);
        value_2 = *(uint32_t *)(arg_2 + 0xc);
        value_3 = *(uint32_t *)(arg_2 + 0x10);
        value_4 = *(uint32_t *)(arg_2 + 0x14);
        value_5 = *(uint32_t *)(arg_2 + 0x18);
        value_6 = *(uint32_t *)(arg_2 + 0x1c);
        *(uint32_t *)(arg_1 + 0x2c) = *(uint32_t *)(arg_2 + 4);
        *(uint32_t *)(arg_1 + 0x30) = value_1;
        *(uint32_t *)(arg_1 + 0x34) = value_2;
        *(uint32_t *)(arg_1 + 0x38) = value_3;
        *(uint32_t *)(arg_1 + 0x3c) = value_4;
        *(uint32_t *)(arg_1 + 0x40) = value_5;
        *(uint32_t *)(arg_1 + 0x44) = value_6;
    }
}

/* VA 0x0021939c, file offset 0x11939c. Function pointer at 0x006134d8. */
void process_fields_21939c(int32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4, uint32_t param_5) __asm__("text_sub_21939c");
ORIGINAL_TEXT(text_sub_21939c)
void process_fields_21939c(int32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4, uint32_t param_5)
{
    call_47faf4((uint32_t) param_1, (int *)(param_3 + 0x30));
    call_20af40(param_1 + 0x18, (int32_t) param_2, (uint32_t) param_3, param_4, param_5);
}

/* VA 0x00251274, file offset 0x151274. Call at 0x00253874. */
uint32_t process_fields_251274(int32_t param_1, uint32_t param_2) __asm__("text_sub_251274");
ORIGINAL_TEXT(text_sub_251274)
uint32_t process_fields_251274(int32_t param_1, uint32_t param_2)
{
    int32_t var_r0;

    call_2585d0((int32_t) &(*(uint32_t *)(0x006877c0u)));
    var_r0 = 0;
    loop_1:
    if ((*(uint16_t *)((uintptr_t)((param_1 + (var_r0 * 2))) + (0x70))) == param_2)
    {
        call_25865c((int32_t *) &(*(uint32_t *)(0x006877c0u)));
        return 1U;
    }
    var_r0 += 1;
    if (var_r0 >= 0x10)
    {
        call_25865c((int32_t *) &(*(uint32_t *)(0x006877c0u)));
        return 0U;
    }
    goto loop_1;
}

/* VA 0x00251a18, file offset 0x151a18. Call at 0x00255fe0. */
uint32_t process_fields_251a18(int32_t *param_1, uint32_t param_2, int32_t param_3) __asm__("text_sub_251a18");
ORIGINAL_TEXT(text_sub_251a18)
uint32_t process_fields_251a18(int32_t *param_1, uint32_t param_2, int32_t param_3)
{
    if ((*(int32_t (**)(int32_t *))((uintptr_t)(*param_1) + (0x20)))(param_1) == 0)
    {
        return 0xD8A14868U;
    }
    return call_251418((int32_t) param_1, (int32_t) param_2, param_3 + 4, (uint32_t) (uint16_t) ((*(uint16_t *)((uintptr_t)(param_3) + (0x5E0))) + 0x10), (uint32_t) (*(uint16_t *)((uintptr_t)(param_3) + (0x5E6))), (uint32_t) (*(uint8_t *)((uintptr_t)(param_3) + (0x5E3))));
}

/* VA 0x00253690, file offset 0x153690. Call at 0x00256b60. */
uint16_t process_fields_253690(int32_t param_1) __asm__("text_sub_253690");
ORIGINAL_TEXT(text_sub_253690)
uint16_t process_fields_253690(int32_t param_1)
{
    int32_t value_5;
    uint16_t value_4;
    uint8_t var_r0;

    value_5 = param_1 + 0x160;
    call_2585d0(value_5);
    var_r0 = 0;
    loop_1:
    if ((*(uint16_t *)((uintptr_t)((param_1 + (var_r0 * 0x18))) + (0x40))) != 1)
    {
        var_r0 += 1;
        if ((uint32_t) var_r0 >= 0xCU)
        {
            call_25865c((int32_t *) value_5);
            return 0U;
        }
        goto loop_1;
    }
    value_4 = (*(uint16_t *)((uintptr_t)((param_1 + (var_r0 * 0x18))) + (0x42)));
    call_25865c((int32_t *) value_5);
    return value_4;
}

/* VA 0x0025d27c, file offset 0x15d27c. Call at 0x0025e87c. */
uint32_t process_fields_25d27c(int32_t param_1, int32_t param_2, uint16_t param_3) __asm__("text_sub_25d27c");
ORIGINAL_TEXT(text_sub_25d27c)
uint32_t process_fields_25d27c(int32_t param_1, int32_t param_2, uint16_t param_3)
{
    void *value_0;

    call_17421c();
    if (call_10849c() != 0)
    {
        value_0 = (*(void **)((uintptr_t)((param_1 + (((*(uint16_t *)((uintptr_t)(param_1) + (0x131E))) & 1) * 0x60) + (param_2 * 4))) + (0x10B4)));
        (*(uint16_t *)((uintptr_t)(value_0) + (0xA2))) = param_3;
        (*(int32_t *)((uintptr_t)(value_0) + (0))) = (int32_t) ((*(int32_t *)((uintptr_t)(value_0) + (0))) | 0x10000000);
        call_174348();
        return 1U;
    }
    __nop();
    call_174348();
    return 0U;
}

/* VA 0x0025d660, file offset 0x15d660. Call at 0x0025e93c. */
uint32_t process_fields_25d660(int32_t param_1, int32_t param_2, uint16_t param_3) __asm__("text_sub_25d660");
ORIGINAL_TEXT(text_sub_25d660)
uint32_t process_fields_25d660(int32_t param_1, int32_t param_2, uint16_t param_3)
{
    void *value_0;

    call_17421c();
    if (call_10849c() != 0)
    {
        value_0 = (*(void **)((uintptr_t)((param_1 + (((*(uint16_t *)((uintptr_t)(param_1) + (0x131E))) & 1) * 0x60) + (param_2 * 4))) + (0x10B4)));
        (*(uint16_t *)((uintptr_t)(value_0) + (0x3A))) = param_3;
        (*(int32_t *)((uintptr_t)(value_0) + (0))) = (int32_t) ((*(int32_t *)((uintptr_t)(value_0) + (0))) | 0x400000);
        call_174348();
        return 1U;
    }
    __nop();
    call_174348();
    return 0U;
}

/* VA 0x0025d790, file offset 0x15d790. Call at 0x0025e964. */
uint32_t process_fields_25d790(int32_t param_1, int32_t param_2, uint16_t param_3, uint16_t param_4) __asm__("text_sub_25d790");
ORIGINAL_TEXT(text_sub_25d790)
uint32_t process_fields_25d790(int32_t param_1, int32_t param_2, uint16_t param_3, uint16_t param_4)
{
    void *value_0;

    call_17421c();
    if (call_10849c() != 0)
    {
        value_0 = (*(void **)((uintptr_t)((param_1 + (((*(uint16_t *)((uintptr_t)(param_1) + (0x131E))) & 1) * 0x60) + (param_2 * 4))) + (0x10B4)));
        (*(uint16_t *)((uintptr_t)(value_0) + (0x3C))) = param_3;
        (*(uint16_t *)((uintptr_t)(value_0) + (0x3E))) = param_4;
        (*(int32_t *)((uintptr_t)(value_0) + (0))) = (int32_t) ((*(int32_t *)((uintptr_t)(value_0) + (0))) | 0x800000);
        call_174348();
        return 1U;
    }
    __nop();
    call_174348();
    return 0U;
}

/* VA 0x002a5a98, file offset 0x1a5a98. Function pointer at 0x00616030. */
void process_fields_2a5a98(int32_t param_1, uint32_t param_2, uint32_t param_3) __asm__("text_sub_2a5a98");
ORIGINAL_TEXT(text_sub_2a5a98)
void process_fields_2a5a98(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    (*(int32_t *)((uintptr_t)(param_1) + (0x614))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x618))) = 0;
    (*(int32_t *)((uintptr_t)(param_1) + (0x610))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (0x61E))) = 7;
    (*(int8_t *)((uintptr_t)(param_1) + (0x61C))) = 1;
    (*(int8_t *)((uintptr_t)(param_1) + (0x61D))) = 1;
    (*(int16_t *)((uintptr_t)(param_1) + (0x628))) = 1;
    (*(int8_t *)((uintptr_t)(param_1) + (0x62A))) = 1;
    call_2c5a1c(param_1, (uint32_t *)(call_2a3a84(param_1, param_2, 0)), param_3);
}

/* VA 0x002abd2c, file offset 0x1abd2c. Call at 0x0035d14c. */
void process_fields_2abd2c(int32_t param_1, uint32_t param_2, uint32_t param_3) __asm__("text_sub_2abd2c");
ORIGINAL_TEXT(text_sub_2abd2c)
void process_fields_2abd2c(int32_t param_1, uint32_t param_2, uint32_t param_3)
{
    if ((*(uint8_t *)((uintptr_t)(param_1) + (0x85))) == 0)
    {
        call_2aaea4(param_1, param_2);
        (*(uint8_t *)((uintptr_t)(param_1) + (0x85))) = 1U;
        (*(uint32_t *)((uintptr_t)(param_1) + (0x60))) = param_3;
        (*(int8_t *)((uintptr_t)(param_1) + (0x86))) = 0;
        (*(uint32_t *)((uintptr_t)(param_1) + (0x64))) = param_2;
    }
}

/* VA 0x002b75c0, file offset 0x1b75c0. Call at 0x002bf564. */
void process_fields_2b75c0(uint8_t *param_1, uint8_t *param_2) __asm__("text_sub_2b75c0");
ORIGINAL_TEXT(text_sub_2b75c0)
void process_fields_2b75c0(uint8_t *param_1, uint8_t *param_2)
{
    uint8_t var_r0;

    (*(uint8_t *)((uintptr_t)(param_1) + (0))) = call_2b49e0((uint32_t) (*(uint8_t *)((uintptr_t)(param_2) + (0))));
    (*(int32_t *)((uintptr_t)(param_1) + (4))) = (int32_t) (*(int32_t *)((uintptr_t)(param_2) + (4)));
    var_r0 = (*(uint8_t *)((uintptr_t)(param_2) + (1)));
    if (var_r0 != 0)
    {
        var_r0 = 1;
    }
    (*(uint8_t *)((uintptr_t)(param_1) + (8))) = var_r0;
    (*(int32_t *)((uintptr_t)(param_1) + (0xC))) = (int32_t) (*(int32_t *)((uintptr_t)(param_2) + (8)));
    (*(int32_t *)((uintptr_t)(param_1) + (0x10))) = (int32_t) (*(int32_t *)((uintptr_t)(param_2) + (0xC)));
    (*(int32_t *)((uintptr_t)(param_1) + (0x14))) = (int32_t) (*(int32_t *)((uintptr_t)(param_2) + (0x44)));
    (*(int32_t *)((uintptr_t)(param_1) + (0x18))) = (int32_t) (*(int32_t *)((uintptr_t)(param_2) + (0x48)));
    (*(int32_t *)((uintptr_t)(param_1) + (0x1C))) = (int32_t) (*(int32_t *)((uintptr_t)(param_2) + (0x18)));
    (*(int32_t *)((uintptr_t)(param_1) + (0x20))) = (int32_t) (*(int32_t *)((uintptr_t)(param_2) + (0x14)));
    (*(int32_t *)((uintptr_t)(param_1) + (0x28))) = (int32_t) (*(int32_t *)((uintptr_t)(param_2) + (0x20)));
    (*(int32_t *)((uintptr_t)(param_1) + (0x24))) = (int32_t) (*(int32_t *)((uintptr_t)(param_2) + (0x24)));
}

/* VA 0x002bbe60, file offset 0x1bbe60. Call at 0x002b41b8. */
void process_fields_2bbe60(int arg_1,uint32_t *arg_2,uint32_t *arg_3) __asm__("text_sub_2bbe60");
ORIGINAL_TEXT(text_sub_2bbe60)
void process_fields_2bbe60(int arg_1,uint32_t *arg_2,uint32_t *arg_3)
{
    uint32_t value_1;
    uint32_t value_2;
    uint32_t value_3;
    uint32_t value_4;
    uint32_t value_5;

    *(uint32_t *)(arg_1 + 0x6c) = *arg_2;
    *(uint8_t *)(arg_1 + 0x70) = *(uint8_t *)(arg_2 + 1);
    *(uint32_t *)(arg_1 + 0x74) = arg_2[2];
    value_1 = arg_3[1];
    value_2 = arg_3[2];
    value_3 = arg_3[3];
    value_4 = arg_3[4];
    value_5 = arg_3[5];
    *(uint32_t *)(arg_1 + 0xac) = *arg_3;
    *(uint32_t *)(arg_1 + 0xb0) = value_1;
    *(uint32_t *)(arg_1 + 0xb4) = value_2;
    *(uint32_t *)(arg_1 + 0xb8) = value_3;
    *(uint32_t *)(arg_1 + 0xbc) = value_4;
    *(uint32_t *)(arg_1 + 0xc0) = value_5;
    *(uint8_t *)(arg_1 + 0xa0) = 1;
    value_1 = invoke_2b97dc();
    invoke_2b9e30(value_1,arg_1 + 0x50);
    *(uint8_t *)(arg_1 + 0xa2) = 1;
}

/* VA 0x002c82c0, file offset 0x1c82c0. */
ORIGINAL_TEXT(text_app_box_boxappsetup_update_2c82c0)
void text_app_box_boxappsetup_update_2c82c0(int arg_1,uint32_t arg_2)
{
    int number_1;
    int number_2;

    number_2 = 0;
    do {
        if (((*(char *)(arg_1 + number_2 + 0x34) == '\0') &&
                (number_1 = arg_1 + number_2 * 4, *(int *)(number_1 + 8) != 0)) &&
              (number_1 = invoke_497524(arg_2,number_1 + 8), number_1 != 0)) {
            *(uint8_t *)(arg_1 + number_2 + 0x34) = 1;
        }
        number_2 = number_2 + 1;
    } while (number_2 < 0xb);
}

/* VA 0x002cd784, file offset 0x1cd784. Function pointer at 0x00616ca0. */
void process_fields_2cd784(int32_t param_1, uint32_t param_2) __asm__("text_sub_2cd784");
ORIGINAL_TEXT(text_sub_2cd784)
void process_fields_2cd784(int32_t param_1, uint32_t param_2)
{
    void **value_0;

    if ((*(uint8_t *)((uintptr_t)(param_1) + (0xDA))) != 0)
    {
        value_0 = (*(void ***)((uintptr_t)(param_1) + (0xE4)));
        call_2d19d0(param_1, (*(int32_t (**)(void **, uint32_t))((uintptr_t)(*value_0) + (0x18)))(value_0, param_2), (int32_t) param_2, 0U);
        (*(int8_t *)((uintptr_t)(param_1) + (0x12F))) = 1;
    }
}

/* VA 0x002d4554, file offset 0x1d4554. Call at 0x0037aac4. */
void process_fields_2d4554(int arg_1,uint8_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,uint32_t arg_6,uint32_t arg_7,uint32_t arg_8, uint32_t arg_9,uint32_t arg_10) __asm__("text_sub_2d4554");
ORIGINAL_TEXT(text_sub_2d4554)
void process_fields_2d4554(int arg_1,uint8_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,uint32_t arg_6,uint32_t arg_7,uint32_t arg_8, uint32_t arg_9,uint32_t arg_10)
{
    *(uint8_t *)(arg_1 + 0x18) = arg_2;
    *(uint32_t *)(arg_1 + 0x3c) = 0;
    *(uint32_t *)(arg_1 + 0x1c) = arg_3;
    *(uint32_t *)(arg_1 + 0x20) = arg_4;
    *(uint32_t *)(arg_1 + 0x24) = arg_5;
    *(uint32_t *)(arg_1 + 0x28) = arg_6;
    *(uint32_t *)(arg_1 + 0x2c) = arg_7;
    *(uint32_t *)(arg_1 + 0x30) = arg_8;
    *(uint32_t *)(arg_1 + 0x34) = arg_9;
    *(uint32_t *)(arg_1 + 0x38) = arg_10;
}

/* VA 0x002d7a9c, file offset 0x1d7a9c. Call at 0x00383b80. */
void process_fields_2d7a9c(int arg_1,uint32_t *arg_2,uint8_t arg_3) __asm__("text_sub_2d7a9c");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_2d7a9c)
void process_fields_2d7a9c(int arg_1,uint32_t *arg_2,uint8_t arg_3)
{
    int number_1;
    uint32_t value_2;
    uint32_t value_3;

    number_1 = *(int *)(arg_1 + 0x94);
    value_2 = arg_2[1];
    value_3 = arg_2[2];
    *(uint32_t *)(number_1 + 0x34) = *arg_2;
    *(uint32_t *)(number_1 + 0x38) = value_2;
    *(uint32_t *)(number_1 + 0x3c) = value_3;
    *(uint8_t *)(*(int *)(arg_1 + 0x94) + 0x40) = arg_3;
}
#pragma pop

/* VA 0x002da21c, file offset 0x1da21c. Call at 0x002e0688. */
uint32_t process_fields_2da21c(uint32_t argument_1, uint32_t argument_2) __asm__("text_sub_2da21c");
ORIGINAL_TEXT(text_sub_2da21c)
uint32_t process_fields_2da21c(uint32_t argument_1, uint32_t argument_2)
{
    int32_t value_0;
    int32_t value_6;
    uint16_t var_r4;
    uint32_t value_5;

    value_0 = call_48d1a0((int32_t) argument_1, (int32_t) argument_2);
    value_6 = call_49255c(value_0);
    var_r4 = call_492dc0(value_0);
    value_5 = call_492d4c_view_2(value_0, 2U);
    call_4920c4_view_1(value_0, (uint32_t) value_6);
    if (value_5 != 0)
    {
        var_r4 = 0;
    }
    return (uint32_t) var_r4;
}

/* VA 0x002e2c48, file offset 0x1e2c48. Function pointer at 0x00617348. */
void process_fields_2e2c48(int32_t param_1, uint32_t param_2) __asm__("text_sub_2e2c48");
ORIGINAL_TEXT(text_sub_2e2c48)
void process_fields_2e2c48(int32_t param_1, uint32_t param_2)
{
    call_2da2dc((*(int32_t *)((uintptr_t)(param_1) + (0x40))));
    (*(int8_t *)((uintptr_t)((*(void **)((uintptr_t)(param_1) + (0x38)))) + (0))) = 1;
    (*(int32_t *)((uintptr_t)((*(void **)((uintptr_t)(param_1) + (0x38)))) + (4))) = call_48cff8((*(int32_t *)((uintptr_t)(param_1) + (0x40))), 0U);
    (*(uint32_t *)((uintptr_t)((*(void **)((uintptr_t)(param_1) + (0x38)))) + (8))) = param_2;
    (*(int16_t *)((uintptr_t)((*(void **)((uintptr_t)(param_1) + (0x38)))) + (0x42))) = 1;
    call_2e13d4((*(int32_t *)((uintptr_t)(param_1) + (0x48))), 8);
}

/* VA 0x002e8630, file offset 0x1e8630. Call at 0x002e82d0. */
void process_fields_2e8630(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6) __asm__("text_sub_2e8630");
ORIGINAL_TEXT(text_sub_2e8630)
void process_fields_2e8630(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6)
{
    (*(uint32_t *)((uintptr_t)(param_1) + (0x18))) = param_2;
    (*(uint32_t *)((uintptr_t)(param_1) + (0x1C))) = param_3;
    (*(int32_t *)((uintptr_t)(param_1) + (0x34))) = 0;
    (*(uint32_t *)((uintptr_t)(param_1) + (0x20))) = param_5;
    (*(uint32_t *)((uintptr_t)(param_1) + (0x24))) = param_4;
    (*(uint32_t *)((uintptr_t)(param_1) + (0x28))) = param_6;
}

/* VA 0x002ff8f4, file offset 0x1ff8f4. Call at 0x002ef6a0. */
#pragma push
#pragma O2
ORIGINAL_TEXT(text_app_tool_itemicon_itemicon_2ff8f4)
uint32_t * text_app_tool_itemicon_itemicon_2ff8f4(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    int32_t var_r0;

    (*(uint32_t *)((uintptr_t)(param_1) + (0xC))) = param_3;
    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = (uint32_t) &(*(uint32_t *)(mapped_618204));
    (*(int32_t *)((uintptr_t)(param_1) + (4))) = 0;
    (*(int8_t *)((uintptr_t)(param_1) + (0x10))) = 0;
    (*(uint32_t *)((uintptr_t)(param_1) + (8))) = param_2;
    var_r0 = call_105500_view_2(0x10U, param_2);
    if (var_r0 != 0)
    {
        var_r0 = (int32_t)(call_2f9bdc((uint32_t *) var_r0, param_2, param_3, 0x828U, param_4, 0));
    }
    (*(int32_t *)((uintptr_t)(param_1) + (4))) = var_r0;
    return param_1;
}
#pragma pop

/* VA 0x0030f280, file offset 0x20f280. Call at 0x0045f4c4. */
ORIGINAL_TEXT(text_app_util_heap_create_30f280)
void text_app_util_heap_create_30f280(int arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,uint32_t arg_6,uint32_t arg_7)
{
    *(uint32_t *)(arg_1 + 0x10) = arg_4;
    *(uint32_t *)(arg_1 + 4) = arg_2;
    *(uint32_t *)(arg_1 + 8) = arg_3;
    *(uint32_t *)(arg_1 + 0x14) = arg_5;
    *(uint32_t *)(arg_1 + 0x18) = arg_6;
    *(uint32_t *)(arg_1 + 0x1c) = arg_7;
}

/* VA 0x0031e0f4, file offset 0x21e0f4. Call at 0x003142f4. */
void process_fields_31e0f4(uint32_t param_1) __asm__("text_sub_31e0f4");
ORIGINAL_TEXT(text_sub_31e0f4)
void process_fields_31e0f4(uint32_t param_1)
{
    int32_t var_r0;
    int32_t var_r0_2;

    call_31e6c0((int32_t *) param_1, (*(int32_t *)((uintptr_t)((*(uint32_t *)(mapped_65f260))) + (0x34))));
    var_r0 = call_105500_view_1(0xCU, param_1);
    if (var_r0 != 0)
    {
        var_r0 = (int32_t)(call_31e998((uint32_t *) var_r0, param_1));
    }
    (*(uint32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_63e0c4))) + (0))) = (uint32_t) var_r0;
    var_r0_2 = call_105500_view_1(0xCU, param_1);
    if (var_r0_2 != 0)
    {
        var_r0_2 = (int32_t)(call_31e304((uint32_t *) var_r0_2, param_1, (uint32_t) (uint8_t) (*(int32_t *)((uintptr_t)((*(uint32_t *)(mapped_65f260))) + (0x38)))));
    }
    (*(int32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_63e0c4))) + (4))) = var_r0_2;
}

/* VA 0x00350c08, file offset 0x250c08. Call at 0x002f8fbc. */
ORIGINAL_TEXT(text_app_util_g2dutil_startanimeframe_350c08)
void text_app_util_g2dutil_startanimeframe_350c08(struct g2d_util *graphics, uint32_t slot, uint32_t animation, float frame, bool automatic, bool bind_option)
{
    if (!g2d_is_animation_bound(graphics->layout_slots[slot].layout, animation)) {
        g2d_bind_animation(graphics->layout_slots[slot].layout, animation, bind_option);
    }
    g2d_set_auto_animation(graphics->layout_slots[slot].layout, animation, automatic);
    g2d_set_animation_frame(graphics->layout_slots[slot].layout, animation, frame);
}

/* VA 0x0037379c, file offset 0x27379c. Branch at 0x003735d4. */
int process_fields_37379c(uint32_t *arg_1) __asm__("text_sub_37379c");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_37379c)
int process_fields_37379c(uint32_t *arg_1)
{
    int number_1;

    *arg_1 = (uint32_t)((mapped_61adb4));
    arg_1[6] = (uint32_t)(arg_1 + 5);
    arg_1[7] = 0;
    arg_1[5] = (uint32_t)(arg_1 + 5);
    arg_1[8] = 0;
    number_1 = (int)(invoke_170e60(arg_1 + 9));
    return number_1 + -0x24;
}
#pragma pop

/* VA 0x0037a6a4, file offset 0x27a6a4. */
uint32_t process_fields_37a6a4(int arg_1,int arg_2) __asm__("text_sub_37a6a4");
ORIGINAL_TEXT(text_sub_37a6a4)
uint32_t process_fields_37a6a4(int arg_1,int arg_2)
{
    uint32_t value_1;
    int number_2;
    uint32_t value_3;
    bool flag_4;

    number_2 = *(int *)(*(int *)(arg_1 + 0x44) + 0x94);
    value_3 = *(uint32_t *)(number_2 + 0x34);
    value_1 = invoke_107374(0xb);
    flag_4 = *(int *)(arg_2 + 4) != 0;
    if (flag_4) {
        invoke_387e60(number_2,value_1,2);
    }
    else {
        invoke_387e60(number_2,value_1,0);
    }
    invoke_2d5554(number_2,flag_4);
    invoke_381440(value_3);
    return 0;
}

/* VA 0x00380a4c, file offset 0x280a4c. Call at 0x0037704c. */
ORIGINAL_TEXT(text_field_fieldscript_fieldscriptsystem_setweakreservedscript_380a4c)
void text_field_fieldscript_fieldscriptsystem_setweakreservedscript_380a4c(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6)
{
    (*(uint32_t *)((uintptr_t)(param_1) + (0x6C))) = param_2;
    (*(uint32_t *)((uintptr_t)(param_1) + (0x78))) = param_3;
    (*(uint32_t *)((uintptr_t)(param_1) + (0x7C))) = param_4;
    (*(uint32_t *)((uintptr_t)(param_1) + (0x80))) = param_5;
    (*(uint32_t *)((uintptr_t)((param_1 + 0x80)) + (4))) = param_6;
}

/* VA 0x0038af64, file offset 0x28af64. Call at 0x00392a30. */
ORIGINAL_TEXT(text_field_eventbattlecall_callwild_38af64)
uint32_t text_field_eventbattlecall_callwild_38af64(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    int32_t value_0;

    value_0 = call_53d9c4(param_1);
    call_38a8dc(value_0, (int32_t) param_2, (int32_t) param_3, param_4, (int32_t) param_5);
    return (uint32_t) value_0;
}

/* VA 0x00391750, file offset 0x291750. Function pointer at 0x0061b248. */
void process_fields_391750(int arg_1,int *arg_2) __asm__("text_sub_391750");
ORIGINAL_TEXT(text_sub_391750)
void process_fields_391750(int arg_1,int *arg_2)
{
    int number_1;
    int number_2;
    int number_3;

    number_1 = arg_2[1];
    number_2 = arg_2[2];
    number_3 = arg_2[3];
    *(int *)(arg_1 + 4) = *arg_2;
    *(int *)(arg_1 + 8) = number_1;
    *(int *)(arg_1 + 0xc) = number_2;
    *(int *)(arg_1 + 0x10) = number_3;
    number_1 = *(int *)(*arg_2 + 0x2c);
    *(int *)(arg_1 + 0x58) = number_1;
    *(uint32_t *)(arg_1 + 0x5c) = *(uint32_t *)(number_1 + 0x8c);
    *(uint32_t *)(arg_1 + 100) = *(uint32_t *)(number_1 + 0x124);
    *(uint32_t *)(arg_1 + 0x68) = *(uint32_t *)(number_1 + 0xd8);
    *(uint32_t *)(arg_1 + 0x6c) = *(uint32_t *)(number_1 + 0xe8);
}

/* VA 0x0039a74c, file offset 0x29a74c. Function pointer at 0x0061b380. */
void process_fields_39a74c(int arg_1) __asm__("text_sub_39a74c");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_39a74c)
void process_fields_39a74c(int arg_1)
{
    uint32_t value_1;

    *(uint8_t *)(arg_1 + 0x9c4) = 0;
    *(uint8_t *)(arg_1 + 0x9c5) = 0;
    *(uint16_t *)(arg_1 + 0x9c6) = 0;
    invoke_2fe954((uint32_t *)(arg_1 + 4),2000);
    invoke_2fe954((uint32_t *)(arg_1 + 0x7d4),0x1f0);
    *(uint32_t *)(arg_1 + 0x9c8) = 0;
    *(uint32_t *)(arg_1 + 0x9cc) = 0;
    *(uint32_t *)(arg_1 + 0x9d0) = 0;
    *(uint32_t *)(arg_1 + 0x9d4) = 0;
    *(uint32_t *)(arg_1 + 0x9d8) = 0;
    value_1 = (0x00000422u);
    *(uint32_t *)(arg_1 + 0x9dc) = 0;
    invoke_108a70((uint32_t *)(arg_1 + 0x9e2),value_1);
    *(uint16_t *)(arg_1 + 0x9e0) = 0;
}
#pragma pop

/* VA 0x0039a7c0, file offset 0x29a7c0. Call at 0x0044434c. */
uint32_t * process_fields_39a7c0(uint32_t *arg_1) __asm__("text_sub_39a7c0");
ORIGINAL_TEXT(text_sub_39a7c0)
uint32_t * process_fields_39a7c0(uint32_t *arg_1)
{
    uint32_t value_1;

    *arg_1 = (uint32_t)((mapped_61b370));
    *(uint8_t *)(arg_1 + 0x271) = 0;
    *(uint8_t *)((int)arg_1 + 0x9c5) = 0;
    *(uint16_t *)((int)arg_1 + 0x9c6) = 0;
    invoke_2fe954(arg_1 + 1,2000);
    invoke_2fe954(arg_1 + 0x1f5,0x1f0);
    arg_1[0x272] = 0;
    arg_1[0x273] = 0;
    arg_1[0x274] = 0;
    arg_1[0x275] = 0;
    arg_1[0x276] = 0;
    value_1 = (0x00000422u);
    arg_1[0x277] = 0;
    invoke_108a70((uint32_t *)((int)arg_1 + 0x9e2),value_1);
    *(uint16_t *)(arg_1 + 0x278) = 0;
    return arg_1;
}

/* VA 0x003a46f4, file offset 0x2a46f4. Function pointer at 0x0061b7e4. */
void process_fields_3a46f4(int arg_1,uint32_t arg_2) __asm__("text_sub_3a46f4");
ORIGINAL_TEXT(text_sub_3a46f4)
void process_fields_3a46f4(int arg_1,uint32_t arg_2)
{
    int *number_ptr_1;
    int number_2;
    unsigned int value_3;

    value_3 = 0;
    do {
        number_ptr_1 = *(int **)(arg_1 + value_3 * 4 + 0xc);
        number_2 = 0;
        if (number_ptr_1[0x30] != 0) {
            number_2 = number_ptr_1[0x2f];
        }
        if (number_ptr_1[0x30] != 0 && number_2 != 0) {
            ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_1 + 0x68))))((uintptr_t)(number_ptr_1), (uintptr_t)(arg_2));
        }
        value_3 = value_3 + 1;
    } while (value_3 < 0x20);
}

/* VA 0x003a4740, file offset 0x2a4740. Function pointer at 0x0061b7dc. */
void process_fields_3a4740(int arg_1,uint32_t arg_2) __asm__("text_sub_3a4740");
ORIGINAL_TEXT(text_sub_3a4740)
void process_fields_3a4740(int arg_1,uint32_t arg_2)
{
    int *number_ptr_1;
    int number_2;
    unsigned int value_3;

    value_3 = 0;
    do {
        number_ptr_1 = *(int **)(arg_1 + value_3 * 4 + 0xc);
        number_2 = 0;
        if (number_ptr_1[0x30] != 0) {
            number_2 = number_ptr_1[0x2f];
        }
        if (number_ptr_1[0x30] != 0 && number_2 != 0) {
            ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_1 + 0x60))))((uintptr_t)(number_ptr_1), (uintptr_t)(arg_2));
        }
        value_3 = value_3 + 1;
    } while (value_3 < 0x20);
}

/* VA 0x003a478c, file offset 0x2a478c. Function pointer at 0x0061b7e0. */
void process_fields_3a478c(int arg_1,uint32_t arg_2) __asm__("text_sub_3a478c");
ORIGINAL_TEXT(text_sub_3a478c)
void process_fields_3a478c(int arg_1,uint32_t arg_2)
{
    int *number_ptr_1;
    int number_2;
    unsigned int value_3;

    value_3 = 0;
    do {
        number_ptr_1 = *(int **)(arg_1 + value_3 * 4 + 0xc);
        number_2 = 0;
        if (number_ptr_1[0x30] != 0) {
            number_2 = number_ptr_1[0x2f];
        }
        if (number_ptr_1[0x30] != 0 && number_2 != 0) {
            ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_1 + 100))))((uintptr_t)(number_ptr_1), (uintptr_t)(arg_2));
        }
        value_3 = value_3 + 1;
    } while (value_3 < 0x20);
}

/* VA 0x003aa8ac, file offset 0x2aa8ac. Call at 0x003ae968. */
void process_fields_3aa8ac(void) __asm__("text_sub_3aa8ac");
ORIGINAL_TEXT(text_sub_3aa8ac)
void process_fields_3aa8ac(void)
{
    int32_t value_0;
    uint32_t var_r4;

    value_0 = call_3ad9d8();
    call_1076a8(value_0);
    var_r4 = 0;
    do
    {
        call_3aa03c((int32_t) (&(*(uint32_t *)(0x00673bb0u)))[var_r4]);
        var_r4 += 1;
    } while (var_r4 < 0xCU);
    call_107730((int32_t *) value_0);
}

/* VA 0x003abae8, file offset 0x2abae8. */
ORIGINAL_TEXT(text_sound_popbgmonlyreq_3abae8)
void text_sound_popbgmonlyreq_3abae8(void)
{
    int32_t value_0;

    value_0 = call_3ad9d8();
    call_1076a8(value_0);
    call_3a8f4c((*(uint32_t *)(mapped_63e864)), 0U, 0, 1U);
    call_3a8844((int32_t) (*(uint32_t *)(mapped_63e864)), 0U);
    call_3a8df4((*(uint32_t *)(mapped_63e864)));
    call_107730((int32_t *) value_0);
}

/* VA 0x003bbb14, file offset 0x2bbb14. Call at 0x0035f6e4. */
void process_fields_3bbb14(int arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,uint8_t arg_6) __asm__("text_sub_3bbb14");
ORIGINAL_TEXT(text_sub_3bbb14)
void process_fields_3bbb14(int arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,uint8_t arg_6)
{
    *(uint32_t *)(arg_1 + 0x1c) = arg_2;
    *(uint32_t *)(arg_1 + 0x20) = arg_3;
    *(uint32_t *)(arg_1 + 0x24) = arg_4;
    *(uint32_t *)(arg_1 + 0x28) = arg_5;
    *(uint8_t *)(arg_1 + 0x2c) = arg_6;
}

/* VA 0x003d80d8, file offset 0x2d80d8. Call at 0x00462d94. */
void process_fields_3d80d8(int arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,uint32_t arg_6) __asm__("text_sub_3d80d8");
ORIGINAL_TEXT(text_sub_3d80d8)
void process_fields_3d80d8(int arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,uint32_t arg_6)
{
    invoke_3d88c8(arg_1,1,*(uint8_t *)(arg_1 + 0xb58),arg_2,arg_3,arg_4,arg_5,
                                    0xffffffff,arg_6,0);
}

/* VA 0x003d8220, file offset 0x2d8220. Call at 0x00462304. */
void process_fields_3d8220(int arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,uint32_t arg_6,uint32_t arg_7,uint32_t arg_8) __asm__("text_sub_3d8220");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_3d8220)
void process_fields_3d8220(int arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,uint32_t arg_6,uint32_t arg_7,uint32_t arg_8)
{
    invoke_3d88c8(arg_1,3,*(uint8_t *)(arg_1 + 0xb58),arg_2,arg_3,arg_4,arg_5,arg_6
                                    ,arg_7,(uint32_t *)(arg_8));
}
#pragma pop

/* VA 0x003e5ea4, file offset 0x2e5ea4. Call at 0x003e6d5c. */
uint32_t process_fields_3e5ea4(int32_t param_1) __asm__("text_sub_3e5ea4");
ORIGINAL_TEXT(text_sub_3e5ea4)
uint32_t process_fields_3e5ea4(int32_t param_1)
{
    int32_t value_5;
    uint32_t var_r0;

    value_5 = param_1 + 0x88;
    call_1076a8(value_5);
    var_r0 = 0;
    loop_1:
    if ((*(uint8_t *)((uintptr_t)((param_1 + var_r0)) + (4))) != 0)
    {
        call_107730((int32_t *) value_5);
        return 1U;
    }
    var_r0 += 1;
    if (var_r0 >= 4U)
    {
        call_107730((int32_t *) value_5);
        return 0U;
    }
    goto loop_1;
}

/* VA 0x003e6084, file offset 0x2e6084. Call at 0x003d95bc. */
ORIGINAL_TEXT(text_system_systemeventmanager_registsystemeventlistener_3e6084)
void text_system_systemeventmanager_registsystemeventlistener_3e6084(int32_t param_1, int32_t param_2)
{
    int32_t value_6;
    uint32_t var_r0;
    uint32_t var_r0_2;

    value_6 = param_1 + 0x88;
    call_1076a8(value_6);
    var_r0 = 0;
    loop_1:
    if ((*(int32_t *)((uintptr_t)((param_1 + (var_r0 * 4))) + (8))) != param_2)
    {
        var_r0 += 1;
        if (var_r0 >= 0x20U)
        {
            var_r0_2 = 0;
    loop_4:
            if ((*(int32_t *)((uintptr_t)((param_1 + (var_r0_2 * 4))) + (8))) != 0)
            {
                var_r0_2 += 1;
                if (var_r0_2 >= 0x20U)
                {

                    call_107730((int32_t *) value_6);
                    return;
                }
                goto loop_4;
            }
            (*(int32_t *)((uintptr_t)((param_1 + (var_r0_2 * 4))) + (8))) = param_2;
            call_107730((int32_t *) value_6);
            return;
        }
        goto loop_1;
    }
    call_107730((int32_t *) value_6);
}

/* VA 0x003e60fc, file offset 0x2e60fc. Call at 0x003d125c. */
ORIGINAL_TEXT(text_system_systemeventmanager_removesystemeventlistener_3e60fc)
void text_system_systemeventmanager_removesystemeventlistener_3e60fc(int32_t param_1, int32_t param_2)
{
    int32_t value_6;
    uint32_t var_r0;

    value_6 = param_1 + 0x88;
    call_1076a8(value_6);
    var_r0 = 0;
    loop_1:
    if ((*(int32_t *)((uintptr_t)((param_1 + (var_r0 * 4))) + (8))) == param_2)
    {
        (*(int32_t *)((uintptr_t)((param_1 + (var_r0 * 4))) + (8))) = 0;
        call_107730((int32_t *) value_6);
        return;
    }
    var_r0 += 1;
    if (var_r0 >= 0x20U)
    {
        call_107730((int32_t *) value_6);
        return;
    }
    goto loop_1;
}

/* VA 0x003f83e4, file offset 0x2f83e4. Call at 0x003db2b4. */
uint32_t process_fields_3f83e4(int32_t param_1, int32_t param_2) __asm__("text_sub_3f83e4");
ORIGINAL_TEXT(text_sub_3f83e4)
uint32_t process_fields_3f83e4(int32_t param_1, int32_t param_2)
{
    int32_t value_6;
    uint32_t var_r0;
    uint32_t var_r0_2;

    value_6 = param_1 + 0x1A8;
    call_1076a8(value_6);
    var_r0 = 0;
    loop_1:
    if ((*(int32_t *)((uintptr_t)((param_1 + (var_r0 * 4))) + (0x1C4))) == param_2)
    {

        call_107730((int32_t *) value_6);
        return 1U;
    }
    var_r0 += 1;
    if (var_r0 >= 4U)
    {
        var_r0_2 = 0;
    loop_5:
        if ((*(int32_t *)((uintptr_t)((param_1 + (var_r0_2 * 4))) + (0x1C4))) != 0)
        {
            var_r0_2 += 1;
            if (var_r0_2 >= 4U)
            {
                call_107730((int32_t *) value_6);
                return 0U;
            }
            goto loop_5;
        }
        (*(int32_t *)((uintptr_t)((param_1 + (var_r0_2 * 4))) + (0x1C4))) = param_2;
        call_107730((int32_t *) value_6);
        return 1U;
    }
    goto loop_1;
}

/* VA 0x003f847c, file offset 0x2f847c. Branch at 0x003dd958. */
uint32_t process_fields_3f847c(int32_t param_1, int32_t param_2) __asm__("text_sub_3f847c");
ORIGINAL_TEXT(text_sub_3f847c)
uint32_t process_fields_3f847c(int32_t param_1, int32_t param_2)
{
    int32_t value_6;
    uint32_t var_r0;

    value_6 = param_1 + 0x1A8;
    call_1076a8(value_6);
    var_r0 = 0;
    loop_1:
    if ((*(int32_t *)((uintptr_t)((param_1 + (var_r0 * 4))) + (0x1C4))) == param_2)
    {
        (*(int32_t *)((uintptr_t)((param_1 + (var_r0 * 4))) + (0x1C4))) = 0;
        call_107730((int32_t *) value_6);
        return 1U;
    }
    var_r0 += 1;
    if (var_r0 >= 4U)
    {
        call_107730((int32_t *) value_6);
        return 0U;
    }
    goto loop_1;
}

/* VA 0x0040bfd0, file offset 0x30bfd0. Call at 0x003da558. */
uint32_t process_fields_40bfd0(void) __asm__("text_sub_40bfd0");
ORIGINAL_TEXT(text_sub_40bfd0)
uint32_t process_fields_40bfd0(void)
{
    uint32_t var_r4;

    var_r4 = 0;
    if ((*(uint8_t *)((uintptr_t)(&(*(uint32_t *)(mapped_65f0f4))) + (0))) != 0)
    {
        var_r4 = call_286818();
        if ((*(int32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_65f0f4))) + (4))) != 0)
        {
            call_358090((*(int32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_65f0f4))) + (4))));
            (*(int32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_65f0f4))) + (4))) = 0;
        }
        (*(uint8_t *)((uintptr_t)(&(*(uint32_t *)(mapped_65f0f4))) + (0))) = 0U;
    }
    return var_r4;
}

/* VA 0x00410b50, file offset 0x310b50. Call at 0x0043439c. */
uint32_t process_fields_410b50(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6) __asm__("text_sub_410b50");
ORIGINAL_TEXT(text_sub_410b50)
uint32_t process_fields_410b50(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6)
{
    call_4183f0(param_1, (int32_t) param_2, param_3, (int32_t) param_4, (int32_t) param_5, param_6);
    call_40f480_view_2((int32_t) param_1, param_2, param_3);
    return 1U;
}

/* VA 0x00410b94, file offset 0x310b94. Call at 0x00432f88. */
uint32_t process_fields_410b94(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_410b94");
ORIGINAL_TEXT(text_sub_410b94)
uint32_t process_fields_410b94(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_418458(param_1, (int32_t) param_2, param_3, (int32_t) argument_4, arg_sp0);
    call_40f480_view_1((int32_t) param_1, param_2, param_3);
    return 1U;
}

/* VA 0x00417668, file offset 0x317668. Call at 0x00392084. */
ORIGINAL_TEXT(text_poke_3d_model_basemodel_setrotationquat_417668)
void text_poke_3d_model_basemodel_setrotationquat_417668(int arg_1,uint32_t *arg_2)
{
    int number_1;
    uint32_t value_2;
    uint32_t value_3;
    uint32_t value_4;

    number_1 = *(int *)(arg_1 + 4);
    *(unsigned int *)(number_1 + 0x78) = *(unsigned int *)(number_1 + 0x78) | 1;
    value_2 = arg_2[1];
    value_3 = arg_2[2];
    value_4 = arg_2[3];
    *(uint32_t *)(number_1 + 0x38) = *arg_2;
    *(uint32_t *)(number_1 + 0x3c) = value_2;
    *(uint32_t *)(number_1 + 0x40) = value_3;
    *(uint32_t *)(number_1 + 0x44) = value_4;
}

/* VA 0x00417828, file offset 0x317828. Call at 0x0040e3d8. */
void process_fields_417828(int *arg_1,uint32_t arg_2,uint32_t arg_3,unsigned int arg_4, uint32_t arg_5,uint32_t arg_6) __asm__("text_sub_417828");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_417828)
void process_fields_417828(int *arg_1,uint32_t arg_2,uint32_t arg_3,unsigned int arg_4, uint32_t arg_5,uint32_t arg_6)
{
    uint32_t value_1;

    value_1 = invoke_361660
                                        ((int *)(arg_1[9]),arg_4 >> 0x10,arg_4 & 0xffff);
    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x24))))((uintptr_t)(arg_1), (uintptr_t)(arg_2), (uintptr_t)(arg_3), (uintptr_t)(value_1), (uintptr_t)(arg_5), (uintptr_t)(arg_6));
}
#pragma pop

/* VA 0x00418458, file offset 0x318458. Call at 0x0040ebf0. */
ORIGINAL_TEXT(text_poke_3d_model_basemodel_create_418458)
uint32_t text_poke_3d_model_basemodel_create_418458(uint32_t param_1, int32_t param_2, uint32_t param_3, int32_t param_4, uint32_t param_5)
{
    if ((param_2 != 0) && (param_4 != 0))
    {
        return call_417360((int32_t *) param_1, param_2, (int32_t) param_3, call_328640((uint32_t) param_2, param_4, param_3), (int32_t) param_5);
    }
    return 0U;
}

/* VA 0x00432570, file offset 0x332570. Call at 0x0042b090. */
void process_fields_432570(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5) __asm__("text_sub_432570");
ORIGINAL_TEXT(text_sub_432570)
void process_fields_432570(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5)
{
    int32_t value_8;

    value_8 = call_49255c((int32_t) param_1);
    if (call_492d4c_view_1((int32_t) param_1, 2U) != 0)
    {
        call_432194(param_1, param_2, param_3, param_4, param_5, 0);
    }
    else
    {
        call_432194(param_1, param_2, param_3, param_4, param_5, 1);
    }
    call_4920c4_view_2((int32_t) param_1, (uint32_t) value_8);
}

/* VA 0x004442a8, file offset 0x3442a8. Function pointer at 0x0061e514. */
ORIGINAL_TEXT(text_dispatch_via_vtable_4442a8)
void text_dispatch_via_vtable_4442a8(int arg_1,uint32_t arg_2)
{
    int number_1;
    int *number_ptr_2;
    int number_3;

    number_1 = (0x000699d4u);
    number_3 = 0;
    do {
        number_ptr_2 = *(int **)(arg_1 + number_3 * 4 + number_1);
        ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_2 + 0x10))))((uintptr_t)(number_ptr_2), (uintptr_t)(arg_2));
        number_3 = number_3 + 1;
    } while (number_3 < 0x25);

    ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((**(int **)(arg_1 + 4) + 0x10))))((uintptr_t)(*(int **)(arg_1 + 4)), (uintptr_t)(arg_2));
}

/* VA 0x004491cc, file offset 0x3491cc. Call at 0x00448988. */
int32_t process_fields_4491cc(int32_t param_1) __asm__("text_sub_4491cc");
ORIGINAL_TEXT(text_sub_4491cc)
int32_t process_fields_4491cc(int32_t param_1)
{
    uint32_t *value_4;

    value_4 = (uint32_t *)(call_3e6a1c((unsigned int *)(param_1 + 0x2C)) - 0x2C);
    call_2fe954(value_4, 0x58U);
    (*(int32_t *)((uintptr_t)(value_4) + (0x1C))) = 0;
    (*(int8_t *)((uintptr_t)(value_4) + (0x57))) = 0;
    return (int32_t) value_4;
}

/* VA 0x00455788, file offset 0x355788. Function pointer at 0x0061ed8c. */
void process_fields_455788(int32_t param_1, uint32_t param_2) __asm__("text_sub_455788");
ORIGINAL_TEXT(text_sub_455788)
void process_fields_455788(int32_t param_1, uint32_t param_2)
{
    int32_t value_0;

    value_0 = (*(int32_t *)((uintptr_t)(param_1) + (0xC4)));
    switch (value_0)
    {
    case 3:
        call_2ea750((int32_t) param_2, param_1 + 0xE8, 0U, 0U, 0U);
        call_2ea750((int32_t) param_2, param_1 + 0xF8, 0U, 0U, 0U);
        call_2ea750((int32_t) param_2, param_1 + 0x108, 1U, 0U, 0U);
        return;
    case 2:
        call_2ea750((int32_t) param_2, param_1 + 0xE8, 0U, 0U, 0U);
        call_2ea750((int32_t) param_2, param_1 + 0xF8, 1U, 0U, 0U);
        return;
    }
}

/* VA 0x004558f0, file offset 0x3558f0. */
ORIGINAL_TEXT(text_net_app_lib_join_festa_ui_join_festa_player_list_message_menu_lower_view_set_message_menu_black_filter_4558f0)
void text_net_app_lib_join_festa_ui_join_festa_player_list_message_menu_lower_view_set_message_menu_black_filter_4558f0(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    int32_t value_8;

    (*(int32_t *)((uintptr_t)(argument_1) + (0xC4))) = 3;
    (*(uint32_t *)((uintptr_t)(argument_1) + (0xBC))) = argument_4;
    (*(uint32_t *)((uintptr_t)(argument_1) + (0xC0))) = arg_sp0;
    (*(uint32_t *)((uintptr_t)(argument_1) + (0xB4))) = argument_2;
    (*(uint32_t *)((uintptr_t)((argument_1 + 0xB4)) + (4))) = argument_3;
    value_8 = (*(int32_t *)((uintptr_t)((*(void **)((uintptr_t)(argument_1) + (0xA8)))) + (0x30)));
    call_354454(argument_1 + 0xD8, call_461340(value_8, 0x2BU, argument_2));
    call_354454(argument_1 + 0xE8, call_461340(value_8, 0x2BU, argument_3));
    call_354454(argument_1 + 0xF8, call_461340(value_8, 0x2BU, argument_4));
    call_354454(argument_1 + 0x108, call_461340(value_8, 0x2BU, arg_sp0));
    call_2ce0f8((*(int32_t *)((uintptr_t)(argument_1) + (0xB0))), 0U, 1U);
    call_2ce1a8((*(int32_t *)((uintptr_t)(argument_1) + (0xB0))), argument_1 + 0xD8, 0U, (int *)(argument_1 + 0xA4));
}

/* VA 0x00459944, file offset 0x359944. Call at 0x004524d0. */
ORIGINAL_TEXT(text_net_app_lib_ui_net_app_menu_cursor_net_app_menu_cursor_459944)
uint32_t text_net_app_lib_ui_net_app_menu_cursor_net_app_menu_cursor_459944(uint32_t argument_1, uint32_t argument_2)
{
    void *value_0;

    (*(uint32_t **)((uintptr_t)(argument_1) + (0))) = &(*(uint32_t *)(mapped_61ef00));
    (*(uint32_t *)((uintptr_t)(argument_1) + (4))) = argument_2;
    (*(int32_t *)((uintptr_t)((argument_1 + 4)) + (4))) = 0;
    value_0 = (void *)(call_34fec0((uint16_t *)(argument_1 + 0xC)) - 0xC);
    (*(int32_t *)((uintptr_t)(value_0) + (0x10))) = 0;
    (*(int32_t *)((uintptr_t)(value_0) + (0x14))) = 0;
    (*(int32_t *)((uintptr_t)(value_0) + (0x18))) = 0;
    (*(int32_t *)((uintptr_t)(value_0) + (0x1C))) = 0;
    return (uint32_t) value_0;
}

/* VA 0x00459b50, file offset 0x359b50. Call at 0x00455b8c. */
ORIGINAL_TEXT(text_net_app_lib_ui_net_app_message_menu_show_message_with_list_menu_459b50)
void text_net_app_lib_ui_net_app_message_menu_show_message_with_list_menu_459b50(int arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,uint32_t arg_6,uint32_t arg_7,uint32_t arg_8, uint32_t arg_9,uint32_t arg_10,uint32_t arg_11)
{
    uint32_t value_1;
    uint32_t value_2;

    if (*(int *)(arg_1 + 0xac) != 0) {
        value_1 = invoke_461300(*(int *)(arg_1 + 0xac),arg_5);
        value_2 = invoke_461300(*(uint32_t *)(arg_1 + 0xac),arg_2);
        invoke_2ce6cc(arg_1,value_2,arg_3,arg_4,value_1,arg_6,arg_7,arg_8,arg_9,arg_10,
                                  arg_11);
    }
}

/* VA 0x0046cdf4, file offset 0x36cdf4. Call at 0x00470794. */
void process_fields_46cdf4(void) __asm__("text_sub_46cdf4");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_46cdf4)
void process_fields_46cdf4(void)
{
    uint16_t *value_ptr_1;
    int number_2;

    number_2 = 8;
    value_ptr_1 = (uint16_t *)((0x006737f2u));
    do {
        number_2 = number_2 + -1;
        value_ptr_1[1] = 0x12;
        value_ptr_1 = value_ptr_1 + 2;
        *value_ptr_1 = 0x12;
    } while (number_2 != 0);
}
#pragma pop

/* VA 0x00496f60, file offset 0x396f60. Call at 0x003e72fc. */
unsigned int process_fields_496f60(int arg_1) __asm__("text_sub_496f60");
ORIGINAL_TEXT(text_sub_496f60)
unsigned int process_fields_496f60(int arg_1)
{
    unsigned int value_1;
    uint32_t value_2;
    uint32_t value_3;

    value_3 = *(uint32_t *)(arg_1 + 0x34);
    invoke_1076a8(value_3);
    value_2 = *(uint32_t *)(arg_1 + 0x38);
    invoke_1076a8(value_2);
    if ((*(int *)(*(int *)(arg_1 + 0x1c) + 4) == 0) && (*(int *)(*(int *)(arg_1 + 0x20) + 4) == 0)
          ) {
        value_1 = 1;
    }
    else {
        value_1 = 0;
    }
    invoke_107730(value_2);
    invoke_107730(value_3);
    return value_1 ^ 1;
}

/* VA 0x00498798, file offset 0x398798. Function pointer at 0x00619b74. */
void process_fields_498798(uint32_t arg_1,uint32_t *arg_2,uint32_t *arg_3) __asm__("text_sub_498798");
ORIGINAL_TEXT(text_sub_498798)
void process_fields_498798(uint32_t arg_1,uint32_t *arg_2,uint32_t *arg_3)
{
    uint32_t value_1;
    uint32_t value_2;
    uint32_t value_3;
    uint32_t value_4;
    uint32_t value_5;
    uint32_t value_6;

    value_1 = arg_3[1];
    value_2 = arg_3[2];
    value_3 = arg_3[3];
    value_4 = arg_3[4];
    value_5 = arg_3[5];
    value_6 = arg_3[6];
    *arg_2 = *arg_3;
    arg_2[1] = value_1;
    arg_2[2] = value_2;
    arg_2[3] = value_3;
    arg_2[4] = value_4;
    arg_2[5] = value_5;
    arg_2[6] = value_6;
}

/* VA 0x004ae138, file offset 0x3ae138. Function pointer at 0x00613644. */
void process_fields_4ae138(int32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4, uint32_t param_5) __asm__("text_sub_4ae138");
ORIGINAL_TEXT(text_sub_4ae138)
void process_fields_4ae138(int32_t param_1, uint32_t param_2, int32_t param_3, uint32_t param_4, uint32_t param_5)
{
    uint32_t value_4;

    value_4 = param_1 - 0x10;
    call_47faf4(value_4, (int *)(param_3 + 0x30));
    call_20af40(value_4 + 0x18, (int32_t) param_2, (uint32_t) param_3, param_4, param_5);
}

/* VA 0x004b41b4, file offset 0x3b41b4. Function pointer at 0x0061372c. */
void process_fields_4b41b4(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_4b41b4");
ORIGINAL_TEXT(text_sub_4b41b4)
void process_fields_4b41b4(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_54f68c((int *)(param_1 - 0x5C), (int32_t) argument_2, argument_3, argument_4, arg_sp0, 0U, 0U);
}

/* VA 0x004b4220, file offset 0x3b4220. Function pointer at 0x00613724. */
void process_fields_4b4220(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4) __asm__("text_sub_4b4220");
ORIGINAL_TEXT(text_sub_4b4220)
void process_fields_4b4220(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    call_54eed4((int *)(param_1 - 0x5C), (int32_t) argument_2, argument_3, argument_4, 0U, 0U, 0U, 0U);
}

/* VA 0x004b424c, file offset 0x3b424c. Function pointer at 0x00613730. */
void process_fields_4b424c(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_4b424c");
ORIGINAL_TEXT(text_sub_4b424c)
void process_fields_4b424c(int32_t param_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_54f4f8((int *)(param_1 - 0x5C), (int32_t) argument_2, argument_3, argument_4, arg_sp0, 0U, 0U);
}

/* VA 0x004b42e8, file offset 0x3b42e8. Function pointer at 0x00613770. */
void process_fields_4b42e8(int arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,uint32_t arg_6) __asm__("text_sub_4b42e8");
ORIGINAL_TEXT(text_sub_4b42e8)
void process_fields_4b42e8(int arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,uint32_t arg_6)
{
    invoke_54fbf8((int *)(arg_1 + -0x5c),arg_2,arg_3,0,arg_4,arg_5,arg_6);
}

/* VA 0x005432c8, file offset 0x4432c8. Function pointer at 0x0060fa6c. */
void process_fields_5432c8(uint32_t param_1, uint32_t param_2, uint32_t param_3, int32_t param_4) __asm__("text_sub_5432c8");
ORIGINAL_TEXT(text_sub_5432c8)
void process_fields_5432c8(uint32_t param_1, uint32_t param_2, uint32_t param_3, int32_t param_4)
{
    uint32_t sp0;

    if (param_4 != 0)
    {
        call_1824ac((uint32_t) &(*(uint32_t *)(mapped_5c042c)), 0x10FU, 0xE0000016U, 0U);
        sp0 = 0x80010001;
        call_240c90((uint32_t *) param_1, &sp0);
        return;
    }
    sp0 = 0x10001;
    call_240c90((uint32_t *) param_1, &sp0);
}

/* VA 0x00543d50, file offset 0x443d50. Function pointer at 0x0061180c. */
void process_fields_543d50(uint32_t param_1, uint32_t param_2, uint32_t param_3, int32_t param_4) __asm__("text_sub_543d50");
ORIGINAL_TEXT(text_sub_543d50)
void process_fields_543d50(uint32_t param_1, uint32_t param_2, uint32_t param_3, int32_t param_4)
{
    uint32_t sp0;

    if (param_4 != 0)
    {
        call_1824ac((uint32_t) &(*(uint32_t *)(mapped_5c042c)), 0x10FU, 0xE0000016U, 0U);
        sp0 = 0x80010001;
        call_240c90((uint32_t *) param_1, &sp0);
        return;
    }
    sp0 = 0x10001;
    call_240c90((uint32_t *) param_1, &sp0);
}

/* VA 0x00543e10, file offset 0x443e10. Function pointer at 0x00613110. */
void process_fields_543e10(uint32_t param_1, uint32_t param_2, uint32_t param_3, int32_t param_4) __asm__("text_sub_543e10");
ORIGINAL_TEXT(text_sub_543e10)
void process_fields_543e10(uint32_t param_1, uint32_t param_2, uint32_t param_3, int32_t param_4)
{
    uint32_t sp0;

    if (param_4 != 0)
    {
        call_1824ac((uint32_t) &(*(uint32_t *)(mapped_5c042c)), 0x10FU, 0xE0000016U, 0U);
        sp0 = 0x80010001;
        call_240c90((uint32_t *) param_1, &sp0);
        return;
    }
    sp0 = 0x10001;
    call_240c90((uint32_t *) param_1, &sp0);
}

/* VA 0x00543ed0, file offset 0x443ed0. Function pointer at 0x0061440c. */
void process_fields_543ed0(uint32_t param_1, uint32_t param_2, uint32_t param_3, int32_t param_4) __asm__("text_sub_543ed0");
ORIGINAL_TEXT(text_sub_543ed0)
void process_fields_543ed0(uint32_t param_1, uint32_t param_2, uint32_t param_3, int32_t param_4)
{
    uint32_t sp0;

    if (param_4 != 0)
    {
        call_1824ac((uint32_t) &(*(uint32_t *)(mapped_5c042c)), 0x10FU, 0xE0000016U, 0U);
        sp0 = 0x80010001;
        call_240c90((uint32_t *) param_1, &sp0);
        return;
    }
    sp0 = 0x10001;
    call_240c90((uint32_t *) param_1, &sp0);
}

/* VA 0x0054ed60, file offset 0x44ed60. Function pointer at 0x006135e4. */
void process_fields_54ed60(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_54ed60");
ORIGINAL_TEXT(text_sub_54ed60)
void process_fields_54ed60(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_54f68c((int32_t *) argument_1, (int32_t) argument_2, argument_3, argument_4, arg_sp0, 0U, 0U);
}

/* VA 0x0054ee6c, file offset 0x44ee6c. Function pointer at 0x006135e8. */
void process_fields_54ee6c(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0) __asm__("text_sub_54ee6c");
ORIGINAL_TEXT(text_sub_54ee6c)
void process_fields_54ee6c(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4, uint32_t arg_sp0)
{
    call_54f4f8((int32_t *) argument_1, (int32_t) argument_2, argument_3, argument_4, arg_sp0, 0U, 0U);
}

/* VA 0x00554d20, file offset 0x454d20. Function pointer at 0x00615308. */
uint32_t * process_fields_554d20(uint32_t *param_1) __asm__("text_sub_554d20");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_554d20)
uint32_t * process_fields_554d20(uint32_t *param_1)
{
    int32_t sp0;
    int32_t sp4;
    int32_t value_4;
    int32_t var_r0;

    (*(uint32_t *)((uintptr_t)(param_1) + (0))) = (uint32_t) &(*(uint32_t *)(mapped_615308));
    var_r0 = (*(int32_t *)((uintptr_t)(param_1) + (4)));
    value_4 = (*(int32_t *)((uintptr_t)(param_1) + (0xC)));
    if (var_r0 != value_4)
    {
        do
        {
            sp4 = var_r0;
            call_554c38(&sp0, (int32_t) param_1, &sp4);
            var_r0 = sp0;
        } while (var_r0 != value_4);
    }
    return param_1;
}
#pragma pop

/* VA 0x0055a638, file offset 0x45a638. Call at 0x0055a654. */
ORIGINAL_TEXT(text_sub_55a638)
void text_sub_55a638(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_55a638(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x0055b1e4, file offset 0x45b1e4. Call at 0x0055b200. */
ORIGINAL_TEXT(text_sub_55b1e4)
void text_sub_55b1e4(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_55b1e4(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x0055b9bc, file offset 0x45b9bc. Call at 0x0055b9d8. */
ORIGINAL_TEXT(text_sub_55b9bc)
void text_sub_55b9bc(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_55b9bc(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x0055c3f8, file offset 0x45c3f8. Call at 0x00181318. */
ORIGINAL_TEXT(text_sub_55c3f8)
void text_sub_55c3f8(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_55c3f8(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x0055cf8c, file offset 0x45cf8c. Call at 0x0055cfa8. */
ORIGINAL_TEXT(text_sub_55cf8c)
void text_sub_55cf8c(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_55cf8c(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x0055d9dc, file offset 0x45d9dc. Call at 0x0019e388. */
ORIGINAL_TEXT(text_sub_55d9dc)
void text_sub_55d9dc(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_55d9dc(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x0055e564, file offset 0x45e564. Call at 0x0055e580. */
ORIGINAL_TEXT(text_sub_55e564)
void text_sub_55e564(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_55e564(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x0055ef94, file offset 0x45ef94. Call at 0x001af1a4. */
ORIGINAL_TEXT(text_sub_55ef94)
void text_sub_55ef94(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_55ef94(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x00563e68, file offset 0x463e68. Call at 0x00563e84. */
ORIGINAL_TEXT(text_sub_563e68)
void text_sub_563e68(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_563e68(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x005653cc, file offset 0x4653cc. Call at 0x005653e8. */
ORIGINAL_TEXT(text_sub_5653cc)
void text_sub_5653cc(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_5653cc(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x00566048, file offset 0x466048. Call at 0x00566064. */
ORIGINAL_TEXT(text_sub_566048)
void text_sub_566048(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_566048(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x00566b98, file offset 0x466b98. Call at 0x00566bb4. */
ORIGINAL_TEXT(text_sub_566b98)
void text_sub_566b98(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_566b98(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x00567700, file offset 0x467700. Call at 0x0056771c. */
ORIGINAL_TEXT(text_sub_567700)
void text_sub_567700(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_567700(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x00568104, file offset 0x468104. Call at 0x00226400. */
ORIGINAL_TEXT(text_sub_568104)
void text_sub_568104(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_568104(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x00568c5c, file offset 0x468c5c. Call at 0x00568c78. */
ORIGINAL_TEXT(text_sub_568c5c)
void text_sub_568c5c(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_568c5c(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x00569404, file offset 0x469404. Call at 0x00569420. */
ORIGINAL_TEXT(text_sub_569404)
void text_sub_569404(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_569404(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x00569f18, file offset 0x469f18. Call at 0x00569f34. */
ORIGINAL_TEXT(text_sub_569f18)
void text_sub_569f18(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_569f18(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x0056aa5c, file offset 0x46aa5c. Call at 0x0056aa78. */
ORIGINAL_TEXT(text_sub_56aa5c)
void text_sub_56aa5c(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_56aa5c(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x0056b60c, file offset 0x46b60c. Call at 0x0056b628. */
ORIGINAL_TEXT(text_sub_56b60c)
void text_sub_56b60c(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_56b60c(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x0056c2e8, file offset 0x46c2e8. Call at 0x0056c304. */
ORIGINAL_TEXT(text_sub_56c2e8)
void text_sub_56c2e8(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_56c2e8(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x0056cf3c, file offset 0x46cf3c. Call at 0x0056cf58. */
ORIGINAL_TEXT(text_sub_56cf3c)
void text_sub_56cf3c(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_56cf3c(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x0056e484, file offset 0x46e484. Call at 0x0056e4a0. */
ORIGINAL_TEXT(text_sub_56e484)
void text_sub_56e484(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_56e484(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x0056efa8, file offset 0x46efa8. Call at 0x0056efc4. */
ORIGINAL_TEXT(text_sub_56efa8)
void text_sub_56efa8(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_56efa8(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x005717d4, file offset 0x4717d4. Call at 0x001e1fb0. */
ORIGINAL_TEXT(text_sub_5717d4)
void text_sub_5717d4(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_5717d4(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x005721ec, file offset 0x4721ec. Call at 0x00572208. */
ORIGINAL_TEXT(text_sub_5721ec)
void text_sub_5721ec(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_5721ec(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x00572c00, file offset 0x472c00. Call at 0x005429c8. */
ORIGINAL_TEXT(text_sub_572c00)
void text_sub_572c00(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_572c00(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x00573714, file offset 0x473714. Call at 0x00573730. */
ORIGINAL_TEXT(text_sub_573714)
void text_sub_573714(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_573714(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x00574228, file offset 0x474228. Call at 0x00574244. */
ORIGINAL_TEXT(text_sub_574228)
void text_sub_574228(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_574228(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x00574d3c, file offset 0x474d3c. Call at 0x00574d58. */
ORIGINAL_TEXT(text_sub_574d3c)
void text_sub_574d3c(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_574d3c(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x00575750, file offset 0x475750. Call at 0x00248d50. */
ORIGINAL_TEXT(text_sub_575750)
void text_sub_575750(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_575750(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x00576264, file offset 0x476264. Call at 0x00576280. */
ORIGINAL_TEXT(text_sub_576264)
void text_sub_576264(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_576264(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x00577a90, file offset 0x477a90. Call at 0x00577aac. */
ORIGINAL_TEXT(text_sub_577a90)
void text_sub_577a90(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_577a90(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x005785e4, file offset 0x4785e4. Call at 0x00578600. */
ORIGINAL_TEXT(text_sub_5785e4)
void text_sub_5785e4(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_5785e4(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x00579010, file offset 0x479010. Call at 0x0057902c. */
ORIGINAL_TEXT(text_sub_579010)
void text_sub_579010(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_579010(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x00579a28, file offset 0x479a28. Call at 0x00232ecc. */
ORIGINAL_TEXT(text_sub_579a28)
void text_sub_579a28(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_579a28(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x0057a440, file offset 0x47a440. Call at 0x002330b8. */
ORIGINAL_TEXT(text_sub_57a440)
void text_sub_57a440(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_57a440(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x0057af94, file offset 0x47af94. Call at 0x0057afb0. */
ORIGINAL_TEXT(text_sub_57af94)
void text_sub_57af94(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 == 0) {
        return;
    }
    do {
        text_sub_57af94(arg_1,*(uint32_t *)(arg_2 + 0xc));
        number_1 = *(int *)(arg_2 + 8);
        *(uint32_t *)(arg_2 + 0xc) = *(uint32_t *)(arg_1 + 4);
        *(int *)(arg_1 + 4) = arg_2;
        arg_2 = number_1;
    } while (number_1 != 0);
}

/* VA 0x005930c8, file offset 0x4930c8. Call at 0x0022f350. */
int32_t * process_fields_5930c8(int32_t *param_1) __asm__("text_sub_5930c8");
#pragma push
#pragma O2
ORIGINAL_TEXT(text_sub_5930c8)
int32_t * process_fields_5930c8(int32_t *param_1)
{
    int32_t value_0;
    int32_t value_1;
    int32_t var_r0;

    value_1 = (*(int32_t *)((uintptr_t)(param_1) + (0)));
    value_0 = (*(int32_t *)((uintptr_t)(param_1) + (4))) - value_1;
    if ((int32_t) (value_0 >> 3) > 0)
    {
        var_r0 = value_0 >> 4;
        if (var_r0 != 0)
        {
            do
            {
                var_r0 -= 1;
            } while (var_r0 != 0);
        }
    }
    call_190d74(value_1);
    return param_1;
}
#pragma pop

}
