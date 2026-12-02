#include "runtime/original_text.h"
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

extern "C" {

extern uint32_t * invoke_2fe954(uint32_t *arg_1,uint32_t arg_2) __asm__("text_aeabi_memclr4_2fe954");
extern uint32_t call_108b84(uint8_t *, uint32_t, uint32_t) __asm__("text_aeabi_memcpy4_108b84");
extern uint32_t call_357788() __asm__("text_gfl2_base_singletonaccessor_netapplib_joinfesta_joinfestapersonaldatamanager_getinstance_357788");
extern uint32_t call_3d25c8() __asm__("text_netlib_nijinetworksystem_iswlanswitchenable_3d25c8");
extern uint32_t call_4aabac(uint32_t) __asm__("festa_personal_data_is_open_attraction");
extern uintptr_t call_469358(uintptr_t) __asm__("text_netapplib_joinfesta_joinfestapersonaldata_joinfestapersonaldata_469358");
extern unsigned char data_virtual_method_61f538[] __asm__("virtual_method_61f538");
extern unsigned char data_virtual_method_61f5ac[] __asm__("virtual_method_61f5ac");

/* VA 0x00465d80, file offset 0x365d80. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_joinfesta_joinfestapacketutil_issamefriendkey_465d80)
uintptr_t text_netapplib_joinfesta_joinfestapacketutil_issamefriendkey_465d80(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;
    uintptr_t condition_bits;

    third = *(const uint32_t *)(first);
    fourth = *(const uint32_t *)(second);
    condition_left = third;
    condition_right = fourth;
    if (condition_left != condition_right) {
        goto block_18;
    }
    condition_left = third;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_40;
    }
    block_18:
    third = *(const uint32_t *)(first + 8);
    fourth = *(const uint32_t *)(second + 8);
    first = *(const uint32_t *)(first + 0xc);
    second = *(const uint32_t *)(second + 0xc);
    fourth = fourth ^ third;
    second = second ^ first;
    condition_bits = second | fourth;
    second = second | fourth;
    if (condition_bits != 0) {
        goto block_48;
    }
    condition_bits = first | third;
    first = first | third;
    if (condition_bits == 0) {
        goto block_48;
    }
    block_40:
    first = 1;
    return first;
    block_48:
    first = 0;
    return first;
}

/* VA 0x00465dd0, file offset 0x365dd0. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_joinfesta_joinfestapacketutil_isvalidfriendkey_465dd0)
uintptr_t text_netapplib_joinfesta_joinfestapacketutil_isvalidfriendkey_465dd0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;
    uintptr_t condition_bits;

    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_1c;
    }
    second = *(const uint32_t *)(first + 8);
    first = *(const uint32_t *)(first + 0xc);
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

/* VA 0x004687c8, file offset 0x3687c8. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_joinfesta_joinfestapersonaldata_settraderequesttargetuser_4687c8)
uintptr_t text_netapplib_joinfesta_joinfestapersonaldata_settraderequesttargetuser_4687c8(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(uint32_t *)(base + 0x20c) = *(uint32_t *)value;
    uint32_t field_2 = *(uint32_t *)(value + 0xc);
    *(uint32_t *)(base + 0x210) = *(uint32_t *)(value + 8);
    *(uint32_t *)(base + 0x214) = field_2;
    *(uint8_t *)(base + 0x218) = fourth;
    *(uint8_t *)(base + 0x219) = third;
    return 1;
}

/* VA 0x00468f00, file offset 0x368f00. Named RomFS export. */
void forward_to_method_468f00(uint8_t *first, uint32_t second) __asm__("text_netapplib_joinfesta_joinfestapersonaldata_copy_468f00");
ORIGINAL_TEXT(text_netapplib_joinfesta_joinfestapersonaldata_copy_468f00)
void forward_to_method_468f00(uint8_t *first, uint32_t second)
{
    call_108b84((first + 8), second, (uint32_t)0x200);
}

/* VA 0x004693b4, file offset 0x3693b4. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_joinfesta_informationmessagedata_informationmessagedata_4693b4)
uintptr_t text_netapplib_joinfesta_informationmessagedata_informationmessagedata_4693b4(uintptr_t first)
{
    uintptr_t second;

    second = (uintptr_t)data_virtual_method_61f538;
    *(uint32_t *)(first) = second;
    first = first + 8;
    first = call_469358(first);
    first = first - 8;
    return first;
}

/* VA 0x004702d4, file offset 0x3702d4. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_joinfesta_joinfestaselectwordtable_joinfestaselectwordtable_4702d4)
uint32_t * text_netapplib_joinfesta_joinfestaselectwordtable_joinfestaselectwordtable_4702d4(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)data_virtual_method_61f5ac);
    arg_1[1] = 0;
    invoke_2fe954(arg_1 + 2,0x50);
    invoke_2fe954(arg_1 + 0x16,0x50);
    return arg_1;
}

/* VA 0x00470900, file offset 0x370900. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_joinfesta_joinfestaattractionmanager_getmembernum_470900)
uint32_t text_netapplib_joinfesta_joinfestaattractionmanager_getmembernum_470900(int arg_1)
{
    return *(int *)(arg_1 + 0x28) + 1U & 0xff;
}

/* VA 0x0047157c, file offset 0x37157c. Named RomFS export. */
uint32_t forward_to_method_47157c(uint8_t *first) __asm__("text_netapplib_joinfesta_joinfestaattractionmanager_checkforceretire_47157c");
ORIGINAL_TEXT(text_netapplib_joinfesta_joinfestaattractionmanager_checkforceretire_47157c)
uint32_t forward_to_method_47157c(uint8_t *first)
{
    uint32_t v0 = call_3d25c8();
    if (v0 == 0) {
        *(uint8_t *)(first + 50) = (uint8_t)1;
        return 1;
    }
    uint32_t v1 = call_357788();
    uint32_t v2 = call_4aabac((uint32_t)((uint8_t *)v1 + 8));
    if (v2 != 0) {
        return 0;
    }
    *(uint8_t *)(first + 50) = (uint8_t)1;
    return 1;
}

}
