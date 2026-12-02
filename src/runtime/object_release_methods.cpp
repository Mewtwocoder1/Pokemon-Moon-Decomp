#include "runtime/original_text.h"
#include <stdint.h>

extern "C" {

/* Empty constraints preserve intermediate register and memory dependencies. */

extern uintptr_t call_17b9dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_17b9dc");
extern uintptr_t call_1a1588(uintptr_t) __asm__("text_sub_1a1588");
extern uintptr_t call_1ad840(uintptr_t) __asm__("text_sub_1ad840");
extern uintptr_t call_1b0568(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1b0568");
extern uintptr_t call_1b4580(uintptr_t) __asm__("text_sub_1b4580");
extern uintptr_t call_1b710c(uintptr_t) __asm__("text_sub_1b710c");
extern uintptr_t call_1ba7f4_abi_1(uintptr_t) __asm__("text_sub_1ba7f4");
extern uintptr_t call_1ba7f4_abi_2(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1ba7f4");
extern uintptr_t call_1c9270(uintptr_t) __asm__("text_sub_1c9270");
extern uintptr_t call_1d0784(uintptr_t) __asm__("text_sub_1d0784");
extern uintptr_t call_1e05a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1e05a0");
extern uintptr_t call_1efe90(uintptr_t) __asm__("text_sub_1efe90");
extern uintptr_t call_1f7a20(uintptr_t) __asm__("text_sub_1f7a20");
extern uintptr_t call_1f7de4(uintptr_t) __asm__("text_sub_1f7de4");
extern uintptr_t call_213f74(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_213f74");
extern uintptr_t call_222f8c(uintptr_t) __asm__("text_sub_222f8c");
extern uintptr_t call_223ca4(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_223ca4");
extern uintptr_t call_224ff0(uintptr_t) __asm__("text_sub_224ff0");
extern uintptr_t call_2302d8(uintptr_t) __asm__("text_sub_2302d8");
extern uintptr_t call_233580(uintptr_t) __asm__("text_sub_233580");
extern uintptr_t call_236f84(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_nn_nex_string_string_236f84");
extern uintptr_t call_2379f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2379f4");
extern uintptr_t call_238b34(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_nn_nex_message_message_238b34");
extern uintptr_t call_240ba0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_nn_nex_qbuffer_qbuffer_240ba0");
extern uintptr_t call_26446c(uintptr_t) __asm__("text_sub_26446c");
extern uintptr_t call_29d540(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_29d540");
extern uintptr_t call_2a1900(uintptr_t) __asm__("text_sub_2a1900");
extern uintptr_t call_2a6dd0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2a6dd0");
extern uintptr_t call_2b7fb4(uintptr_t) __asm__("text_sub_2b7fb4");
extern uintptr_t call_2c0710(uintptr_t) __asm__("text_sub_2c0710");
extern uintptr_t call_2e806c(uintptr_t) __asm__("text_app_ui_uiview_uiview_2e806c");
extern uintptr_t call_2e8704(uintptr_t) __asm__("text_sub_2e8704");
extern uintptr_t call_2fb140(uintptr_t) __asm__("text_sub_2fb140");
extern uintptr_t call_30618c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_app_util_effectutil_effectutil_30618c");
extern uintptr_t call_30e12c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_30e12c");
extern uintptr_t call_3471f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_3471f0");
extern uintptr_t call_357f3c(uintptr_t) __asm__("text_sub_357f3c");
extern uintptr_t call_35a658(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_35a658");
extern uintptr_t call_373504(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_373504");
extern uintptr_t call_379090(uintptr_t) __asm__("text_sub_379090");
extern uintptr_t call_37f3bc(uintptr_t) __asm__("text_sub_37f3bc");
extern uintptr_t call_3d5e48(uintptr_t) __asm__("text_sub_3d5e48");
extern uintptr_t call_3d7610(uintptr_t) __asm__("text_sub_3d7610");
extern uintptr_t call_3d9df0(uintptr_t) __asm__("text_sub_3d9df0");
extern uintptr_t call_3fbf04(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_3fbf04");
extern uintptr_t call_41cd84(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_41cd84");
extern uintptr_t call_421b00(uintptr_t) __asm__("text_sub_421b00");
extern uintptr_t call_423784(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_423784");
extern uintptr_t call_44488c(uintptr_t) __asm__("text_sub_44488c");
extern uintptr_t call_44c460(uintptr_t) __asm__("text_net_app_lib_join_festa_ui_join_festa_player_list_manager_join_festa_player_list_manager_44c460");
extern uintptr_t call_450770(uintptr_t) __asm__("text_net_app_lib_join_festa_ui_join_festa_attraction_list_manager_join_festa_attraction_list_manager_450770");
extern uintptr_t call_458b4c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_458b4c");
extern uintptr_t call_4611d8_abi_1(uintptr_t) __asm__("text_netapplib_system_netapplicationviewbase_netapplicationviewbase_4611d8");
extern uintptr_t call_4611d8_abi_2(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_netapplib_system_netapplicationviewbase_netapplicationviewbase_4611d8");
extern uintptr_t call_461584(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_netapplib_message_messageutility_messageutility_461584");
extern uintptr_t call_54c564(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_54c564");
extern uintptr_t call_54d5e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_54d5e4");
extern uintptr_t call_5527b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_5527b0");
extern uintptr_t call_5930c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_5930c8");
extern unsigned char data_value_66b1f4[];
extern unsigned char mapped_pointer_slots_6133a0[];
extern unsigned char virtual_method_611010[];
extern unsigned char virtual_method_615dc8[];
extern unsigned char virtual_method_61cf20[];
extern unsigned char vtable_6150c0[];
extern unsigned char vtable_6150dc[];
extern unsigned char vtable_615708[];
extern unsigned char vtable_6162cc[];
extern unsigned char vtable_6164f4[];
extern unsigned char vtable_61650c[];
extern unsigned char vtable_6166fc[];
extern unsigned char vtable_6167ac[];
extern unsigned char vtable_618b1c[];
extern unsigned char vtable_618b48[];
extern unsigned char vtable_618ba0[];
extern unsigned char vtable_618bcc[];
extern unsigned char vtable_618f7c[];
extern unsigned char vtable_61a3cc[];
extern unsigned char vtable_61cd30[];
extern void nex_delete_allocation(uintptr_t) __asm__("text_nn_nex_rootobject_operator_delete_17a54c");
extern void release_allocation(uintptr_t) __asm__("release_allocation_tail_30181c");

/* VA 0x0017a52c, file offset 0x07a52c. Function pointer at 0x0060f4e4. */
void release_object_17a52c(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_17a52c");
ORIGINAL_TEXT(text_sub_17a52c)
void release_object_17a52c(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    nex_delete_allocation(call_1b0568(base, value, third, fourth));
}

/* VA 0x0017cf34, file offset 0x07cf34. */
void forward_call_17cf34(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_17cf34");
ORIGINAL_TEXT(text_sub_17cf34)
void forward_call_17cf34(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(volatile uint32_t *)object = value;
    uintptr_t field_address = object + 0x28;
    uintptr_t result = call_236f84(field_address, value, third, fourth);
    register uintptr_t adjusted __asm__("r0") = result - 0x28;
    __asm__("" : "+r"(adjusted));
    nex_delete_allocation(adjusted);
}

/* VA 0x0017d9c4, file offset 0x07d9c4. Function pointer at 0x0060f748. */
void release_object_17d9c4(uintptr_t object) __asm__("text_sub_17d9c4");
ORIGINAL_TEXT(text_sub_17d9c4)
void release_object_17d9c4(uintptr_t object)
{
    uintptr_t allocation = call_1c9270(object);
    nex_delete_allocation(allocation);
}

/* VA 0x00182f40, file offset 0x082f40. Function pointer at 0x0060fa38. */
void forward_call_182f40(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_182f40");
ORIGINAL_TEXT(text_sub_182f40)
void forward_call_182f40(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    uintptr_t result = call_2379f4(object, value, third, fourth);
    nex_delete_allocation(result);
}

/* VA 0x0018538c, file offset 0x08538c. Function pointer at 0x0060fb64. */
void release_object_18538c(uintptr_t object) __asm__("text_sub_18538c");
ORIGINAL_TEXT(text_sub_18538c)
void release_object_18538c(uintptr_t object)
{
    uintptr_t allocation = call_1c9270(object);
    nex_delete_allocation(allocation);
}

/* VA 0x0018bc60, file offset 0x08bc60. Function pointer at 0x0060ff18. */
void release_object_18bc60(uintptr_t base) __asm__("text_sub_18bc60");
ORIGINAL_TEXT(text_sub_18bc60)
void release_object_18bc60(uintptr_t base)
{
    nex_delete_allocation(call_2302d8(base));
}

/* VA 0x0018cdf0, file offset 0x08cdf0. Function pointer at 0x0060ffa4. */
void forward_call_18cdf0(uintptr_t object) __asm__("text_sub_18cdf0");
ORIGINAL_TEXT(text_sub_18cdf0)
void forward_call_18cdf0(uintptr_t object)
{
    uintptr_t address = (uintptr_t)virtual_method_611010;
    uintptr_t address_2 = (uintptr_t)(mapped_pointer_slots_6133a0 + 8);
    *(uint32_t *)object = address;
    *(uint32_t *)(object + 0x20) = address_2;
    release_allocation(object);
}

/* VA 0x0018ed3c, file offset 0x08ed3c. Function pointer at 0x006100b4. */
void release_object_18ed3c(uintptr_t base) __asm__("text_sub_18ed3c");
ORIGINAL_TEXT(text_sub_18ed3c)
void release_object_18ed3c(uintptr_t base)
{
    nex_delete_allocation(call_1c9270(base));
}

/* VA 0x0018f364, file offset 0x08f364. Function pointer at 0x006100f4. */
void forward_call_18f364(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_18f364");
ORIGINAL_TEXT(text_sub_18f364)
void forward_call_18f364(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    uintptr_t result = call_2379f4(object, value, third, fourth);
    nex_delete_allocation(result);
}

/* VA 0x0018f6d4, file offset 0x08f6d4. Function pointer at 0x00610160. */
void forward_call_18f6d4(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_18f6d4");
ORIGINAL_TEXT(text_sub_18f6d4)
void forward_call_18f6d4(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    uintptr_t result = call_2379f4(object, value, third, fourth);
    nex_delete_allocation(result);
}

/* VA 0x00190f20, file offset 0x090f20. */
void forward_call_190f20(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_190f20");
ORIGINAL_TEXT(text_sub_190f20)
void forward_call_190f20(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(volatile uint32_t *)object = value;
    uintptr_t field_address = object + 8;
    uintptr_t result = call_238b34(field_address, value, third, fourth);
    register uintptr_t adjusted __asm__("r0") = result - 8;
    __asm__("" : "+r"(adjusted));
    nex_delete_allocation(adjusted);
}

/* VA 0x001a1600, file offset 0x0a1600. Function pointer at 0x006106b0. */
void release_object_1a1600(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1a1600");
ORIGINAL_TEXT(text_sub_1a1600)
void release_object_1a1600(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    uintptr_t allocation = call_1ba7f4_abi_2(object, value, third, fourth);
    nex_delete_allocation(allocation);
}

/* VA 0x001a1614, file offset 0x0a1614. */
void forward_call_1a1614(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1a1614");
ORIGINAL_TEXT(text_sub_1a1614)
void forward_call_1a1614(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(volatile uint32_t *)object = value;
    uintptr_t field_address = object + 8;
    uintptr_t result = call_17b9dc(field_address, value, third, fourth);
    register uintptr_t adjusted __asm__("r0") = result - 8;
    __asm__("" : "+r"(adjusted));
    nex_delete_allocation(adjusted);
}

/* VA 0x001a5270, file offset 0x0a5270. Function pointer at 0x00610828. */
void forward_call_1a5270(uintptr_t object) __asm__("text_sub_1a5270");
ORIGINAL_TEXT(text_sub_1a5270)
void forward_call_1a5270(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_615708;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    nex_delete_allocation(object);
}

/* VA 0x001ac754, file offset 0x0ac754. Function pointer at 0x006109b0. */
void release_object_1ac754(uintptr_t base) __asm__("text_sub_1ac754");
ORIGINAL_TEXT(text_sub_1ac754)
void release_object_1ac754(uintptr_t base)
{
    nex_delete_allocation(call_1ba7f4_abi_1(base));
}

/* VA 0x001ad830, file offset 0x0ad830. Function pointer at 0x00610a14. */
void release_object_1ad830(uintptr_t base) __asm__("text_sub_1ad830");
ORIGINAL_TEXT(text_sub_1ad830)
void release_object_1ad830(uintptr_t base)
{
    nex_delete_allocation(call_1ad840(base));
}

/* VA 0x001af764, file offset 0x0af764. */
void forward_call_1af764(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1af764");
ORIGINAL_TEXT(text_sub_1af764)
void forward_call_1af764(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(volatile uint32_t *)object = value;
    uintptr_t field_address = object + 0x28;
    uintptr_t result = call_236f84(field_address, value, third, fourth);
    register uintptr_t adjusted __asm__("r0") = result - 0x28;
    __asm__("" : "+r"(adjusted));
    nex_delete_allocation(adjusted);
}

/* VA 0x001b456c, file offset 0x0b456c. Function pointer at 0x00610c34. */
void release_object_1b456c(uintptr_t base) __asm__("text_sub_1b456c");
ORIGINAL_TEXT(text_sub_1b456c)
void release_object_1b456c(uintptr_t base)
{
    nex_delete_allocation(call_1b4580(base));
}

/* VA 0x001b70fc, file offset 0x0b70fc. Function pointer at 0x00610d24. */
void release_object_1b70fc(uintptr_t base) __asm__("text_sub_1b70fc");
ORIGINAL_TEXT(text_sub_1b70fc)
void release_object_1b70fc(uintptr_t base)
{
    nex_delete_allocation(call_1b710c(base));
}

/* VA 0x001c298c, file offset 0x0c298c. Function pointer at 0x00611014. */
void release_object_1c298c(uintptr_t base) __asm__("text_sub_1c298c");
ORIGINAL_TEXT(text_sub_1c298c)
void release_object_1c298c(uintptr_t base)
{
    *(uint32_t *)base = (uintptr_t)virtual_method_611010;
    *(uint32_t *)(base + 0x20) = (uintptr_t)(mapped_pointer_slots_6133a0 + 8);
    release_allocation(base);
}

/* VA 0x001c62d8, file offset 0x0c62d8. Function pointer at 0x006111a8. */
void release_object_1c62d8(uintptr_t base) __asm__("text_sub_1c62d8");
ORIGINAL_TEXT(text_sub_1c62d8)
void release_object_1c62d8(uintptr_t base)
{
    nex_delete_allocation(call_1f7a20(base));
}

/* VA 0x001c9204, file offset 0x0c9204. Function pointer at 0x0061129c. */
void release_object_1c9204(uintptr_t base) __asm__("text_sub_1c9204");
ORIGINAL_TEXT(text_sub_1c9204)
void release_object_1c9204(uintptr_t base)
{
    nex_delete_allocation(call_1f7de4(base));
}

/* VA 0x001ca170, file offset 0x0ca170. */
void forward_call_1ca170(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1ca170");
ORIGINAL_TEXT(text_sub_1ca170)
void forward_call_1ca170(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(volatile uint32_t *)object = value;
    uintptr_t field_address = object + 0xc;
    uintptr_t result = call_240ba0(field_address, value, third, fourth);
    register uintptr_t adjusted __asm__("r0") = result - 0xc;
    __asm__("" : "+r"(adjusted));
    nex_delete_allocation(adjusted);
}

/* VA 0x001caaf0, file offset 0x0caaf0. Function pointer at 0x0061144c. */
void forward_call_1caaf0(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1caaf0");
ORIGINAL_TEXT(text_sub_1caaf0)
void forward_call_1caaf0(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    uintptr_t result = call_2379f4(object, value, third, fourth);
    nex_delete_allocation(result);
}

/* VA 0x001cad18, file offset 0x0cad18. Function pointer at 0x006114b8. */
void release_object_1cad18(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1cad18");
ORIGINAL_TEXT(text_sub_1cad18)
void release_object_1cad18(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    nex_delete_allocation(call_2379f4(base, value, third, fourth));
}

/* VA 0x001d0774, file offset 0x0d0774. Function pointer at 0x006116a4. */
void release_object_1d0774(uintptr_t base) __asm__("text_sub_1d0774");
ORIGINAL_TEXT(text_sub_1d0774)
void release_object_1d0774(uintptr_t base)
{
    nex_delete_allocation(call_1d0784(base));
}

/* VA 0x001d165c, file offset 0x0d165c. */
void forward_call_1d165c(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1d165c");
ORIGINAL_TEXT(text_sub_1d165c)
void forward_call_1d165c(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(volatile uint32_t *)object = value;
    uintptr_t field_address = object + 0x18;
    uintptr_t result = call_236f84(field_address, value, third, fourth);
    register uintptr_t adjusted __asm__("r0") = result - 0x18;
    __asm__("" : "+r"(adjusted));
    nex_delete_allocation(adjusted);
}

/* VA 0x001d1dc4, file offset 0x0d1dc4. Function pointer at 0x006117d8. */
void release_object_1d1dc4(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1d1dc4");
ORIGINAL_TEXT(text_sub_1d1dc4)
void release_object_1d1dc4(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    nex_delete_allocation(call_2379f4(base, value, third, fourth));
}

/* VA 0x001de194, file offset 0x0de194. */
void forward_call_1de194(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1de194");
ORIGINAL_TEXT(text_sub_1de194)
void forward_call_1de194(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(volatile uint32_t *)object = value;
    uintptr_t field_address = object + 0x10;
    uintptr_t result = call_240ba0(field_address, value, third, fourth);
    register uintptr_t adjusted __asm__("r0") = result - 0x10;
    __asm__("" : "+r"(adjusted));
    nex_delete_allocation(adjusted);
}

/* VA 0x001e0590, file offset 0x0e0590. Function pointer at 0x00611b2c. */
void release_object_1e0590(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1e0590");
ORIGINAL_TEXT(text_sub_1e0590)
void release_object_1e0590(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    nex_delete_allocation(call_1e05a0(base, value, third, fourth));
}

/* VA 0x001e8bb8, file offset 0x0e8bb8. */
void forward_call_1e8bb8(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1e8bb8");
ORIGINAL_TEXT(text_sub_1e8bb8)
void forward_call_1e8bb8(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(uint32_t *)object = value;
    uintptr_t field_address = object + 8;
    uintptr_t result = call_17b9dc(field_address, value, third, fourth);
    register uintptr_t adjusted __asm__("r0") = result - 8;
    __asm__("" : "+r"(adjusted));
    nex_delete_allocation(adjusted);
}

/* VA 0x001ed764, file offset 0x0ed764. Function pointer at 0x00612908. */
void forward_call_1ed764(uintptr_t base) __asm__("text_sub_1ed764");
ORIGINAL_TEXT(text_sub_1ed764)
void forward_call_1ed764(uintptr_t base)
{
    nex_delete_allocation(call_1a1588(base));
}

/* VA 0x001efe80, file offset 0x0efe80. Function pointer at 0x00612aec. */
void release_object_1efe80(uintptr_t base) __asm__("text_sub_1efe80");
ORIGINAL_TEXT(text_sub_1efe80)
void release_object_1efe80(uintptr_t base)
{
    nex_delete_allocation(call_1efe90(base));
}

/* VA 0x001f5de8, file offset 0x0f5de8. Function pointer at 0x00612e84. */
void forward_call_1f5de8(uintptr_t base) __asm__("text_sub_1f5de8");
ORIGINAL_TEXT(text_sub_1f5de8)
void forward_call_1f5de8(uintptr_t base)
{
    nex_delete_allocation(call_1a1588(base));
}

/* VA 0x001f72e8, file offset 0x0f72e8. Function pointer at 0x00612fd8. */
void forward_call_1f72e8(uintptr_t base) __asm__("text_sub_1f72e8");
ORIGINAL_TEXT(text_sub_1f72e8)
void forward_call_1f72e8(uintptr_t base)
{
    nex_delete_allocation(call_1a1588(base));
}

/* VA 0x001f921c, file offset 0x0f921c. */
void forward_call_1f921c(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1f921c");
ORIGINAL_TEXT(text_sub_1f921c)
void forward_call_1f921c(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(volatile uint32_t *)object = value;
    uintptr_t field_address = object + 0x20;
    uintptr_t result = call_240ba0(field_address, value, third, fourth);
    register uintptr_t adjusted __asm__("r0") = result - 0x20;
    __asm__("" : "+r"(adjusted));
    nex_delete_allocation(adjusted);
}

/* VA 0x001fcbe0, file offset 0x0fcbe0. */
void forward_call_1fcbe0(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_1fcbe0");
ORIGINAL_TEXT(text_sub_1fcbe0)
void forward_call_1fcbe0(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(uint32_t *)object = value;
    uintptr_t field_address = object + 0x18;
    uintptr_t result = call_236f84(field_address, value, third, fourth);
    register uintptr_t adjusted __asm__("r0") = result - 0x18;
    __asm__("" : "+r"(adjusted));
    nex_delete_allocation(adjusted);
}

/* VA 0x0020e3b8, file offset 0x10e3b8. Function pointer at 0x00613790. */
void forward_call_20e3b8(uintptr_t base) __asm__("text_sub_20e3b8");
ORIGINAL_TEXT(text_sub_20e3b8)
void forward_call_20e3b8(uintptr_t base)
{
    nex_delete_allocation(call_1a1588(base));
}

/* VA 0x0020fdc4, file offset 0x10fdc4. Function pointer at 0x0061386c. */
void release_object_20fdc4(uintptr_t base) __asm__("text_sub_20fdc4");
ORIGINAL_TEXT(text_sub_20fdc4)
void release_object_20fdc4(uintptr_t base)
{
    nex_delete_allocation(call_1a1588(base));
}

/* VA 0x00210118, file offset 0x110118. Function pointer at 0x00613904. */
void release_object_210118(uintptr_t base) __asm__("text_sub_210118");
ORIGINAL_TEXT(text_sub_210118)
void release_object_210118(uintptr_t base)
{
    nex_delete_allocation(call_222f8c(base));
}

/* VA 0x00210838, file offset 0x110838. */
void forward_call_210838(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_210838");
ORIGINAL_TEXT(text_sub_210838)
void forward_call_210838(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(volatile uint32_t *)object = value;
    uintptr_t field_address = object + 0x10;
    uintptr_t result = call_240ba0(field_address, value, third, fourth);
    register uintptr_t adjusted __asm__("r0") = result - 0x10;
    __asm__("" : "+r"(adjusted));
    nex_delete_allocation(adjusted);
}

/* VA 0x00210d18, file offset 0x110d18. Function pointer at 0x006139e4. */
void release_object_210d18(uintptr_t base) __asm__("text_sub_210d18");
ORIGINAL_TEXT(text_sub_210d18)
void release_object_210d18(uintptr_t base)
{
    nex_delete_allocation(call_224ff0(base));
}

/* VA 0x00213f64, file offset 0x113f64. Function pointer at 0x00613bc0. */
void release_object_213f64(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_213f64");
ORIGINAL_TEXT(text_sub_213f64)
void release_object_213f64(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    nex_delete_allocation(call_213f74(base, value, third, fourth));
}

/* VA 0x0021430c, file offset 0x11430c. Function pointer at 0x00613c90. */
void forward_call_21430c(uintptr_t object) __asm__("text_sub_21430c");
ORIGINAL_TEXT(text_sub_21430c)
void forward_call_21430c(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_615708;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    nex_delete_allocation(object);
}

/* VA 0x00217e64, file offset 0x117e64. Function pointer at 0x00613dd0. */
void forward_call_217e64(uintptr_t base) __asm__("text_sub_217e64");
ORIGINAL_TEXT(text_sub_217e64)
void forward_call_217e64(uintptr_t base)
{
    nex_delete_allocation(call_1a1588(base));
}

/* VA 0x00218294, file offset 0x118294. Function pointer at 0x00613edc. */
void forward_call_218294(uintptr_t object) __asm__("text_sub_218294");
ORIGINAL_TEXT(text_sub_218294)
void forward_call_218294(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_615708;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    nex_delete_allocation(object);
}

/* VA 0x0021b134, file offset 0x11b134. Function pointer at 0x00614298. */
void forward_call_21b134(uintptr_t base) __asm__("text_sub_21b134");
ORIGINAL_TEXT(text_sub_21b134)
void forward_call_21b134(uintptr_t base)
{
    nex_delete_allocation(call_1a1588(base));
}

/* VA 0x0021da88, file offset 0x11da88. Function pointer at 0x006142fc. */
void forward_call_21da88(uintptr_t base) __asm__("text_sub_21da88");
ORIGINAL_TEXT(text_sub_21da88)
void forward_call_21da88(uintptr_t base)
{
    nex_delete_allocation(call_1a1588(base));
}

/* VA 0x0021f7a4, file offset 0x11f7a4. Function pointer at 0x00614444. */
void forward_call_21f7a4(uintptr_t object) __asm__("text_sub_21f7a4");
ORIGINAL_TEXT(text_sub_21f7a4)
void forward_call_21f7a4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_615708;
    __asm__("" : "+r"(address));
    *(volatile uint32_t *)object = address;
    nex_delete_allocation(object);
}

/* VA 0x00220c60, file offset 0x120c60. */
void forward_call_220c60(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_220c60");
ORIGINAL_TEXT(text_sub_220c60)
void forward_call_220c60(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(uint32_t *)object = value;
    uintptr_t field_address = object + 0x20;
    uintptr_t result = call_240ba0(field_address, value, third, fourth);
    register uintptr_t adjusted __asm__("r0") = result - 0x20;
    __asm__("" : "+r"(adjusted));
    nex_delete_allocation(adjusted);
}

/* VA 0x002213ec, file offset 0x1213ec. Function pointer at 0x00614654. */
void forward_call_2213ec(uintptr_t base) __asm__("text_sub_2213ec");
ORIGINAL_TEXT(text_sub_2213ec)
void forward_call_2213ec(uintptr_t base)
{
    nex_delete_allocation(call_1a1588(base));
}

/* VA 0x00222d64, file offset 0x122d64. Function pointer at 0x006146f8. */
void release_object_222d64(uintptr_t object) __asm__("text_sub_222d64");
ORIGINAL_TEXT(text_sub_222d64)
void release_object_222d64(uintptr_t object)
{
    uintptr_t allocation = call_1a1588(object);
    nex_delete_allocation(allocation);
}

/* VA 0x00223080, file offset 0x123080. */
void forward_call_223080(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_223080");
ORIGINAL_TEXT(text_sub_223080)
void forward_call_223080(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(volatile uint32_t *)object = value;
    uintptr_t field_address = object + 8;
    uintptr_t result = call_5930c8(field_address, value, third, fourth);
    register uintptr_t adjusted __asm__("r0") = result - 8;
    __asm__("" : "+r"(adjusted));
    nex_delete_allocation(adjusted);
}

/* VA 0x002230f8, file offset 0x1230f8. */
void forward_call_2230f8(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_2230f8");
ORIGINAL_TEXT(text_sub_2230f8)
void forward_call_2230f8(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(volatile uint32_t *)object = value;
    uintptr_t field_address = object + 0x10;
    uintptr_t result = call_240ba0(field_address, value, third, fourth);
    register uintptr_t adjusted __asm__("r0") = result - 0x10;
    __asm__("" : "+r"(adjusted));
    nex_delete_allocation(adjusted);
}

/* VA 0x00223c8c, file offset 0x123c8c. Function pointer at 0x006147ac. */
void release_object_223c8c(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_223c8c");
ORIGINAL_TEXT(text_sub_223c8c)
void release_object_223c8c(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    nex_delete_allocation(call_223ca4(base, value, third, fourth));
}

/* VA 0x00224c8c, file offset 0x124c8c. Function pointer at 0x00614890. */
void release_object_224c8c(uintptr_t object) __asm__("text_sub_224c8c");
ORIGINAL_TEXT(text_sub_224c8c)
void release_object_224c8c(uintptr_t object)
{
    uintptr_t allocation = call_1a1588(object);
    nex_delete_allocation(allocation);
}

/* VA 0x00227e24, file offset 0x127e24. Function pointer at 0x00614af8. */
void release_object_227e24(uintptr_t base) __asm__("text_sub_227e24");
ORIGINAL_TEXT(text_sub_227e24)
void release_object_227e24(uintptr_t base)
{
    nex_delete_allocation(call_1a1588(base));
}

/* VA 0x0022ac60, file offset 0x12ac60. */
void forward_call_22ac60(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_22ac60");
ORIGINAL_TEXT(text_sub_22ac60)
void forward_call_22ac60(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(volatile uint32_t *)object = value;
    uintptr_t field_address = object + 8;
    uintptr_t result = call_236f84(field_address, value, third, fourth);
    register uintptr_t adjusted __asm__("r0") = result - 8;
    __asm__("" : "+r"(adjusted));
    nex_delete_allocation(adjusted);
}

/* VA 0x0022f328, file offset 0x12f328. */
void forward_call_22f328(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_22f328");
ORIGINAL_TEXT(text_sub_22f328)
void forward_call_22f328(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(uint32_t *)object = value;
    uintptr_t field_address = object + 8;
    uintptr_t result = call_5930c8(field_address, value, third, fourth);
    register uintptr_t adjusted __asm__("r0") = result - 8;
    __asm__("" : "+r"(adjusted));
    nex_delete_allocation(adjusted);
}

/* VA 0x0022f388, file offset 0x12f388. */
void forward_call_22f388(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_22f388");
ORIGINAL_TEXT(text_sub_22f388)
void forward_call_22f388(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(uint32_t *)object = value;
    uintptr_t field_address = object + 0x10;
    uintptr_t result = call_240ba0(field_address, value, third, fourth);
    register uintptr_t adjusted __asm__("r0") = result - 0x10;
    __asm__("" : "+r"(adjusted));
    nex_delete_allocation(adjusted);
}

/* VA 0x0022fdc0, file offset 0x12fdc0. */
void forward_call_22fdc0(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_22fdc0");
ORIGINAL_TEXT(text_sub_22fdc0)
void forward_call_22fdc0(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(uint32_t *)object = value;
    uintptr_t field_address = object + 8;
    uintptr_t result = call_236f84(field_address, value, third, fourth);
    register uintptr_t adjusted __asm__("r0") = result - 8;
    __asm__("" : "+r"(adjusted));
    nex_delete_allocation(adjusted);
}

/* VA 0x00231970, file offset 0x131970. Function pointer at 0x006150c4. */
void forward_call_231970(uintptr_t object) __asm__("text_sub_231970");
ORIGINAL_TEXT(text_sub_231970)
void forward_call_231970(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_6150c0;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    nex_delete_allocation(object);
}

/* VA 0x00231990, file offset 0x131990. Function pointer at 0x006150e0. */
void forward_call_231990(uintptr_t object) __asm__("text_sub_231990");
ORIGINAL_TEXT(text_sub_231990)
void forward_call_231990(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_6150dc;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    nex_delete_allocation(object);
}

/* VA 0x002446f8, file offset 0x1446f8. */
void forward_call_2446f8(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_2446f8");
ORIGINAL_TEXT(text_sub_2446f8)
void forward_call_2446f8(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(uint32_t *)object = value;
    uintptr_t field_address = object + 0x28;
    uintptr_t result = call_236f84(field_address, value, third, fourth);
    register uintptr_t adjusted __asm__("r0") = result - 0x28;
    __asm__("" : "+r"(adjusted));
    nex_delete_allocation(adjusted);
}

/* VA 0x002451ac, file offset 0x1451ac. Function pointer at 0x0061570c. */
void forward_call_2451ac(uintptr_t object) __asm__("text_sub_2451ac");
ORIGINAL_TEXT(text_sub_2451ac)
void forward_call_2451ac(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_615708;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    nex_delete_allocation(object);
}

/* VA 0x00252758, file offset 0x152758. */
void forward_call_252758(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_252758");
ORIGINAL_TEXT(text_sub_252758)
void forward_call_252758(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(uint32_t *)object = value;
    uintptr_t field_address = object + 0xc;
    uintptr_t result = call_240ba0(field_address, value, third, fourth);
    register uintptr_t adjusted __asm__("r0") = result - 0xc;
    __asm__("" : "+r"(adjusted));
    nex_delete_allocation(adjusted);
}

/* VA 0x00268048, file offset 0x168048. */
void forward_call_268048(uintptr_t object, uintptr_t value) __asm__("text_sub_268048");
ORIGINAL_TEXT(text_sub_268048)
void forward_call_268048(uintptr_t object, uintptr_t value)
{
    *(uint32_t *)object = value;
    uintptr_t field_address = object + 0x1c;
    uintptr_t result = call_26446c(field_address);
    register uintptr_t adjusted __asm__("r0") = result - 0x1c;
    __asm__("" : "+r"(adjusted));
    release_allocation(adjusted);
}

/* VA 0x002996dc, file offset 0x1996dc. Function pointer at 0x00615e54. */
void forward_call_2996dc(uintptr_t object) __asm__("text_sub_2996dc");
ORIGINAL_TEXT(text_sub_2996dc)
void forward_call_2996dc(uintptr_t object)
{
    register uintptr_t address __asm__("r2") = (uintptr_t)virtual_method_615dc8;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)object = address;
    register uintptr_t address_2 __asm__("r2") = (uintptr_t)data_value_66b1f4;
    __asm__("" : "+r"(address_2));
    *(uint32_t *)address_2 = constant;
    release_allocation(object);
}

/* VA 0x0029db70, file offset 0x19db70. */
void release_object_29db70(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_29db70");
ORIGINAL_TEXT(text_sub_29db70)
void release_object_29db70(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(uint32_t *)base = value;
    call_29d540(base, 0, third, fourth);
    release_allocation(base);
}

/* VA 0x002a18ec, file offset 0x1a18ec. Function pointer at 0x00615f60. */
void forward_call_2a18ec(uintptr_t object) __asm__("text_sub_2a18ec");
ORIGINAL_TEXT(text_sub_2a18ec)
void forward_call_2a18ec(uintptr_t object)
{
    uintptr_t result = call_2a1900(object);
    release_allocation(result);
}

/* VA 0x002a1c74, file offset 0x1a1c74. Function pointer at 0x00615fcc. */
void release_object_2a1c74(uintptr_t base) __asm__("text_sub_2a1c74");
ORIGINAL_TEXT(text_sub_2a1c74)
void release_object_2a1c74(uintptr_t base)
{
    release_allocation(call_2a1900(base));
}

/* VA 0x002a6dc0, file offset 0x1a6dc0. Function pointer at 0x00616068. */
void release_object_2a6dc0(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_2a6dc0");
ORIGINAL_TEXT(text_sub_2a6dc0)
void release_object_2a6dc0(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    release_allocation(call_2a6dd0(base, value, third, fourth));
}

/* VA 0x002ac42c, file offset 0x1ac42c. Function pointer at 0x006162d0. */
void forward_call_2ac42c(uintptr_t object) __asm__("text_sub_2ac42c");
ORIGINAL_TEXT(text_sub_2ac42c)
void forward_call_2ac42c(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_6162cc;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    release_allocation(object);
}

/* VA 0x002b7fa0, file offset 0x1b7fa0. Function pointer at 0x00616700. */
void forward_call_2b7fa0(uintptr_t object) __asm__("text_sub_2b7fa0");
ORIGINAL_TEXT(text_sub_2b7fa0)
void forward_call_2b7fa0(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_6166fc;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    release_allocation(object);
}

/* VA 0x002bbd9c, file offset 0x1bbd9c. Function pointer at 0x0061673c. */
void release_object_2bbd9c(uintptr_t object) __asm__("text_sub_2bbd9c");
ORIGINAL_TEXT(text_sub_2bbd9c)
void release_object_2bbd9c(uintptr_t object)
{
    uintptr_t allocation = call_2b7fb4(object);
    release_allocation(allocation);
}

/* VA 0x002bc9d8, file offset 0x1bc9d8. Function pointer at 0x006167b0. */
void forward_call_2bc9d8(uintptr_t object) __asm__("text_sub_2bc9d8");
ORIGINAL_TEXT(text_sub_2bc9d8)
void forward_call_2bc9d8(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_6167ac;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    release_allocation(object);
}

/* VA 0x002bda58, file offset 0x1bda58. Function pointer at 0x006167e8. */
void release_object_2bda58(uintptr_t object) __asm__("text_sub_2bda58");
ORIGINAL_TEXT(text_sub_2bda58)
void release_object_2bda58(uintptr_t object)
{
    uintptr_t allocation = call_2b7fb4(object);
    release_allocation(allocation);
}

/* VA 0x002bdb00, file offset 0x1bdb00. Function pointer at 0x006167fc. */
void release_object_2bdb00(uintptr_t base) __asm__("text_sub_2bdb00");
ORIGINAL_TEXT(text_sub_2bdb00)
void release_object_2bdb00(uintptr_t base)
{
    release_allocation(call_2b7fb4(base));
}

/* VA 0x002c06f8, file offset 0x1c06f8. Function pointer at 0x00616810. */
void release_object_2c06f8(uintptr_t base) __asm__("text_sub_2c06f8");
ORIGINAL_TEXT(text_sub_2c06f8)
void release_object_2c06f8(uintptr_t base)
{
    release_allocation(call_2c0710(base));
}

/* VA 0x002cb7bc, file offset 0x1cb7bc. Function pointer at 0x00616bb4. */
void forward_call_2cb7bc(uintptr_t object) __asm__("text_sub_2cb7bc");
ORIGINAL_TEXT(text_sub_2cb7bc)
void forward_call_2cb7bc(uintptr_t object)
{
    uintptr_t receiver = call_2e806c(object);
    release_allocation(receiver);
}

/* VA 0x002d7618, file offset 0x1d7618. Function pointer at 0x00617170. */
void release_object_2d7618(uintptr_t base) __asm__("text_sub_2d7618");
ORIGINAL_TEXT(text_sub_2d7618)
void release_object_2d7618(uintptr_t base)
{
    release_allocation(call_421b00(base));
}

/* VA 0x002e1c48, file offset 0x1e1c48. Function pointer at 0x006173ac. */
void forward_call_2e1c48(uintptr_t object) __asm__("text_sub_2e1c48");
ORIGINAL_TEXT(text_sub_2e1c48)
void forward_call_2e1c48(uintptr_t object)
{
    uintptr_t result = call_2e806c(object);
    release_allocation(result);
}

/* VA 0x002e36d0, file offset 0x1e36d0. Function pointer at 0x006175e0. */
void forward_call_2e36d0(uintptr_t object) __asm__("text_sub_2e36d0");
ORIGINAL_TEXT(text_sub_2e36d0)
void forward_call_2e36d0(uintptr_t object)
{
    uintptr_t result = call_2e806c(object);
    release_allocation(result);
}

/* VA 0x002e4f3c, file offset 0x1e4f3c. Function pointer at 0x00617760. */
void forward_call_2e4f3c(uintptr_t object) __asm__("text_sub_2e4f3c");
ORIGINAL_TEXT(text_sub_2e4f3c)
void forward_call_2e4f3c(uintptr_t object)
{
    uintptr_t result = call_2e806c(object);
    release_allocation(result);
}

/* VA 0x002e8058, file offset 0x1e8058. Function pointer at 0x0061797c. */
void release_object_2e8058(uintptr_t base) __asm__("text_sub_2e8058");
ORIGINAL_TEXT(text_sub_2e8058)
void release_object_2e8058(uintptr_t base)
{
    release_allocation(call_2e806c(base));
}

/* VA 0x002e828c, file offset 0x1e828c. Function pointer at 0x006179d4. */
void forward_call_2e828c(uintptr_t object) __asm__("text_sub_2e828c");
ORIGINAL_TEXT(text_sub_2e828c)
void forward_call_2e828c(uintptr_t object)
{
    uintptr_t result = call_2e8704(object);
    release_allocation(result);
}

/* VA 0x002e82f4, file offset 0x1e82f4. Function pointer at 0x006179e4. */
void forward_call_2e82f4(uintptr_t object) __asm__("text_sub_2e82f4");
ORIGINAL_TEXT(text_sub_2e82f4)
void forward_call_2e82f4(uintptr_t object)
{
    uintptr_t result = call_2e8704(object);
    release_allocation(result);
}

/* VA 0x002e8794, file offset 0x1e8794. Function pointer at 0x00617a04. */
void release_object_2e8794(uintptr_t base) __asm__("text_sub_2e8794");
ORIGINAL_TEXT(text_sub_2e8794)
void release_object_2e8794(uintptr_t base)
{
    release_allocation(call_2e8704(base));
}

/* VA 0x002ebefc, file offset 0x1ebefc. Function pointer at 0x00617b70. */
void release_object_2ebefc(uintptr_t base) __asm__("text_sub_2ebefc");
ORIGINAL_TEXT(text_sub_2ebefc)
void release_object_2ebefc(uintptr_t base)
{
    release_allocation(call_2e806c(base));
}

/* VA 0x002fb130, file offset 0x1fb130. Function pointer at 0x0061815c. */
void release_object_2fb130(uintptr_t base) __asm__("text_sub_2fb130");
ORIGINAL_TEXT(text_sub_2fb130)
void release_object_2fb130(uintptr_t base)
{
    release_allocation(call_2fb140(base));
}

/* VA 0x0030e11c, file offset 0x20e11c. Function pointer at 0x00618338. */
void release_object_30e11c(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_30e11c");
ORIGINAL_TEXT(text_sub_30e11c)
void release_object_30e11c(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    release_allocation(call_30e12c(base, value, third, fourth));
}

/* VA 0x0032c7dc, file offset 0x22c7dc. Function pointer at 0x00618b20. */
void forward_call_32c7dc(uintptr_t object) __asm__("text_sub_32c7dc");
ORIGINAL_TEXT(text_sub_32c7dc)
void forward_call_32c7dc(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_618b1c;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    release_allocation(object);
}

/* VA 0x0032c9b0, file offset 0x22c9b0. Function pointer at 0x00618b4c. */
void forward_call_32c9b0(uintptr_t object) __asm__("text_sub_32c9b0");
ORIGINAL_TEXT(text_sub_32c9b0)
void forward_call_32c9b0(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_618b48;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    release_allocation(object);
}

/* VA 0x0032ccb4, file offset 0x22ccb4. Function pointer at 0x00618ba4. */
void forward_call_32ccb4(uintptr_t object) __asm__("text_sub_32ccb4");
ORIGINAL_TEXT(text_sub_32ccb4)
void forward_call_32ccb4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_618ba0;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    release_allocation(object);
}

/* VA 0x0032ce88, file offset 0x22ce88. Function pointer at 0x00618bd0. */
void forward_call_32ce88(uintptr_t object) __asm__("text_sub_32ce88");
ORIGINAL_TEXT(text_sub_32ce88)
void forward_call_32ce88(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_618bcc;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    release_allocation(object);
}

/* VA 0x0033099c, file offset 0x23099c. Function pointer at 0x00618f80. */
void forward_call_33099c(uintptr_t object) __asm__("text_sub_33099c");
ORIGINAL_TEXT(text_sub_33099c)
void forward_call_33099c(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_618f7c;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    release_allocation(object);
}

/* VA 0x00345140, file offset 0x245140. Function pointer at 0x00619ae4. */
void forward_call_345140(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_345140");
ORIGINAL_TEXT(text_sub_345140)
void forward_call_345140(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    uintptr_t result = call_3471f0(object, value, third, fourth);
    release_allocation(result);
}

/* VA 0x00345350, file offset 0x245350. Function pointer at 0x00619b50. */
void forward_call_345350(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_345350");
ORIGINAL_TEXT(text_sub_345350)
void forward_call_345350(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    uintptr_t result = call_3471f0(object, value, third, fourth);
    release_allocation(result);
}

/* VA 0x00345384, file offset 0x245384. Function pointer at 0x00619b6c. */
void forward_call_345384(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_345384");
ORIGINAL_TEXT(text_sub_345384)
void forward_call_345384(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    uintptr_t result = call_3471f0(object, value, third, fourth);
    release_allocation(result);
}

/* VA 0x00346c84, file offset 0x246c84. Function pointer at 0x00619e2c. */
void release_object_346c84(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_346c84");
ORIGINAL_TEXT(text_sub_346c84)
void release_object_346c84(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    release_allocation(call_3471f0(base, value, third, fourth));
}

/* VA 0x00357bc0, file offset 0x257bc0. Function pointer at 0x0061a350. */
void release_object_357bc0(uintptr_t base) __asm__("text_sub_357bc0");
ORIGINAL_TEXT(text_sub_357bc0)
void release_object_357bc0(uintptr_t base)
{
    release_allocation(call_357f3c(base));
}

/* VA 0x00357f28, file offset 0x257f28. Function pointer at 0x0061a3d0. */
void forward_call_357f28(uintptr_t object) __asm__("text_sub_357f28");
ORIGINAL_TEXT(text_sub_357f28)
void forward_call_357f28(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61a3cc;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    release_allocation(object);
}

/* VA 0x0035a1a0, file offset 0x25a1a0. Function pointer at 0x0061a514. */
void release_object_35a1a0(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_35a1a0");
ORIGINAL_TEXT(text_sub_35a1a0)
void release_object_35a1a0(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    release_allocation(call_35a658(base, value, third, fourth));
}

/* VA 0x0036e46c, file offset 0x26e46c. */
void release_object_36e46c(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_36e46c");
ORIGINAL_TEXT(text_sub_36e46c)
void release_object_36e46c(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(uint32_t *)base = value;
    release_allocation(call_373504(base, value, third, fourth));
}

/* VA 0x003750d0, file offset 0x2750d0. Function pointer at 0x0061ae04. */
void release_object_3750d0(uintptr_t base) __asm__("text_sub_3750d0");
ORIGINAL_TEXT(text_sub_3750d0)
void release_object_3750d0(uintptr_t base)
{
    release_allocation(call_379090(base));
}

/* VA 0x0037f4ec, file offset 0x27f4ec. */
void release_object_37f4ec(uintptr_t base, uintptr_t value) __asm__("text_sub_37f4ec");
ORIGINAL_TEXT(text_sub_37f4ec)
void release_object_37f4ec(uintptr_t base, uintptr_t value)
{
    *(uint32_t *)base = value;
    call_37f3bc(base);
    release_allocation(base);
}

/* VA 0x003b5fc4, file offset 0x2b5fc4. Function pointer at 0x0061be24. */
void forward_call_3b5fc4(uintptr_t object) __asm__("text_sub_3b5fc4");
ORIGINAL_TEXT(text_sub_3b5fc4)
void forward_call_3b5fc4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = 0x61bf88;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    release_allocation(object);
}

/* VA 0x003b66c4, file offset 0x2b66c4. Function pointer at 0x0061be8c. */
void forward_call_3b66c4(uintptr_t object) __asm__("text_sub_3b66c4");
ORIGINAL_TEXT(text_sub_3b66c4)
void forward_call_3b66c4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = 0x61bf98;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    release_allocation(object);
}

/* VA 0x003b68f4, file offset 0x2b68f4. Function pointer at 0x0061bee4. */
void forward_call_3b68f4(uintptr_t object) __asm__("text_sub_3b68f4");
ORIGINAL_TEXT(text_sub_3b68f4)
void forward_call_3b68f4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = 0x61bfa8;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    release_allocation(object);
}

/* VA 0x003cf77c, file offset 0x2cf77c. Function pointer at 0x0061c484. */
void release_object_3cf77c(uintptr_t base) __asm__("text_sub_3cf77c");
ORIGINAL_TEXT(text_sub_3cf77c)
void release_object_3cf77c(uintptr_t base)
{
    release_allocation(call_3d5e48(base));
}

/* VA 0x003d7600, file offset 0x2d7600. Function pointer at 0x0061c568. */
void release_object_3d7600(uintptr_t base) __asm__("text_sub_3d7600");
ORIGINAL_TEXT(text_sub_3d7600)
void release_object_3d7600(uintptr_t base)
{
    release_allocation(call_3d7610(base));
}

/* VA 0x003e7508, file offset 0x2e7508. Function pointer at 0x0061cb08. */
void release_object_3e7508(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_3e7508");
ORIGINAL_TEXT(text_sub_3e7508)
void release_object_3e7508(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    release_allocation(call_41cd84(base, value, third, fourth));
}

/* VA 0x003f4998, file offset 0x2f4998. Function pointer at 0x0061cd34. */
void forward_call_3f4998(uintptr_t object) __asm__("text_sub_3f4998");
ORIGINAL_TEXT(text_sub_3f4998)
void forward_call_3f4998(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61cd30;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    release_allocation(object);
}

/* VA 0x003fc464, file offset 0x2fc464. */
void release_object_3fc464(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_3fc464");
ORIGINAL_TEXT(text_sub_3fc464)
void release_object_3fc464(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(uint32_t *)base = value;
    call_3fbf04(base, value, third, fourth);
    nex_delete_allocation(base);
}

/* VA 0x003ffa48, file offset 0x2ffa48. Function pointer at 0x0061cf24. */
void forward_call_3ffa48(uintptr_t object) __asm__("text_sub_3ffa48");
ORIGINAL_TEXT(text_sub_3ffa48)
void forward_call_3ffa48(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)virtual_method_61cf20;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    release_allocation(object);
}

/* VA 0x00423774, file offset 0x323774. Function pointer at 0x0061d9a4. */
void release_object_423774(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_423774");
ORIGINAL_TEXT(text_sub_423774)
void release_object_423774(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    release_allocation(call_423784(base, value, third, fourth));
}

/* VA 0x0042503c, file offset 0x32503c. Function pointer at 0x0061da78. */
void release_object_42503c(uintptr_t object) __asm__("text_sub_42503c");
ORIGINAL_TEXT(text_sub_42503c)
void release_object_42503c(uintptr_t object)
{
    uintptr_t allocation = call_421b00(object);
    release_allocation(allocation);
}

/* VA 0x00425124, file offset 0x325124. Function pointer at 0x0061daac. */
void release_object_425124(uintptr_t object) __asm__("text_sub_425124");
ORIGINAL_TEXT(text_sub_425124)
void release_object_425124(uintptr_t object)
{
    uintptr_t allocation = call_421b00(object);
    release_allocation(allocation);
}

/* VA 0x00426540, file offset 0x326540. Function pointer at 0x0061dbd8. */
void forward_call_426540(uintptr_t object) __asm__("text_sub_426540");
ORIGINAL_TEXT(text_sub_426540)
void forward_call_426540(uintptr_t object)
{
    uintptr_t receiver = call_421b00(object);
    release_allocation(receiver);
}

/* VA 0x00426734, file offset 0x326734. Function pointer at 0x0061dc30. */
void forward_call_426734(uintptr_t object) __asm__("text_sub_426734");
ORIGINAL_TEXT(text_sub_426734)
void forward_call_426734(uintptr_t object)
{
    uintptr_t receiver = call_421b00(object);
    release_allocation(receiver);
}

/* VA 0x0042682c, file offset 0x32682c. Function pointer at 0x0061dc64. */
void forward_call_42682c(uintptr_t object) __asm__("text_sub_42682c");
ORIGINAL_TEXT(text_sub_42682c)
void forward_call_42682c(uintptr_t object)
{
    uintptr_t receiver = call_421b00(object);
    release_allocation(receiver);
}

/* VA 0x00426f70, file offset 0x326f70. Function pointer at 0x0061dd24. */
void forward_call_426f70(uintptr_t object) __asm__("text_sub_426f70");
ORIGINAL_TEXT(text_sub_426f70)
void forward_call_426f70(uintptr_t object)
{
    uintptr_t result = call_421b00(object);
    release_allocation(result);
}

/* VA 0x00427e90, file offset 0x327e90. Function pointer at 0x0061ddb0. */
void forward_call_427e90(uintptr_t object) __asm__("text_sub_427e90");
ORIGINAL_TEXT(text_sub_427e90)
void forward_call_427e90(uintptr_t object)
{
    uintptr_t result = call_421b00(object);
    release_allocation(result);
}

/* VA 0x00429148, file offset 0x329148. Function pointer at 0x0061de2c. */
void forward_call_429148(uintptr_t object) __asm__("text_sub_429148");
ORIGINAL_TEXT(text_sub_429148)
void forward_call_429148(uintptr_t object)
{
    uintptr_t result = call_421b00(object);
    release_allocation(result);
}

/* VA 0x00429240, file offset 0x329240. Function pointer at 0x0061de60. */
void release_object_429240(uintptr_t base) __asm__("text_sub_429240");
ORIGINAL_TEXT(text_sub_429240)
void release_object_429240(uintptr_t base)
{
    release_allocation(call_421b00(base));
}

/* VA 0x0044487c, file offset 0x34487c. Function pointer at 0x0061e504. */
void release_object_44487c(uintptr_t base) __asm__("text_sub_44487c");
ORIGINAL_TEXT(text_sub_44487c)
void release_object_44487c(uintptr_t base)
{
    release_allocation(call_44488c(base));
}

/* VA 0x0044c450, file offset 0x34c450. Function pointer at 0x0061e810. */
void release_object_44c450(uintptr_t base) __asm__("text_sub_44c450");
ORIGINAL_TEXT(text_sub_44c450)
void release_object_44c450(uintptr_t base)
{
    release_allocation(call_44c460(base));
}

/* VA 0x00450760, file offset 0x350760. Function pointer at 0x0061e860. */
void release_object_450760(uintptr_t base) __asm__("text_sub_450760");
ORIGINAL_TEXT(text_sub_450760)
void release_object_450760(uintptr_t base)
{
    release_allocation(call_450770(base));
}

/* VA 0x004509bc, file offset 0x3509bc. Function pointer at 0x0061e8e4. */
void release_object_4509bc(uintptr_t object) __asm__("text_sub_4509bc");
ORIGINAL_TEXT(text_sub_4509bc)
void release_object_4509bc(uintptr_t object)
{
    uintptr_t allocation = call_4611d8_abi_1(object);
    release_allocation(allocation);
}

/* VA 0x00450f28, file offset 0x350f28. Function pointer at 0x0061e944. */
void release_object_450f28(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_450f28");
ORIGINAL_TEXT(text_sub_450f28)
void release_object_450f28(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    uintptr_t allocation = call_4611d8_abi_2(object, value, third, fourth);
    release_allocation(allocation);
}

/* VA 0x00452268, file offset 0x352268. Function pointer at 0x0061ea98. */
void release_object_452268(uintptr_t base) __asm__("text_sub_452268");
ORIGINAL_TEXT(text_sub_452268)
void release_object_452268(uintptr_t base)
{
    release_allocation(call_4611d8_abi_1(base));
}

/* VA 0x00458b3c, file offset 0x358b3c. Function pointer at 0x0061ee40. */
void release_object_458b3c(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_458b3c");
ORIGINAL_TEXT(text_sub_458b3c)
void release_object_458b3c(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    release_allocation(call_458b4c(base, value, third, fourth));
}

/* VA 0x0045c0cc, file offset 0x35c0cc. */
void forward_call_45c0cc(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_45c0cc");
ORIGINAL_TEXT(text_sub_45c0cc)
void forward_call_45c0cc(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(uint32_t *)object = value;
    uintptr_t field_address = object + 8;
    uintptr_t result = call_30618c(field_address, value, third, fourth);
    register uintptr_t adjusted __asm__("r0") = result - 8;
    __asm__("" : "+r"(adjusted));
    release_allocation(adjusted);
}

/* VA 0x00461574, file offset 0x361574. Function pointer at 0x0061f24c. */
void release_object_461574(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_461574");
ORIGINAL_TEXT(text_sub_461574)
void release_object_461574(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    release_allocation(call_461584(base, value, third, fourth));
}

/* VA 0x004b1f68, file offset 0x3b1f68. Function pointer at 0x0061c63c. */
void release_object_4b1f68(uintptr_t base) __asm__("text_sub_4b1f68");
ORIGINAL_TEXT(text_sub_4b1f68)
void release_object_4b1f68(uintptr_t base)
{
    nex_delete_allocation((call_3d9df0(base) - 4));
}

/* VA 0x004b2610, file offset 0x3b2610. */
void release_object_4b2610(uintptr_t base) __asm__("text_sub_4b2610");
ORIGINAL_TEXT(text_sub_4b2610)
void release_object_4b2610(uintptr_t base)
{
    release_allocation(call_2c0710(base));
}

/* VA 0x0053ed40, file offset 0x43ed40. Function pointer at 0x0060f8fc. */
void forward_call_53ed40(uintptr_t object) __asm__("text_sub_53ed40");
ORIGINAL_TEXT(text_sub_53ed40)
void forward_call_53ed40(uintptr_t object)
{
    uintptr_t receiver = call_233580(object);
    nex_delete_allocation(receiver);
}

/* VA 0x0053ed50, file offset 0x43ed50. Function pointer at 0x0060f90c. */
void forward_call_53ed50(uintptr_t object) __asm__("text_sub_53ed50");
ORIGINAL_TEXT(text_sub_53ed50)
void forward_call_53ed50(uintptr_t object)
{
    uintptr_t result = call_233580(object);
    nex_delete_allocation(result);
}

/* VA 0x0053ed64, file offset 0x43ed64. Function pointer at 0x0060f91c. */
void forward_call_53ed64(uintptr_t object) __asm__("text_sub_53ed64");
ORIGINAL_TEXT(text_sub_53ed64)
void forward_call_53ed64(uintptr_t object)
{
    uintptr_t result = call_233580(object);
    nex_delete_allocation(result);
}

/* VA 0x0053ed78, file offset 0x43ed78. Function pointer at 0x0060f92c. */
void forward_call_53ed78(uintptr_t object) __asm__("text_sub_53ed78");
ORIGINAL_TEXT(text_sub_53ed78)
void forward_call_53ed78(uintptr_t object)
{
    uintptr_t result = call_233580(object);
    nex_delete_allocation(result);
}

/* VA 0x0053ed8c, file offset 0x43ed8c. Function pointer at 0x0060f93c. */
void release_object_53ed8c(uintptr_t base) __asm__("text_sub_53ed8c");
ORIGINAL_TEXT(text_sub_53ed8c)
void release_object_53ed8c(uintptr_t base)
{
    nex_delete_allocation(call_233580(base));
}

/* VA 0x0054c554, file offset 0x44c554. Function pointer at 0x00612bd8. */
void release_object_54c554(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_54c554");
ORIGINAL_TEXT(text_sub_54c554)
void release_object_54c554(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    nex_delete_allocation(call_54c564(base, value, third, fourth));
}

/* VA 0x0054d5d4, file offset 0x44d5d4. Function pointer at 0x00612c44. */
void release_object_54d5d4(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_54d5d4");
ORIGINAL_TEXT(text_sub_54d5d4)
void release_object_54d5d4(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    nex_delete_allocation(call_54d5e4(base, value, third, fourth));
}

/* VA 0x005527a0, file offset 0x4527a0. Function pointer at 0x00614e30. */
void release_object_5527a0(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_5527a0");
ORIGINAL_TEXT(text_sub_5527a0)
void release_object_5527a0(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    nex_delete_allocation(call_5527b0(base, value, third, fourth));
}

/* VA 0x00556ae8, file offset 0x456ae8. Function pointer at 0x006164f8. */
void forward_call_556ae8(uintptr_t object) __asm__("text_sub_556ae8");
ORIGINAL_TEXT(text_sub_556ae8)
void forward_call_556ae8(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_6164f4;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    release_allocation(object);
}

/* VA 0x00556b6c, file offset 0x456b6c. Function pointer at 0x00616510. */
void forward_call_556b6c(uintptr_t object) __asm__("text_sub_556b6c");
ORIGINAL_TEXT(text_sub_556b6c)
void forward_call_556b6c(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61650c;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    release_allocation(object);
}

}
