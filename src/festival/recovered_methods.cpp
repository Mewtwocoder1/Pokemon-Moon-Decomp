#include "runtime/original_text.h"
#include <stdint.h>

extern "C" {

/* Empty constraints preserve intermediate register and memory dependencies. */

extern uintptr_t call_3f467c(uintptr_t, uintptr_t, uintptr_t) __asm__("text_gamesys_gameevent_gameevent_3f467c");
extern uintptr_t call_4681ac(uintptr_t) __asm__("text_sub_4681ac");
extern unsigned char data_value_672098[];
extern unsigned char data_value_67209c[];
extern unsigned char data_value_6720a0[];
extern unsigned char vtable_60f4e0[];
extern unsigned char vtable_61dcc8[];
extern void call_468f50(uintptr_t) __asm__("text_sub_468f50");

/* VA 0x00357768, file offset 0x257768. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_base_singletonaccessor_netapplib_joinfesta_joinfestapacketeventlist_getinstance_357768)
uint32_t text_gfl2_base_singletonaccessor_netapplib_joinfesta_joinfestapacketeventlist_getinstance_357768(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_672098;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x00357778, file offset 0x257778. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_base_singletonaccessor_netapplib_joinfesta_joinfestaattractionmanager_getinstance_357778)
uint32_t text_gfl2_base_singletonaccessor_netapplib_joinfesta_joinfestaattractionmanager_getinstance_357778(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_67209c;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x00357788, file offset 0x257788. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_base_singletonaccessor_netapplib_joinfesta_joinfestapersonaldatamanager_getinstance_357788)
uint32_t text_gfl2_base_singletonaccessor_netapplib_joinfesta_joinfestapersonaldatamanager_getinstance_357788(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_6720a0;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x00426a3c, file offset 0x326a3c. Named RomFS export. */
uintptr_t write_global_426a3c(uintptr_t object, uintptr_t value, uintptr_t third) __asm__("text_netevent_joinfestaattractionretireevent_joinfestaattractionretireevent_426a3c");
ORIGINAL_TEXT(text_netevent_joinfestaattractionretireevent_joinfestaattractionretireevent_426a3c)
uintptr_t write_global_426a3c(uintptr_t object, uintptr_t value, uintptr_t third)
{
    uintptr_t result = call_3f467c(object, value, third);
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61dcc8;
    __asm__("" : "+r"(address));
    *(uint32_t *)result = address;
    return result;
}

/* VA 0x00468538, file offset 0x368538. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_joinfesta_joinfestapersonaldata_setrequestcancelingtrade_468538)
uintptr_t text_netapplib_joinfesta_joinfestapersonaldata_setrequestcancelingtrade_468538(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0x18;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(base + 9) = stored_value;
    register uint32_t stored_value_3 __asm__("r1") = 3;
    __asm__("" : "+r"(stored_value_3));
    *(uint8_t *)(base + 0xa) = stored_value_3;
    return call_4681ac(base);
}

/* VA 0x00468774, file offset 0x368774. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_joinfesta_joinfestapersonaldata_setrequestcancelingbattle_468774)
uintptr_t text_netapplib_joinfesta_joinfestapersonaldata_setrequestcancelingbattle_468774(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0x11;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(base + 9) = stored_value;
    register uint32_t stored_value_3 __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value_3));
    *(uint8_t *)(base + 0xa) = stored_value_3;
    return call_4681ac(base);
}

/* VA 0x00470910, file offset 0x370910. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_joinfesta_joinfestaattractionmanager_isendrequest_470910)
uintptr_t text_netapplib_joinfesta_joinfestaattractionmanager_isendrequest_470910(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint8_t *)(first + 8);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = 2;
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

/* VA 0x00471b00, file offset 0x371b00. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_joinfesta_joinfestaattractionmanager_isplaying_471b00)
uintptr_t text_netapplib_joinfesta_joinfestaattractionmanager_isplaying_471b00(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint8_t *)(first + 0xa);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = 0x54;
    if (condition_left != condition_right) {
        {
            register uintptr_t value_08 __asm__("r0") = 1;
            __asm__("" : "+r"(value_08));
            first = value_08;
        }
    }
    if (condition_left == condition_right) {
        {
            register uintptr_t value_0c __asm__("r0") = 0;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    return first;
}

/* VA 0x00473120, file offset 0x373120. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_joinfesta_joinfestapersonaldatamanager_getrecruiterpersonal_473120)
uintptr_t text_netapplib_joinfesta_joinfestapersonaldatamanager_getrecruiterpersonal_473120(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x400;
    __asm__("" : "+r"(adjusted));
    uintptr_t adjusted_2 = adjusted + 0xf8;
    return adjusted_2;
}

/* VA 0x00473498, file offset 0x373498. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_joinfesta_joinfestapersonaldatamanager_resetrecruiterpersonal_473498)
void text_netapplib_joinfesta_joinfestapersonaldatamanager_resetrecruiterpersonal_473498(uintptr_t first)
{
    uintptr_t saved_first;

    {
        register uintptr_t value_04 __asm__("r4") = first;
        __asm__("" : "+r"(value_04));
        saved_first = value_04;
    }
    {
        register uintptr_t adjusted_08 __asm__("r0") = first + 0x400;
        __asm__("" : "+r"(adjusted_08));
        first = adjusted_08;
    }
    {
        register uintptr_t adjusted_0c __asm__("r0") = first + 0xf8;
        __asm__("" : "+r"(adjusted_0c));
        first = adjusted_0c;
    }
    call_468f50(first);
    {
        register uintptr_t value_14 __asm__("r0") = 0;
        __asm__("" : "+r"(value_14));
        first = value_14;
    }
    *(uint8_t *)(saved_first + 0x988) = first;
    return;
}

}
