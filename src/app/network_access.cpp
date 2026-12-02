#include "runtime/original_text.h"
#include <stdint.h>

extern "C" {

/* Empty constraints preserve intermediate register and memory dependencies. */

extern uintptr_t call_2e806c(uintptr_t) __asm__("text_app_ui_uiview_uiview_2e806c");
extern uintptr_t call_357638(void) __asm__("text_gfl2_base_singletonaccessor_app_ui_uiviewmanager_getinstance_357638");
extern uintptr_t call_3d25c8(void) __asm__("text_netlib_nijinetworksystem_iswlanswitchenable_3d25c8");
extern uintptr_t call_3d97dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_3d97dc");
extern uintptr_t call_3f4b4c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_3f4b4c");
extern uintptr_t call_401990(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_401990");
extern uintptr_t call_402744(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_402744");
extern uintptr_t call_445928(uintptr_t) __asm__("text_savedata_increcord_445928");
extern uintptr_t call_492424(uintptr_t) __asm__("text_pml_pokepara_coreparam_getwazacount_492424");
extern unsigned char data_value_63dce8[];
extern unsigned char data_value_63dcf6[];
extern unsigned char data_value_63e68c[];
extern unsigned char data_value_672054[];
extern unsigned char data_value_672058[];
extern unsigned char data_value_67205c[];
extern unsigned char data_value_672078[];
extern unsigned char data_value_672080[];
extern unsigned char data_value_672084[];
extern unsigned char data_value_672088[];
extern unsigned char initialized_read_value_63e678[];
extern unsigned char vtable_61f100[];
extern unsigned char vtable_61f17c[];
extern unsigned char vtable_61f1e8[];
extern void call_2e7818(uintptr_t) __asm__("text_app_ui_uiview_deletegraphicssystem_2e7818");
extern void call_2e7dec(uintptr_t) __asm__("text_app_ui_uiview_delete2d_2e7dec");
extern void call_3f512c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_gflnet2_serverclient_serverclientrequestmanager_finalize_3f512c");
extern void call_407a9c(void) __asm__("text_gflnet2_p2p_netgame_getnetid_407a9c");
extern void call_460950(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_netapplib_system_applicationsystembase_destroy_460950");

/* VA 0x00357668, file offset 0x257668. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_base_singletonaccessor_netlib_p2p_p2pconnectionmanager_getinstance_357668)
uint32_t text_gfl2_base_singletonaccessor_netlib_p2p_p2pconnectionmanager_getinstance_357668(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_672054;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x00357678, file offset 0x257678. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_base_singletonaccessor_netlib_wifi_subscriptionmanager_getinstance_357678)
uint32_t text_gfl2_base_singletonaccessor_netlib_wifi_subscriptionmanager_getinstance_357678(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_672058;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x00357688, file offset 0x257688. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_base_singletonaccessor_netlib_error_nijinetworkerrormanager_getinstance_357688)
uint32_t text_gfl2_base_singletonaccessor_netlib_error_nijinetworkerrormanager_getinstance_357688(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_67205c;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x003576e8, file offset 0x2576e8. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_base_singletonaccessor_gflnet2_serverclient_serverclientrequestmanager_getinstance_3576e8)
uint32_t text_gfl2_base_singletonaccessor_gflnet2_serverclient_serverclientrequestmanager_getinstance_3576e8(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_672078;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x00357708, file offset 0x257708. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_base_singletonaccessor_gflnet2_nex_nexmanager_getinstance_357708)
uint32_t text_gfl2_base_singletonaccessor_gflnet2_nex_nexmanager_getinstance_357708(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_672080;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x00357718, file offset 0x257718. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_base_singletonaccessor_gflnet2_nex_nexmatchmakingclient_getinstance_357718)
uint32_t text_gfl2_base_singletonaccessor_gflnet2_nex_nexmatchmakingclient_getinstance_357718(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_672084;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x00357728, file offset 0x257728. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_base_singletonaccessor_gflnet2_boss_bossmanager_getinstance_357728)
uint32_t text_gfl2_base_singletonaccessor_gflnet2_boss_bossmanager_getinstance_357728(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_672088;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x003cd0e8, file offset 0x2cd0e8. Named RomFS export. */
ORIGINAL_TEXT(text_netapp_qr_fieldscanrecordfunc_3cd0e8)
uintptr_t text_netapp_qr_fieldscanrecordfunc_3cd0e8(void)
{
    return call_445928(0xa6);
}

/* VA 0x003cf6fc, file offset 0x2cf6fc. Named RomFS export. */
ORIGINAL_TEXT(text_netapp_live_livenet_isconnected_3cf6fc)
uintptr_t text_netapp_live_livenet_isconnected_3cf6fc(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)(first + 0x18);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = 3;
    if (condition_left == condition_right) {
        {
            register uintptr_t value_08 __asm__("r0") = 1;
            __asm__("" : "+r"(value_08));
            first = value_08;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_0c __asm__("r0") = 0;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    return first;
}

/* VA 0x003cf710, file offset 0x2cf710. Named RomFS export. */
ORIGINAL_TEXT(text_netapp_live_livenet_isdisconnected_3cf710)
uintptr_t text_netapp_live_livenet_isdisconnected_3cf710(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)(first + 0x18);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        {
            register uintptr_t value_08 __asm__("r0") = 1;
            __asm__("" : "+r"(value_08));
            first = value_08;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_0c __asm__("r0") = 0;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    return first;
}

/* VA 0x003d184c, file offset 0x2d184c. Named RomFS export. */
ORIGINAL_TEXT(text_netlib_nijinetworksystem_setregulation_3d184c)
void text_netlib_nijinetworksystem_setregulation_3d184c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t address_00 __asm__("r1") = (uintptr_t)data_value_63e68c;
        __asm__("" : "+r"(address_00));
        second = address_00;
    }
    {
        register uintptr_t field_04 __asm__("r1") = *(const uint32_t *)(second + 0x18);
        __asm__("" : "+r"(field_04));
        second = field_04;
    }
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        *(uint32_t *)(second + 0x30) = first;
    }
    return;
}

/* VA 0x003d18a0, file offset 0x2d18a0. Named RomFS export. */
ORIGINAL_TEXT(text_netlib_nijinetworksystem_getnetworkmode_3d18a0)
uint32_t text_netlib_nijinetworksystem_getnetworkmode_3d18a0(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_63e68c;
    __asm__("" : "+r"(address));
    return *(const uint8_t *)address;
}

/* VA 0x003d6874, file offset 0x2d6874. Named RomFS export. */
ORIGINAL_TEXT(text_netlib_p2p_p2pconnectionmanager_isconnectsuccess_3d6874)
uintptr_t text_netlib_p2p_p2pconnectionmanager_isconnectsuccess_3d6874(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint8_t *)(first + 0x14);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = 0xb;
    if (condition_left == condition_right) {
        {
            register uintptr_t value_08 __asm__("r0") = 1;
            __asm__("" : "+r"(value_08));
            first = value_08;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_0c __asm__("r0") = 0;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    return first;
}

/* VA 0x003d6ed8, file offset 0x2d6ed8. Named RomFS export. */
ORIGINAL_TEXT(text_netlib_p2p_p2pconnectionmanager_ismatchmakingcreatesuccess_3d6ed8)
uintptr_t text_netlib_p2p_p2pconnectionmanager_ismatchmakingcreatesuccess_3d6ed8(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x100;
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const int8_t *)(adjusted + 0x8c);
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x003d820c, file offset 0x2d820c. Named RomFS export. */
ORIGINAL_TEXT(text_netlib_pgl_pglconnector_cancelconnecting_3d820c)
uintptr_t text_netlib_pgl_pglconnector_cancelconnecting_3d820c(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    register uintptr_t receiver __asm__("r0") = *(const uint32_t *)(object + 0xb5c);
    __asm__("" : "+r"(receiver));
    if (__builtin_expect(receiver == 0, 0)) {
        __asm__("" : "+r"(receiver) : : "memory");
        return receiver;
    }
    return call_3d97dc(receiver, value, third, fourth);
}

/* VA 0x003df9b8, file offset 0x2df9b8. Named RomFS export. */
ORIGINAL_TEXT(text_netlib_error_nijinetworkerrordialogstatus_isnetworkerrordialogevent_3df9b8)
uint32_t text_netlib_error_nijinetworkerrordialogstatus_isnetworkerrordialogevent_3df9b8(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)initialized_read_value_63e678;
    __asm__("" : "+r"(address));
    return *(const int8_t *)address;
}

/* VA 0x003dfab8, file offset 0x2dfab8. Named RomFS export. */
ORIGINAL_TEXT(text_netlib_error_nijinetworkerrordialogstatus_resetnetworkerrordialogevent_3dfab8)
uintptr_t text_netlib_error_nijinetworkerrordialogstatus_resetnetworkerrordialogevent_3dfab8(void)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)initialized_read_value_63e678;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = 0;
    __asm__("" : "+r"(constant));
    *(uint8_t *)address = constant;
    return constant;
}

/* VA 0x003f49b8, file offset 0x2f49b8. Named RomFS export. */
ORIGINAL_TEXT(text_gflnet2_serverclient_serverclientrequestmanager_initialize_3f49b8)
void text_gflnet2_serverclient_serverclientrequestmanager_initialize_3f49b8(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    register uintptr_t argument __asm__("r4") = value;
    __asm__("" : "+r"(argument));
    register uintptr_t argument_2 __asm__("r5") = object;
    __asm__("" : "+r"(argument_2));
    call_3f512c(object, value, third, fourth);
    *(uint32_t *)(argument_2 + 0x10) = argument;
}

/* VA 0x00401cd8, file offset 0x301cd8. Named RomFS export. */
ORIGINAL_TEXT(text_gflnet2_p2p_netgamebase_registmigrationlistener_401cd8)
void text_gflnet2_p2p_netgamebase_registmigrationlistener_401cd8(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = 0x63dcf4;
    __asm__("" : "+r"(address));
    *(uint32_t *)(address + 0xc) = object;
}

/* VA 0x004020d4, file offset 0x3020d4. Named RomFS export. */
ORIGINAL_TEXT(text_gflnet2_p2p_netgamebase_unregistmigrationlistener_4020d4)
uintptr_t text_gflnet2_p2p_netgamebase_unregistmigrationlistener_4020d4(void)
{
    register uintptr_t address __asm__("r1") = 0x63dcf4;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(address + 0xc) = constant;
    return constant;
}

/* VA 0x00407430, file offset 0x307430. Named RomFS export. */
uintptr_t forward_call_407430(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_gflnet2_p2p_netgame_getconnectioncount_407430");
ORIGINAL_TEXT(text_gflnet2_p2p_netgame_getconnectioncount_407430)
uintptr_t forward_call_407430(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_63dce8;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(address + 0);
    __asm__("" : "+r"(field));
    return call_401990(field, value, third, fourth);
}

/* VA 0x00407a9c, file offset 0x307a9c. Named RomFS export. */
uintptr_t forward_call_407a9c(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_gflnet2_p2p_netgame_getnetid_407a9c");
ORIGINAL_TEXT(text_gflnet2_p2p_netgame_getnetid_407a9c)
uintptr_t forward_call_407a9c(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_63dce8;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(address + 0);
    __asm__("" : "+r"(field));
    return call_402744(field, value, third, fourth);
}

/* VA 0x00407ab0, file offset 0x307ab0. Named RomFS export. */
ORIGINAL_TEXT(text_gflnet2_p2p_netgame_ismaster_407ab0)
uint32_t text_gflnet2_p2p_netgame_ismaster_407ab0(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_63dcf6;
    __asm__("" : "+r"(address));
    return *(const int8_t *)address;
}

/* VA 0x0045ecb8, file offset 0x35ecb8. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_system_netappframebase_exitframe_45ecb8)
void text_netapplib_system_netappframebase_exitframe_45ecb8(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t saved_second;

    {
        register uintptr_t value_04 __asm__("r4") = first;
        __asm__("" : "+r"(value_04));
        saved_first = value_04;
    }
    {
        register uintptr_t live_first_04 __asm__("r0") = first;
        register uintptr_t live_second_04 __asm__("r1") = second;
        register uintptr_t live_saved_first_04 __asm__("r4") = saved_first;
        __asm__("" : "+r"(live_first_04), "+r"(live_second_04), "+r"(live_saved_first_04));
        first = live_first_04;
        second = live_second_04;
        saved_first = live_saved_first_04;
    }
    {
        register uintptr_t field_08 __asm__("r0") = *(const uint32_t *)first;
        __asm__("" : "+r"(field_08));
        first = field_08;
    }
    {
        register uintptr_t live_first_08 __asm__("r0") = first;
        register uintptr_t live_second_08 __asm__("r1") = second;
        register uintptr_t live_saved_first_08 __asm__("r4") = saved_first;
        __asm__("" : "+r"(live_first_08), "+r"(live_second_08), "+r"(live_saved_first_08));
        first = live_first_08;
        second = live_second_08;
        saved_first = live_saved_first_08;
    }
    {
        register uintptr_t value_0c __asm__("r5") = second;
        __asm__("" : "+r"(value_0c));
        saved_second = value_0c;
    }
    {
        register uintptr_t live_first_0c __asm__("r0") = first;
        register uintptr_t live_saved_first_0c __asm__("r4") = saved_first;
        register uintptr_t live_saved_second_0c __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_first_0c), "+r"(live_saved_first_0c), "+r"(live_saved_second_0c));
        first = live_first_0c;
        saved_first = live_saved_first_0c;
        saved_second = live_saved_second_0c;
    }
    {
        register uintptr_t field_10 __asm__("r1") = *(const uint32_t *)(first + 0x34);
        __asm__("" : "+r"(field_10));
        second = field_10;
    }
    {
        register uintptr_t live_second_10 __asm__("r1") = second;
        register uintptr_t live_saved_first_10 __asm__("r4") = saved_first;
        register uintptr_t live_saved_second_10 __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_second_10), "+r"(live_saved_first_10), "+r"(live_saved_second_10));
        second = live_second_10;
        saved_first = live_saved_first_10;
        saved_second = live_saved_second_10;
    }
    {
        register uintptr_t value_14 __asm__("r0") = saved_first;
        __asm__("" : "+r"(value_14));
        first = value_14;
    }
    {
        register uintptr_t live_first_14 __asm__("r0") = first;
        register uintptr_t live_second_14 __asm__("r1") = second;
        register uintptr_t live_saved_first_14 __asm__("r4") = saved_first;
        register uintptr_t live_saved_second_14 __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_first_14), "+r"(live_second_14), "+r"(live_saved_first_14), "+r"(live_saved_second_14));
        first = live_first_14;
        second = live_second_14;
        saved_first = live_saved_first_14;
        saved_second = live_saved_second_14;
    }
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    {
        register uintptr_t field_1c __asm__("r0") = *(const uint32_t *)(saved_first + 0x18);
        __asm__("" : "+r"(field_1c));
        first = field_1c;
    }
    {
        register uintptr_t live_first_1c __asm__("r0") = first;
        register uintptr_t live_saved_second_1c __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_first_1c), "+r"(live_saved_second_1c));
        first = live_first_1c;
        saved_second = live_saved_second_1c;
    }
    *(uint32_t *)(first + 0x20) = saved_second;
    {
        __asm__("" :  : : "memory");
    }
    return;
}

/* VA 0x0045ece0, file offset 0x35ece0. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_system_netappframebase_netappframebase_45ece0)
uintptr_t text_netapplib_system_netappframebase_netappframebase_45ece0(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t saved_second;

    {
        register uintptr_t value_04 __asm__("r5") = 0;
        __asm__("" : "+r"(value_04));
        saved_second = value_04;
    }
    {
        register uintptr_t live_first_04 __asm__("r0") = first;
        register uintptr_t live_second_04 __asm__("r1") = second;
        register uintptr_t live_saved_second_04 __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_first_04), "+r"(live_second_04), "+r"(live_saved_second_04));
        first = live_first_04;
        second = live_second_04;
        saved_second = live_saved_second_04;
    }
    *(uint32_t *)(first + 4) = saved_second;
    {
        register uintptr_t live_first_08 __asm__("r0") = first;
        register uintptr_t live_second_08 __asm__("r1") = second;
        register uintptr_t live_saved_second_08 __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_first_08), "+r"(live_second_08), "+r"(live_saved_second_08) : : "memory");
        first = live_first_08;
        second = live_second_08;
        saved_second = live_saved_second_08;
    }
    {
        register uintptr_t value_0c __asm__("r4") = first;
        __asm__("" : "+r"(value_0c));
        saved_first = value_0c;
    }
    {
        register uintptr_t live_first_0c __asm__("r0") = first;
        register uintptr_t live_second_0c __asm__("r1") = second;
        register uintptr_t live_saved_first_0c __asm__("r4") = saved_first;
        register uintptr_t live_saved_second_0c __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_first_0c), "+r"(live_second_0c), "+r"(live_saved_first_0c), "+r"(live_saved_second_0c));
        first = live_first_0c;
        second = live_second_0c;
        saved_first = live_saved_first_0c;
        saved_second = live_saved_second_0c;
    }
    *(uint8_t *)(first + 8) = saved_second;
    {
        register uintptr_t live_second_10 __asm__("r1") = second;
        register uintptr_t live_saved_first_10 __asm__("r4") = saved_first;
        register uintptr_t live_saved_second_10 __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_second_10), "+r"(live_saved_first_10), "+r"(live_saved_second_10) : : "memory");
        second = live_second_10;
        saved_first = live_saved_first_10;
        saved_second = live_saved_second_10;
    }
    {
        register uintptr_t address_14 __asm__("r0") = (uintptr_t)vtable_61f100;
        __asm__("" : "+r"(address_14));
        first = address_14;
    }
    {
        register uintptr_t live_first_14 __asm__("r0") = first;
        register uintptr_t live_second_14 __asm__("r1") = second;
        register uintptr_t live_saved_first_14 __asm__("r4") = saved_first;
        register uintptr_t live_saved_second_14 __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_first_14), "+r"(live_second_14), "+r"(live_saved_first_14), "+r"(live_saved_second_14));
        first = live_first_14;
        second = live_second_14;
        saved_first = live_saved_first_14;
        saved_second = live_saved_second_14;
    }
    *(uint32_t *)saved_first = first;
    {
        register uintptr_t live_second_18 __asm__("r1") = second;
        register uintptr_t live_saved_first_18 __asm__("r4") = saved_first;
        register uintptr_t live_saved_second_18 __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_second_18), "+r"(live_saved_first_18), "+r"(live_saved_second_18) : : "memory");
        second = live_second_18;
        saved_first = live_saved_first_18;
        saved_second = live_saved_second_18;
    }
    *(uint32_t *)(saved_first + 0x18) = second;
    {
        register uintptr_t live_saved_first_1c __asm__("r4") = saved_first;
        register uintptr_t live_saved_second_1c __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_saved_first_1c), "+r"(live_saved_second_1c) : : "memory");
        saved_first = live_saved_first_1c;
        saved_second = live_saved_second_1c;
    }
    *(uint8_t *)(saved_first + 0x1c) = saved_second;
    {
        register uintptr_t live_saved_first_20 __asm__("r4") = saved_first;
        register uintptr_t live_saved_second_20 __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_saved_first_20), "+r"(live_saved_second_20) : : "memory");
        saved_first = live_saved_first_20;
        saved_second = live_saved_second_20;
    }
    *(uint8_t *)(saved_first + 0x1d) = saved_second;
    {
        register uintptr_t live_saved_first_24 __asm__("r4") = saved_first;
        register uintptr_t live_saved_second_24 __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_saved_first_24), "+r"(live_saved_second_24) : : "memory");
        saved_first = live_saved_first_24;
        saved_second = live_saved_second_24;
    }
    *(uint8_t *)(saved_first + 0x1e) = saved_second;
    {
        register uintptr_t live_saved_first_28 __asm__("r4") = saved_first;
        register uintptr_t live_saved_second_28 __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_saved_first_28), "+r"(live_saved_second_28) : : "memory");
        saved_first = live_saved_first_28;
        saved_second = live_saved_second_28;
    }
    first = call_3d25c8();
    {
        register uintptr_t value_30 __asm__("r0") = first ^ 1;
        __asm__("" : "+r"(value_30));
        first = value_30;
    }
    {
        register uintptr_t live_first_30 __asm__("r0") = first;
        register uintptr_t live_saved_first_30 __asm__("r4") = saved_first;
        register uintptr_t live_saved_second_30 __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_first_30), "+r"(live_saved_first_30), "+r"(live_saved_second_30));
        first = live_first_30;
        saved_first = live_saved_first_30;
        saved_second = live_saved_second_30;
    }
    *(uint8_t *)(saved_first + 0x1f) = first;
    {
        register uintptr_t live_saved_first_34 __asm__("r4") = saved_first;
        register uintptr_t live_saved_second_34 __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_saved_first_34), "+r"(live_saved_second_34) : : "memory");
        saved_first = live_saved_first_34;
        saved_second = live_saved_second_34;
    }
    {
        register uintptr_t value_38 __asm__("r0") = saved_first;
        __asm__("" : "+r"(value_38));
        first = value_38;
    }
    {
        register uintptr_t live_first_38 __asm__("r0") = first;
        register uintptr_t live_saved_first_38 __asm__("r4") = saved_first;
        register uintptr_t live_saved_second_38 __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_first_38), "+r"(live_saved_first_38), "+r"(live_saved_second_38));
        first = live_first_38;
        saved_first = live_saved_first_38;
        saved_second = live_saved_second_38;
    }
    *(uint8_t *)(saved_first + 0x20) = saved_second;
    {
        register uintptr_t live_first_3c __asm__("r0") = first;
        __asm__("" : "+r"(live_first_3c) : : "memory");
        first = live_first_3c;
    }
    return first;
}

/* VA 0x0045ed4c, file offset 0x35ed4c. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_system_netappframebase_netappframebase_45ed4c)
uintptr_t text_netapplib_system_netappframebase_netappframebase_45ed4c(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(uint32_t *)base = (uintptr_t)vtable_61f100;
    call_3f4b4c((uintptr_t)vtable_61f100, value, third, fourth);
    return base;
}

/* VA 0x00460eb8, file offset 0x360eb8. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_system_applicationsystembase_applicationsystembase_460eb8)
uintptr_t text_netapplib_system_applicationsystembase_applicationsystembase_460eb8(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t value_04 __asm__("r4") = first;
        __asm__("" : "+r"(value_04));
        saved_first = value_04;
    }
    {
        register uintptr_t address_08 __asm__("r0") = (uintptr_t)vtable_61f17c;
        __asm__("" : "+r"(address_08));
        first = address_08;
    }
    *(uint32_t *)saved_first = first;
    {
        register uintptr_t value_10 __asm__("r0") = saved_first;
        __asm__("" : "+r"(value_10));
        first = value_10;
    }
    call_460950(first, second, third, fourth);
    {
        register uintptr_t field_18 __asm__("r0") = *(const uint8_t *)(saved_first + 0x4a);
        __asm__("" : "+r"(field_18));
        first = field_18;
    }
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_30;
    }
    first = call_357638();
    {
        register uintptr_t field_28 __asm__("r1") = *(const int8_t *)(saved_first + 0x4b);
        __asm__("" : "+r"(field_28));
        second = field_28;
    }
    *(uint8_t *)(first + 0x84) = second;
    block_30:
    {
        register uintptr_t value_30 __asm__("r0") = saved_first;
        __asm__("" : "+r"(value_30));
        first = value_30;
    }
    return first;
}

/* VA 0x004611d8, file offset 0x3611d8. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_system_netapplicationviewbase_netapplicationviewbase_4611d8)
void text_netapplib_system_netapplicationviewbase_netapplicationviewbase_4611d8(uintptr_t first)
{
    uintptr_t saved_first;

    {
        register uintptr_t value_04 __asm__("r4") = first;
        __asm__("" : "+r"(value_04));
        saved_first = value_04;
    }
    {
        register uintptr_t address_08 __asm__("r0") = (uintptr_t)vtable_61f1e8;
        __asm__("" : "+r"(address_08));
        first = address_08;
    }
    *(uint32_t *)saved_first = first;
    {
        register uintptr_t value_10 __asm__("r0") = saved_first;
        __asm__("" : "+r"(value_10));
        first = value_10;
    }
    call_2e7dec(first);
    {
        register uintptr_t value_18 __asm__("r0") = saved_first;
        __asm__("" : "+r"(value_18));
        first = value_18;
    }
    call_2e7818(first);
    {
        register uintptr_t value_20 __asm__("r0") = saved_first;
        __asm__("" : "+r"(value_20));
        first = value_20;
    }
    call_2e806c(first);
    return;
}

/* VA 0x0046177c, file offset 0x36177c. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_message_teloptagprocessor_update_46177c)
void text_netapplib_message_teloptagprocessor_update_46177c(uintptr_t object)
{
    register float field __asm__("s0") = *(const float *)(object + 8);
    __asm__("" : "+t"(field));
    register float field_2 __asm__("s1") = *(const float *)(object + 4);
    __asm__("" : "+t"(field_2));
    register float result __asm__("s0") = field + field_2;
    __asm__("" : "+t"(result));
    *(float *)(object + 8) = result;
}

/* VA 0x00464c34, file offset 0x364c34. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_p2ptrade_p2ptraderequestclient_getlastrecvmessageid_464c34)
uintptr_t text_netapplib_p2ptrade_p2ptraderequestclient_getlastrecvmessageid_464c34(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x2000;
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(adjusted + 0x74);
    __asm__("" : "+r"(field));
    uintptr_t converted = (int8_t)(field);
    return converted;
}

/* VA 0x00464d94, file offset 0x364d94. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_p2ptrade_p2ptraderequestclient_getlastrecvpokemonparambuffer_464d94)
uintptr_t text_netapplib_p2ptrade_p2ptraderequestclient_getlastrecvpokemonparambuffer_464d94(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x2000;
    __asm__("" : "+r"(adjusted));
    uintptr_t adjusted_2 = adjusted + 0x7c;
    return adjusted_2;
}

/* VA 0x004a2ae0, file offset 0x3a2ae0. Named RomFS export. */
ORIGINAL_TEXT(text_netapp_evolution_app_param_isabandonedforget_4a2ae0)
uintptr_t text_netapp_evolution_app_param_isabandonedforget_4a2ae0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t value_04 __asm__("r4") = first;
        __asm__("" : "+r"(value_04));
        saved_first = value_04;
    }
    {
        register uintptr_t field_08 __asm__("r0") = *(const uint32_t *)(first + 4);
        __asm__("" : "+r"(field_08));
        first = field_08;
    }
    first = call_492424(first);
    {
        register uintptr_t field_10 __asm__("r1") = *(const uint32_t *)(saved_first + 0x24);
        __asm__("" : "+r"(field_10));
        second = field_10;
    }
    condition_left = first;
    condition_right = second;
    if (condition_left <= condition_right) {
        {
            register uintptr_t value_18 __asm__("r0") = 1;
            __asm__("" : "+r"(value_18));
            first = value_18;
        }
    }
    if (condition_left > condition_right) {
        {
            register uintptr_t value_1c __asm__("r0") = 0;
            __asm__("" : "+r"(value_1c));
            first = value_1c;
        }
    }
    return first;
}

/* VA 0x004a2c88, file offset 0x3a2c88. Named RomFS export. */
ORIGINAL_TEXT(text_netlib_p2p_p2pconnectionmanager_getnetid_4a2c88)
void text_netlib_p2p_p2pconnectionmanager_getnetid_4a2c88(uintptr_t object)
{
    register uintptr_t receiver __asm__("r0") = *(const uint32_t *)(object + 0x20);
    __asm__("" : "+r"(receiver));
    if (__builtin_expect(receiver == 0, 0)) {
        __asm__("" : : "r"(receiver) : "memory");
        return;
    }
    call_407a9c();
}

}
