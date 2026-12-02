#include "runtime/original_text.h"
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

extern unsigned char data_data_value_63e68c[] __asm__("data_value_63e68c");
extern unsigned char data_data_value_63ee70[] __asm__("data_value_63ee70");
extern unsigned char data_data_value_65f084[] __asm__("data_value_65f084");
extern unsigned char data_data_value_66b158[] __asm__("data_value_66b158");
extern unsigned char data_data_value_66e638[] __asm__("data_value_66e638");
extern unsigned char data_layout_dimension_pairs_5b88a8[] __asm__("layout_dimension_pairs_5b88a8");
extern unsigned char data_lookup_string_61859c[] __asm__("lookup_string_61859c");
extern unsigned char data_mapped_pointer_slots_6157e8[] __asm__("mapped_pointer_slots_6157e8");
extern unsigned char data_mapped_pointer_slots_615b60[] __asm__("mapped_pointer_slots_615b60");
extern unsigned char data_mapped_pointer_slots_616b74[] __asm__("mapped_pointer_slots_616b74");
extern unsigned char data_mapped_pointer_slots_616ccc[] __asm__("mapped_pointer_slots_616ccc");
extern unsigned char data_mapped_pointer_slots_61ae90[] __asm__("mapped_pointer_slots_61ae90");
extern unsigned char data_scene_node_initialized_field_63e1a8[] __asm__("scene_node_initialized_field_63e1a8");
extern unsigned char data_virtual_method_613c38[] __asm__("virtual_method_613c38");
extern unsigned char data_virtual_method_616308[] __asm__("virtual_method_616308");
extern unsigned char data_virtual_method_61667c[] __asm__("virtual_method_61667c");
extern unsigned char data_virtual_method_618c08[] __asm__("virtual_method_618c08");
extern unsigned char data_virtual_method_619a34[] __asm__("virtual_method_619a34");
extern unsigned char data_virtual_method_61bc44[] __asm__("virtual_method_61bc44");
extern unsigned char data_zero_storage_65f10c[] __asm__("zero_storage_65f10c");

/* VA 0x0010626c, file offset 0x00626c. Call at 0x00105424. */
void update_or_read_fields_10626c(uint8_t *first, uint32_t second) __asm__("text_sub_10626c");
ORIGINAL_TEXT(text_sub_10626c)
void update_or_read_fields_10626c(uint8_t *first, uint32_t second)
{
    *(uint32_t *)(first + 4) = second;
    *(uint32_t *)((first + 4) + 4) = 0;
}

/* VA 0x00138548, file offset 0x038548. Call at 0x00526088. */
void process_fields_138548(uint32_t *arg_1,int arg_2,uint32_t arg_3,uint32_t arg_4) __asm__("text_sub_138548");
ORIGINAL_TEXT(text_sub_138548)
void process_fields_138548(uint32_t *arg_1,int arg_2,uint32_t arg_3,uint32_t arg_4)
{
    *arg_1 = arg_3;
    arg_1[1] = arg_4;
    if (arg_2 == 0) {
        arg_1[3] = 2;
    }
    else {
        arg_1[3] = 0;
    }
    arg_1[4] = 1;
    arg_1[5] = 0;
    arg_1[6] = 0;
    arg_1[7] = 0;
    arg_1[2] = arg_2;
    arg_1[0xb] = 0;
    arg_1[8] = 1;
    arg_1[9] = 0xffffffff;
    arg_1[10] = 0;
}

/* VA 0x0013a808, file offset 0x03a808. Call at 0x00520afc. */
uint32_t process_fields_13a808(uint32_t *arg_1,uint32_t *arg_2,uint32_t *arg_3) __asm__("text_sub_13a808");
ORIGINAL_TEXT(text_sub_13a808)
uint32_t process_fields_13a808(uint32_t *arg_1,uint32_t *arg_2,uint32_t *arg_3)
{
    *arg_1 = 1;
    *arg_2 = 2;
    *arg_3 = 0;
    return 0;
}

/* VA 0x0013b33c, file offset 0x03b33c. Call at 0x0013b840. */
int process_fields_13b33c(int *arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4) __asm__("text_sub_13b33c");
ORIGINAL_TEXT(text_sub_13b33c)
int process_fields_13b33c(int *arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4)
{
    int number_1;
    int number_2;
    int number_3;

    number_1 = ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x20))))((uintptr_t)(arg_1[2]));
    number_2 = ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x14))))((uintptr_t)(arg_1[2]), (uintptr_t)(arg_2), (uintptr_t)(arg_3), (uintptr_t)(arg_4));
    if ((number_2 == 0) && (number_3 = ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x20))))((uintptr_t)(arg_1[2])), number_3 != number_1)) {
        arg_1[0x20] = number_1;
    }
    return number_2;
}

/* VA 0x00142a70, file offset 0x042a70. Call at 0x005330e0. */
void process_fields_142a70(uint32_t *arg_1,uint32_t arg_2) __asm__("text_sub_142a70");
ORIGINAL_TEXT(text_sub_142a70)
void process_fields_142a70(uint32_t *arg_1,uint32_t arg_2)
{
    *arg_1 = arg_2;
    arg_1[1] = 0;
    arg_1[2] = 0;
    arg_1[3] = 0;
    arg_1[4] = 0;
    arg_1[5] = 0;
}

/* VA 0x00144cf8, file offset 0x044cf8. Call at 0x00145530. */
uint32_t update_or_read_fields_144cf8(uint8_t *first) __asm__("text_dispatch_via_callback_144cf8");
ORIGINAL_TEXT(text_dispatch_via_callback_144cf8)
uint32_t update_or_read_fields_144cf8(uint8_t *first)
{
    if (first == 0) {
        return 0x271C;
    }
    if (*(uint32_t *)(first + 4) == 0) {
        return 0x271F;
    }
    uint32_t v0 = ((uint32_t (*)(uint32_t))(*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 4) + 16))))((uint32_t)first);
    return v0;
}

/* VA 0x00145bd4, file offset 0x045bd4. Call at 0x005382f8. */
uint32_t update_or_read_fields_145bd4(uint8_t *first) __asm__("text_dispatch_via_callback_145bd4");
ORIGINAL_TEXT(text_dispatch_via_callback_145bd4)
uint32_t update_or_read_fields_145bd4(uint8_t *first)
{
    if (first == 0) {
        return 0x2721;
    }
    if (*(uint32_t *)first == 0) {
        return 0x271F;
    }
    if (*(uint32_t *)((uint8_t *)*(uint32_t *)first + 4) == 0) {
        return 0x271B;
    }
    uint32_t v0 = ((uint32_t (*)(uint32_t))(*(uint32_t *)((uint8_t *)*(uint32_t *)first + 4)))((uint32_t)first);
    return v0;
}

/* VA 0x00145e50, file offset 0x045e50. Call at 0x00536798. */
uint32_t update_or_read_fields_145e50(uint8_t *first) __asm__("text_dispatch_via_callback_145e50");
ORIGINAL_TEXT(text_dispatch_via_callback_145e50)
uint32_t update_or_read_fields_145e50(uint8_t *first)
{
    if (first == 0) {
        return 0x2721;
    }
    if (*(uint32_t *)(first + 24) == 0) {
        return 0x271F;
    }
    if (*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 24) + 112) == 0) {
        return 0x271B;
    }
    uint32_t v0 = ((uint32_t (*)(uint32_t))(*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 24) + 112)))((uint32_t)first);
    return v0;
}

/* VA 0x00145ed0, file offset 0x045ed0. Call at 0x00537c38. */
uint32_t update_or_read_fields_145ed0(uint8_t *first) __asm__("text_dispatch_via_callback_145ed0");
ORIGINAL_TEXT(text_dispatch_via_callback_145ed0)
uint32_t update_or_read_fields_145ed0(uint8_t *first)
{
    if (first == 0) {
        return 0x2721;
    }
    if (*(uint32_t *)(first + 24) == 0) {
        return 0x271F;
    }
    if (*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 24) + 16) == 0) {
        return 0x271B;
    }
    uint32_t v0 = ((uint32_t (*)(uint32_t))(*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 24) + 16)))((uint32_t)first);
    return v0;
}

/* VA 0x00146180, file offset 0x046180. Call at 0x001488bc. */
uint32_t update_or_read_fields_146180(uint8_t *first) __asm__("text_dispatch_via_callback_146180");
ORIGINAL_TEXT(text_dispatch_via_callback_146180)
uint32_t update_or_read_fields_146180(uint8_t *first)
{
    if (first == 0) {
        return 0x271C;
    }
    uint32_t v0 = ((uint32_t (*)(uint32_t))(*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 4) + 8)))((uint32_t)first);
    return v0;
}

/* VA 0x00159e9c, file offset 0x059e9c. Named RomFS export. */
ORIGINAL_TEXT(text_battleinst_battleinst_iswin_159e9c)
_Bool text_battleinst_battleinst_iswin_159e9c(int arg_1)
{
    return *(char *)(arg_1 + 0x440) == '\x01';
}

/* VA 0x0015a760, file offset 0x05a760. Named RomFS export. */
ORIGINAL_TEXT(text_battleinst_battleinstmanager_getmodeldata_15a760)
int text_battleinst_battleinstmanager_getmodeldata_15a760(int *arg_1,int arg_2)
{
    return *arg_1 + (0x1334) + arg_2 * 0x2c;
}

/* VA 0x00169260, file offset 0x069260. Call at 0x0016b818. */
uint32_t update_or_read_fields_169260(uint8_t *first) __asm__("text_dispatch_via_callback_169260");
ORIGINAL_TEXT(text_dispatch_via_callback_169260)
uint32_t update_or_read_fields_169260(uint8_t *first)
{
    if (first == 0) {
        return 0xE0E046BC;
    }
    uint32_t v0 = ((uint32_t (*)(uint32_t))(*(uint32_t *)((uint8_t *)*(uint32_t *)first + 16)))((uint32_t)first);
    return v0;
}

/* VA 0x0016d75c, file offset 0x06d75c. Call at 0x002954c8. */
void update_or_read_fields_16d75c(uint8_t *first) __asm__("text_sub_16d75c");
ORIGINAL_TEXT(text_sub_16d75c)
void update_or_read_fields_16d75c(uint8_t *first)
{
    *(uint32_t *)first = 0;
    *(uint32_t *)(first + 4) = 0xFFFFFFFF;
    *(uint8_t *)(first + 12) = (uint8_t)0;
    *(uint32_t *)(first + 148) = 0;
    *(uint32_t *)(first + 156) = 0;
    *(uint8_t *)(first + 160) = (uint8_t)3;
    *(uint32_t *)(first + 164) = 0;
    *(uint32_t *)(first + 168) = 0;
    *(uint32_t *)(first + 188) = 0;
}

/* VA 0x0016ddb4, file offset 0x06ddb4. Call at 0x0034a930. */
void process_fields_16ddb4(uint32_t *arg_1,uint32_t arg_2) __asm__("text_sub_16ddb4");
ORIGINAL_TEXT(text_sub_16ddb4)
void process_fields_16ddb4(uint32_t *arg_1,uint32_t arg_2)
{
    *arg_1 = arg_2;
    arg_1[3] = 0;
    arg_1[1] = arg_2;
    arg_1[4] = 0;
    arg_1[2] = arg_2;
}

/* VA 0x0016f060, file offset 0x06f060. Call at 0x003f6a8c. */
int process_fields_16f060(int arg_1) __asm__("text_sub_16f060");
ORIGINAL_TEXT(text_sub_16f060)
int process_fields_16f060(int arg_1)
{
    int number_1;

    number_1 = 0;
    if ((arg_1 + 4U & 0xf) != 0) {
        number_1 = 0x10 - (arg_1 + 4U & 0xf);
    }
    return arg_1 + number_1 + 0x34;
}

/* VA 0x00171694, file offset 0x071694. Call at 0x0027d060. */
_Bool process_fields_171694(void) __asm__("text_sub_171694");
ORIGINAL_TEXT(text_sub_171694)
_Bool process_fields_171694(void)
{
    return *(int *)(((uintptr_t)data_data_value_66b158) + 4) != 0;
}

/* VA 0x00177c58, file offset 0x077c58. Call at 0x00178b64. */
void process_fields_177c58(short *arg_1) __asm__("text_sub_177c58");
ORIGINAL_TEXT(text_sub_177c58)
void process_fields_177c58(short *arg_1)
{
    if (*arg_1 < 0x28) {
        *arg_1 = 0x28;
    }
    if (arg_1[1] < 0x24) {
        arg_1[1] = 0x24;
    }
    if (0x91 < arg_1[3]) {
        arg_1[3] = 0x91;
    }
    if (0x91 < arg_1[4]) {
        arg_1[4] = 0x91;
    }
    if (0x91 < arg_1[5]) {
        arg_1[5] = 0x91;
    }
}

/* VA 0x001798a0, file offset 0x0798a0. Function pointer at 0x0060f454. */
uint32_t update_or_read_fields_1798a0(uint8_t *first, uint32_t second) __asm__("text_sub_1798a0");
ORIGINAL_TEXT(text_sub_1798a0)
uint32_t update_or_read_fields_1798a0(uint8_t *first, uint32_t second)
{
    uint32_t v0 = ((uint32_t (*)(uint32_t, uint32_t))(*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 12)) + 8)))(*(uint32_t *)(first + 12), second);
    if (v0 != 0) {
        return 1;
    }
    uint32_t v1 = ((uint32_t (*)(uint32_t, uint32_t))(*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 16)) + 8)))(*(uint32_t *)(first + 16), second);
    if (v1 == 0) {
        return v1;
    }
    return 1;
}

/* VA 0x0017c498, file offset 0x07c498. Call at 0x001a108c. */
void update_or_read_fields_17c498(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_17c498");
ORIGINAL_TEXT(text_sub_17c498)
void update_or_read_fields_17c498(uint8_t *first, uint32_t second, uint32_t third)
{
    *(uint32_t *)(first + 72) = second;
    *(uint32_t *)((first + 72) + 4) = third;
}

/* VA 0x0017f804, file offset 0x07f804. Function pointer at 0x0060f830. */
int process_fields_17f804(int arg_1) __asm__("text_sub_17f804");
ORIGINAL_TEXT(text_sub_17f804)
int process_fields_17f804(int arg_1)
{
    return *(int *)(arg_1 + 0xe8) - *(int *)(arg_1 + 0xe4) >> 2;
}

/* VA 0x0018ed20, file offset 0x08ed20. Function pointer at 0x006100b8. */
uint32_t update_or_read_fields_18ed20(uint32_t first, uint8_t *second) __asm__("text_sub_18ed20");
ORIGINAL_TEXT(text_sub_18ed20)
uint32_t update_or_read_fields_18ed20(uint32_t first, uint8_t *second)
{
    uint32_t v0 = ((uint32_t (*)(uint32_t))(*(uint32_t *)((uint8_t *)*(uint32_t *)second + 64)))((uint32_t)second);
    return (v0 ^ 1);
}

/* VA 0x00191bfc, file offset 0x091bfc. Function pointer at 0x00610398. */
_Bool process_fields_191bfc(int arg_1) __asm__("text_sub_191bfc");
ORIGINAL_TEXT(text_sub_191bfc)
_Bool process_fields_191bfc(int arg_1)
{
    return *(char *)(arg_1 + 0xbc) == '\x01';
}

/* VA 0x001abe94, file offset 0x0abe94. Function pointer at 0x00610908. */
uint32_t update_or_read_fields_1abe94(uint8_t *first) __asm__("text_dispatch_via_callback_1abe94");
ORIGINAL_TEXT(text_dispatch_via_callback_1abe94)
uint32_t update_or_read_fields_1abe94(uint8_t *first)
{
    if (*(uint32_t *)(first + 144) == 0) {
        return 1;
    }
    uint32_t v0 = ((uint32_t (*)(uint32_t))(*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 144)) + 28)))(*(uint32_t *)(first + 144));
    return v0;
}

/* VA 0x001ac05c, file offset 0x0ac05c. Function pointer at 0x00610920. */
uint32_t update_or_read_fields_1ac05c(uint8_t *first) __asm__("text_dispatch_via_callback_1ac05c");
ORIGINAL_TEXT(text_dispatch_via_callback_1ac05c)
uint32_t update_or_read_fields_1ac05c(uint8_t *first)
{
    if (*(uint32_t *)(first + 144) == 0) {
        return 1;
    }
    uint32_t v0 = ((uint32_t (*)(uint32_t))(*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 144)) + 52)))(*(uint32_t *)(first + 144));
    return v0;
}

/* VA 0x0020e41c, file offset 0x10e41c. Referenced Ghidra entry. */
ORIGINAL_TEXT(text_dispatch_via_vtable_20e41c)
void text_dispatch_via_vtable_20e41c(int arg_1,uint32_t *arg_2)
{
    int *number_ptr_1;

    number_ptr_1 = (int *)*arg_2;
    if (*(char *)(arg_1 + 0x10) == '\x02') {
        ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*number_ptr_1 + 8))))((uintptr_t)(number_ptr_1));
    }
    if (number_ptr_1 == (int *)0x0) {
        return;
    }

    ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*number_ptr_1 + 4))))((uintptr_t)(number_ptr_1));
}

/* VA 0x00214278, file offset 0x114278. Call at 0x004fa528. */
void process_fields_214278(uint32_t *arg_1) __asm__("text_sub_214278");
ORIGINAL_TEXT(text_sub_214278)
void process_fields_214278(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)data_virtual_method_613c38);
    arg_1[1] = 0;
}

/* VA 0x002199d0, file offset 0x1199d0. Referenced Ghidra entry. */
ORIGINAL_TEXT(text_dispatch_via_vtable_2199d0)
void text_dispatch_via_vtable_2199d0(uint32_t arg_1,uint32_t *arg_2)
{
    int *number_ptr_1;

    number_ptr_1 = (int *)*arg_2;
    ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*number_ptr_1 + 8))))((uintptr_t)(number_ptr_1));
    if (number_ptr_1 == (int *)0x0) {
        return;
    }

    ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*number_ptr_1 + 4))))((uintptr_t)(number_ptr_1));
}

/* VA 0x00230218, file offset 0x130218. Call at 0x00245f98. */
ORIGINAL_TEXT(text_dispatch_via_callback_230218)
void text_dispatch_via_callback_230218(int arg_1,int arg_2)
{
    *(char *)(arg_1 + 0x22) = (char)arg_2;
    if ((arg_2 == 5) && (*(uintptr_t *)(arg_1 + 0x18) != (uintptr_t)0x0)) {

        ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((arg_1 + 0x18))))((uintptr_t)(arg_1), (uintptr_t)(arg_1 + 0x1c));
        return;
    }
}

/* VA 0x002378c8, file offset 0x1378c8. Function pointer at 0x00615388. */
_Bool process_fields_2378c8(uint32_t arg_1,int arg_2) __asm__("text_sub_2378c8");
ORIGINAL_TEXT(text_sub_2378c8)
_Bool process_fields_2378c8(uint32_t arg_1,int arg_2)
{
    return arg_2 == 1;
}

/* VA 0x00241f58, file offset 0x141f58. Call at 0x0019fe00. */
uint64_t process_fields_241f58(uint64_t *arg_1) __asm__("text_sub_241f58");
ORIGINAL_TEXT(text_sub_241f58)
uint64_t process_fields_241f58(uint64_t *arg_1)
{
    return *arg_1;
}

/* VA 0x00241f70, file offset 0x141f70. Call at 0x0018b5c4. */
void process_fields_241f70(int arg_1,int arg_2) __asm__("text_sub_241f70");
ORIGINAL_TEXT(text_sub_241f70)
void process_fields_241f70(int arg_1,int arg_2)
{
    int *number_ptr_1;

    number_ptr_1 = *(int **)(arg_1 + 4);
    if (number_ptr_1 != (int *)0x0) {
        if (*(int *)(arg_1 + 0x7c) != 0) {
            ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_1 + 0x74))))((uintptr_t)(number_ptr_1), (uintptr_t)(*(int *)(arg_1 + 0x7c)), (uintptr_t)(arg_1));
        }
        if (arg_2 != 0) {
            ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((**(int **)(arg_1 + 4) + 0x70))))((uintptr_t)(*(int **)(arg_1 + 4)), (uintptr_t)(arg_2), (uintptr_t)(arg_1));
        }
    }
    *(int *)(arg_1 + 0x7c) = arg_2;
}

/* VA 0x00241fcc, file offset 0x141fcc. Call at 0x0018b5d0. */
void process_fields_241fcc(int arg_1,int arg_2) __asm__("text_sub_241fcc");
ORIGINAL_TEXT(text_sub_241fcc)
void process_fields_241fcc(int arg_1,int arg_2)
{
    int *number_ptr_1;

    number_ptr_1 = *(int **)(arg_1 + 4);
    if (number_ptr_1 != (int *)0x0) {
        if (*(int *)(arg_1 + 0x78) != 0) {
            ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_1 + 0x7c))))((uintptr_t)(number_ptr_1), (uintptr_t)(*(int *)(arg_1 + 0x78)), (uintptr_t)(arg_1));
        }
        if (arg_2 != 0) {
            ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((**(int **)(arg_1 + 4) + 0x78))))((uintptr_t)(*(int **)(arg_1 + 4)), (uintptr_t)(arg_2), (uintptr_t)(arg_1));
        }
    }
    *(int *)(arg_1 + 0x78) = arg_2;
}

/* VA 0x0024400c, file offset 0x14400c. Call at 0x002372cc. */
void process_fields_24400c(int arg_1) __asm__("text_sub_24400c");
ORIGINAL_TEXT(text_sub_24400c)
void process_fields_24400c(int arg_1)
{
    *(int *)(arg_1 + 0x14) = *(int *)(*(int *)(arg_1 + 8) + 0x10) << 3;
}

/* VA 0x00244658, file offset 0x144658. Call at 0x001c6228. */
void update_or_read_fields_244658(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_244658");
ORIGINAL_TEXT(text_sub_244658)
void update_or_read_fields_244658(uint8_t *first, uint32_t second, uint32_t third)
{
    *(uint32_t *)(first + 24) = second;
    *(uint32_t *)((first + 24) + 4) = third;
}

/* VA 0x00244664, file offset 0x144664. Call at 0x001e7d8c. */
void update_or_read_fields_244664(uint8_t *first) __asm__("text_sub_244664");
ORIGINAL_TEXT(text_sub_244664)
void update_or_read_fields_244664(uint8_t *first)
{
    *(uint32_t *)(first + 12) = 0;
    *(uint32_t *)(first + 16) = 0;
    *(uint16_t *)(first + 20) = (uint16_t)0;
    *(uint16_t *)(first + 22) = (uint16_t)0;
    *(uint32_t *)(first + 24) = 1;
    *(uint32_t *)(first + 28) = 0;
    *(uint32_t *)((first + 28) + 4) = 0x200;
    *(uint32_t *)(first + 36) = 0;
    *(uint32_t *)(first + 8) = 0;
}

/* VA 0x00249eb0, file offset 0x149eb0. Pointer at 0x0066e12c. */
uintptr_t return_constant_249eb0(uintptr_t base, uintptr_t value) __asm__("text_sub_249eb0");
ORIGINAL_TEXT(text_sub_249eb0)
uintptr_t return_constant_249eb0(uintptr_t base, uintptr_t value)
{
    *(uint8_t *)(*(uint32_t *)value + 8) = 0x11;
    *(uint8_t *)(*(uint32_t *)value + 0xa) = 4;
    *(uint32_t *)(base + 0x10) = (*(uint32_t *)(base + 0x10) + 1);
    return 0;
}

/* VA 0x00249edc, file offset 0x149edc. Pointer at 0x0066e134. */
uintptr_t return_constant_249edc(uintptr_t base, uintptr_t value) __asm__("text_sub_249edc");
ORIGINAL_TEXT(text_sub_249edc)
uintptr_t return_constant_249edc(uintptr_t base, uintptr_t value)
{
    *(uint8_t *)(*(uint32_t *)value + 8) = 0x11;
    *(uint8_t *)(*(uint32_t *)value + 0xa) = 3;
    *(uint32_t *)(base + 0x10) = (*(uint32_t *)(base + 0x10) + 1);
    return 0;
}

/* VA 0x00249f08, file offset 0x149f08. Pointer at 0x0066e144. */
uintptr_t return_constant_249f08(uintptr_t base, uintptr_t value) __asm__("text_sub_249f08");
ORIGINAL_TEXT(text_sub_249f08)
uintptr_t return_constant_249f08(uintptr_t base, uintptr_t value)
{
    *(uint8_t *)(*(uint32_t *)value + 8) = 8;
    *(uint8_t *)(*(uint32_t *)value + 0xa) = 1;
    *(uint32_t *)(base + 0x10) = (*(uint32_t *)(base + 0x10) + 1);
    return 0;
}

/* VA 0x00249fc8, file offset 0x149fc8. Pointer at 0x0066e1bc. */
uintptr_t return_constant_249fc8(uintptr_t base, uintptr_t value) __asm__("text_sub_249fc8");
ORIGINAL_TEXT(text_sub_249fc8)
uintptr_t return_constant_249fc8(uintptr_t base, uintptr_t value)
{
    *(uint8_t *)(*(uint32_t *)value + 8) = 8;
    *(uint8_t *)(*(uint32_t *)value + 0xa) = 2;
    *(uint32_t *)(base + 0x10) = (*(uint32_t *)(base + 0x10) + 1);
    return 0;
}

/* VA 0x00249ff4, file offset 0x149ff4. Pointer at 0x0066e1dc. */
uintptr_t return_constant_249ff4(uintptr_t base, uintptr_t value) __asm__("text_sub_249ff4");
ORIGINAL_TEXT(text_sub_249ff4)
uintptr_t return_constant_249ff4(uintptr_t base, uintptr_t value)
{
    *(uint8_t *)(*(uint32_t *)value + 8) = 8;
    *(uint8_t *)(*(uint32_t *)value + 0xa) = 3;
    *(uint32_t *)(base + 0x10) = (*(uint32_t *)(base + 0x10) + 1);
    return 0;
}

/* VA 0x0024a020, file offset 0x14a020. Pointer at 0x0066e1f4. */
uintptr_t return_constant_24a020(uintptr_t base, uintptr_t value) __asm__("text_sub_24a020");
ORIGINAL_TEXT(text_sub_24a020)
uintptr_t return_constant_24a020(uintptr_t base, uintptr_t value)
{
    *(uint8_t *)(*(uint32_t *)value + 8) = 0x11;
    *(uint8_t *)(*(uint32_t *)value + 0xa) = 6;
    *(uint32_t *)(base + 0x10) = (*(uint32_t *)(base + 0x10) + 1);
    return 0;
}

/* VA 0x0024a04c, file offset 0x14a04c. Pointer at 0x0066e22c. */
uintptr_t return_input_24a04c(uintptr_t base, uintptr_t value) __asm__("text_sub_24a04c");
ORIGINAL_TEXT(text_sub_24a04c)
uintptr_t return_input_24a04c(uintptr_t base, uintptr_t value)
{
    *(uint8_t *)(*(uint32_t *)value + 8) = 0;
    *(uint16_t *)(*(uint32_t *)value + 0xa) = 7;
    *(uint32_t *)(base + 0x10) = (*(uint32_t *)(base + 0x10) + 1);
    return 0;
}

/* VA 0x0024a078, file offset 0x14a078. Pointer at 0x0066e234. */
uintptr_t return_constant_24a078(uintptr_t base, uintptr_t value) __asm__("text_sub_24a078");
ORIGINAL_TEXT(text_sub_24a078)
uintptr_t return_constant_24a078(uintptr_t base, uintptr_t value)
{
    *(uint8_t *)(*(uint32_t *)value + 8) = 0x11;
    *(uint8_t *)(*(uint32_t *)value + 0xa) = 2;
    *(uint32_t *)(base + 0x10) = (*(uint32_t *)(base + 0x10) + 1);
    return 0;
}

/* VA 0x0024a110, file offset 0x14a110. Pointer at 0x0066e244. */
uintptr_t return_constant_24a110(uintptr_t base, uintptr_t value) __asm__("text_sub_24a110");
ORIGINAL_TEXT(text_sub_24a110)
uintptr_t return_constant_24a110(uintptr_t base, uintptr_t value)
{
    *(uint8_t *)(*(uint32_t *)value + 8) = 7;
    *(uint8_t *)(*(uint32_t *)value + 0xa) = 1;
    *(uint32_t *)(base + 0x10) = (*(uint32_t *)(base + 0x10) + 1);
    return 0;
}

/* VA 0x0024a13c, file offset 0x14a13c. Pointer at 0x0066e24c. */
uintptr_t return_input_24a13c(uintptr_t base, uintptr_t value) __asm__("text_sub_24a13c");
ORIGINAL_TEXT(text_sub_24a13c)
uintptr_t return_input_24a13c(uintptr_t base, uintptr_t value)
{
    *(uint8_t *)(*(uint32_t *)value + 8) = 0;
    *(uint16_t *)(*(uint32_t *)value + 0xa) = 0x1b;
    *(uint32_t *)(base + 0x10) = (*(uint32_t *)(base + 0x10) + 1);
    return 0;
}

/* VA 0x0024a168, file offset 0x14a168. Pointer at 0x0066e254. */
uintptr_t return_input_24a168(uintptr_t base, uintptr_t value) __asm__("text_sub_24a168");
ORIGINAL_TEXT(text_sub_24a168)
uintptr_t return_input_24a168(uintptr_t base, uintptr_t value)
{
    *(uint8_t *)(*(uint32_t *)value + 8) = 0;
    *(uint16_t *)(*(uint32_t *)value + 0xa) = 0xc;
    *(uint32_t *)(base + 0x10) = (*(uint32_t *)(base + 0x10) + 1);
    return 0;
}

/* VA 0x0024a194, file offset 0x14a194. Pointer at 0x0066e294. */
uintptr_t return_input_24a194(uintptr_t base, uintptr_t value) __asm__("text_sub_24a194");
ORIGINAL_TEXT(text_sub_24a194)
uintptr_t return_input_24a194(uintptr_t base, uintptr_t value)
{
    *(uint8_t *)(*(uint32_t *)value + 8) = 0;
    *(uint16_t *)(*(uint32_t *)value + 0xa) = 0xa;
    *(uint32_t *)(base + 0x10) = (*(uint32_t *)(base + 0x10) + 1);
    return 0;
}

/* VA 0x0024a254, file offset 0x14a254. Pointer at 0x0066e2b4. */
uintptr_t return_input_24a254(uintptr_t base, uintptr_t value) __asm__("text_sub_24a254");
ORIGINAL_TEXT(text_sub_24a254)
uintptr_t return_input_24a254(uintptr_t base, uintptr_t value)
{
    *(uint8_t *)(*(uint32_t *)value + 8) = 0;
    *(uint16_t *)(*(uint32_t *)value + 0xa) = 0xd;
    *(uint32_t *)(base + 0x10) = (*(uint32_t *)(base + 0x10) + 1);
    return 0;
}

/* VA 0x0024a280, file offset 0x14a280. Pointer at 0x0066e2bc. */
uintptr_t return_constant_24a280(uintptr_t base, uintptr_t value) __asm__("text_sub_24a280");
ORIGINAL_TEXT(text_sub_24a280)
uintptr_t return_constant_24a280(uintptr_t base, uintptr_t value)
{
    *(uint8_t *)(*(uint32_t *)value + 8) = 7;
    *(uint8_t *)(*(uint32_t *)value + 0xa) = 2;
    *(uint32_t *)(base + 0x10) = (*(uint32_t *)(base + 0x10) + 1);
    return 0;
}

/* VA 0x0024a2ac, file offset 0x14a2ac. Pointer at 0x0066e2c4. */
uintptr_t return_input_24a2ac(uintptr_t base, uintptr_t value) __asm__("text_sub_24a2ac");
ORIGINAL_TEXT(text_sub_24a2ac)
uintptr_t return_input_24a2ac(uintptr_t base, uintptr_t value)
{
    *(uint8_t *)(*(uint32_t *)value + 8) = 0;
    *(uint16_t *)(*(uint32_t *)value + 0xa) = 9;
    *(uint32_t *)(base + 0x10) = (*(uint32_t *)(base + 0x10) + 1);
    return 0;
}

/* VA 0x0024a2fc, file offset 0x14a2fc. Pointer at 0x0066e2dc. */
uintptr_t return_constant_24a2fc(uintptr_t base, uintptr_t value) __asm__("text_sub_24a2fc");
ORIGINAL_TEXT(text_sub_24a2fc)
uintptr_t return_constant_24a2fc(uintptr_t base, uintptr_t value)
{
    *(uint8_t *)(*(uint32_t *)value + 8) = 7;
    *(uint8_t *)(*(uint32_t *)value + 0xa) = 3;
    *(uint32_t *)(base + 0x10) = (*(uint32_t *)(base + 0x10) + 1);
    return 0;
}

/* VA 0x0024a34c, file offset 0x14a34c. Pointer at 0x0066e2f4. */
uintptr_t return_constant_24a34c(uintptr_t base, uintptr_t value) __asm__("text_sub_24a34c");
ORIGINAL_TEXT(text_sub_24a34c)
uintptr_t return_constant_24a34c(uintptr_t base, uintptr_t value)
{
    *(uint8_t *)(*(uint32_t *)value + 8) = 0x11;
    *(uint8_t *)(*(uint32_t *)value + 0xa) = 5;
    *(uint32_t *)(base + 0x10) = (*(uint32_t *)(base + 0x10) + 1);
    return 0;
}

/* VA 0x0024a9c4, file offset 0x14a9c4. Pointer at 0x0066df14. */
uintptr_t return_constant_24a9c4(uintptr_t base, uintptr_t value) __asm__("text_sub_24a9c4");
ORIGINAL_TEXT(text_sub_24a9c4)
uintptr_t return_constant_24a9c4(uintptr_t base, uintptr_t value)
{
    *(uint8_t *)(*(uint32_t *)value + 8) = 4;
    *(uint32_t *)(base + 0x10) = (*(uint32_t *)(base + 0x10) + 1);
    *(uint32_t *)(base + 0x18) = (*(uint32_t *)(base + 0x18) - 1);
    return 0;
}

/* VA 0x00250a58, file offset 0x150a58. Call at 0x0026013c. */
void process_fields_250a58(uint32_t *arg_1,int arg_2,int arg_3) __asm__("text_sub_250a58");
ORIGINAL_TEXT(text_sub_250a58)
void process_fields_250a58(uint32_t *arg_1,int arg_2,int arg_3)
{
    *arg_1 = ((uintptr_t)(data_mapped_pointer_slots_6157e8 + 8));
    arg_1[1] = arg_2;
    arg_1[2] = arg_3;
    if ((arg_2 != 0) && (arg_3 == 0)) {
        arg_1[2] = arg_2 + 0xc;
    }
}

/* VA 0x00256da8, file offset 0x156da8. Call at 0x00252ea4. */
void update_or_read_fields_256da8(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_256da8");
ORIGINAL_TEXT(text_sub_256da8)
void update_or_read_fields_256da8(uint8_t *first, uint32_t second, uint32_t third)
{
    *(uint32_t *)((first + 4096) + 360) = second;
    *(uint32_t *)(((first + 4096) + 360) + 4) = third;
}

/* VA 0x00258eb8, file offset 0x158eb8. Call at 0x00258aec. */
uint32_t update_or_read_fields_258eb8(uint32_t first) __asm__("text_sub_258eb8");
ORIGINAL_TEXT(text_sub_258eb8)
uint32_t update_or_read_fields_258eb8(uint32_t first)
{
    if (first <= 0x594) {
        *(uint32_t *)((uint8_t *)(first <= 0x594 ? (uint32_t)((uint8_t *)(0x671778)) : 0x594)) = (first > 0x594 ? 0xE0E14826 : first);
    }
    return (first > 0x594 ? 0xE0E14826 : 0);
}

/* VA 0x0025bd80, file offset 0x15bd80. Call at 0x0025a7c4. */
uint32_t update_or_read_fields_25bd80(uint8_t *first) __asm__("text_sub_25bd80");
ORIGINAL_TEXT(text_sub_25bd80)
uint32_t update_or_read_fields_25bd80(uint8_t *first)
{
    if (*(uint8_t *)first == 0) {
        return (uint32_t)first;
    }
    *(uint32_t *)(first + 60) = 0xFFFFFFFF;
    *(uint8_t *)first = (uint8_t)0;
    return (uint32_t)first;
}

/* VA 0x00262e3c, file offset 0x162e3c. Call at 0x0040b128. */
void update_or_read_fields_262e3c(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_262e3c");
ORIGINAL_TEXT(text_sub_262e3c)
void update_or_read_fields_262e3c(uint8_t *first, uint32_t second, uint32_t third)
{
    *(uint32_t *)first = (uint32_t)((uint8_t *)((uintptr_t)(data_mapped_pointer_slots_615b60 + 0x38)));
    *(uint16_t *)(first + 6) = (uint16_t)0;
    *(uint32_t *)(first + 8) = 0;
    *(uint32_t *)(first + 12) = second;
    *(uint32_t *)((first + 12) + 4) = third;
    if (second == 0) {
        *(uint32_t *)(first + 16) = 0;
    }
}

/* VA 0x0027e608, file offset 0x17e608. Call at 0x0016e9e8. */
void process_fields_27e608(void) __asm__("text_sub_27e608");
ORIGINAL_TEXT(text_sub_27e608)
void process_fields_27e608(void)
{
    if (*((uint8_t *)((uintptr_t)data_data_value_66e638)) == '\0') {
        *((uint8_t *)((uintptr_t)data_data_value_66e638)) = '\x01';
    }
}

/* VA 0x0027ecdc, file offset 0x17ecdc. Call at 0x003d0efc. */
uint32_t update_or_read_fields_27ecdc(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_27ecdc");
ORIGINAL_TEXT(text_sub_27ecdc)
uint32_t update_or_read_fields_27ecdc(uint8_t *first, uint32_t second, uint32_t third)
{
    *(uint32_t *)(first + 8) = second;
    *(uint32_t *)((first + 8) + 4) = third;
    return 0;
}

/* VA 0x0029082c, file offset 0x19082c. Call at 0x0029d370. */
uintptr_t compute_value_29082c(uintptr_t first) __asm__("text_sub_29082c");
ORIGINAL_TEXT(text_sub_29082c)
uintptr_t compute_value_29082c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 1;
    second = first;
    first = ~(uintptr_t)(0);
    if (condition_left == condition_right) {
        first = 0x65;
    }
    if (condition_left == condition_right) {
        goto block_1c;
    }
    condition_left = second;
    condition_right = 2;
    if (condition_left == condition_right) {
        first = 0x64;
    }
    block_1c:
    return first;
}

/* VA 0x00294fc0, file offset 0x194fc0. Call at 0x0029a2b0. */
void update_or_read_fields_294fc0(uint8_t *first) __asm__("text_sub_294fc0");
ORIGINAL_TEXT(text_sub_294fc0)
void update_or_read_fields_294fc0(uint8_t *first)
{
    *(uint32_t *)(first + 24) = 0;
    *(uint8_t *)(first + 28) = (uint8_t)0;
    *(uint8_t *)(first + 29) = (uint8_t)0;
    *(uint8_t *)(first + 30) = (uint8_t)0;
    *(uint8_t *)(first + 31) = (uint8_t)0;
    *(uint32_t *)(first + 36) = 0;
    *(uint32_t *)((first + 36) + 4) = 1;
    *(uint32_t *)(first + 44) = 0;
    *(uint32_t *)((first + 44) + 4) = 1;
    *(uint32_t *)(first + 16) = 0;
    *(uint8_t *)(first + 32) = (uint8_t)0;
    *(uint32_t *)(first + 20) = 0;
    *(uint8_t *)(first + 33) = (uint8_t)0;
}

/* VA 0x0029af08, file offset 0x19af08. Call at 0x002c8bcc. */
int process_fields_29af08(int arg_1,int arg_2) __asm__("text_sub_29af08");
ORIGINAL_TEXT(text_sub_29af08)
int process_fields_29af08(int arg_1,int arg_2)
{
    int number_1;
    int number_2;

    number_1 = 0;
    for (number_2 = *(int *)(arg_1 + arg_2 * 4 + 0x20); number_2 != 0; number_2 = *(int *)(number_2 + 0xd4)) {
        number_1 = number_1 + 1;
    }
    return number_1;
}

/* VA 0x0029ed88, file offset 0x19ed88. Function pointer at 0x00615f18. */
void process_fields_29ed88(int *arg_1,int arg_2) __asm__("text_sub_29ed88");
ORIGINAL_TEXT(text_sub_29ed88)
void process_fields_29ed88(int *arg_1,int arg_2)
{
    int *number_ptr_1;

    for (number_ptr_1 = *(int **)(arg_2 + 0x10); number_ptr_1 != (int *)(arg_2 + 0x10);
            number_ptr_1 = (int *)*number_ptr_1) {
        ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x38))))((uintptr_t)(arg_1), (uintptr_t)(number_ptr_1[2]));
    }
}

/* VA 0x002a5b88, file offset 0x1a5b88. Call at 0x002a7c94. */
uint32_t update_or_read_fields_2a5b88(uint32_t first, uint32_t second) __asm__("text_dispatch_via_callback_2a5b88");
ORIGINAL_TEXT(text_dispatch_via_callback_2a5b88)
uint32_t update_or_read_fields_2a5b88(uint32_t first, uint32_t second)
{
    uint32_t v0 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)((uintptr_t)data_data_value_65f084))) + 8)))(*(uint32_t *)((uint8_t *)((uintptr_t)data_data_value_65f084)), first, (second & 0xFF));
    return v0;
}

/* VA 0x002a5de4, file offset 0x1a5de4. Function pointer at 0x00616070. */
ORIGINAL_TEXT(text_dispatch_via_callback_2a5de4)
void text_dispatch_via_callback_2a5de4(int arg_1,int *arg_2)
{
    if (*(int *)(arg_1 + 0x10) == 0) {
        return;
    }

    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_2 + 0x28))))((uintptr_t)(arg_2), (uintptr_t)(*(int *)(arg_1 + 0x10)), (uintptr_t)(1));
}

/* VA 0x002a6090, file offset 0x1a6090. Call at 0x0029e7c0. */
uint32_t update_or_read_fields_2a6090(uint32_t first, uint32_t second) __asm__("text_dispatch_via_callback_2a6090");
ORIGINAL_TEXT(text_dispatch_via_callback_2a6090)
uint32_t update_or_read_fields_2a6090(uint32_t first, uint32_t second)
{
    uint32_t v0 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)(((uint8_t *)((uintptr_t)data_data_value_65f084)) + 4)) + 8)))(*(uint32_t *)(((uint8_t *)((uintptr_t)data_data_value_65f084)) + 4), first, (second & 0xFF));
    return v0;
}

/* VA 0x002a7f94, file offset 0x1a7f94. Function pointer at 0x00616178. */
uint32_t update_or_read_fields_2a7f94(uint32_t first, uint32_t second, uint8_t *third) __asm__("text_sub_2a7f94");
ORIGINAL_TEXT(text_sub_2a7f94)
uint32_t update_or_read_fields_2a7f94(uint32_t first, uint32_t second, uint8_t *third)
{
    *(uint32_t *)((uint8_t *)(first + ((second >> 1) << 2)) + 172) = *(uint32_t *)third;
    return (first + ((second >> 1) << 2));
}

/* VA 0x002aca1c, file offset 0x1aca1c. Function pointer at 0x00616308. */
void process_fields_2aca1c(int *arg_1) __asm__("text_sub_2aca1c");
ORIGINAL_TEXT(text_sub_2aca1c)
void process_fields_2aca1c(int *arg_1)
{
    int number_1;

    number_1 = ((uintptr_t)data_virtual_method_616308) + 0x20;
    *arg_1 = ((uintptr_t)data_virtual_method_616308);
    arg_1[1] = number_1;
}

/* VA 0x002acd3c, file offset 0x1acd3c. Call at 0x0035c24c. */
uint32_t update_or_read_fields_2acd3c(uint8_t *first) __asm__("text_sub_2acd3c");
ORIGINAL_TEXT(text_sub_2acd3c)
uint32_t update_or_read_fields_2acd3c(uint8_t *first)
{
    if (*(uint32_t *)first == 0) {
        return (uint32_t)first;
    }
    if (*(uint32_t *)((uint8_t *)*(uint32_t *)first + 280) != (uint32_t)first) {
        *(uint32_t *)first = 0;
        return (uint32_t)first;
    }
    *(uint32_t *)((uint8_t *)*(uint32_t *)first + 280) = 0;
    if (*(uint32_t *)first == 0) {
        return (uint32_t)first;
    }
    *(uint32_t *)first = 0;
    return (uint32_t)first;
}

/* VA 0x002b08e8, file offset 0x1b08e8. Call at 0x0035c498. */
uint32_t update_or_read_fields_2b08e8(uint8_t *first) __asm__("text_sub_2b08e8");
ORIGINAL_TEXT(text_sub_2b08e8)
uint32_t update_or_read_fields_2b08e8(uint8_t *first)
{
    if (*(uint32_t *)first == 0) {
        return (uint32_t)first;
    }
    if (*(uint32_t *)((uint8_t *)*(uint32_t *)first + 280) != (uint32_t)first) {
        *(uint32_t *)first = 0;
        return (uint32_t)first;
    }
    *(uint32_t *)((uint8_t *)*(uint32_t *)first + 280) = 0;
    if (*(uint32_t *)first == 0) {
        return (uint32_t)first;
    }
    *(uint32_t *)first = 0;
    return (uint32_t)first;
}

/* VA 0x002b18bc, file offset 0x1b18bc. Function pointer at 0x00616430. */
void process_fields_2b18bc(int arg_1) __asm__("text_sub_2b18bc");
ORIGINAL_TEXT(text_sub_2b18bc)
void process_fields_2b18bc(int arg_1)
{
    if (*(int *)(arg_1 + 0x74) < *(int *)(arg_1 + 0x70)) {
        *(int *)(arg_1 + 0x74) = *(int *)(arg_1 + 0x74) + 1;
    }
    if (*(int *)(arg_1 + 0x94) < *(int *)(arg_1 + 0x90)) {
        *(int *)(arg_1 + 0x94) = *(int *)(arg_1 + 0x94) + 1;
    }
    if (*(int *)(arg_1 + 0xc4) < *(int *)(arg_1 + 0xc0)) {
        *(int *)(arg_1 + 0xc4) = *(int *)(arg_1 + 0xc4) + 1;
    }
}

/* VA 0x002b1994, file offset 0x1b1994. Call at 0x002ae5e4. */
ORIGINAL_TEXT(text_dispatch_via_callback_2b1994)
void text_dispatch_via_callback_2b1994(int *arg_1,uint32_t arg_2)
{
    int *number_ptr_1;

    number_ptr_1 = (int *)*arg_1;
    if (number_ptr_1 == (int *)0x0) {
        return;
    }

    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_1 + 0xc))))((uintptr_t)(number_ptr_1), (uintptr_t)(arg_1[3]), (uintptr_t)(arg_2));
}

/* VA 0x002b2fe4, file offset 0x1b2fe4. Function pointer at 0x00616470. */
_Bool process_fields_2b2fe4(int arg_1) __asm__("text_sub_2b2fe4");
ORIGINAL_TEXT(text_sub_2b2fe4)
_Bool process_fields_2b2fe4(int arg_1)
{
    return *(int *)(arg_1 + 0x3040) != 0;
}

/* VA 0x002b49e0, file offset 0x1b49e0. Call at 0x002bd0f4. */
uintptr_t compute_value_2b49e0(uintptr_t first) __asm__("text_sub_2b49e0");
ORIGINAL_TEXT(text_sub_2b49e0)
uintptr_t compute_value_2b49e0(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 1;
    }
    if (condition_left != condition_right) {
        first = 3;
    }
    if (condition_left == condition_right) {
        goto block_10;
    }
    block_10:
    return first;
}

/* VA 0x002b4b54, file offset 0x1b4b54. Call at 0x00488b28. */
void update_or_read_fields_2b4b54(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_2b4b54");
ORIGINAL_TEXT(text_sub_2b4b54)
void update_or_read_fields_2b4b54(uint8_t *first, uint32_t second, uint32_t third)
{
    *(uint32_t *)(first + 24) = second;
    *(uint32_t *)((first + 24) + 4) = third;
    *(uint32_t *)((first + 24) + 8) = 0xFFFFFFFF;
    *(uint32_t *)(first + 36) = 0xFFFFFFFF;
}

/* VA 0x002b4ddc, file offset 0x1b4ddc. Function pointer at 0x00616628. */
void process_fields_2b4ddc(int arg_1,int arg_2,int arg_3) __asm__("text_sub_2b4ddc");
ORIGINAL_TEXT(text_sub_2b4ddc)
void process_fields_2b4ddc(int arg_1,int arg_2,int arg_3)
{
    if (arg_3 != 0) {
        if (arg_3 == 1) {
            arg_2 = arg_2 + *(int *)(arg_1 + 0x1c);
        }
        else {
            if (arg_3 != 2) {
                return;
            }
            arg_2 = *(int *)(arg_1 + 0x18) - arg_2;
        }
    }
    *(int *)(arg_1 + 0x1c) = arg_2;
}

/* VA 0x002b6a98, file offset 0x1b6a98. Function pointer at 0x0061667c. */
void process_fields_2b6a98(uint32_t *arg_1) __asm__("text_sub_2b6a98");
ORIGINAL_TEXT(text_sub_2b6a98)
void process_fields_2b6a98(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)data_virtual_method_61667c);
    arg_1[1] = 0;
}

/* VA 0x002ba214, file offset 0x1ba214. Call at 0x0048ab14. */
int process_fields_2ba214(int arg_1,int arg_2) __asm__("text_sub_2ba214");
ORIGINAL_TEXT(text_sub_2ba214)
int process_fields_2ba214(int arg_1,int arg_2)
{
    int number_1;

    if (arg_2 < 0x10) {
        number_1 = arg_1 + arg_2 * 2 + 0x10c;
    }
    else {
        number_1 = 0;
    }
    return number_1;
}

/* VA 0x002bb020, file offset 0x1bb020. Call at 0x002abc48. */
int process_fields_2bb020(uint32_t arg_1,int arg_2) __asm__("text_sub_2bb020");
ORIGINAL_TEXT(text_sub_2bb020)
int process_fields_2bb020(uint32_t arg_1,int arg_2)
{
    return (arg_2 + 1) * 0x1b8;
}

/* VA 0x002bce2c, file offset 0x1bce2c. Call at 0x002abc38. */
int process_fields_2bce2c(uint32_t arg_1,int arg_2) __asm__("text_sub_2bce2c");
ORIGINAL_TEXT(text_sub_2bce2c)
int process_fields_2bce2c(uint32_t arg_1,int arg_2)
{
    return arg_2 * 0x60;
}

/* VA 0x002c1340, file offset 0x1c1340. Call at 0x002b3f68. */
void update_or_read_fields_2c1340(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_2c1340");
ORIGINAL_TEXT(text_sub_2c1340)
void update_or_read_fields_2c1340(uint8_t *first, uint32_t second, uint32_t third)
{
    *(uint32_t *)(first + 136) = second;
    *(uint32_t *)((first + 136) + 4) = third;
}

/* VA 0x002c2150, file offset 0x1c2150. Call at 0x002baa6c. */
void update_or_read_fields_2c2150(uint8_t *first, uint32_t second, uint8_t third, float scalar_1) __asm__("text_sub_2c2150");
ORIGINAL_TEXT(text_sub_2c2150)
void update_or_read_fields_2c2150(uint8_t *first, uint32_t second, uint8_t third, float scalar_1)
{
    *(float *)(first + 360) = scalar_1;
    *(uint32_t *)(first + 368) = second;
    *(uint32_t *)(first + 364) = 0;
    *(uint8_t *)(first + 315) = third;
}

/* VA 0x002c7a84, file offset 0x1c7a84. Referenced Ghidra entry. */
void process_fields_2c7a84(uint32_t *arg_1) __asm__("text_sub_2c7a84");
ORIGINAL_TEXT(text_sub_2c7a84)
void process_fields_2c7a84(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)(data_mapped_pointer_slots_616b74 + 8));
    arg_1[1] = 0;
}

/* VA 0x002c7f5c, file offset 0x1c7f5c. Named RomFS export. */
ORIGINAL_TEXT(text_app_box_boxappsetup_isresourceloaded_2c7f5c)
_Bool text_app_box_boxappsetup_isresourceloaded_2c7f5c(int arg_1,int arg_2)
{
    return *(char *)(arg_1 + arg_2 + 0x34) != '\0';
}

/* VA 0x002cc1a8, file offset 0x1cc1a8. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_newpanelist_ismoduleaction_2cc1a8)
_Bool text_app_tool_newpanelist_ismoduleaction_2cc1a8(int arg_1)
{
    return *(short *)(arg_1 + 0x138) != 0;
}

/* VA 0x002cd9dc, file offset 0x1cd9dc. Named RomFS export. */
void update_or_read_fields_2cd9dc(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_app_tool_newpanelist_setupse_2cd9dc");
ORIGINAL_TEXT(text_app_tool_newpanelist_setupse_2cd9dc)
void update_or_read_fields_2cd9dc(uint8_t *first, uint32_t second, uint32_t third)
{
    *(uint32_t *)(first + 208) = second;
    *(uint32_t *)((first + 208) + 4) = third;
}

/* VA 0x002cdf78, file offset 0x1cdf78. Named RomFS export. */
void update_or_read_fields_2cdf78(uint8_t *first, uint8_t second) __asm__("text_app_tool_slidescroll_slidescroll_2cdf78");
ORIGINAL_TEXT(text_app_tool_slidescroll_slidescroll_2cdf78)
void update_or_read_fields_2cdf78(uint8_t *first, uint8_t second)
{
    *(uint8_t *)(first + 5) = second;
    *(uint32_t *)first = (uint32_t)((uint8_t *)((uintptr_t)(data_mapped_pointer_slots_616ccc + 8)));
    *(uint16_t *)(first + 22) = (uint16_t)0xF0;
    *(uint16_t *)(first + 26) = (uint16_t)0x140;
    *(uint8_t *)(first + 4) = (uint8_t)0;
    *(uint16_t *)(first + 6) = (uint16_t)0;
    *(uint16_t *)(first + 8) = (uint16_t)0;
    *(uint16_t *)(first + 10) = (uint16_t)0;
    *(uint16_t *)(first + 12) = (uint16_t)0;
    *(uint16_t *)(first + 14) = (uint16_t)0;
    *(uint16_t *)(first + 16) = (uint16_t)0;
    *(uint8_t *)(first + 18) = (uint8_t)0;
    *(uint16_t *)(first + 20) = (uint16_t)0;
    *(uint16_t *)(first + 24) = (uint16_t)0;
    *(uint8_t *)(first + 28) = (uint8_t)0;
}

/* VA 0x002d1db0, file offset 0x1d1db0. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_commonmessagewindowview_commonmessagewindowmanipulator_onevent_2d1db0)
void text_app_tool_commonmessagewindowview_commonmessagewindowmanipulator_onevent_2d1db0(int arg_1,int arg_2)
{
    int *number_ptr_1;

    number_ptr_1 = *(int **)(arg_1 + 0xe0);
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

/* VA 0x002e011c, file offset 0x1e011c. Call at 0x002de294. */
void update_or_read_fields_2e011c(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_2e011c");
ORIGINAL_TEXT(text_sub_2e011c)
void update_or_read_fields_2e011c(uint8_t *first, uint32_t second, uint32_t third)
{
    *(uint32_t *)(first + 24) = second;
    *(uint32_t *)((first + 24) + 4) = third;
}

/* VA 0x002f10ec, file offset 0x1f10ec. Function pointer at 0x00617e28. */
void process_fields_2f10ec(int arg_1,uint32_t arg_2) __asm__("text_sub_2f10ec");
ORIGINAL_TEXT(text_sub_2f10ec)
void process_fields_2f10ec(int arg_1,uint32_t arg_2)
{
    if (*(char *)(arg_1 + 0x30) == '\x02') {
        ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((**(int **)(arg_1 + 0x48) + 0x14))))((uintptr_t)(*(int **)(arg_1 + 0x48)), (uintptr_t)(arg_2));
    }
    *(char *)(arg_1 + 0x35) = (char)arg_2;
}

/* VA 0x002f216c, file offset 0x1f216c. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_charasimplemodel_getcharabattlecharaid_2f216c)
_Bool text_app_tool_charasimplemodel_getcharabattlecharaid_2f216c(int arg_1)
{
    return arg_1 != 0;
}

/* VA 0x002fcde8, file offset 0x1fcde8. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_apptooltrainericonrendering_getherotrainerid_2fcde8)
_Bool text_app_tool_apptooltrainericonrendering_getherotrainerid_2fcde8(int arg_1)
{
    return arg_1 != 0;
}

/* VA 0x0030de78, file offset 0x20de78. Call at 0x00460158. */
_Bool process_fields_30de78(int arg_1) __asm__("text_sub_30de78");
ORIGINAL_TEXT(text_sub_30de78)
_Bool process_fields_30de78(int arg_1)
{
    return *(int *)(arg_1 + 0x80b0) != 0;
}

/* VA 0x0030fa0c, file offset 0x20fa0c. Call at 0x002e7da8. */
void update_or_read_fields_30fa0c(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_30fa0c");
ORIGINAL_TEXT(text_sub_30fa0c)
void update_or_read_fields_30fa0c(uint8_t *first, uint32_t second, uint32_t third)
{
    *(uint32_t *)(first + 20) = second;
    *(uint32_t *)((first + 20) + 4) = third;
}

/* VA 0x00310a44, file offset 0x210a44. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_g2dutil_getlayoutworksetup_310a44)
int text_app_util_g2dutil_getlayoutworksetup_310a44(uint32_t arg_1,int arg_2)
{
    int number_1;

    number_1 = ((uintptr_t)data_scene_node_initialized_field_63e1a8);
    if (arg_2 != 0) {
        number_1 = ((uintptr_t)data_scene_node_initialized_field_63e1a8) + 0x24;
    }
    return number_1;
}

/* VA 0x00316954, file offset 0x216954. Referenced Ghidra entry. */
void process_fields_316954(uint32_t *arg_1) __asm__("text_sub_316954");
ORIGINAL_TEXT(text_sub_316954)
void process_fields_316954(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)data_lookup_string_61859c);
    arg_1[1] = 0xffffffff;
}

/* VA 0x0031b120, file offset 0x21b120. Call at 0x0031842c. */
_Bool process_fields_31b120(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_31b120");
ORIGINAL_TEXT(text_sub_31b120)
_Bool process_fields_31b120(uint32_t arg_1,uint32_t arg_2)
{
    return (arg_1 & 0xffff ^ arg_1 >> 0x10 ^ arg_2 >> 0x10 ^ arg_2 & 0xffff) < 0x10;
}

/* VA 0x00322738, file offset 0x222738. Call at 0x003202f0. */
void process_fields_322738(int arg_1,int *arg_2,int *arg_3) __asm__("text_sub_322738");
ORIGINAL_TEXT(text_sub_322738)
void process_fields_322738(int arg_1,int *arg_2,int *arg_3)
{
    *arg_2 = (int)*(short *)(arg_1 + 0x5c);
    *arg_3 = (int)*(short *)(arg_1 + 0x5e);
}

/* VA 0x0032c790, file offset 0x22c790. Function pointer at 0x00618b38. */
_Bool process_fields_32c790(int *arg_1) __asm__("text_sub_32c790");
ORIGINAL_TEXT(text_sub_32c790)
_Bool process_fields_32c790(int *arg_1)
{
    int number_1;

    number_1 = ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_1 + 0xc))))((uintptr_t)(arg_1), (uintptr_t)(0));
    return number_1 != 0;
}

/* VA 0x0032c974, file offset 0x22c974. Function pointer at 0x00618b64. */
_Bool process_fields_32c974(int *arg_1) __asm__("text_sub_32c974");
ORIGINAL_TEXT(text_sub_32c974)
_Bool process_fields_32c974(int *arg_1)
{
    int number_1;

    number_1 = ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_1 + 0xc))))((uintptr_t)(arg_1), (uintptr_t)(0));
    return number_1 != 0;
}

/* VA 0x0032cac4, file offset 0x22cac4. Function pointer at 0x00618b90. */
_Bool process_fields_32cac4(int *arg_1) __asm__("text_sub_32cac4");
ORIGINAL_TEXT(text_sub_32cac4)
_Bool process_fields_32cac4(int *arg_1)
{
    int number_1;

    number_1 = ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_1 + 0xc))))((uintptr_t)(arg_1), (uintptr_t)(0));
    return number_1 != 0;
}

/* VA 0x0032cc78, file offset 0x22cc78. Function pointer at 0x00618bbc. */
_Bool process_fields_32cc78(int *arg_1) __asm__("text_sub_32cc78");
ORIGINAL_TEXT(text_sub_32cc78)
_Bool process_fields_32cc78(int *arg_1)
{
    int number_1;

    number_1 = ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_1 + 0xc))))((uintptr_t)(arg_1), (uintptr_t)(0));
    return number_1 != 0;
}

/* VA 0x0032ce4c, file offset 0x22ce4c. Function pointer at 0x00618be8. */
_Bool process_fields_32ce4c(int *arg_1) __asm__("text_sub_32ce4c");
ORIGINAL_TEXT(text_sub_32ce4c)
_Bool process_fields_32ce4c(int *arg_1)
{
    int number_1;

    number_1 = ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_1 + 0xc))))((uintptr_t)(arg_1), (uintptr_t)(0));
    return number_1 != 0;
}

/* VA 0x0032db78, file offset 0x22db78. Function pointer at 0x00618c24. */
_Bool process_fields_32db78(int *arg_1) __asm__("text_sub_32db78");
ORIGINAL_TEXT(text_sub_32db78)
_Bool process_fields_32db78(int *arg_1)
{
    int number_1;

    number_1 = ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_1 + 0xc))))((uintptr_t)(arg_1), (uintptr_t)(0));
    return number_1 != 0;
}

/* VA 0x0032db98, file offset 0x22db98. Call at 0x004326ec. */
void process_fields_32db98(uint32_t *arg_1) __asm__("text_sub_32db98");
ORIGINAL_TEXT(text_sub_32db98)
void process_fields_32db98(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)data_virtual_method_618c08);
    arg_1[1] = 0;
}

/* VA 0x0032f668, file offset 0x22f668. Function pointer at 0x00618de8. */
_Bool process_fields_32f668(int *arg_1) __asm__("text_sub_32f668");
ORIGINAL_TEXT(text_sub_32f668)
_Bool process_fields_32f668(int *arg_1)
{
    int number_1;

    number_1 = ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_1 + 0xc))))((uintptr_t)(arg_1), (uintptr_t)(0));
    return number_1 != 0;
}

/* VA 0x0033095c, file offset 0x23095c. Function pointer at 0x00618f98. */
_Bool process_fields_33095c(int *arg_1) __asm__("text_sub_33095c");
ORIGINAL_TEXT(text_sub_33095c)
_Bool process_fields_33095c(int *arg_1)
{
    int number_1;

    number_1 = ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_1 + 0xc))))((uintptr_t)(arg_1), (uintptr_t)(0));
    return number_1 != 0;
}

/* VA 0x00335910, file offset 0x235910. Call at 0x003298ec. */
void update_or_read_fields_335910(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_335910");
ORIGINAL_TEXT(text_sub_335910)
void update_or_read_fields_335910(uint8_t *first, uint32_t second, uint32_t third)
{
    *(uint32_t *)(first + 148) = second;
    *(uint32_t *)((first + 148) + 4) = third;
}

/* VA 0x00341990, file offset 0x241990. Call at 0x0033c1a4. */
uintptr_t compute_value_341990(uintptr_t first) __asm__("text_sub_341990");
ORIGINAL_TEXT(text_sub_341990)
uintptr_t compute_value_341990(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;
    uintptr_t condition_bits;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_18;
    }
    second = first - 1;
    condition_bits = first & second;
    if (condition_bits == 0) {
        first = 1;
    }
    if (condition_bits == 0) {
        goto block_1c;
    }
    block_18:
    first = 0;
    block_1c:
    return first;
}

/* VA 0x00341c94, file offset 0x241c94. Call at 0x00341bd0. */
int process_fields_341c94(int arg_1,int arg_2) __asm__("text_sub_341c94");
ORIGINAL_TEXT(text_sub_341c94)
int process_fields_341c94(int arg_1,int arg_2)
{
    return arg_2 * 4 + arg_1 * 0xc + 0xc;
}

/* VA 0x0034302c, file offset 0x24302c. Call at 0x00342a08. */
void process_fields_34302c(uint32_t *arg_1) __asm__("text_sub_34302c");
ORIGINAL_TEXT(text_sub_34302c)
void process_fields_34302c(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)data_virtual_method_619a34);
    arg_1[1] = 0;
}

/* VA 0x00345290, file offset 0x245290. Call at 0x00346e24. */
void process_fields_345290(int arg_1) __asm__("text_sub_345290");
ORIGINAL_TEXT(text_sub_345290)
void process_fields_345290(int arg_1)
{
    int number_1;

    number_1 = *(int *)(arg_1 + 0xc);
    if (number_1 == 0) {
        number_1 = *(int *)(arg_1 + 8);
        *(int *)(arg_1 + 0xc) = number_1;
    }
    *(int *)(arg_1 + 0xc) = number_1 + -1;
}

/* VA 0x00347e44, file offset 0x247e44. Call at 0x0034a1e4. */
void update_or_read_fields_347e44(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_347e44");
ORIGINAL_TEXT(text_sub_347e44)
void update_or_read_fields_347e44(uint8_t *first, uint32_t second, uint32_t third)
{
    *(uint32_t *)(first + 12) = second;
    *(uint32_t *)((first + 12) + 4) = third;
}

/* VA 0x0034c08c, file offset 0x24c08c. */
void process_fields_34c08c(uint8_t *arg_1) __asm__("text_sub_34c08c");
ORIGINAL_TEXT(text_sub_34c08c)
void process_fields_34c08c(uint8_t *arg_1)
{
    *arg_1 = 0;
    arg_1[1] = 0;
    arg_1[2] = 0;
    arg_1[3] = 0;
}

/* VA 0x0034f0bc, file offset 0x24f0bc. Call at 0x0057e884. */
uint32_t update_or_read_fields_34f0bc(uint32_t first, uint32_t second) __asm__("text_sub_34f0bc");
ORIGINAL_TEXT(text_sub_34f0bc)
uint32_t update_or_read_fields_34f0bc(uint32_t first, uint32_t second)
{
    return *(uint32_t *)((uint8_t *)((first & 0xFF) == 0x16 ? (uint32_t)((uint8_t *)((uintptr_t)data_zero_storage_65f10c)) : (((first & 0xFF) != 0x16 ? (uint32_t)((uint8_t *)((uintptr_t)data_layout_dimension_pairs_5b88a8)) : second) + (((first & 0xFF) == 0x16 ? (uint32_t)((uint8_t *)((uintptr_t)data_zero_storage_65f10c)) : (first & 0xFF)) << 3))));
}

/* VA 0x0034f0e0, file offset 0x24f0e0. Call at 0x0057e890. */
uint32_t update_or_read_fields_34f0e0(uint32_t first, uint32_t second) __asm__("text_sub_34f0e0");
ORIGINAL_TEXT(text_sub_34f0e0)
uint32_t update_or_read_fields_34f0e0(uint32_t first, uint32_t second)
{
    return *(uint32_t *)((uint8_t *)((first & 0xFF) == 0x16 ? (uint32_t)((uint8_t *)((uintptr_t)data_zero_storage_65f10c)) : (((first & 0xFF) != 0x16 ? (uint32_t)((uint8_t *)((uintptr_t)data_layout_dimension_pairs_5b88a8)) : second) + (((first & 0xFF) == 0x16 ? (uint32_t)((uint8_t *)((uintptr_t)data_zero_storage_65f10c)) : (first & 0xFF)) << 3))) + 4);
}

/* VA 0x00350648, file offset 0x250648. Call at 0x003bdc58. */
void update_or_read_fields_350648(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_350648");
ORIGINAL_TEXT(text_sub_350648)
void update_or_read_fields_350648(uint8_t *first, uint32_t second, uint32_t third)
{
    *(uint32_t *)(first + 4) = second;
    *(uint32_t *)((first + 4) + 4) = third;
}

/* VA 0x00356834, file offset 0x256834. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_str_strcomp_j_356834)
uint32_t text_gfl2_str_strcomp_j_356834(char *arg_1,char *arg_2)
{
    if (*arg_1 == *arg_2) {
        do {
            if (*arg_1 == '\0') {
                return 1;
            }
            arg_1 = arg_1 + 1;
            arg_2 = arg_2 + 1;
        } while (*arg_1 == *arg_2);
    }
    return 0;
}

/* VA 0x00357be8, file offset 0x257be8. Call at 0x003579c0. */
uintptr_t adjust_value_357be8(uintptr_t base) __asm__("text_sub_357be8");
ORIGINAL_TEXT(text_sub_357be8)
uintptr_t adjust_value_357be8(uintptr_t base)
{
    return (base - *(uint16_t *)(base - 0x1c));
}

/* VA 0x00357f78, file offset 0x257f78. Function pointer at 0x0061a4bc. */
ORIGINAL_TEXT(text_dispatch_via_callback_357f78)
void text_dispatch_via_callback_357f78(int arg_1,uint32_t arg_2,int arg_3)
{
    if (0 < arg_3) {
        arg_3 = -arg_3;
    }

    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((**(int **)(arg_1 + 0x1c) + 0x60))))((uintptr_t)(*(int **)(arg_1 + 0x1c)), (uintptr_t)(arg_2), (uintptr_t)(arg_3));
}

/* VA 0x0035a8ec, file offset 0x25a8ec. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_proc_manager_draw_35a8ec)
void text_gfl2_proc_manager_draw_35a8ec(int arg_1,uint32_t arg_2)
{
    int *number_ptr_1;

    if (*(char *)(arg_1 + 10) == '\0') {
        return;
    }
    number_ptr_1 = *(int **)(*(int *)(arg_1 + 0x10) + 0xc);

    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_1 + 0x14))))((uintptr_t)(number_ptr_1), (uintptr_t)(arg_1), (uintptr_t)(arg_2));
}

/* VA 0x0035aaa8, file offset 0x25aaa8. Call at 0x003eecd0. */
ORIGINAL_TEXT(text_dispatch_via_callback_35aaa8)
void text_dispatch_via_callback_35aaa8(int arg_1)
{
    int *number_ptr_1;

    if (*(char *)(arg_1 + 10) == '\0') {
        return;
    }
    number_ptr_1 = *(int **)(*(int *)(arg_1 + 0x10) + 0xc);

    ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_1 + 0x10))))((uintptr_t)(number_ptr_1), (uintptr_t)(arg_1));
}

/* VA 0x0035de7c, file offset 0x25de7c. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_effect_handle_getemitterset_35de7c)
int text_gfl2_effect_handle_getemitterset_35de7c(int *arg_1)
{
    int number_1;

    number_1 = *arg_1;
    if ((number_1 == 0) || (arg_1[1] != *(int *)(number_1 + 0xc))) {
        number_1 = 0;
    }
    return number_1;
}

/* VA 0x00365294, file offset 0x265294. Branch at 0x00417c08. */
void update_or_read_fields_365294(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_365294");
ORIGINAL_TEXT(text_sub_365294)
void update_or_read_fields_365294(uint8_t *first, uint32_t second, uint32_t third)
{
    *(uint32_t *)(first + 372) = second;
    *(uint32_t *)((first + 372) + 4) = third;
}

/* VA 0x00368784, file offset 0x268784. Call at 0x003624a4. */
void update_or_read_fields_368784(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_368784");
ORIGINAL_TEXT(text_sub_368784)
void update_or_read_fields_368784(uint8_t *first, uint32_t second, uint32_t third)
{
    *(uint32_t *)(first + 16) = second;
    *(uint32_t *)((first + 16) + 4) = third;
}

/* VA 0x0036d118, file offset 0x26d118. Named RomFS export. */
ORIGINAL_TEXT(text_item_item_checkpokeadd_36d118)
_Bool text_item_item_checkpokeadd_36d118(int arg_1)
{
    return arg_1 != 499 && arg_1 != 500;
}

/* VA 0x0036dd24, file offset 0x26dd24. Named RomFS export. */
ORIGINAL_TEXT(text_item_item_data_item_data_36dd24)
void text_item_item_data_item_data_36dd24(uint32_t *arg_1,int arg_2)
{
    arg_1[9] = 0;
    if (arg_2 != 0) {
        *arg_1 = 0;
        arg_1[1] = 0;
        arg_1[2] = 0;
        arg_1[3] = 0;
        arg_1[4] = 0;
        arg_1[5] = 0;
        arg_1[6] = 0;
        arg_1[7] = 0;
        arg_1[8] = 0;
    }
}

/* VA 0x0036e2ac, file offset 0x26e2ac. Call at 0x004c96d8. */
void process_fields_36e2ac(uint32_t *arg_1,int arg_2,int arg_3) __asm__("text_sub_36e2ac");
ORIGINAL_TEXT(text_sub_36e2ac)
void process_fields_36e2ac(uint32_t *arg_1,int arg_2,int arg_3)
{
    if ((0 < arg_2) && (arg_3 != 0)) {
        *arg_1 = 0;
        arg_1[1] = arg_2;
        arg_1[2] = arg_3;
    }
}

/* VA 0x003732b0, file offset 0x2732b0. Call at 0x00372ca0. */
void process_fields_3732b0(int *arg_1,int *arg_2) __asm__("text_sub_3732b0");
ORIGINAL_TEXT(text_sub_3732b0)
void process_fields_3732b0(int *arg_1,int *arg_2)
{
    int number_1;

    number_1 = *arg_1;
    *arg_1 = (int)arg_2;
    arg_2[1] = (int)arg_1;
    *arg_2 = number_1;
    if (number_1 != 0) {
        *(int **)(number_1 + 4) = arg_2;
    }
}

/* VA 0x003732cc, file offset 0x2732cc. Call at 0x0036e3c8. */
void process_fields_3732cc(int *arg_1) __asm__("text_sub_3732cc");
ORIGINAL_TEXT(text_sub_3732cc)
void process_fields_3732cc(int *arg_1)
{
    if (*arg_1 != 0) {
        *(int *)(*arg_1 + 4) = arg_1[1];
    }
    if ((int *)arg_1[1] != (int *)0x0) {
        *(int *)arg_1[1] = *arg_1;
    }
    arg_1[1] = 0;
    *arg_1 = 0;
}

/* VA 0x00382dc8, file offset 0x282dc8. Call at 0x0038191c. */
void update_or_read_fields_382dc8(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_382dc8");
ORIGINAL_TEXT(text_sub_382dc8)
void update_or_read_fields_382dc8(uint8_t *first, uint32_t second, uint32_t third)
{
    *(uint32_t *)(first + 56) = third;
    *(uint32_t *)first = (uint32_t)((uint8_t *)((uintptr_t)(data_mapped_pointer_slots_61ae90 + 0xc)));
    *(uint32_t *)(first + 52) = 0;
    *(uint32_t *)(first + 92) = 0;
    *(uint32_t *)(first + 112) = 0;
    *(uint32_t *)(first + 12) = 0;
    *(uint32_t *)(first + 24) = 0;
    *(uint32_t *)(first + 36) = 0;
    *(uint32_t *)(first + 48) = 0;
    *(uint32_t *)(first + 4) = 0xFFFFFFFF;
    *(uint8_t *)(first + 8) = (uint8_t)1;
    *(uint32_t *)(first + 60) = (0xFFFFFFFF >> 16);
    *(uint32_t *)(first + 96) = (0xFFFFFFFF >> 16);
    *(uint32_t *)(first + 16) = 0xFFFFFFFF;
    *(uint8_t *)(first + 20) = (uint8_t)1;
    *(uint32_t *)(first + 64) = (0xFFFFFFFF >> 16);
    *(uint32_t *)(first + 100) = (0xFFFFFFFF >> 16);
    *(uint32_t *)(first + 28) = 0xFFFFFFFF;
    *(uint8_t *)(first + 32) = (uint8_t)1;
    *(uint32_t *)(first + 68) = (0xFFFFFFFF >> 16);
    *(uint32_t *)(first + 104) = (0xFFFFFFFF >> 16);
    *(uint32_t *)(first + 40) = 0xFFFFFFFF;
    *(uint8_t *)(first + 44) = (uint8_t)1;
    *(uint32_t *)(first + 72) = (0xFFFFFFFF >> 16);
    *(uint32_t *)(first + 108) = (0xFFFFFFFF >> 16);
}

/* VA 0x00383428, file offset 0x283428. Named RomFS export. */
ORIGINAL_TEXT(text_field_fieldscript_work_istargetobjidnone_383428)
_Bool text_field_fieldscript_work_istargetobjidnone_383428(int arg_1)
{
    int *number_ptr_1;
    int number_2;

    number_ptr_1 = (int *)(arg_1 + 0xb0);
    number_2 = 0;
    if (number_ptr_1 != (int *)0x0) {
        number_2 = *number_ptr_1;
    }
    return number_ptr_1 == (int *)0x0 || number_2 == -1;
}

/* VA 0x003875cc, file offset 0x2875cc. Call at 0x0038c06c. */
uint32_t update_or_read_fields_3875cc(uint8_t *first, uint32_t second) __asm__("text_sub_3875cc");
ORIGINAL_TEXT(text_sub_3875cc)
uint32_t update_or_read_fields_3875cc(uint8_t *first, uint32_t second)
{
    return ((*(uint32_t *)((uint8_t *)(*(uint32_t *)first + (8 + (((second << 3) - second) << 2)))) << 28) >> 30);
}

/* VA 0x0038a488, file offset 0x28a488. Call at 0x0038db1c. */
_Bool process_fields_38a488(int arg_1) __asm__("text_sub_38a488");
ORIGINAL_TEXT(text_sub_38a488)
_Bool process_fields_38a488(int arg_1)
{
    return arg_1 == 1;
}

/* VA 0x0038d56c, file offset 0x28d56c. Call at 0x0038b6c0. */
void update_or_read_fields_38d56c(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_38d56c");
ORIGINAL_TEXT(text_sub_38d56c)
void update_or_read_fields_38d56c(uint8_t *first, uint32_t second, uint32_t third)
{
    *(uint32_t *)(first + 24) = second;
    *(uint32_t *)((first + 24) + 4) = third;
}

/* VA 0x0038e208, file offset 0x28e208. Function pointer at 0x0061b164. */
void update_or_read_fields_38e208(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth) __asm__("text_sub_38e208");
ORIGINAL_TEXT(text_sub_38e208)
void update_or_read_fields_38e208(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth)
{
    *(uint32_t *)(first + 24) = second;
    *(uint32_t *)((first + 24) + 4) = third;
    *(uint32_t *)((first + 24) + 8) = fourth;
}

/* VA 0x0038eae0, file offset 0x28eae0. Function pointer at 0x0061b1e0. */
void update_or_read_fields_38eae0(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth) __asm__("text_sub_38eae0");
ORIGINAL_TEXT(text_sub_38eae0)
void update_or_read_fields_38eae0(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth)
{
    *(uint32_t *)(first + 24) = second;
    *(uint32_t *)((first + 24) + 4) = third;
    *(uint32_t *)((first + 24) + 8) = fourth;
}

/* VA 0x00393220, file offset 0x293220. Named RomFS export. */
ORIGINAL_TEXT(text_field_eventpokemonridetool_isnaminori_393220)
_Bool text_field_eventpokemonridetool_isnaminori_393220(int arg_1)
{
    return arg_1 == 1 || arg_1 == 3;
}

/* VA 0x0039994c, file offset 0x29994c. Named RomFS export. */
ORIGINAL_TEXT(text_field_attribute_isroba2ground_39994c)
uintptr_t text_field_attribute_isroba2ground_39994c(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0x26;
    if (condition_left >= condition_right) {
        goto block_14;
    }
    condition_left = first;
    condition_right = 0x14;
    if (condition_left == condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_18;
    }
    block_14:
    first = 0;
    block_18:
    return first;
}

/* VA 0x00399a78, file offset 0x299a78. Call at 0x0039b828. */
uintptr_t compute_value_399a78(uintptr_t first) __asm__("text_sub_399a78");
ORIGINAL_TEXT(text_sub_399a78)
uintptr_t compute_value_399a78(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0x26;
    if (condition_left >= condition_right) {
        goto block_14;
    }
    condition_left = first;
    condition_right = 8;
    if (condition_left == condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_18;
    }
    block_14:
    first = 0;
    block_18:
    return first;
}

/* VA 0x0039f0ec, file offset 0x29f0ec. Function pointer at 0x0061b458. */
void process_fields_39f0ec(int arg_1) __asm__("text_sub_39f0ec");
ORIGINAL_TEXT(text_sub_39f0ec)
void process_fields_39f0ec(int arg_1)
{
    int number_1;
    bool flag_2;

    flag_2 = *(int *)(arg_1 + 0x88) != 0;
    number_1 = 0;
    if (flag_2) {
        number_1 = *(int *)(arg_1 + 0x8c);
    }
    if (flag_2 && number_1 != 0) {
        *(int *)(arg_1 + 0x90) = *(int *)(arg_1 + 0x90) + 1;
    }
}

/* VA 0x0039fb3c, file offset 0x29fb3c. Named RomFS export. */
ORIGINAL_TEXT(text_field_movemodel_fieldmovecodemanager_isnpcmovecode_39fb3c)
uintptr_t text_field_movemodel_fieldmovecodemanager_isnpcmovecode_39fb3c(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0x14;
    if (condition_left == condition_right) {
        goto block_54;
    }
    if ((int32_t)condition_left > (int32_t)condition_right) {
        goto block_3c;
    }
    condition_left = first;
    condition_right = 0x11;
    if (condition_left == condition_right) {
        goto block_54;
    }
    if ((int32_t)condition_left > (int32_t)condition_right) {
        goto block_2c;
    }
    condition_left = first;
    condition_right = 2;
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0x10;
    }
    if (condition_left == condition_right) {
        goto block_54;
    }
    block_24:
    first = 0;
    return first;
    block_2c:
    condition_left = first;
    condition_right = 0x12;
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0x13;
    }
    if (condition_left == condition_right) {
        goto block_54;
    }
    goto block_24;
    block_3c:
    condition_left = first;
    condition_right = 0x15;
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0x16;
    }
    if (condition_left == condition_right) {
        goto block_54;
    }
    condition_left = first;
    condition_right = 0x17;
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0x18;
    }
    if (condition_left != condition_right) {
        goto block_24;
    }
    block_54:
    first = 1;
    return first;
}

/* VA 0x0039fc44, file offset 0x29fc44. Call at 0x0039cbf8. */
void process_fields_39fc44(uint32_t *arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4) __asm__("text_sub_39fc44");
ORIGINAL_TEXT(text_sub_39fc44)
void process_fields_39fc44(uint32_t *arg_1,uint32_t arg_2,uint32_t arg_3,uint32_t arg_4)
{
    *arg_1 = arg_2;
    arg_1[1] = 0;
    arg_1[0x1a] = arg_3;
    arg_1[0x1b] = arg_4;
}

/* VA 0x003a8424, file offset 0x2a8424. Named RomFS export. */
ORIGINAL_TEXT(text_field_movemodel_fieldmovemodelareacharaaccessor_fieldmovemodelareacharaaccessor_3a8424)
void text_field_movemodel_fieldmovemodelareacharaaccessor_fieldmovemodelareacharaaccessor_3a8424(uint32_t *arg_1)
{
    *arg_1 = ((uintptr_t)data_virtual_method_61bc44);
    arg_1[1] = 0;
}

/* VA 0x003b6068, file offset 0x2b6068. Call at 0x003b14fc. */
void process_fields_3b6068(uint32_t *arg_1,int arg_2) __asm__("text_sub_3b6068");
ORIGINAL_TEXT(text_sub_3b6068)
void process_fields_3b6068(uint32_t *arg_1,int arg_2)
{
    *arg_1 = *arg_1 & 0x3ffff | arg_2 << 0x12;
}

/* VA 0x003b6080, file offset 0x2b6080. Call at 0x003b1550. */
void process_fields_3b6080(uint32_t *arg_1,uint32_t arg_2) __asm__("text_sub_3b6080");
ORIGINAL_TEXT(text_sub_3b6080)
void process_fields_3b6080(uint32_t *arg_1,uint32_t arg_2)
{
    *arg_1 = arg_2 & 0x3ffff | *arg_1 & 0xfffc0000;
}

/* VA 0x003b61d0, file offset 0x2b61d0. Call at 0x003bc544. */
void update_or_read_fields_3b61d0(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_3b61d0");
ORIGINAL_TEXT(text_sub_3b61d0)
void update_or_read_fields_3b61d0(uint8_t *first, uint32_t second, uint32_t third)
{
    *(uint32_t *)(first + 40) = second;
    *(uint32_t *)((first + 40) + 4) = third;
}

/* VA 0x003c3364, file offset 0x2c3364. Function pointer at 0x0061c06c. */
void process_fields_3c3364(int *arg_1,uint32_t arg_2) __asm__("text_sub_3c3364");
ORIGINAL_TEXT(text_sub_3c3364)
void process_fields_3c3364(int *arg_1,uint32_t arg_2)
{
    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_1 + 0xc))))((uintptr_t)(arg_1), (uintptr_t)(1), (uintptr_t)(arg_2), (uintptr_t)(arg_2), (uintptr_t)(0), (uintptr_t)(0));
}

/* VA 0x003d27f4, file offset 0x2d27f4. Call at 0x003e2848. */
_Bool process_fields_3d27f4(void) __asm__("text_sub_3d27f4");
ORIGINAL_TEXT(text_sub_3d27f4)
_Bool process_fields_3d27f4(void)
{
    return *(int *)(((uintptr_t)data_data_value_63e68c) + 0x18) != 0;
}

/* VA 0x003d283c, file offset 0x2d283c. Call at 0x00423430. */
void process_fields_3d283c(int *arg_1) __asm__("text_sub_3d283c");
ORIGINAL_TEXT(text_sub_3d283c)
void process_fields_3d283c(int *arg_1)
{
    int *number_ptr_1;

    number_ptr_1 = *(int **)(((uintptr_t)data_data_value_63e68c) + 0x18);
    if (number_ptr_1 != (int *)0x0) {
        number_ptr_1[5] = *arg_1;
        number_ptr_1[6] = arg_1[1];
        number_ptr_1[7] = arg_1[2];
        number_ptr_1[8] = arg_1[3];
        number_ptr_1[9] = arg_1[4];
        number_ptr_1[10] = arg_1[5];
        if (*number_ptr_1 == 4) {
            *number_ptr_1 = 5;
            number_ptr_1[1] = 3;
        }
        number_ptr_1[1] = 2;
    }
}

/* VA 0x003d2920, file offset 0x2d2920. Call at 0x0042227c. */
_Bool process_fields_3d2920(void) __asm__("text_sub_3d2920");
ORIGINAL_TEXT(text_sub_3d2920)
_Bool process_fields_3d2920(void)
{
    return *(int *)(((uintptr_t)data_data_value_63e68c) + 8) != 0;
}

/* VA 0x003e0570, file offset 0x2e0570. Function pointer at 0x0061c8dc. */
uintptr_t compute_value_3e0570(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_3e0570");
ORIGINAL_TEXT(text_sub_3e0570)
uintptr_t compute_value_3e0570(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = third;
    condition_right = 0x100;
    if (condition_left >= condition_right) {
        goto block_14;
    }
    condition_left = third;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 0;
    }
    if (condition_left != condition_right) {
        goto block_18;
    }
    block_14:
    first = ~(uintptr_t)(0);
    block_18:
    return first;
}

/* VA 0x003e1cc4, file offset 0x2e1cc4. Function pointer at 0x0061c950. */
ORIGINAL_TEXT(text_dispatch_via_callback_3e1cc4)
void text_dispatch_via_callback_3e1cc4(int arg_1,uint32_t arg_2,uint32_t arg_3)
{
    int *number_ptr_1;

    number_ptr_1 = *(int **)(arg_1 + 0x18);
    if (number_ptr_1 == (int *)0x0) {
        return;
    }

    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*number_ptr_1 + 0xc))))((uintptr_t)(number_ptr_1), (uintptr_t)(arg_3), (uintptr_t)(0));
}

/* VA 0x003e5ae4, file offset 0x2e5ae4. Named RomFS export. */
void update_or_read_fields_3e5ae4(uint8_t *first, uint8_t second, uint8_t third) __asm__("text_system_deviceturnwatcher_initialize_3e5ae4");
ORIGINAL_TEXT(text_system_deviceturnwatcher_initialize_3e5ae4)
void update_or_read_fields_3e5ae4(uint8_t *first, uint8_t second, uint8_t third)
{
    *(uint8_t *)(first + 4) = (uint8_t)0;
    *(uint8_t *)(first + 12) = second;
    *(uint32_t *)(first + 8) = 0;
    *(uint8_t *)(first + 13) = third;
    *(uint32_t *)(first + 16) = (third == 0 ? 0xB4 : 0x3C);
}

/* VA 0x003e6be8, file offset 0x2e6be8. Call at 0x00426c00. */
void process_fields_3e6be8(uint8_t arg_1) __asm__("text_sub_3e6be8");
ORIGINAL_TEXT(text_sub_3e6be8)
void process_fields_3e6be8(uint8_t arg_1)
{
    *((uint8_t *)((uintptr_t)data_data_value_63ee70)) = arg_1 | *((uint8_t *)((uintptr_t)data_data_value_63ee70));
}

/* VA 0x003ee458, file offset 0x2ee458. Named RomFS export. */
uint32_t update_or_read_fields_3ee458(uint8_t *first) __asm__("text_hangul_ishangul_3ee458");
ORIGINAL_TEXT(text_hangul_ishangul_3ee458)
uint32_t update_or_read_fields_3ee458(uint8_t *first)
{
    if ((uint32_t)((first - 12544) - 49) < 0x33) {
        return 1;
    }
    if (0x2BA4 <= (uint32_t)(first - 44032)) {
        return 0;
    }
    return 1;
}

/* VA 0x003ee488, file offset 0x2ee488. Call at 0x003bf93c. */
_Bool process_fields_3ee488(int arg_1) __asm__("text_sub_3ee488");
ORIGINAL_TEXT(text_sub_3ee488)
_Bool process_fields_3ee488(int arg_1)
{
    return arg_1 - 0x3131U < 0x1e;
}

/* VA 0x003ee4a0, file offset 0x2ee4a0. Named RomFS export. */
ORIGINAL_TEXT(text_hangul_isksjamo_3ee4a0)
_Bool text_hangul_isksjamo_3ee4a0(int arg_1)
{
    return arg_1 - 0x3131U < 0x33;
}

/* VA 0x003ee578, file offset 0x2ee578. Call at 0x003bf974. */
_Bool process_fields_3ee578(int arg_1) __asm__("text_sub_3ee578");
ORIGINAL_TEXT(text_sub_3ee578)
_Bool process_fields_3ee578(int arg_1)
{
    return arg_1 - 0x314fU < 0x15;
}

/* VA 0x003f0c18, file offset 0x2f0c18. Referenced Ghidra entry. */
void update_or_read_fields_3f0c18(uint8_t *first, uint32_t second) __asm__("text_sub_3f0c18");
ORIGINAL_TEXT(text_sub_3f0c18)
void update_or_read_fields_3f0c18(uint8_t *first, uint32_t second)
{
    *(uint32_t *)(first + 4) = second;
    *(uint32_t *)((first + 4) + 4) = 0;
    *(uint8_t *)(first + 12) = (uint8_t)0;
    *(uint32_t *)first = 0;
}

/* VA 0x0040da2c, file offset 0x30da2c. Call at 0x0041199c. */
ORIGINAL_TEXT(text_dispatch_via_vtable_40da2c)
void text_dispatch_via_vtable_40da2c(int *arg_1)
{
    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x6c))))((uintptr_t)(arg_1), (uintptr_t)(arg_1[0x36]), (uintptr_t)(9));

    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x6c))))((uintptr_t)(arg_1), (uintptr_t)(0), (uintptr_t)(9));
}

/* VA 0x0040dc80, file offset 0x30dc80. Call at 0x004119a8. */
ORIGINAL_TEXT(text_dispatch_via_vtable_40dc80)
void text_dispatch_via_vtable_40dc80(int *arg_1)
{
    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x6c))))((uintptr_t)(arg_1), (uintptr_t)(arg_1[0x3a]), (uintptr_t)(10));

    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x6c))))((uintptr_t)(arg_1), (uintptr_t)(0), (uintptr_t)(10));
}

/* VA 0x0040ffe0, file offset 0x30ffe0. Call at 0x004360c4. */
_Bool process_fields_40ffe0(int arg_1,int arg_2) __asm__("text_sub_40ffe0");
ORIGINAL_TEXT(text_sub_40ffe0)
_Bool process_fields_40ffe0(int arg_1,int arg_2)
{
    return *(int *)(arg_1 + arg_2 * 4 + 300) != 0;
}

/* VA 0x00417c60, file offset 0x317c60. Function pointer at 0x0061d428. */
void process_fields_417c60(int *arg_1,int arg_2,uint32_t arg_3) __asm__("text_sub_417c60");
ORIGINAL_TEXT(text_sub_417c60)
void process_fields_417c60(int *arg_1,int arg_2,uint32_t arg_3)
{
    ((uintptr_t (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x38))))((uintptr_t)(arg_1), (uintptr_t)(0), (uintptr_t)(arg_2), (uintptr_t)(arg_3));
    if ((arg_3 & 1) != 0) {
        arg_1[arg_2 * 5 + 0xb] = -1;
    }
    if ((arg_3 & 2) != 0) {
        arg_1[arg_2 * 5 + 0xc] = -1;
    }
    if ((arg_3 & 4) != 0) {
        arg_1[arg_2 * 5 + 0xd] = -1;
    }
    if ((arg_3 & 8) != 0) {
        arg_1[arg_2 * 5 + 0xe] = -1;
    }
    if ((arg_3 & 0x10) != 0) {
        arg_1[arg_2 * 5 + 0xf] = -1;
    }
}

/* VA 0x0041e728, file offset 0x31e728. Referenced Ghidra entry. */
void process_fields_41e728(uint32_t *arg_1,uint32_t arg_2) __asm__("text_sub_41e728");
ORIGINAL_TEXT(text_sub_41e728)
void process_fields_41e728(uint32_t *arg_1,uint32_t arg_2)
{
    arg_1[5] = 0;
    *arg_1 = arg_2;
    arg_1[1] = 0;
    arg_1[2] = 0;
}

/* VA 0x0041e73c, file offset 0x31e73c. Named RomFS export. */
ORIGINAL_TEXT(text_trainer_trainertypedata_isbossgroup_41e73c)
uintptr_t text_trainer_trainertypedata_isbossgroup_41e73c(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 3;
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 4;
    }
    if (condition_left == condition_right) {
        goto block_18;
    }
    condition_left = first;
    condition_right = 5;
    if (condition_left != condition_right) {
        first = 0;
    }
    if (condition_left != condition_right) {
        goto block_1c;
    }
    block_18:
    first = 1;
    block_1c:
    return first;
}

/* VA 0x0041ea00, file offset 0x31ea00. Named RomFS export. */
ORIGINAL_TEXT(text_trainer_gettagtrainertype_41ea00)
uint32_t text_trainer_gettagtrainertype_41ea00(int arg_1,int arg_2)
{
    if (arg_1 == 0x3e) {
        if (arg_2 == 0x3e) {
            return 0xac;
        }
    }
    else {
        if ((arg_1 == 0x3f || arg_1 == 0x70) && (arg_2 == 0x3f || arg_2 == 0x70)) {
            return 0xad;
        }
        if ((arg_1 == 0x44 || arg_1 == 0x90) && (arg_2 == 0x44 || arg_2 == 0x90)) {
            return 0xae;
        }
        if ((arg_1 == 0x76 || arg_1 == 0x75) && (arg_2 == 0x76 || arg_2 == 0x75)) {
            return 0xaf;
        }
        if ((arg_1 == 0x43 || arg_1 == 0x74) && (arg_2 == 0x43 || arg_2 == 0x74)) {
            return 0xb0;
        }
        if ((arg_1 == 0x40 || arg_1 == 0x71) && (arg_2 == 0x40 || arg_2 == 0x71)) {
            return 0xb1;
        }
        if ((arg_1 == 0x42 || arg_1 == 0x73) && (arg_2 == 0x42 || arg_2 == 0x73)) {
            return 0xb2;
        }
        if ((arg_1 == 0x41 || arg_1 == 0x72) && (arg_2 == 0x41 || arg_2 == 0x72)) {
            return 0xb3;
        }
        if ((arg_1 == 0x91 || arg_1 == 0x92) && (arg_2 == 0x91 || arg_2 == 0x92)) {
            return 0xb4;
        }
        if ((arg_1 == 0x93 || arg_1 == 0x94) && (arg_2 == 0x93 || arg_2 == 0x94)) {
            return 0xb5;
        }
        if (arg_1 == 0x95 && arg_2 == 0x95) {
            return 0xb6;
        }
    }
    return 0xffffffff;
}

/* VA 0x0042a940, file offset 0x32a940. Named RomFS export. */
ORIGINAL_TEXT(text_poketool_getdrawsex_42a940)
uint32_t text_poketool_getdrawsex_42a940(int arg_1,uint32_t arg_2,int arg_3,int arg_4)
{
    if ((arg_4 == 0) && ((arg_3 != 0 || ((arg_1 != 0x20 && (arg_1 != 0x1d)))))) {
        return arg_2;
    }
    return 2;
}

/* VA 0x0042fe78, file offset 0x32fe78. Named RomFS export. */
ORIGINAL_TEXT(text_poketool_pokemodelsystem_calcpokemodelheapsize_42fe78)
int text_poketool_pokemodelsystem_calcpokemodelheapsize_42fe78(uint32_t arg_1,int arg_2)
{
    int number_1;

    number_1 = *(int *)(arg_2 + 4);
    if ((number_1 == 0) && (number_1 = 0x340000, *(char *)(arg_2 + 1) != '\0')) {
        number_1 = 0x800000;
    }
    return number_1;
}

/* VA 0x004304f4, file offset 0x3304f4. Call at 0x0043395c. */
uint32_t process_fields_4304f4(int arg_1,int arg_2) __asm__("text_sub_4304f4");
ORIGINAL_TEXT(text_sub_4304f4)
uint32_t process_fields_4304f4(int arg_1,int arg_2)
{
    if ((arg_1 == 0x2cc) || ((arg_1 == 0x286 && (arg_2 == 1 || arg_2 == 2)))) {
        return 1;
    }
    return 0;
}

/* VA 0x004365b4, file offset 0x3365b4. Call at 0x00432618. */
uintptr_t compute_value_4365b4(uintptr_t first) __asm__("text_sub_4365b4");
ORIGINAL_TEXT(text_sub_4365b4)
uintptr_t compute_value_4365b4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = first & 0xff;
    condition_left = second;
    condition_right = 0x1e;
    if (condition_left != condition_right) {
        condition_left = second;
        condition_right = 0x1f;
    }
    if (condition_left == condition_right) {
        goto block_2c;
    }
    condition_left = second;
    condition_right = 0x20;
    if (condition_left != condition_right) {
        condition_left = second;
        condition_right = 0x21;
    }
    if (condition_left == condition_right) {
        goto block_2c;
    }
    first = first & 0xff;
    condition_left = first;
    condition_right = 0x22;
    if (condition_left != condition_right) {
        first = 0;
    }
    if (condition_left != condition_right) {
        goto block_30;
    }
    block_2c:
    first = 1;
    block_30:
    return first;
}

/* VA 0x0043db94, file offset 0x33db94. Call at 0x003cdbcc. */
void update_or_read_fields_43db94(uint8_t *first) __asm__("text_sub_43db94");
ORIGINAL_TEXT(text_sub_43db94)
void update_or_read_fields_43db94(uint8_t *first)
{
    *(uint32_t *)(first + 368) = 0x356504AC;
    *(uint32_t *)((first + 368) + 4) = 0xCBE05F18;
}

/* VA 0x00441734, file offset 0x341734. Call at 0x003f2a10. */
void update_or_read_fields_441734(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth) __asm__("text_sub_441734");
ORIGINAL_TEXT(text_sub_441734)
void update_or_read_fields_441734(uint8_t *first, uint32_t second, uint32_t third, uint32_t fourth)
{
    *(uint32_t *)(first + 296) = second;
    *(uint32_t *)((first + 296) + 4) = third;
    *(uint32_t *)((first + 296) + 8) = fourth;
}

/* VA 0x00443864, file offset 0x343864. Call at 0x003f42a0. */
void update_or_read_fields_443864(uint8_t *first) __asm__("text_sub_443864");
ORIGINAL_TEXT(text_sub_443864)
void update_or_read_fields_443864(uint8_t *first)
{
    *(uint32_t *)(first + 88) = 0x98967F;
    *(uint32_t *)((first + 88) + 4) = 0;
}

/* VA 0x0045fe78, file offset 0x35fe78. */
void process_fields_45fe78(uint8_t *arg_1) __asm__("text_sub_45fe78");
ORIGINAL_TEXT(text_sub_45fe78)
void process_fields_45fe78(uint8_t *arg_1)
{
    *arg_1 = 0;
    arg_1[1] = 0;
}

/* VA 0x00465d6c, file offset 0x365d6c. Call at 0x0046a094. */
_Bool process_fields_465d6c(int arg_1) __asm__("text_sub_465d6c");
ORIGINAL_TEXT(text_sub_465d6c)
_Bool process_fields_465d6c(int arg_1)
{
    return arg_1 - 2U < 0xc;
}

/* VA 0x00478254, file offset 0x378254. Function pointer at 0x0060f2cc. */
int process_fields_478254(int arg_1) __asm__("text_sub_478254");
ORIGINAL_TEXT(text_sub_478254)
int process_fields_478254(int arg_1)
{
    return *(int *)(arg_1 + 0x34) - *(int *)(arg_1 + 0x30);
}

/* VA 0x00479df8, file offset 0x379df8. Call at 0x001fb2a0. */
int process_fields_479df8(int arg_1) __asm__("text_sub_479df8");
ORIGINAL_TEXT(text_sub_479df8)
int process_fields_479df8(int arg_1)
{
    return *(int *)(arg_1 + 0xc) - *(int *)(arg_1 + 4) >> 1;
}

/* VA 0x0047a870, file offset 0x37a870. Function pointer at 0x00610390. */
uintptr_t adjust_value_47a870(uintptr_t base) __asm__("text_sub_47a870");
ORIGINAL_TEXT(text_sub_47a870)
uintptr_t adjust_value_47a870(uintptr_t base)
{
    return (*(uint16_t *)((base + 0x100) + 4) & 0xff);
}

/* VA 0x0047b598, file offset 0x37b598. Call at 0x00244b38. */
_Bool process_fields_47b598(int arg_1) __asm__("text_sub_47b598");
ORIGINAL_TEXT(text_sub_47b598)
_Bool process_fields_47b598(int arg_1)
{
    char character_1;
    int number_2;

    number_2 = *(int *)(arg_1 + 0x94);
    character_1 = '\0';
    if (number_2 != 0) {
        character_1 = *(char *)(number_2 + 0x22);
    }
    return number_2 != 0 && character_1 != '\x05';
}

/* VA 0x0047b600, file offset 0x37b600. Call at 0x00244b64. */
_Bool process_fields_47b600(int arg_1) __asm__("text_sub_47b600");
ORIGINAL_TEXT(text_sub_47b600)
_Bool process_fields_47b600(int arg_1)
{
    char character_1;
    int number_2;

    number_2 = *(int *)(arg_1 + 0x9c);
    character_1 = '\0';
    if (number_2 != 0) {
        character_1 = *(char *)(number_2 + 0x22);
    }
    return number_2 != 0 && character_1 != '\x05';
}

/* VA 0x004804fc, file offset 0x3804fc. Call at 0x00237194. */
int process_fields_4804fc(int arg_1) __asm__("text_sub_4804fc");
ORIGINAL_TEXT(text_sub_4804fc)
int process_fields_4804fc(int arg_1)
{
    return *(int *)(arg_1 + 0x10) - *(int *)(arg_1 + 0xc);
}

/* VA 0x00480f94, file offset 0x380f94. Call at 0x001d1e64. */
uint32_t process_fields_480f94(uint32_t *arg_1) __asm__("text_sub_480f94");
ORIGINAL_TEXT(text_sub_480f94)
uint32_t process_fields_480f94(uint32_t *arg_1)
{
    return (*arg_1 & 0xffffff) >> 0x10;
}

/* VA 0x00483f30, file offset 0x383f30. Call at 0x00229cec. */
_Bool process_fields_483f30(int *arg_1,char *arg_2) __asm__("text_sub_483f30");
ORIGINAL_TEXT(text_sub_483f30)
_Bool process_fields_483f30(int *arg_1,char *arg_2)
{
    return (*arg_1 >> 0x1f) + 1 == (int)*arg_2;
}

/* VA 0x00484320, file offset 0x384320. Call at 0x00215000. */
uint64_t process_fields_484320(uint64_t *arg_1) __asm__("text_sub_484320");
ORIGINAL_TEXT(text_sub_484320)
uint64_t process_fields_484320(uint64_t *arg_1)
{
    return *arg_1;
}

/* VA 0x00484f90, file offset 0x384f90. Call at 0x003bca18. */
uint32_t update_or_read_fields_484f90(uint8_t *first) __asm__("text_sub_484f90");
ORIGINAL_TEXT(text_sub_484f90)
uint32_t update_or_read_fields_484f90(uint8_t *first)
{
    if (*(uint8_t *)(first + 4) == 0) {
        return 0;
    }
    if (*(uint8_t *)((uint8_t *)*(uint32_t *)first + 68) == 0) {
        return *(uint16_t *)((uint8_t *)*(uint32_t *)first + 24);
    }
    return 0;
}

/* VA 0x00484fc0, file offset 0x384fc0. Call at 0x003bca24. */
uint32_t update_or_read_fields_484fc0(uint8_t *first) __asm__("text_sub_484fc0");
ORIGINAL_TEXT(text_sub_484fc0)
uint32_t update_or_read_fields_484fc0(uint8_t *first)
{
    if (*(uint8_t *)(first + 4) == 0) {
        return 0;
    }
    if (*(uint8_t *)((uint8_t *)*(uint32_t *)first + 68) == 0) {
        return *(uint16_t *)((uint8_t *)*(uint32_t *)first + 26);
    }
    return 0;
}

/* VA 0x00485294, file offset 0x385294. Call at 0x0034fb00. */
int process_fields_485294(int arg_1) __asm__("text_sub_485294");
ORIGINAL_TEXT(text_sub_485294)
int process_fields_485294(int arg_1)
{
    int number_1;

    number_1 = *(int *)(arg_1 + 8);
    if (number_1 != 0) {
        number_1 = number_1 + *(int *)(number_1 + 0x10);
    }
    return number_1;
}

/* VA 0x004853bc, file offset 0x3853bc. Call at 0x002a622c. */
int process_fields_4853bc(int arg_1) __asm__("text_sub_4853bc");
ORIGINAL_TEXT(text_sub_4853bc)
int process_fields_4853bc(int arg_1)
{
    int number_1;

    number_1 = *(int *)(arg_1 + 0xc);
    if (number_1 != 0) {
        number_1 = number_1 + *(int *)(number_1 + 8);
    }
    return number_1;
}

/* VA 0x004853d0, file offset 0x3853d0. Call at 0x00353078. */
_Bool process_fields_4853d0(int arg_1) __asm__("text_sub_4853d0");
ORIGINAL_TEXT(text_sub_4853d0)
_Bool process_fields_4853d0(int arg_1)
{
    return *(char *)(*(int *)(arg_1 + 0xc) + 10) != '\0';
}

/* VA 0x00485480, file offset 0x385480. Named RomFS export. */
ORIGINAL_TEXT(text_nw_lyt_pane_getmaterial_485480)
void text_nw_lyt_pane_getmaterial_485480(int *arg_1)
{
    int number_1;

    number_1 = ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x24))))((uintptr_t)(arg_1));
    if (number_1 == 0) {
        return;
    }

    ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_1 + 0x28))))((uintptr_t)(arg_1), (uintptr_t)(0));
}

/* VA 0x00485e08, file offset 0x385e08. Function pointer at 0x006160d0. */
uintptr_t adjust_value_485e08(uintptr_t base) __asm__("text_sub_485e08");
ORIGINAL_TEXT(text_sub_485e08)
uintptr_t adjust_value_485e08(uintptr_t base)
{
    return ((*(uint8_t *)(base + 0xcd) + 1) & 0xff);
}

/* VA 0x00485e24, file offset 0x385e24. Function pointer at 0x006160c8. */
uintptr_t read_field_485e24(uintptr_t base, uintptr_t value) __asm__("text_sub_485e24");
ORIGINAL_TEXT(text_sub_485e24)
uintptr_t read_field_485e24(uintptr_t base, uintptr_t value)
{
    return *(uint8_t *)(((base + (value & ~3)) + (value & 3)) + 0xb4);
}

/* VA 0x00485e90, file offset 0x385e90. Function pointer at 0x00616124. */
uintptr_t read_field_485e90(uintptr_t base, uintptr_t value) __asm__("text_sub_485e90");
ORIGINAL_TEXT(text_sub_485e90)
uintptr_t read_field_485e90(uintptr_t base, uintptr_t value)
{
    return *(uint8_t *)(((base + (value & ~3)) + (value & 3)) + 0xa8);
}

/* VA 0x00485eb8, file offset 0x385eb8. Function pointer at 0x00616174. */
void update_or_read_fields_485eb8(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_sub_485eb8");
ORIGINAL_TEXT(text_sub_485eb8)
void update_or_read_fields_485eb8(uint8_t *first, uint32_t second, uint32_t third)
{
    *(uint32_t *)first = *(uint32_t *)((uint8_t *)(second + ((third >> 1) << 2)) + 172);
}

/* VA 0x0048605c, file offset 0x38605c. Function pointer at 0x00616184. */
uint8_t update_or_read_fields_48605c(uint32_t first, uint32_t second) __asm__("text_sub_48605c");
ORIGINAL_TEXT(text_sub_48605c)
uint8_t update_or_read_fields_48605c(uint32_t first, uint32_t second)
{
    return *(uint8_t *)((uint8_t *)((first + ((second >> 3) << 2)) + (second & 3)) + 172);
}

/* VA 0x00486e6c, file offset 0x386e6c. Function pointer at 0x0061646c. */
int process_fields_486e6c(int arg_1) __asm__("text_sub_486e6c");
ORIGINAL_TEXT(text_sub_486e6c)
int process_fields_486e6c(int arg_1)
{
    int number_1;

    if (*(char *)(arg_1 + 0x9c) == '\0') {
        number_1 = 0;
    }
    else {
        number_1 = (int)*(char *)(arg_1 + 0x169);
    }
    return number_1;
}

/* VA 0x00486ec8, file offset 0x386ec8. Function pointer at 0x006164e8. */
int process_fields_486ec8(int arg_1) __asm__("text_sub_486ec8");
ORIGINAL_TEXT(text_sub_486ec8)
int process_fields_486ec8(int arg_1)
{
    return *(int *)(arg_1 + 0x3c) - *(int *)(arg_1 + 0x40);
}

/* VA 0x00487964, file offset 0x387964. Call at 0x00489d74. */
int process_fields_487964(short *arg_1) __asm__("text_sub_487964");
ORIGINAL_TEXT(text_sub_487964)
int process_fields_487964(short *arg_1)
{
    int number_1;

    if (*arg_1 == 0x300) {
        number_1 = (int)arg_1 + *(int *)(arg_1 + 2);
    }
    else {
        number_1 = 0;
    }
    return number_1;
}

/* VA 0x0048797c, file offset 0x38797c. Call at 0x002bdb28. */
uint32_t update_or_read_fields_48797c(uint8_t *first) __asm__("text_sub_48797c");
ORIGINAL_TEXT(text_sub_48797c)
uint32_t update_or_read_fields_48797c(uint8_t *first)
{
    return ((uint32_t)((uint8_t *)*(uint16_t *)(first + 8) - 256) != 1 ? 0 : (((uint32_t)((uint8_t *)*(uint16_t *)(first + 8) - 256) != 1 ? 0 : (uint32_t)first) + ((uint32_t)((uint8_t *)*(uint16_t *)(first + 8) - 256) == 1 ? *(uint32_t *)(first + 12) : *(uint16_t *)(first + 8))));
}

/* VA 0x00487998, file offset 0x387998. Call at 0x002bd1ec. */
uint32_t update_or_read_fields_487998(uint8_t *first) __asm__("text_sub_487998");
ORIGINAL_TEXT(text_sub_487998)
uint32_t update_or_read_fields_487998(uint8_t *first)
{
    return (*(uint16_t *)first != 0x4100 ? 0 : ((*(uint16_t *)first != 0x4100 ? 0 : (uint32_t)first) + (*(uint16_t *)first == 0x4100 ? *(uint32_t *)(first + 4) : *(uint16_t *)first)));
}

/* VA 0x004879b0, file offset 0x3879b0. Call at 0x002bf550. */
uint32_t update_or_read_fields_4879b0(uint8_t *first) __asm__("text_sub_4879b0");
ORIGINAL_TEXT(text_sub_4879b0)
uint32_t update_or_read_fields_4879b0(uint8_t *first)
{
    return ((uint32_t)((uint8_t *)*(uint16_t *)(first + 16) - 256) != 1 ? 0 : (((uint32_t)((uint8_t *)*(uint16_t *)(first + 16) - 256) != 1 ? 0 : (uint32_t)first) + ((uint32_t)((uint8_t *)*(uint16_t *)(first + 16) - 256) == 1 ? *(uint32_t *)(first + 20) : *(uint16_t *)(first + 16))));
}

/* VA 0x00487a68, file offset 0x387a68. Call at 0x002b7b08. */
int process_fields_487a68(int arg_1) __asm__("text_sub_487a68");
ORIGINAL_TEXT(text_sub_487a68)
int process_fields_487a68(int arg_1)
{
    int number_1;

    if (*(short *)(arg_1 + 0x14) == 0x6800) {
        number_1 = arg_1 + 0x14;
    }
    else if (*(short *)(arg_1 + 0x20) == 0x6800) {
        number_1 = arg_1 + 0x20;
    }
    else {
        number_1 = 0;
    }
    return arg_1 + *(int *)(number_1 + 4);
}

/* VA 0x0048836c, file offset 0x38836c. Call at 0x0048973c. */
uint32_t update_or_read_fields_48836c(uint8_t *first) __asm__("text_sub_48836c");
ORIGINAL_TEXT(text_sub_48836c)
uint32_t update_or_read_fields_48836c(uint8_t *first)
{
    return ((uint32_t)((uint8_t *)*(uint16_t *)(first + 4) - 256) != 1 ? 0 : (((uint32_t)((uint8_t *)*(uint16_t *)(first + 4) - 256) != 1 ? 0 : (uint32_t)first) + ((uint32_t)((uint8_t *)*(uint16_t *)(first + 4) - 256) == 1 ? *(uint32_t *)(first + 8) : *(uint16_t *)(first + 4))));
}

/* VA 0x00488628, file offset 0x388628. Call at 0x00489788. */
uint32_t update_or_read_fields_488628(uint8_t *first) __asm__("text_sub_488628");
ORIGINAL_TEXT(text_sub_488628)
uint32_t update_or_read_fields_488628(uint8_t *first)
{
    return ((uint32_t)((uint8_t *)*(uint16_t *)(first + 4) - 256) != 1 ? 0 : (((uint32_t)((uint8_t *)*(uint16_t *)(first + 4) - 256) != 1 ? 0 : (uint32_t)first) + ((uint32_t)((uint8_t *)*(uint16_t *)(first + 4) - 256) == 1 ? *(uint32_t *)(first + 8) : *(uint16_t *)(first + 4))));
}

/* VA 0x0048b888, file offset 0x38b888. Call at 0x004874b4. */
uint32_t update_or_read_fields_48b888(uint8_t *first) __asm__("text_sub_48b888");
ORIGINAL_TEXT(text_sub_48b888)
uint32_t update_or_read_fields_48b888(uint8_t *first)
{
    return ((uint32_t)((uint8_t *)*(uint32_t *)(first + 4) - 512) != 0x1F ? 0 : (uint32_t)((uint8_t *)((uint32_t)((uint8_t *)*(uint32_t *)(first + 4) - 512) != 0x1F ? 0 : (uint32_t)first) + 8));
}

/* VA 0x0048be50, file offset 0x38be50. Function pointer at 0x006169a8. */
uintptr_t adjust_value_48be50(uintptr_t base) __asm__("text_sub_48be50");
ORIGINAL_TEXT(text_sub_48be50)
uintptr_t adjust_value_48be50(uintptr_t base)
{
    uint32_t field = *(uint32_t *)(base + 0xc);
    return (*(uint8_t *)(field + 1) - *(uint8_t *)(field + 3));
}

/* VA 0x0048c2a0, file offset 0x38c2a0. Function pointer at 0x006169f8. */
uint32_t update_or_read_fields_48c2a0(uint8_t *first) __asm__("text_sub_48c2a0");
ORIGINAL_TEXT(text_sub_48c2a0)
uint32_t update_or_read_fields_48c2a0(uint8_t *first)
{
    return ((*(uint32_t *)(first + 36) & 2) >> 1);
}

/* VA 0x0048c2b0, file offset 0x38c2b0. Function pointer at 0x006169f4. */
uint32_t update_or_read_fields_48c2b0(uint8_t *first) __asm__("text_sub_48c2b0");
ORIGINAL_TEXT(text_sub_48c2b0)
uint32_t update_or_read_fields_48c2b0(uint8_t *first)
{
    return ((*(uint32_t *)(first + 36) & 4) >> 2);
}

/* VA 0x0048db14, file offset 0x38db14. Function pointer at 0x00617c00. */
_Bool process_fields_48db14(int arg_1) __asm__("text_sub_48db14");
ORIGINAL_TEXT(text_sub_48db14)
_Bool process_fields_48db14(int arg_1)
{
    return *(char *)(arg_1 + 0xc) == '\x01';
}

/* VA 0x00491110, file offset 0x391110. Call at 0x0031dc24. */
uint32_t update_or_read_fields_491110(uint8_t *first) __asm__("text_sub_491110");
ORIGINAL_TEXT(text_sub_491110)
uint32_t update_or_read_fields_491110(uint8_t *first)
{
    return ((*(uint16_t *)((uint8_t *)*(uint32_t *)(first + 8) + 4) & 4) >> 2);
}

/* VA 0x0049bf08, file offset 0x39bf08. Call at 0x0042e450. */
_Bool process_fields_49bf08(int arg_1,int arg_2) __asm__("text_sub_49bf08");
ORIGINAL_TEXT(text_sub_49bf08)
_Bool process_fields_49bf08(int arg_1,int arg_2)
{
    return *(int *)(*(int *)(arg_1 + 0x34) + arg_2 * 0x330 + 4) != 0;
}

/* VA 0x0049e594, file offset 0x39e594. Named RomFS export. */
uint32_t update_or_read_fields_49e594(uint8_t *first, uint8_t *second) __asm__("text_field_encount_encountwork_getnowencountprob_49e594");
ORIGINAL_TEXT(text_field_encount_encountwork_getnowencountprob_49e594)
uint32_t update_or_read_fields_49e594(uint8_t *first, uint8_t *second)
{
    if ((*(uint8_t *)(first + 5) & 2) == 0) {
        return *(uint16_t *)(first + 6);
    }
    if (*(uint32_t *)first <= *(uint8_t *)(second + 3)) {
        return 0;
    }
    return *(uint16_t *)(first + 6);
}

/* VA 0x0049f160, file offset 0x39f160. Function pointer at 0x0061b3ac. */
int process_fields_49f160(int arg_1) __asm__("text_sub_49f160");
ORIGINAL_TEXT(text_sub_49f160)
int process_fields_49f160(int arg_1)
{
    if (*(int *)(arg_1 + 0xf8) == 0) {
        arg_1 = arg_1 + 0x428;
    }
    else {
        arg_1 = *(int *)(*(int *)(arg_1 + 0xf8) + 4) + 0x20;
    }
    return arg_1;
}

/* VA 0x0049f1a8, file offset 0x39f1a8. Function pointer at 0x0061b3b0. */
_Bool process_fields_49f1a8(int arg_1) __asm__("text_sub_49f1a8");
ORIGINAL_TEXT(text_sub_49f1a8)
_Bool process_fields_49f1a8(int arg_1)
{
    int number_1;
    int number_2;

    number_1 = *(int *)(arg_1 + 0xf8);
    number_2 = 0;
    if (number_1 != 0) {
        number_2 = *(int *)(number_1 + 4);
    }
    return number_1 != 0 && number_2 != 0;
}

/* VA 0x0049f26c, file offset 0x39f26c. Function pointer at 0x0061b46c. */
_Bool process_fields_49f26c(int arg_1) __asm__("text_sub_49f26c");
ORIGINAL_TEXT(text_sub_49f26c)
_Bool process_fields_49f26c(int arg_1)
{
    int number_1;
    int number_2;

    number_1 = *(int *)(arg_1 + 0xa0);
    number_2 = 0;
    if (number_1 != 0) {
        number_2 = *(int *)(number_1 + 4);
    }
    return number_1 != 0 && number_2 != 0;
}

/* VA 0x004a02d4, file offset 0x3a02d4. Call at 0x003b9cdc. */
uint32_t update_or_read_fields_4a02d4(uint8_t *first) __asm__("text_sub_4a02d4");
ORIGINAL_TEXT(text_sub_4a02d4)
uint32_t update_or_read_fields_4a02d4(uint8_t *first)
{
    return ((*(uint32_t *)(first + 48) & 0xF80) >> 7);
}

/* VA 0x004a02e4, file offset 0x3a02e4. Call at 0x003bc6dc. */
uint32_t update_or_read_fields_4a02e4(uint8_t *first) __asm__("text_sub_4a02e4");
ORIGINAL_TEXT(text_sub_4a02e4)
uint32_t update_or_read_fields_4a02e4(uint8_t *first)
{
    return ((*(uint32_t *)(first + 48) << 12) >> 24);
}

/* VA 0x004a0cb0, file offset 0x3a0cb0. Call at 0x003b3f54. */
uint32_t update_or_read_fields_4a0cb0(uint8_t *first) __asm__("text_sub_4a0cb0");
ORIGINAL_TEXT(text_sub_4a0cb0)
uint32_t update_or_read_fields_4a0cb0(uint8_t *first)
{
    if (*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 4) + 52) == 0) {
        return 0;
    }
    return ((*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 4) + 64) + *(uint16_t *)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 4) + 64) + 22)) + (*(uint32_t *)(first + 8) << 4));
}

/* VA 0x004a0d80, file offset 0x3a0d80. Call at 0x004a064c. */
uint32_t update_or_read_fields_4a0d80(uint8_t *first) __asm__("text_sub_4a0d80");
ORIGINAL_TEXT(text_sub_4a0d80)
uint32_t update_or_read_fields_4a0d80(uint8_t *first)
{
    return ((*(uint32_t *)(first + 4) & 0x1C) >> 2);
}

/* VA 0x004a1798, file offset 0x3a1798. Call at 0x003b9d8c. */
uint32_t update_or_read_fields_4a1798(uint8_t *first) __asm__("text_sub_4a1798");
ORIGINAL_TEXT(text_sub_4a1798)
uint32_t update_or_read_fields_4a1798(uint8_t *first)
{
    return ((*(uint32_t *)(first + 40) << 23) >> 24);
}

/* VA 0x004a17a8, file offset 0x3a17a8. Call at 0x003b9dd4. */
uint32_t update_or_read_fields_4a17a8(uint8_t *first) __asm__("text_sub_4a17a8");
ORIGINAL_TEXT(text_sub_4a17a8)
uint32_t update_or_read_fields_4a17a8(uint8_t *first)
{
    return ((*(uint32_t *)(first + 44) & 0x1E00000) >> 21);
}

/* VA 0x004a17fc, file offset 0x3a17fc. Call at 0x003b9dbc. */
uint32_t update_or_read_fields_4a17fc(uint8_t *first) __asm__("text_sub_4a17fc");
ORIGINAL_TEXT(text_sub_4a17fc)
uint32_t update_or_read_fields_4a17fc(uint8_t *first)
{
    return ((*(uint32_t *)(first + 44) << 19) >> 24);
}

/* VA 0x004a232c, file offset 0x3a232c. Function pointer at 0x0061c0fc. */
uint32_t update_or_read_fields_4a232c(uint8_t *first, uint8_t *second) __asm__("text_sub_4a232c");
ORIGINAL_TEXT(text_sub_4a232c)
uint32_t update_or_read_fields_4a232c(uint8_t *first, uint8_t *second)
{
    if (*(uint32_t *)(second + 4) != *(uint32_t *)(first + 4)) {
        return 0;
    }
    if (*(uint32_t *)(second + 8) != *(uint32_t *)(first + 8)) {
        return 0;
    }
    if (*(uint8_t *)(second + 24) != *(uint8_t *)(first + 24)) {
        return 0;
    }
    if (*(uint32_t *)(second + 28) != *(uint32_t *)(first + 28)) {
        return 0;
    }
    if (*(uint32_t *)(second + 32) == *(uint32_t *)(first + 32)) {
        return 1;
    }
    return 0;
}

/* VA 0x004a2558, file offset 0x3a2558. Call at 0x003c6d0c. */
void process_fields_4a2558(uint32_t arg_1,int *arg_2,int arg_3) __asm__("text_sub_4a2558");
ORIGINAL_TEXT(text_sub_4a2558)
void process_fields_4a2558(uint32_t arg_1,int *arg_2,int arg_3)
{
    int number_1;

    ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)((*arg_2 + 0x18))))((uintptr_t)(arg_2), (uintptr_t)(arg_3));
    number_1 = ((uintptr_t (*)(uintptr_t))(*(const uintptr_t *)((*arg_2 + 0x10))))((uintptr_t)(arg_2));
    if (number_1 != 0) {
        arg_2[5] = *(int *)(arg_3 + 0x14);
    }
}

/* VA 0x004a25f4, file offset 0x3a25f4. Function pointer at 0x0061c144. */
uint32_t update_or_read_fields_4a25f4(uint8_t *first, uint8_t *second) __asm__("text_sub_4a25f4");
ORIGINAL_TEXT(text_sub_4a25f4)
uint32_t update_or_read_fields_4a25f4(uint8_t *first, uint8_t *second)
{
    if (*(uint32_t *)(second + 4) != *(uint32_t *)(first + 4)) {
        return 0;
    }
    if (*(uint32_t *)(second + 8) != *(uint32_t *)(first + 8)) {
        return 0;
    }
    if (*(uint32_t *)(second + 24) == *(uint32_t *)(first + 24)) {
        return 1;
    }
    return 0;
}

/* VA 0x004a2a38, file offset 0x3a2a38. Function pointer at 0x0061c18c. */
uint32_t update_or_read_fields_4a2a38(uint8_t *first, uint8_t *second) __asm__("text_sub_4a2a38");
ORIGINAL_TEXT(text_sub_4a2a38)
uint32_t update_or_read_fields_4a2a38(uint8_t *first, uint8_t *second)
{
    if (*(uint32_t *)(second + 4) != *(uint32_t *)(first + 4)) {
        return 0;
    }
    if (*(uint32_t *)(second + 8) == *(uint32_t *)(first + 8)) {
        return 1;
    }
    return 0;
}

/* VA 0x004a2fbc, file offset 0x3a2fbc. Named RomFS export. */
ORIGINAL_TEXT(text_system_ctr_countrynamecache_getcountryname_4a2fbc)
int text_system_ctr_countrynamecache_getcountryname_4a2fbc(int arg_1,uint32_t arg_2)
{
    if (arg_2 < 0x100) {
        arg_1 = arg_1 + arg_2 * 0x80 + 4;
    }
    else {
        arg_1 = arg_1 + 0x8004;
    }
    return arg_1;
}

/* VA 0x004a3240, file offset 0x3a3240. Named RomFS export. */
uint32_t update_or_read_fields_4a3240(uint32_t first, uint32_t second, uint8_t *third) __asm__("text_gamesys_gamemanager_getbufferclearsetting_4a3240");
ORIGINAL_TEXT(text_gamesys_gamemanager_getbufferclearsetting_4a3240)
uint32_t update_or_read_fields_4a3240(uint32_t first, uint32_t second, uint8_t *third)
{
    if ((second & 0xFF) >= 3) {
        return 0;
    }
    *(uint32_t *)third = *(uint32_t *)((uint8_t *)(first + (((second & 0xFF) + ((second & 0xFF) << 1)) << 3)) + 92);
    *(uint32_t *)(third + 4) = *(uint32_t *)((uint8_t *)(first + (((second & 0xFF) + ((second & 0xFF) << 1)) << 3)) + 96);
    *(uint32_t *)(third + 8) = *(uint32_t *)((uint8_t *)(first + (((second & 0xFF) + ((second & 0xFF) << 1)) << 3)) + 100);
    *(uint32_t *)(third + 12) = *(uint32_t *)((uint8_t *)(first + (((second & 0xFF) + ((second & 0xFF) << 1)) << 3)) + 104);
    *(uint32_t *)(third + 16) = *(uint32_t *)((uint8_t *)(first + (((second & 0xFF) + ((second & 0xFF) << 1)) << 3)) + 108);
    *(uint8_t *)(third + 20) = *(uint8_t *)((uint8_t *)(first + (((second & 0xFF) + ((second & 0xFF) << 1)) << 3)) + 112);
    *(uint8_t *)(third + 21) = *(uint8_t *)((uint8_t *)(first + (((second & 0xFF) + ((second & 0xFF) << 1)) << 3)) + 113);
    return 1;
}

/* VA 0x004a3530, file offset 0x3a3530. Call at 0x003fcaf8. */
_Bool process_fields_4a3530(int arg_1) __asm__("text_sub_4a3530");
ORIGINAL_TEXT(text_sub_4a3530)
_Bool process_fields_4a3530(int arg_1)
{
    int number_1;
    bool flag_2;

    number_1 = *(int *)(arg_1 + 0xc);
    flag_2 = *(int *)(arg_1 + 8) == number_1;
    if (flag_2) {
        arg_1 = *(int *)(arg_1 + 4);
    }
    return !flag_2 || number_1 != arg_1;
}

/* VA 0x004a6bbc, file offset 0x3a6bbc. Named RomFS export. */
ORIGINAL_TEXT(text_poketool_pokemodel_getpokesize_4a6bbc)
uintptr_t text_poketool_pokemodel_getpokesize_4a6bbc(uintptr_t base)
{
    return (*(uint32_t *)(((base + 0x1400) + 0x198)) & 0xff);
}

/* VA 0x004ccf6c, file offset 0x3ccf6c. */
uint8_t * update_or_read_fields_4ccf6c(void) __asm__("text_registered_word_triple_set_4ccf6c");
ORIGINAL_TEXT(text_registered_word_triple_set_4ccf6c)
uint8_t * update_or_read_fields_4ccf6c(void)
{
    *(uint32_t *)((uint8_t *)(0x685064)) = 0xBE0;
    *(uint32_t *)(((uint8_t *)(0x685064)) + 4) = 0xE60;
    *(uint32_t *)(((uint8_t *)(0x685064)) + 8) = 0x820;
    return ((uint8_t *)(0x685064));
}

/* VA 0x0051c680, file offset 0x41c680. Pointer at 0x00596de4. */
int process_fields_51c680(uint32_t arg_1,int arg_2) __asm__("text_sub_51c680");
ORIGINAL_TEXT(text_sub_51c680)
int process_fields_51c680(uint32_t arg_1,int arg_2)
{
    int number_1;

    number_1 = *(int *)(arg_2 + 4);
    if (number_1 - 0x41U < 0x1a) {
        number_1 = number_1 + 0x20;
    }
    return number_1;
}

/* VA 0x0051c694, file offset 0x41c694. Pointer at 0x00596dec. */
int process_fields_51c694(uint32_t arg_1,int arg_2) __asm__("text_sub_51c694");
ORIGINAL_TEXT(text_sub_51c694)
int process_fields_51c694(uint32_t arg_1,int arg_2)
{
    int number_1;

    number_1 = *(int *)(arg_2 + 4);
    if (number_1 - 0x61U < 0x1a) {
        number_1 = number_1 + -0x20;
    }
    return number_1;
}

/* VA 0x0052029c, file offset 0x42029c. Pointer at 0x00596dcc. */
int process_fields_52029c(int arg_1) __asm__("text_sub_52029c");
ORIGINAL_TEXT(text_sub_52029c)
int process_fields_52029c(int arg_1)
{
    return *(int *)(arg_1 + 0x28) - *(int *)(arg_1 + 0x20);
}

/* VA 0x0058351c, file offset 0x48351c. Function pointer at 0x0061bfc8. */
uint32_t update_or_read_fields_58351c(uint8_t *first) __asm__("text_dispatch_via_callback_58351c");
ORIGINAL_TEXT(text_dispatch_via_callback_58351c)
uint32_t update_or_read_fields_58351c(uint8_t *first)
{
    if (*(uint32_t *)(first + 12) == 0) {
        return 1;
    }
    uint32_t v0 = ((uint32_t (*)(uint32_t))(*(uint32_t *)((uint8_t *)*(uint32_t *)((uint8_t *)*(uint32_t *)(first + 12)) + 16)))(*(uint32_t *)(first + 12));
    return v0;
}

/* VA 0x00588a44, file offset 0x488a44. Function pointer at 0x0060f37c. */
uint32_t update_or_read_fields_588a44(uint8_t *first, uint32_t second) __asm__("text_sub_588a44");
ORIGINAL_TEXT(text_sub_588a44)
uint32_t update_or_read_fields_588a44(uint8_t *first, uint32_t second)
{
    if (*(uint32_t *)(first + 28) > second) {
        return 0;
    }
    if ((*(uint32_t *)(first + 32) + *(uint32_t *)(first + 28)) > second) {
        return 1;
    }
    return 0;
}
