#include "runtime/original_text.h"
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

extern "C" {

extern uint32_t call_31587c(uint32_t) __asm__("text_pml_personal_getpersonalparam_31587c");
extern uint32_t call_3158a4(uint32_t, uint32_t) __asm__("text_pml_personal_loadpersonaldata_3158a4");
extern uint32_t call_35be88(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("text_gfl2_debug_gflassert_35be88");
extern uint32_t call_4014f0(uint32_t, uint32_t) __asm__("text_indexed_lookup_4014f0");
extern uint32_t call_40ac64(uint32_t) __asm__("text_sub_40ac64");
extern uint32_t call_491ef0(uint32_t) __asm__("pokemon_core_get_form_no");
extern uint32_t call_4935ac(uint32_t) __asm__("text_pml_pokepara_coreparam_getmonsno_4935ac");
extern uint32_t call_4b4968(uint32_t, uint32_t) __asm__("text_operator_new_4b4968");
extern uint32_t invoke_45e30c(int arg_1,uint32_t arg_2,int arg_3,int arg_4,uint32_t arg_5) __asm__("text_sub_45e30c");
extern uintptr_t call_17c8a0(uintptr_t, uintptr_t) __asm__("text_nn_nex_callcontext_cancel_17c8a0");
extern uintptr_t call_2e7fb8(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_app_ui_uiview_uiview_2e7fb8");
extern uintptr_t call_3d97dc(uintptr_t) __asm__("text_sub_3d97dc");
extern uintptr_t call_406fb4(uintptr_t, uintptr_t) __asm__("text_gflnet2_p2p_netgame_istimingend_406fb4");
extern unsigned char data_data_value_63dce8[] __asm__("data_value_63dce8");
extern unsigned char data_data_value_63e68c[] __asm__("data_value_63e68c");
extern unsigned char data_rodata_value_5a17d8[] __asm__("rodata_value_5a17d8");
extern unsigned char data_vtable_61f1e8[] __asm__("vtable_61f1e8");
extern unsigned char vtable_61ce1c[];
extern unsigned char vtable_61f17c[];
extern void call_3d2b38(uintptr_t) __asm__("text_sub_3d2b38");
extern void call_3fbf04(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_3fbf04");
extern void call_445784(uintptr_t) __asm__("text_sub_445784");
extern void call_445928(uintptr_t) __asm__("text_savedata_increcord_445928");
extern void call_45f770(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_45f770");
extern void call_47431c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_pokediary_set_47431c");
extern void invoke_4070e4(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5,uint32_t arg_6) __asm__("text_sub_4070e4");

/* VA 0x003ccff4, file offset 0x2ccff4. Named RomFS export. */
ORIGINAL_TEXT(text_netapp_qr_qrdiaryfunc_3ccff4)
void text_netapp_qr_qrdiaryfunc_3ccff4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_1c;
    }
    fourth = 0;
    first = 0x225;
    third = fourth;
    second = 2;
    call_47431c(first, second, third, fourth);
    return;
    block_1c:
    return;
}

/* VA 0x003cd018, file offset 0x2cd018. Named RomFS export. */
ORIGINAL_TEXT(text_netapp_qr_qrdiaryfunc_3cd018)
void text_netapp_qr_qrdiaryfunc_3cd018(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_1c;
    }
    fourth = 0;
    second = 1;
    third = fourth;
    first = second + 0x224;
    call_47431c(first, second, third, fourth);
    return;
    block_1c:
    return;
}

/* VA 0x003cd038, file offset 0x2cd038. Named RomFS export. */
ORIGINAL_TEXT(text_netapp_qr_qrdiaryfunc_3cd038)
void text_netapp_qr_qrdiaryfunc_3cd038(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        return;
    }
    first = 0x3e;
    call_445928(first);
    fourth = 0;
    first = 0x225;
    third = fourth;
    second = fourth;
    call_47431c(first, second, third, fourth);
    return;
}

/* VA 0x003cd0d4, file offset 0x2cd0d4. Named RomFS export. */
ORIGINAL_TEXT(text_netapp_qr_getqrscancount_3cd0d4)
void text_netapp_qr_getqrscancount_3cd0d4(void)
{
    uintptr_t first;

    first = (uintptr_t)data_rodata_value_5a17d8;
    first = *(const uint32_t *)(first);
    first = first & 0xff;
    call_445784(first);
    return;
}

/* VA 0x003d00e0, file offset 0x2d00e0. Named RomFS export. */
uint32_t forward_to_method_3d00e0(uint32_t first) __asm__("text_netapp_evolution_app_param_isalolaspecies_3d00e0");
ORIGINAL_TEXT(text_netapp_evolution_app_param_isalolaspecies_3d00e0)
uint32_t forward_to_method_3d00e0(uint32_t first)
{
    uint32_t v0 = call_491ef0(first);
    uint32_t v1 = call_4935ac(first);
    call_3158a4(v1, v0);
    uint32_t v3 = call_31587c((uint32_t)0x2D);
    return (v3 != 1 ? 0 : v3);
}

/* VA 0x003d060c, file offset 0x2d060c. Named RomFS export. */
ORIGINAL_TEXT(text_netlib_validation_pokemonvalidation_cancelconnecting_3d060c)
void text_netlib_validation_pokemonvalidation_cancelconnecting_3d060c(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0x1400;
    first = first + 0x1fc;
    first = *(const uint32_t *)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_18;
    }
    call_3d97dc(first);
    return;
    block_18:
    return;
}

/* VA 0x003d25cc, file offset 0x2d25cc. Named RomFS export. */
ORIGINAL_TEXT(text_netlib_nijinetworksystem_resetliverecsender_3d25cc)
void text_netlib_nijinetworksystem_resetliverecsender_3d25cc(void)
{
    int *number_ptr_1;

    number_ptr_1 = *(int **)(((uintptr_t)data_data_value_63e68c) + 0x18);
    if (number_ptr_1 != (int *)0x0) {
        if (*number_ptr_1 == 4) {
            *number_ptr_1 = 5;
            number_ptr_1[1] = 3;
        }
        number_ptr_1[1] = 1;
    }
}

/* VA 0x003d2604, file offset 0x2d2604. Named RomFS export. */
ORIGINAL_TEXT(text_netlib_nijinetworksystem_setupliverecsender_3d2604)
void text_netlib_nijinetworksystem_setupliverecsender_3d2604(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = (uintptr_t)data_data_value_63e68c;
    third = *(const uint32_t *)(third + 0x18);
    condition_left = third;
    condition_right = 0;
    if (condition_left != condition_right) {
        *(uint64_t *)(third + 0xc) = (uint64_t)second << 32 | first;
    }
    return;
}

/* VA 0x003d2700, file offset 0x2d2700. Named RomFS export. */
ORIGINAL_TEXT(text_netlib_nijinetworksystem_reloadliverecsender_3d2700)
void text_netlib_nijinetworksystem_reloadliverecsender_3d2700(void)
{
    int *number_ptr_1;

    number_ptr_1 = *(int **)(((uintptr_t)data_data_value_63e68c) + 0x18);
    if ((number_ptr_1 != (int *)0x0) && (*number_ptr_1 == 4)) {
        *number_ptr_1 = 5;
        number_ptr_1[1] = 3;
    }
}

/* VA 0x003d6250, file offset 0x2d6250. Named RomFS export. */
ORIGINAL_TEXT(text_netlib_p2p_p2pconnectionmanager_istimingend_3d6250)
uintptr_t text_netlib_p2p_p2pconnectionmanager_istimingend_3d6250(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x20);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    first = call_406fb4(first, second);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    first = saved_first + 0x60;
    call_3d2b38(first);
    first = 1;
    block_2c:
    return first;
}

/* VA 0x003d70d8, file offset 0x2d70d8. Named RomFS export. */
ORIGINAL_TEXT(text_netlib_p2p_p2pconnectionmanager_setupmigrationcallbackenable_3d70d8)
void text_netlib_p2p_p2pconnectionmanager_setupmigrationcallbackenable_3d70d8(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0x18);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        second = 1;
    }
    if (condition_left != condition_right) {
        *(uint8_t *)(first + 0x45) = second;
    }
    return;
}

/* VA 0x003de400, file offset 0x2de400. Named RomFS export. */
uint32_t forward_to_method_3de400(uint8_t *first) __asm__("text_netlib_error_nijinetworkerror_setnoterror_3de400");
ORIGINAL_TEXT(text_netlib_error_nijinetworkerror_setnoterror_3de400)
uint32_t forward_to_method_3de400(uint8_t *first)
{
    if (*(uint8_t *)(first + 4) != 3) {
        *(uint8_t *)(first + 4) = (uint8_t)0;
    }
    if (*(uint8_t *)(first + 4) != 3) {
        return (uint32_t)first;
    }
    return call_35be88((uint32_t)0, (uint32_t)0, (uint32_t)0, (uint32_t)0);
}

/* VA 0x003df5ec, file offset 0x2df5ec. Named RomFS export. */
ORIGINAL_TEXT(text_netlib_error_nijinetworkerrormanager_clear_3df5ec)
void * text_netlib_error_nijinetworkerrormanager_clear_3df5ec(uint8_t *object)
{
    *(uint32_t *)(object + 8) = 0;
    *(uint32_t *)(object + 0xc) = 0;
    *(uint8_t *)(object + 4) = 0;
    *(uint8_t *)(object + 0x2c) = 0;
    *(uint8_t *)(object + 0x2d) = 0;
    *(uint8_t *)(object + 0x2e) = 0;
    return object;
}

/* VA 0x003e0594, file offset 0x2e0594. Named RomFS export. */
uint32_t update_or_read_fields_3e0594(uint8_t *first, uint32_t second) __asm__("text_netlib_delivery_deliverymanager_clearattribute_3e0594");
ORIGINAL_TEXT(text_netlib_delivery_deliverymanager_clearattribute_3e0594)
uint32_t update_or_read_fields_3e0594(uint8_t *first, uint32_t second)
{
    if (*(uint8_t *)(first + 4) == 0) {
        return (uint32_t)first;
    }
    if (*(uint8_t *)(first + 16) != 1) {
        return (uint32_t)first;
    }
    if (second >= 3) {
        return (uint32_t)first;
    }
    if (second == 0) {
        *(uint32_t *)(first + 120) = 0;
    }
    if (second == 0) {
        return (uint32_t)first;
    }
    if (second == 1) {
        *(uint32_t *)(first + 124) = 0;
    }
    if (second == 1) {
        return (uint32_t)first;
    }
    if (second == 2) {
        *(uint32_t *)(first + 128) = 0;
    }
    return (uint32_t)first;
}

/* VA 0x003e07a4, file offset 0x2e07a4. Named RomFS export. */
ORIGINAL_TEXT(text_netlib_delivery_deliverymanager_update_3e07a4)
void text_netlib_delivery_deliverymanager_update_3e07a4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = first;
    first = *(const uint32_t *)(first + 0x20);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    third = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x1c);
    third = *(const uint32_t *)(third + 8);
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
    block_20:
    return;
}

/* VA 0x003f7c58, file offset 0x2f7c58. Named RomFS export. */
ORIGINAL_TEXT(text_gflnet2_nex_nexmanager_unbinddatastoreclient_3f7c58)
uintptr_t text_gflnet2_nex_nexmanager_unbinddatastoreclient_3f7c58(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x1a0);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_3c;
    }
    call_3fbf04(first, second, third, fourth);
    first = *(const uint32_t *)(saved_first + 0x1a0);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_38;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first + 0x1a0) = first;
    block_38:
    first = 1;
    block_3c:
    return first;
}

/* VA 0x003f9c48, file offset 0x2f9c48. Named RomFS export. */
ORIGINAL_TEXT(text_gflnet2_nex_nexrankingclient_cancelconnecting_3f9c48)
uintptr_t text_gflnet2_nex_nexrankingclient_cancelconnecting_3f9c48(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 5);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x18);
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

/* VA 0x003fa720, file offset 0x2fa720. Named RomFS export. */
ORIGINAL_TEXT(text_gflnet2_nex_nexrankingclient_nexrankingclient_3fa720)
uintptr_t text_gflnet2_nex_nexrankingclient_nexrankingclient_3fa720(uintptr_t base)
{
    *(uint32_t *)base = (uintptr_t)vtable_61ce1c;
    *(uint8_t *)(base + 4) = 0;
    *(uint8_t *)(base + 5) = 0;
    *(uint32_t *)(base + 8) = 0;
    *(uint32_t *)(base + 0xc) = 0;
    *(uint32_t *)(base + 0x10) = 0;
    *(uint32_t *)(base + 0x14) = 0;
    *(uint32_t *)(base + 0x18) = 0;
    *(uint32_t *)(base + 0x1c) = 0;
    *(uint32_t *)(base + 0x20) = 0;
    *(uint32_t *)(base + 0x24) = 0;
    *(uint32_t *)(base + 0x28) = 0;
    *(uint32_t *)(base + 0x2c) = 0;
    *(uint32_t *)(base + 0x30) = 0;
    *(uint32_t *)(base + 0x34) = 0;
    *(uint32_t *)(base + 0x38) = 0;
    return base;
}

/* VA 0x003fb054, file offset 0x2fb054. Named RomFS export. */
ORIGINAL_TEXT(text_gflnet2_nex_nexdatastoreclient_cancelconnecting_3fb054)
uintptr_t text_gflnet2_nex_nexdatastoreclient_cancelconnecting_3fb054(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 5);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x10);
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

/* VA 0x003fd048, file offset 0x2fd048. Named RomFS export. */
ORIGINAL_TEXT(text_gflnet2_nex_nexmatchmakingclient_cancelconnecting_3fd048)
uintptr_t text_gflnet2_nex_nexmatchmakingclient_cancelconnecting_3fd048(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 5);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x28);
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

/* VA 0x00407440, file offset 0x307440. Named RomFS export. */
ORIGINAL_TEXT(text_gflnet2_p2p_netgame_senddatacommandsendbit_407440)
void text_gflnet2_p2p_netgame_senddatacommandsendbit_407440(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4, uint32_t arg_5)
{
    invoke_4070e4(arg_1,1,arg_5,arg_4,arg_2,arg_3);
}

/* VA 0x00407a74, file offset 0x307a74. Named RomFS export. */
uint32_t forward_to_method_407a74(uint32_t first) __asm__("text_gflnet2_p2p_netgame_finalize_407a74");
ORIGINAL_TEXT(text_gflnet2_p2p_netgame_finalize_407a74)
uint32_t forward_to_method_407a74(uint32_t first)
{
    if (*(uint32_t *)((uint8_t *)((uintptr_t)data_data_value_63dce8)) == 0) {
        return *(uint32_t *)((uint8_t *)((uintptr_t)data_data_value_63dce8));
    }
    return call_4014f0(*(uint32_t *)((uint8_t *)((uintptr_t)data_data_value_63dce8)), first);
}

/* VA 0x00407c30, file offset 0x307c30. Named RomFS export. */
ORIGINAL_TEXT(text_gflnet2_p2p_netgame_senddata_407c30)
void text_gflnet2_p2p_netgame_senddata_407c30(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3)
{
    invoke_4070e4(arg_1,1,0,0,arg_2,arg_3);
}

/* VA 0x004092c8, file offset 0x3092c8. Named RomFS export. */
uint32_t forward_to_method_4092c8(uint8_t *first, uint32_t second) __asm__("text_gflnet2_boss_bossmanager_setappheap_4092c8");
ORIGINAL_TEXT(text_gflnet2_boss_bossmanager_setappheap_4092c8)
uint32_t forward_to_method_4092c8(uint8_t *first, uint32_t second)
{
    if (second == 0) {
        return (uint32_t)first;
    }
    if (*(uint32_t *)(first + 4) != 0) {
        return *(uint32_t *)(first + 4);
    }
    *(uint32_t *)(first + 4) = second;
    uint32_t v1 = call_4b4968((uint32_t)0x3700, second);
    *(uint32_t *)(first + 1116) = v1;
    uint32_t v3 = call_4b4968((*(uint16_t *)(first + 52) << 2), *(uint32_t *)(first + 4));
    *(uint32_t *)(first + 1120) = v3;
    return v3;
}

/* VA 0x00409824, file offset 0x309824. Named RomFS export. */
uint32_t forward_to_method_409824(uint8_t *first) __asm__("text_gflnet2_boss_bossmanager_canceldownloadfilelist_409824");
ORIGINAL_TEXT(text_gflnet2_boss_bossmanager_canceldownloadfilelist_409824)
uint32_t forward_to_method_409824(uint8_t *first)
{
    if (*(uint32_t *)(first + 24) == 0) {
        return 0xE7E3FFFF;
    }
    return call_40ac64(*(uint32_t *)(first + 24));
}

/* VA 0x0045e2e0, file offset 0x35e2e0. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_util_netapppokemonvalidationutility_verify_45e2e0)
void text_netapplib_util_netapppokemonvalidationutility_verify_45e2e0(uint32_t arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4)
{
    invoke_45e30c(arg_1,arg_2,0,arg_3,arg_4);
}

/* VA 0x0045ef08, file offset 0x35ef08. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_system_resourcemanager_fontloadrequest_45ef08)
void text_netapplib_system_resourcemanager_fontloadrequest_45ef08(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        condition_left = second;
        condition_right = 1;
    }
    if (condition_left != condition_right) {
        goto block_14;
    }
    first = first + 0x38;
    call_45f770(first, second, third, fourth);
    return;
    block_14:
    return;
}

/* VA 0x0045ef20, file offset 0x35ef20. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_system_resourcemanager_getresourcesize_45ef20)
uintptr_t text_netapplib_system_resourcemanager_getresourcesize_45ef20(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint32_t *)(first + 0x1c);
    first = *(const uint32_t *)(third + 4);
    condition_left = first;
    condition_right = third;
    if (condition_left == condition_right) {
        goto block_38;
    }
    block_10:
    fourth = *(const uint32_t *)(first + 8);
    fourth = *(const uint32_t *)(fourth);
    condition_left = fourth;
    condition_right = second;
    if (condition_left != condition_right) {
        goto block_2c;
    }
    first = *(const uint32_t *)(first + 8);
    first = *(const uint32_t *)(first + 0x14);
    return first;
    block_2c:
    first = *(const uint32_t *)(first + 4);
    condition_left = first;
    condition_right = third;
    if (condition_left != condition_right) {
        goto block_10;
    }
    block_38:
    first = 0;
    return first;
}

/* VA 0x0045ef60, file offset 0x35ef60. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_system_resourcemanager_getresourcebuffer_45ef60)
uintptr_t text_netapplib_system_resourcemanager_getresourcebuffer_45ef60(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint32_t *)(first + 0x1c);
    first = *(const uint32_t *)(third + 4);
    condition_left = first;
    condition_right = third;
    if (condition_left == condition_right) {
        goto block_38;
    }
    block_10:
    fourth = *(const uint32_t *)(first + 8);
    fourth = *(const uint32_t *)(fourth);
    condition_left = fourth;
    condition_right = second;
    if (condition_left != condition_right) {
        goto block_2c;
    }
    first = *(const uint32_t *)(first + 8);
    first = *(const uint32_t *)(first + 0xc);
    return first;
    block_2c:
    first = *(const uint32_t *)(first + 4);
    condition_left = first;
    condition_right = third;
    if (condition_left != condition_right) {
        goto block_10;
    }
    block_38:
    first = 0;
    return first;
}

/* VA 0x0046077c, file offset 0x36077c. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_system_applicationsystembase_resume_46077c)
void text_netapplib_system_applicationsystembase_resume_46077c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x38);
    saved_second = 0;
    *(uint8_t *)(saved_first + 0x48) = saved_second;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_30;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x20);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = *(const uint32_t *)(saved_first + 0x3c);
    *(uint8_t *)(first + 0x24) = saved_second;
    block_30:
    return;
}

/* VA 0x00460dc4, file offset 0x360dc4. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_system_applicationsystembase_suspend_460dc4)
void text_netapplib_system_applicationsystembase_suspend_460dc4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0x38);
    saved_second = 1;
    *(uint8_t *)(saved_first + 0x48) = saved_second;
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_30;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x1c);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = *(const uint32_t *)(saved_first + 0x3c);
    *(uint8_t *)(first + 0x24) = saved_second;
    block_30:
    return;
}

/* VA 0x00460e08, file offset 0x360e08. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_system_applicationsystembase_applicationsystembase_460e08)
uintptr_t text_netapplib_system_applicationsystembase_applicationsystembase_460e08(uintptr_t base)
{
    *(uint32_t *)(base + 4) = 0;
    *(uint32_t *)(base + 0x40) = ~0U;
    *(uint32_t *)base = (uintptr_t)vtable_61f17c;
    *(uint32_t *)(base + 8) = 0;
    *(uint32_t *)(base + 0xc) = 0;
    *(uint32_t *)(base + 0x10) = 0;
    *(uint32_t *)(base + 0x14) = 0;
    *(uint32_t *)(base + 0x18) = 0;
    *(uint32_t *)(base + 0x1c) = 0;
    *(uint32_t *)(base + 0x20) = 0;
    *(uint32_t *)(base + 0x24) = 0;
    *(uint32_t *)(base + 0x28) = 0;
    *(uint32_t *)(base + 0x2c) = 0;
    *(uint32_t *)(base + 0x30) = 0;
    *(uint8_t *)(base + 0x34) = 0;
    *(uint8_t *)(base + 0x35) = 0;
    *(uint32_t *)(base + 0x38) = 0;
    *(uint32_t *)(base + 0x3c) = 0;
    *(uint32_t *)(base + 0x44) = 0;
    *(uint8_t *)(base + 0x48) = 0;
    *(uint8_t *)(base + 0x49) = 0;
    *(uint8_t *)(base + 0x4a) = 0;
    *(uint8_t *)(base + 0x4b) = 0;
    *(uint8_t *)(base + 0x4c) = 0;
    return base;
}

/* VA 0x00461030, file offset 0x361030. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_system_netapplicationviewbase_netapplicationviewbase_461030)
void text_netapplib_system_netapplicationviewbase_netapplicationviewbase_461030(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;

    third = *(const uint32_t *)(second + 0x14);
    fourth = third;
    first = call_2e7fb8(first, second, third, fourth);
    third = (uintptr_t)data_vtable_61f1e8;
    second = 0;
    *(uint32_t *)(first + 0x80) = second;
    *(uint32_t *)(first) = third;
    *(uint32_t *)(first + 0x84) = second;
    *(uint32_t *)(first + 0x88) = second;
    *(uint32_t *)(first + 0x8c) = second;
    *(uint32_t *)(first + 0x90) = second;
    *(uint32_t *)(first + 0x94) = second;
    *(uint32_t *)(first + 0x98) = second;
    *(uint32_t *)(first + 0x9c) = second;
    return;
}

/* VA 0x00461300, file offset 0x361300. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_message_messageutility_getdata_461300)
uintptr_t text_netapplib_message_messageutility_getdata_461300(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint32_t *)(first + 0x10);
    condition_left = third;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    block_0c:
    fourth = *(const uint32_t *)(third + 0xc);
    condition_left = fourth;
    condition_right = second;
    if (condition_left < condition_right) {
        third = *(const uint32_t *)(third + 4);
    }
    if (condition_left > condition_right) {
        third = *(const uint32_t *)(third);
    }
    if (condition_left == condition_right) {
        goto block_2c;
    }
    condition_left = third;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_0c;
    }
    block_28:
    third = *(const uint32_t *)(first + 0xc);
    block_2c:
    first = *(const uint32_t *)(first + 0xc);
    condition_left = third;
    condition_right = first;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(third + 0x10);
    }
    if (condition_left == condition_right) {
        first = 0;
    }
    return first;
}

/* VA 0x00464b80, file offset 0x364b80. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_p2ptrade_p2ptraderequestclient_addfinalsyncrequest_464b80)
void text_netapplib_p2ptrade_p2ptraderequestclient_addfinalsyncrequest_464b80(uintptr_t first)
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
    second = *(const uint32_t *)(second + 0x28);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_1c:
    return;
}

/* VA 0x00464ba0, file offset 0x364ba0. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_p2ptrade_p2ptraderequestclient_addtradeexitrequest_464ba0)
void text_netapplib_p2ptrade_p2ptraderequestclient_addtradeexitrequest_464ba0(uintptr_t first)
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
    second = *(const uint32_t *)(second + 0x24);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_1c:
    return;
}

/* VA 0x00464bd4, file offset 0x364bd4. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_p2ptrade_p2ptraderequestclient_isfinaltradesuccess_464bd4)
uintptr_t text_netapplib_p2ptrade_p2ptraderequestclient_isfinaltradesuccess_464bd4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0x2000;
    second = *(const uint32_t *)(first + 0x190);
    first = 0;
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 0x12ea;
    }
    if (condition_left != condition_right) {
        first = *(const int8_t *)(first + second);
    }
    return first;
}

/* VA 0x00464bf4, file offset 0x364bf4. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_p2ptrade_p2ptraderequestclient_addfinaltraderequest_464bf4)
void text_netapplib_p2ptrade_p2ptraderequestclient_addfinaltraderequest_464bf4(uintptr_t first)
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
    second = *(const uint32_t *)(second + 0x18);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_1c:
    return;
}

/* VA 0x00464c14, file offset 0x364c14. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_p2ptrade_p2ptraderequestclient_addfirsttraderequest_464c14)
void text_netapplib_p2ptrade_p2ptraderequestclient_addfirsttraderequest_464c14(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t temporary;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0x2000;
    first = *(const uint32_t *)(first + 0x190);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    temporary = *(const uint32_t *)(first);
    temporary = *(const uint32_t *)(temporary + 0x10);
    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))temporary)(first, second, third, fourth);
    return;
    block_1c:
    return;
}

/* VA 0x00464c58, file offset 0x364c58. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_p2ptrade_p2ptraderequestclient_isfinaltradecomplete_464c58)
uintptr_t text_netapplib_p2ptrade_p2ptraderequestclient_isfinaltradecomplete_464c58(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0x2000;
    second = *(const uint32_t *)(first + 0x190);
    first = 0;
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 0x12eb;
    }
    if (condition_left != condition_right) {
        first = *(const int8_t *)(first + second);
    }
    return first;
}

/* VA 0x00464cd0, file offset 0x364cd0. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_p2ptrade_p2ptraderequestclient_cancelfinaltraderequest_464cd0)
void text_netapplib_p2ptrade_p2ptraderequestclient_cancelfinaltraderequest_464cd0(uintptr_t first)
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
    second = *(const uint32_t *)(second + 0x1c);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_1c:
    return;
}

/* VA 0x00464cf0, file offset 0x364cf0. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_p2ptrade_p2ptraderequestclient_cancelfirsttraderequest_464cf0)
void text_netapplib_p2ptrade_p2ptraderequestclient_cancelfirsttraderequest_464cf0(uintptr_t first)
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
    second = *(const uint32_t *)(second + 0x14);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_1c:
    return;
}

/* VA 0x00464d18, file offset 0x364d18. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_p2ptrade_p2ptraderequestclient_addfinalsynccancelrequest_464d18)
void text_netapplib_p2ptrade_p2ptraderequestclient_addfinalsynccancelrequest_464d18(uintptr_t first)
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
    second = *(const uint32_t *)(second + 0x2c);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_1c:
    return;
}

/* VA 0x00464d38, file offset 0x364d38. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_p2ptrade_p2ptraderequestclient_addsendtradecancelrequest_464d38)
void text_netapplib_p2ptrade_p2ptraderequestclient_addsendtradecancelrequest_464d38(uintptr_t first)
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
    second = *(const uint32_t *)(second + 0x20);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_1c:
    return;
}

/* VA 0x004a2aa0, file offset 0x3a2aa0. Named RomFS export. */
ORIGINAL_TEXT(text_netapp_evolution_app_param_isforgotwaza_4a2aa0)
uintptr_t text_netapp_evolution_app_param_isforgotwaza_4a2aa0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint16_t *)(first + 0x20);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint16_t *)(first + 0x28);
    }
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        first = 0;
    }
    if (condition_left != condition_right) {
        first = 1;
    }
    return first;
}

/* VA 0x004a2abc, file offset 0x3a2abc. Named RomFS export. */
ORIGINAL_TEXT(text_netapp_evolution_app_param_isforgetcancel_4a2abc)
uintptr_t text_netapp_evolution_app_param_isforgetcancel_4a2abc(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint16_t *)(first + 0x20);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_1c;
    }
    first = *(const uint16_t *)(first + 0x28);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    if (condition_left != condition_right) {
        goto block_20;
    }
    block_1c:
    first = 0;
    block_20:
    return first;
}

/* VA 0x004a2b5c, file offset 0x3a2b5c. Named RomFS export. */
ORIGINAL_TEXT(text_netlib_p2p_p2pconnectionmanager_getmystatus_4a2b5c)
uintptr_t text_netlib_p2p_p2pconnectionmanager_getmystatus_4a2b5c(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0x80);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_18;
    }
    third = 0xc;
    second = third + (second << 3);
    first = *(const uint32_t *)(first + second);
    block_18:
    return first;
}

/* VA 0x004a2b78, file offset 0x3a2b78. Named RomFS export. */
ORIGINAL_TEXT(text_netlib_p2p_p2pconnectionmanager_getpokeparty_4a2b78)
uintptr_t text_netlib_p2p_p2pconnectionmanager_getpokeparty_4a2b78(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0x80);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_18;
    }
    third = 0x10;
    second = third + (second << 3);
    first = *(const uint32_t *)(first + second);
    block_18:
    return first;
}

/* VA 0x004a2d24, file offset 0x3a2d24. Named RomFS export. */
ORIGINAL_TEXT(text_netlib_error_nijinetworkerrormanager_isfatalerror_4a2d24)
uintptr_t text_netlib_error_nijinetworkerrormanager_isfatalerror_4a2d24(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 4);
    condition_left = second;
    condition_right = 1;
    if (condition_left != condition_right) {
        condition_left = second;
        condition_right = 2;
    }
    if (condition_left != condition_right) {
        goto block_20;
    }
    first = *(const uint8_t *)(first + 8);
    condition_left = first;
    condition_right = 4;
    if (condition_left == condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_24;
    }
    block_20:
    first = 0;
    block_24:
    return first;
}

/* VA 0x004a35a0, file offset 0x3a35a0. Named RomFS export. */
ORIGINAL_TEXT(text_gflnet2_boss_bossmanager_isrunningthread_4a35a0)
uintptr_t text_gflnet2_boss_bossmanager_isrunningthread_4a35a0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0x1c);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        second = *(const uint32_t *)(first + 0x18);
    }
    if (condition_left == condition_right) {
        condition_left = second;
        condition_right = 0;
    }
    if (condition_left != condition_right) {
        goto block_3c;
    }
    second = *(const uint8_t *)(first + 0x454);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        second = *(const uint32_t *)(first + 0x20);
    }
    if (condition_left == condition_right) {
        condition_left = second;
        condition_right = 0;
    }
    if (condition_left != condition_right) {
        goto block_3c;
    }
    second = *(const uint32_t *)(first + 0x24);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = *(const uint32_t *)(first + 0x28);
    }
    if (condition_left == condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        goto block_40;
    }
    block_3c:
    first = 1;
    block_40:
    return first;
}

}
