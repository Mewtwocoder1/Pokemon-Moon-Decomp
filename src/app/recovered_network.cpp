#include "runtime/original_text.h"
#include <stdint.h>
#include <stddef.h>

extern "C" {

#include "app/text_recovery.h"
#include "festival/attraction.h"
extern bool call_3d6874(int param_1) __asm__("text_netlib_p2p_p2pconnectionmanager_isconnectsuccess_3d6874");
extern int * call_2fd9e0(int *param_1) __asm__("text_app_tool_apptooltrainericonrendering_update_2fd9e0");
extern int call_2fe024(int *param_1) __asm__("text_app_tool_apptooltrainericonrendering_isready_2fe024");
extern int call_3cec2c(int param_1) __asm__("text_sub_3cec2c");
extern int call_4a2b04(int param_1) __asm__("text_netlib_validation_pokemonvalidation_isconnecting_4a2b04");
extern uint32_t call_18248c(void) __asm__("text_sub_18248c");
extern uint32_t call_1827c0(void) __asm__("text_sub_1827c0");
extern uint32_t call_357668(void) __asm__("text_gfl2_base_singletonaccessor_netlib_p2p_p2pconnectionmanager_getinstance_357668");
extern uint32_t call_357758(void) __asm__("text_gfl2_base_singletonaccessor_netapplib_joinfesta_joinfestapacketmanager_getinstance_357758");
extern uint32_t call_357788(void) __asm__("text_gfl2_base_singletonaccessor_netapplib_joinfesta_joinfestapersonaldatamanager_getinstance_357788");
extern uint32_t call_45e30c(int param_1, uint32_t param_2, int param_3, int param_4, unsigned int param_5) __asm__("text_sub_45e30c");
extern uint32_t call_4a2b5c(int param_1, int param_2) __asm__("text_netlib_p2p_p2pconnectionmanager_getmystatus_4a2b5c");
extern uint32_t call_4aaa90(int param_1) __asm__("text_sub_4aaa90");
extern uint32_t invoke_357738(void) __asm__("text_sub_357738");
extern uint64_t call_407000(int param_1,uint32_t param_2) __asm__("text_gflnet2_p2p_netgame_timingstart_407000");
extern uint64_t invoke_3e9f3c(uint32_t arg_1) __asm__("text_system_gfluse_getpublicrand_3e9f3c");
extern uint8_t call_3d18a0(void) __asm__("text_netlib_nijinetworksystem_getnetworkmode_3d18a0");
extern uintptr_t call_4011f8(int param_1, uintptr_t argument_2) __asm__("text_sub_4011f8");
extern uintptr_t call_407430(uintptr_t) __asm__("text_gflnet2_p2p_netgame_getconnectioncount_407430");
extern uintptr_t call_46940c(int param_1, uintptr_t argument_2) __asm__("text_netapplib_joinfesta_joinfestapacketmanager_sendmydata_46940c");
extern uintptr_t call_4a2c88(int param_1) __asm__("text_netlib_p2p_p2pconnectionmanager_getnetid_4a2c88");
extern uintptr_t call_4a2da8(uintptr_t) __asm__("text_sub_4a2da8");
extern unsigned char mapped_63dce8[] __asm__("data_value_63dce8");
extern unsigned char mapped_63e68c[] __asm__("data_value_63e68c");
extern unsigned char mapped_672094[] __asm__("data_value_672094");
extern unsigned int call_1d20e8(int param_1) __asm__("text_sub_1d20e8");
extern void call_2fcff8(uintptr_t argument_1, uintptr_t argument_2, uintptr_t argument_3, uintptr_t argument_4) __asm__("text_app_tool_apptooltrainericonrendering_seticonobjectdata_2fcff8");
extern void call_35f20c(uintptr_t) __asm__("text_gfl2_thread_thread_kill_35f20c");
extern void call_3cf008(int param_1) __asm__("text_sub_3cf008");
extern void call_3d060c(int param_1) __asm__("text_netlib_validation_pokemonvalidation_cancelconnecting_3d060c");
extern void call_3d2b44(int param_1,uint32_t param_2) __asm__("text_sub_3d2b44");
extern void call_3d4dfc(int param_1) __asm__("text_netlib_p2p_p2ppackettransfer_update_3d4dfc");
extern void call_3db47c(int param_1,int param_2) __asm__("text_sub_3db47c");
extern void call_3dffc8(int param_1) __asm__("text_sub_3dffc8");
extern void call_45d968(int param_1) __asm__("text_sub_45d968");
extern void call_466618(int param_1) __asm__("text_netapplib_joinfesta_joinfestapacketmanager_setpacketgamestatuswithme_466618");
extern void call_46a2cc(int param_1, uint16_t param_2) __asm__("text_sub_46a2cc");
extern void call_470b0c(int param_1, uint32_t param_2, int *param_3) __asm__("text_sub_470b0c");
extern void festa_attraction_data_by_id(void *result,
                                       const struct festa_attraction_manager *state,
                                       unsigned int attraction_id)
    __asm__("text_netapplib_joinfesta_joinfestaattractionmanager_getattractiondata_4715e4");
extern void invoke_3d1bc4(void) __asm__("text_sub_3d1bc4");
extern void invoke_40b620_with_0_args(void) __asm__("text_sub_40b620");
extern void invoke_40b9c8_with_0_args(void) __asm__("text_sub_40b9c8");

/* VA 0x00357758, file offset 0x257758. Call at 0x003d171c. */
ORIGINAL_TEXT(text_gfl2_base_singletonaccessor_netapplib_joinfesta_joinfestapacketmanager_getinstance_357758)
uint32_t text_gfl2_base_singletonaccessor_netapplib_joinfesta_joinfestapacketmanager_getinstance_357758(void)
{
    return *(uint32_t *)((mapped_672094) + 0);
}

/* VA 0x003ceff4, file offset 0x2ceff4. */
ORIGINAL_TEXT(text_netapp_nbr_nbrnet_getconnectionnum_3ceff4)
uintptr_t text_netapp_nbr_nbrnet_getconnectionnum_3ceff4(uintptr_t first)
{
    first = *(const uint32_t *)(first + 0x8);
    first = call_407430(first);
    first = first & 0xff;
    return first;
}

/* VA 0x003cf3f4, file offset 0x2cf3f4. */
ORIGINAL_TEXT(text_netapp_nbr_nbrnet_update_3cf3f4)
void text_netapp_nbr_nbrnet_update_3cf3f4(int32_t arg_1)
{
    if (call_3d6874(call_357668()) != 0)
    {
        call_3cf008(arg_1);
        call_3cec2c(arg_1);
        call_3d4dfc(*(int32_t *)((uintptr_t)arg_1 + 0x20));
    }
}

/* VA 0x003d1978, file offset 0x2d1978. Call at 0x003df5b4. */
ORIGINAL_TEXT(text_netlib_nijinetworksystem_terminatenetwork_3d1978)
void text_netlib_nijinetworksystem_terminatenetwork_3d1978(void)
{
    int number_1;

    number_1 = invoke_357738();
    if (number_1 != 0) {
        invoke_357738();
        invoke_40b620_with_0_args();
        invoke_357738();
        invoke_40b9c8_with_0_args();
    }
    invoke_3d1bc4();
    *((uint8_t *)(mapped_63e68c)) = 0;
}

/* VA 0x003d2730, file offset 0x2d2730. Call at 0x003e6fb4. */
ORIGINAL_TEXT(text_netlib_nijinetworksystem_restartbeaconsystem_3d2730)
void text_netlib_nijinetworksystem_restartbeaconsystem_3d2730(void)
{
    if ((*(int32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_63e68c))) + (0xC))) == 0)
    {
        return;
    }
    call_3dffc8((*(int32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_63e68c))) + (0xC))));
    if (call_4aaa90(call_357788() + 8) == 3)
    {
        call_466618(call_357758());
        call_46940c(call_357758(), 0U);
    }
}

/* VA 0x003d3010, file offset 0x2d3010. Call at 0x004638a0. */
ORIGINAL_TEXT(text_netlib_p2p_p2psyncsave_p2psyncsave_3d3010)
uint32_t * text_netlib_p2p_p2psyncsave_p2psyncsave_3d3010(uint32_t *arg_1,uint32_t *arg_2)
{
    int number_1;

    *arg_1 = *arg_2;
    arg_1[1] = arg_2[1];
    arg_1[2] = arg_2[2];
    arg_1[3] = arg_2[3];
    arg_1[4] = arg_2[4];
    arg_1[5] = arg_2[5];
    arg_1[8] = arg_2[6];
    *(uint16_t *)(arg_1 + 9) = *(uint16_t *)(arg_2 + 7);
    *(uint8_t *)((int)arg_1 + 0x26) = *(uint8_t *)((int)arg_2 + 0x1e);
    *(uint16_t *)(arg_1 + 10) = *(uint16_t *)(arg_2 + 8);
    *(uint8_t *)((int)arg_1 + 0x2a) = *(uint8_t *)((int)arg_2 + 0x22);
    arg_1[7] = 0;
    number_1 = invoke_3e9f3c(300);
    arg_1[6] = number_1 + 2;
    return arg_1;
}

/* VA 0x003d4808, file offset 0x2d4808. Call at 0x003d7474. */
ORIGINAL_TEXT(text_netlib_p2p_nexratingclient_unregistratingclientlistener_3d4808)
void text_netlib_p2p_nexratingclient_unregistratingclientlistener_3d4808(int32_t arg_1, int32_t arg_2)
{
    if (*(int32_t *)((uintptr_t)arg_1 + 4) == arg_2)
    {
        *(int32_t *)((uintptr_t)arg_1 + 4) = 0;
        return;
    }
    if (*(int32_t *)((uintptr_t)arg_1 + 8) == arg_2)
    {
        *(int32_t *)((uintptr_t)arg_1 + 8) = 0;
        return;
    }
    if (*(int32_t *)((uintptr_t)arg_1 + 0xC) == arg_2)
    {
        *(int32_t *)((uintptr_t)arg_1 + 0xC) = 0;
        return;
    }
    if (*(int32_t *)((uintptr_t)arg_1 + 0x10) == arg_2)
    {
        *(int32_t *)((uintptr_t)arg_1 + 0x10) = 0;
    }
}

/* VA 0x003d6280, file offset 0x2d6280. */
ORIGINAL_TEXT(text_netlib_p2p_p2pconnectionmanager_timingstart_3d6280)
void text_netlib_p2p_p2pconnectionmanager_timingstart_3d6280(int32_t arg_1, uint32_t arg_2, int32_t arg_3)
{
    int32_t value_0;

    value_0 = *(int32_t *)((uintptr_t)arg_1 + 0x20);
    if (value_0 != 0)
    {
        call_407000(value_0, arg_2);
    }
    if (arg_3 != 0)
    {
        call_3d2b44(arg_1 + 0x60, 0x1EU);
    }
}

/* VA 0x003d6ba4, file offset 0x2d6ba4. Call at 0x0041f5dc. */
ORIGINAL_TEXT(text_netlib_p2p_p2pconnectionmanager_isdisconnectsuccess_3d6ba4)
int32_t text_netlib_p2p_p2pconnectionmanager_isdisconnectsuccess_3d6ba4(uint32_t arg_1)
{
    if ((*(uint8_t *)((uintptr_t)arg_1 + 0x18D) != 1) && (*(uint8_t *)((uintptr_t)arg_1 + 0x14) != 0x11))
    {
        return 0;
    }
    return 1;
}

/* VA 0x003e05dc, file offset 0x2e05dc. Call at 0x003d15d4. */
ORIGINAL_TEXT(text_netlib_delivery_deliverymanager_preparefinalize_3e05dc)
void text_netlib_delivery_deliverymanager_preparefinalize_3e05dc(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = call_4a2da8(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_80;
    }
    first = *(const uint8_t *)(saved_first + 0x10);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_4c;
    }
    condition_left = first;
    condition_right = 1;
    if (condition_left == condition_right) {
        goto block_74;
    }
    condition_left = first;
    condition_right = 2;
    if (condition_left != condition_right) {
        goto block_80;
    }
    first = *(const uint32_t *)(saved_first + 0x20);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_80;
    }
    block_3c:
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x10);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_4c:
    first = *(const uint32_t *)(saved_first + 0xc);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0xe0);
    }
    if (condition_left != condition_right) {
        call_35f20c(first);
    }
    first = *(const uint32_t *)(saved_first + 8);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_80;
    }
    first = *(const uint32_t *)(first + 0xc8);
    call_35f20c(first);
    return;
    block_74:
    first = *(const uint32_t *)(saved_first + 0x20);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_3c;
    }
    block_80:
    return;
}

/* VA 0x003fa58c, file offset 0x2fa58c. */
ORIGINAL_TEXT(text_gflnet2_nex_nexrankingclient_unregistrankingclientlistener_3fa58c)
void text_gflnet2_nex_nexrankingclient_unregistrankingclientlistener_3fa58c(int32_t arg_1, int32_t arg_2)
{
    if (*(int32_t *)((uintptr_t)arg_1 + 0x2C) == arg_2)
    {
        *(int32_t *)((uintptr_t)arg_1 + 0x2C) = 0;
        return;
    }
    if (*(int32_t *)((uintptr_t)arg_1 + 0x30) == arg_2)
    {
        *(int32_t *)((uintptr_t)arg_1 + 0x30) = 0;
        return;
    }
    if (*(int32_t *)((uintptr_t)arg_1 + 0x34) == arg_2)
    {
        *(int32_t *)((uintptr_t)arg_1 + 0x34) = 0;
        return;
    }
    if (*(int32_t *)((uintptr_t)arg_1 + 0x38) == arg_2)
    {
        *(int32_t *)((uintptr_t)arg_1 + 0x38) = 0;
    }
}

/* VA 0x003fbdcc, file offset 0x2fbdcc. Call at 0x003c8b24. */
ORIGINAL_TEXT(text_gflnet2_nex_nexdatastoreclient_unregistdatastoreclientlistener_3fbdcc)
void text_gflnet2_nex_nexdatastoreclient_unregistdatastoreclientlistener_3fbdcc(int32_t arg_1, int32_t arg_2)
{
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
        return;
    }
    if (*(int32_t *)((uintptr_t)arg_1 + 0x20) == arg_2)
    {
        *(int32_t *)((uintptr_t)arg_1 + 0x20) = 0;
    }
}

/* VA 0x003ffbdc, file offset 0x2ffbdc. Call at 0x003db8e0. */
ORIGINAL_TEXT(text_gflnet2_nex_nexerror_getnetworkfunctionerrorcode_3ffbdc)
uint32_t text_gflnet2_nex_nexerror_getnetworkfunctionerrorcode_3ffbdc(void)
{
    uint32_t var_r0;

    var_r0 = call_1827c0();
    if (var_r0 == 0xE000001E)
    {
        call_18248c();
        var_r0 = 0;

        return var_r0;
    }
    if (var_r0 != 0)
    {
        return call_1d20e8((int32_t) var_r0);
    }
    return var_r0;
}

/* VA 0x004070b0, file offset 0x3070b0. Call at 0x003d4e7c. */
ORIGINAL_TEXT(text_gflnet2_p2p_netgame_isinitialize_4070b0)
uint32_t text_gflnet2_p2p_netgame_isinitialize_4070b0(void)
{
    uint32_t var_r0;

    if (((int32_t) (*(int32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_63dce8))) + (4))) <= 0) || (var_r0 = call_4011f8((int32_t) (*(uint32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_63dce8))) + (0))), (*(uint32_t *)((uintptr_t)(&(*(uint32_t *)(mapped_63dce8))) + (8)))), (var_r0 != 0)))
    {
        var_r0 = 1;
    }
    return var_r0;
}

/* VA 0x00409410, file offset 0x309410. Call at 0x004562dc. */
ORIGINAL_TEXT(text_gflnet2_boss_bossmanager_addeventlistener_409410)
uint32_t text_gflnet2_boss_bossmanager_addeventlistener_409410(int32_t param_1, int32_t param_2)
{
    uint32_t var_r2;
    uint32_t var_r2_2;
    void *value_3;

    var_r2 = 0;
    loop_1:
    value_3 = (void *)(param_1 + (var_r2 * 4));
    if (((*(int32_t *)((uintptr_t)(value_3) + (0x4A4))) != param_2) && ((*(int32_t *)((uintptr_t)(value_3) + (0x4A8))) != param_2))
    {
        var_r2 += 2;
        if (var_r2 >= 0x10U)
        {
            var_r2_2 = 0;
    loop_7:
            if ((*(int32_t *)((uintptr_t)((param_1 + (var_r2_2 * 4))) + (0x4A4))) != 0)
            {
                var_r2_2 += 1;
                if (var_r2_2 >= 0x10U)
                {

                    return 0U;
                }
                goto loop_7;
            }
            (*(int32_t *)((uintptr_t)((param_1 + (var_r2_2 * 4))) + (0x4A4))) = param_2;
            return 1U;
        }
        goto loop_1;
    }
    return 0U;
}

/* VA 0x00409754, file offset 0x309754. Call at 0x004ae774. */
#pragma push
#pragma O2
ORIGINAL_TEXT(text_gflnet2_boss_bossmanager_removeeventlistener_409754)
void text_gflnet2_boss_bossmanager_removeeventlistener_409754(int arg_1,int arg_2)
{
    int number_1;
    int number_2;
    int number_3;

    number_1 = 0;
    number_2 = 0x10;
    do {
        number_3 = arg_1 + number_1 * 4;
        number_1 = number_1 + 1;
        if (*(int *)(number_3 + 0x4a4) == arg_2) {
            *(uint32_t *)(number_3 + 0x4a4) = 0;
        }
        number_2 = number_2 + -1;
    } while (number_2 != 0);
}
#pragma pop

/* VA 0x0045dbd4, file offset 0x35dbd4. Call at 0x00453f18. */
ORIGINAL_TEXT(text_netapplib_util_netapptrainericonutility_seticonobjectdata_45dbd4)
void text_netapplib_util_netapptrainericonutility_seticonobjectdata_45dbd4(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    int32_t *value_0;

    value_0 = (*(int32_t **)((uintptr_t)(param_1) + (8)));
    if ((value_0 != NULL) && (call_2fe024(value_0) != 0))
    {
        call_2fcff8((uint32_t) (*(int32_t **)((uintptr_t)(param_1) + (8))), param_2, param_3, param_4);
    }
}

/* VA 0x0045ddb0, file offset 0x35ddb0. Call at 0x00460b98. */
ORIGINAL_TEXT(text_netapplib_util_netapptrainericonutility_update_45ddb0)
void text_netapplib_util_netapptrainericonutility_update_45ddb0(int32_t param_1)
{
    int32_t *value_0;

    call_45d968(param_1);
    value_0 = (*(int32_t **)((uintptr_t)(param_1) + (8)));
    if (value_0 != NULL)
    {
        call_2fd9e0(value_0);
    }
}

/* VA 0x0045ddf0, file offset 0x35ddf0. Call at 0x00460114. */
ORIGINAL_TEXT(text_netapplib_util_netapptrainericonutility_isdelete_45ddf0)
int32_t text_netapplib_util_netapptrainericonutility_isdelete_45ddf0(int32_t arg_1)
{
    int32_t value_32;

    value_32 = 0;
    if (*(int32_t *)((uintptr_t)arg_1 + 8) == 0)
    {
        value_32 = 1;
    }
    return value_32;
}

/* VA 0x0045dfac, file offset 0x35dfac. Call at 0x004637a0. */
ORIGINAL_TEXT(text_netapplib_util_netapppokemonvalidationutility_candestroy_45dfac)
uint32_t text_netapplib_util_netapppokemonvalidationutility_candestroy_45dfac(int32_t arg_1)
{
    int32_t value_0;
    uint32_t value_37;

    value_0 = *(int32_t *)((uintptr_t)arg_1 + 8);
    value_37 = 1;
    if ((value_0 != 0) && (call_4a2b04(value_0) != 0))
    {
        call_3d060c(*(int32_t *)((uintptr_t)arg_1 + 8));
        value_37 = 0;
    }
    return value_37;
}

/* VA 0x0045e2f8, file offset 0x35e2f8. */
ORIGINAL_TEXT(text_netapplib_util_netapppokemonvalidationutility_verify_45e2f8)
void text_netapplib_util_netapppokemonvalidationutility_verify_45e2f8(uint32_t argument_1, uint32_t argument_2, uint32_t argument_3, uint32_t argument_4)
{
    call_45e30c((int32_t) argument_1, argument_2, (int32_t) argument_3, (int32_t) argument_4, 1U);
}

/* VA 0x0046aac8, file offset 0x36aac8. */
ORIGINAL_TEXT(text_netapplib_joinfesta_joinfestapacketmanager_removepersonallistener_46aac8)
void text_netapplib_joinfesta_joinfestapacketmanager_removepersonallistener_46aac8(void *arg_1, int32_t arg_2)
{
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

/* VA 0x0046ad6c, file offset 0x36ad6c. */
ORIGINAL_TEXT(text_netapplib_joinfesta_joinfestapacketmanager_requestallupdatingwithsubscription_46ad6c)
void text_netapplib_joinfesta_joinfestapacketmanager_requestallupdatingwithsubscription_46ad6c(void *arg_1)
{
    if (((*(int32_t *)((uintptr_t)(arg_1) + (0x18))) != 0) && (call_3d18a0() == 2))
    {
        (*(int32_t *)((uintptr_t)(arg_1) + (0x10))) = 0;
        call_3db47c((*(int32_t *)((uintptr_t)(arg_1) + (0x18))), 3);
    }
}

/* VA 0x004715dc, file offset 0x3715dc. */
ORIGINAL_TEXT(text_netapplib_joinfesta_joinfestaattractionmanager_getplayattractiondata_4715dc)
void text_netapplib_joinfesta_joinfestaattractionmanager_getplayattractiondata_4715dc(void *result, const struct festa_attraction_manager *state)
{
    festa_attraction_data_by_id(result, state, state->play_attraction_id);
}

/* VA 0x00471ab0, file offset 0x371ab0. */
ORIGINAL_TEXT(text_netapplib_joinfesta_joinfestaattractionmanager_addscore_471ab0)
void text_netapplib_joinfesta_joinfestaattractionmanager_addscore_471ab0(int32_t param_1, uint32_t argument_2, uint32_t argument_3)
{
    uint16_t value_0;

    value_0 = (*(uint16_t *)((uintptr_t)(param_1) + (0xC))) + 1;
    (*(uint16_t *)((uintptr_t)(param_1) + (0xC))) = value_0;
    if ((uint32_t) value_0 >= 0x3E8U)
    {
        (*(uint16_t *)((uintptr_t)(param_1) + (0xC))) = 0x3E7U;
    }
    call_470b0c(param_1, argument_2, (int32_t *) argument_3);
    call_46a2cc(call_357758(), (*(uint16_t *)((uintptr_t)(param_1) + (0xC))));
}

/* VA 0x004a2a78, file offset 0x3a2a78. Call at 0x00428d24. */
ORIGINAL_TEXT(text_netapp_live_livenet_getmystatus_opponent_4a2a78)
void text_netapp_live_livenet_getmystatus_opponent_4a2a78(void)
{
    int32_t var_r4;

    if (call_4a2c88(call_357668()) == 0)
    {
        var_r4 = 1;
    }
    else
    {
        var_r4 = 0;
    }
    call_4a2b5c(call_357668(), var_r4);
}

/* VA 0x004a2cb8, file offset 0x3a2cb8. */
ORIGINAL_TEXT(text_netlib_wifi_wificonnectrunner_getnexuniqueid_4a2cb8)
uint64_t text_netlib_wifi_wificonnectrunner_getnexuniqueid_4a2cb8(int arg_1)
{
    return *(uint64_t *)(arg_1 + 0x20);
}

/* VA 0x004a2cec, file offset 0x3a2cec. */
ORIGINAL_TEXT(text_netlib_wifi_subscriptionmanager_canopenattraction_4a2cec)
uint8_t text_netlib_wifi_subscriptionmanager_canopenattraction_4a2cec(int32_t arg_1)
{
    uint8_t value_32;
    void *value_0;

    value_0 = *(void **)((uintptr_t)arg_1 + 0x44);
    if ((value_0 == NULL) || (value_32 = *(uint8_t *)((uintptr_t)value_0 + 8) & 1, (value_32 != 0)))
    {
        value_32 = 1;
    }
    return value_32;
}

/* VA 0x004a2d4c, file offset 0x3a2d4c. Call at 0x0041f530. */
ORIGINAL_TEXT(text_netlib_error_nijinetworkerrormanager_issessionleft_4a2d4c)
uint32_t text_netlib_error_nijinetworkerrormanager_issessionleft_4a2d4c(int32_t param_1)
{
    uint8_t value_0;

    if ((*(uint8_t *)((uintptr_t)(param_1) + (8))) == 0)
    {
        goto block_2;
    }
    block_1:
    return 0U;
    block_2:
    value_0 = (*(uint8_t *)((uintptr_t)(param_1) + (9)));
    if (value_0 == 0xC)
    {
        goto block_6;
    }
    if (value_0 == 4)
    {
        goto block_6;
    }
    goto block_1;
    block_6:
    return 1U;
}

/* VA 0x004a2d88, file offset 0x3a2d88. Call at 0x00462370. */
ORIGINAL_TEXT(text_netlib_error_nijinetworkerrormanager_iserror_4a2d88)
int32_t text_netlib_error_nijinetworkerrormanager_iserror_4a2d88(int32_t arg_1)
{
    uint8_t value_0;

    value_0 = *(uint8_t *)((uintptr_t)arg_1 + 4);
    if ((value_0 != 1) && (value_0 != 2))
    {
        return 0;
    }
    return 1;
}

}
