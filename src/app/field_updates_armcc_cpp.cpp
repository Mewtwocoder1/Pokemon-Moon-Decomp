#include "runtime/original_text.h"
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

extern "C" {

extern unsigned char data_bounded_variant_records_5a719c[] __asm__("bounded_variant_records_5a719c");
extern unsigned char data_data_value_66ad84[] __asm__("data_value_66ad84");
extern unsigned char data_data_value_66b670[] __asm__("data_value_66b670");
extern unsigned char data_data_value_66b6a0[] __asm__("data_value_66b6a0");
extern unsigned char data_data_value_66e324[] __asm__("data_value_66e324");
extern unsigned char data_data_value_672078[] __asm__("data_value_672078");
extern unsigned char data_decoder_configuration_records_5d3158[] __asm__("decoder_configuration_records_5d3158");
extern unsigned char data_final_halfword_initializer_5976d4[] __asm__("final_halfword_initializer_5976d4");
extern unsigned char data_initialized_register_list_source_63e020[] __asm__("initialized_register_list_source_63e020");
extern unsigned char data_mapped_pointer_slots_647f30[] __asm__("mapped_pointer_slots_647f30");
extern unsigned char data_rodata_value_597a6e[] __asm__("rodata_value_597a6e");
extern unsigned char data_string_pointer_66ae90[] __asm__("string_pointer_66ae90");
extern unsigned char data_vtable_616968[] __asm__("vtable_616968");
extern unsigned char data_vtable_61c8bc[] __asm__("vtable_61c8bc");
extern unsigned char data_zero_storage_63e6fc[] __asm__("zero_storage_63e6fc");
extern unsigned char mapped_pointer_slots_615b60[];
extern unsigned char mapped_pointer_slots_61643c[];
extern unsigned char mapped_pointer_slots_616f38[];
extern unsigned char mapped_pointer_slots_61827c[];
extern unsigned char mapped_pointer_slots_6182bc[];
extern unsigned char mapped_pointer_slots_6185dc[];
extern unsigned char mapped_pointer_slots_61a288[];
extern unsigned char mapped_pointer_slots_61afb4[];
extern unsigned char mapped_pointer_slots_61cc4c[];
extern unsigned char string_5afa30[];
extern unsigned char virtual_method_6197e8[];
extern unsigned char vtable_618374[];
extern unsigned char vtable_6183bc[];
extern unsigned char vtable_61c520[];
extern unsigned char vtable_61c5f8[];
struct word_pair { uint32_t low; uint32_t high; };

/* VA 0x001054dc, file offset 0x0054dc. Call at 0x00345044. */
uintptr_t update_fields_1054dc(uintptr_t first) __asm__("text_sub_1054dc");
ORIGINAL_TEXT(text_sub_1054dc)
uintptr_t update_fields_1054dc(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0x1c);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = *(const uint32_t *)(first + 0x34);
    }
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = *(const uint8_t *)(first + 0x1d);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = *(const uint32_t *)(first + 0x44);
    }
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x30);
    }
    block_20:
    return first;
}

/* VA 0x00138bd0, file offset 0x038bd0. Call at 0x00525740. */
uintptr_t update_fields_138bd0(uintptr_t first, uintptr_t second) __asm__("text_sub_138bd0");
ORIGINAL_TEXT(text_sub_138bd0)
uintptr_t update_fields_138bd0(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_bits;

    third = *(const uint8_t *)(first + 0x24);
    condition_bits = third & 0x24;
    if (condition_bits == 0) {
        first = 4;
    }
    if (condition_bits == 0) {
        goto block_30;
    }
    *(uint32_t *)(second + 0x28) = first;
    third = *(const uint32_t *)(first + 0x30);
    *(uint32_t *)(second + 0x2c) = third;
    *(uint32_t *)(first + 0x30) = second;
    second = *(const uint8_t *)(first + 0x26);
    second = second | 8;
    *(uint8_t *)(first + 0x26) = second;
    first = 0;
    block_30:
    return first;
}

/* VA 0x00138f10, file offset 0x038f10. Call at 0x00525678. */
void update_fields_138f10(uintptr_t first, uintptr_t second) __asm__("text_sub_138f10");
ORIGINAL_TEXT(text_sub_138f10)
void update_fields_138f10(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_bits;

    third = *(const uint8_t *)(first + 0x26);
    condition_bits = third & 4;
    if (condition_bits != 0) {
        goto block_20;
    }
    fourth = *(const uint32_t *)(first);
    third = third | 4;
    *(uint8_t *)(first + 0x26) = third;
    fourth = fourth + 1;
    *(uint32_t *)(first) = fourth;
    block_20:
    *(uint8_t *)(first + 0x27) = second;
    return;
}

/* VA 0x0013b424, file offset 0x03b424. Call at 0x0013af2c. */
uintptr_t update_fields_13b424(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_13b424");
ORIGINAL_TEXT(text_sub_13b424)
uintptr_t update_fields_13b424(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        fourth = *(const uint32_t *)(first + 0x90);
    }
    if (condition_left != condition_right) {
        *(uint32_t *)(second) = fourth;
    }
    second = *(const uint32_t *)(first + 0x90);
    second = second ^ third;
    *(uint32_t *)(first + 0x90) = second;
    first = 0;
    return first;
}

/* VA 0x0013f9a0, file offset 0x03f9a0. Call at 0x0013f054. */
void update_fields_13f9a0(uintptr_t first, uintptr_t second) __asm__("text_sub_13f9a0");
ORIGINAL_TEXT(text_sub_13f9a0)
void update_fields_13f9a0(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = (uintptr_t)data_data_value_66b670;
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_14;
    }
    block_0c:
    *(uint8_t *)(third) = first;
    return;
    block_14:
    second = *(const uint8_t *)(third);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_0c;
    }
    return;
}

/* VA 0x00148368, file offset 0x048368. Call at 0x001483bc. */
uintptr_t update_fields_148368(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_148368");
ORIGINAL_TEXT(text_sub_148368)
uintptr_t update_fields_148368(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0x2721;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    condition_left = third;
    condition_right = 0;
    *(uint32_t *)(second) = first;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0;
    }
    if (condition_left != condition_right) {
        first = first + 0x20;
    }
    *(uint32_t *)(third) = first;
    block_2c:
    first = 0;
    block_30:
    return first;
}

/* VA 0x00148bcc, file offset 0x048bcc. Call at 0x0013e498. */
uintptr_t update_fields_148bcc(uintptr_t first, uintptr_t second) __asm__("text_sub_148bcc");
ORIGINAL_TEXT(text_sub_148bcc)
uintptr_t update_fields_148bcc(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0x28;
    if ((int32_t)condition_left > (int32_t)condition_right) {
        first = 0;
    }
    if ((int32_t)condition_left > (int32_t)condition_right) {
        goto block_24;
    }
    third = (uintptr_t)data_decoder_configuration_records_5d3158;
    first = first + (first << 3);
    first = third + (first << 4);
    first = *(const int16_t *)(first - 0x90);
    *(uint32_t *)(second) = first;
    first = 1;
    block_24:
    return first;
}

/* VA 0x00148c50, file offset 0x048c50. Call at 0x0013e47c. */
uintptr_t update_fields_148c50(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_148c50");
ORIGINAL_TEXT(text_sub_148c50)
uintptr_t update_fields_148c50(uintptr_t first, uintptr_t second, uintptr_t third)
{
    struct word_pair words_28;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0x28;
    if ((int32_t)condition_left > (int32_t)condition_right) {
        first = 0;
    }
    if ((int32_t)condition_left > (int32_t)condition_right) {
        goto block_38;
    }
    fourth = (uintptr_t)data_decoder_configuration_records_5d3158;
    first = first + (first << 3);
    second = second + (second << 1);
    first = fourth + (first << 4);
    first = first + (second << 2);
    fourth = first - 0x8c;
    first = *(const uint32_t *)(first - 0x84);
    words_28 = *(const struct word_pair *)(fourth);
    second = words_28.low;
    fourth = words_28.high;
    *(uint32_t *)(third + 8) = first;
    first = 1;
    *(struct word_pair *)(third) = (struct word_pair){second, fourth};
    block_38:
    return first;
}

/* VA 0x00148c90, file offset 0x048c90. Call at 0x0013ee38. */
uintptr_t update_fields_148c90(uintptr_t first, uintptr_t second) __asm__("text_sub_148c90");
ORIGINAL_TEXT(text_sub_148c90)
uintptr_t update_fields_148c90(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0x28;
    if ((int32_t)condition_left > (int32_t)condition_right) {
        first = 0;
    }
    if ((int32_t)condition_left > (int32_t)condition_right) {
        goto block_24;
    }
    third = (uintptr_t)data_decoder_configuration_records_5d3158;
    first = first + (first << 3);
    first = third + (first << 4);
    first = *(const uint8_t *)(first - 0x8e);
    *(uint32_t *)(second) = first;
    first = 1;
    block_24:
    return first;
}

/* VA 0x0014b244, file offset 0x04b244. */
uintptr_t update_fields_14b244(uintptr_t first, uintptr_t second) __asm__("text_sub_14b244");
ORIGINAL_TEXT(text_sub_14b244)
uintptr_t update_fields_14b244(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0xc);
    second = *(const uint32_t *)(second + 0xc);
    condition_left = first;
    condition_right = second;
    if (condition_left == condition_right) {
        first = 0;
    }
    if ((int32_t)condition_left > (int32_t)condition_right) {
        first = ~(uintptr_t)(0);
    }
    if ((int32_t)condition_left < (int32_t)condition_right) {
        first = 1;
    }
    return first;
}

/* VA 0x00159368, file offset 0x059368. Named RomFS export. */
ORIGINAL_TEXT(text_battleinst_battleinst_getbattlestartmsgid_159368)
uintptr_t text_battleinst_battleinst_getbattlestartmsgid_159368(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0;
    if ((int32_t)condition_left > (int32_t)condition_right) {
        second = 1;
    }
    if ((int32_t)condition_left <= (int32_t)condition_right) {
        second = 0;
    }
    first = first + (second << 2);
    first = *(const uint32_t *)(first + 4);
    first = first + (first << 2);
    return first;
}

/* VA 0x0016dd54, file offset 0x06dd54. Call at 0x0034e0c0. */
uintptr_t update_fields_16dd54(uintptr_t first, uintptr_t second) __asm__("text_sub_16dd54");
ORIGINAL_TEXT(text_sub_16dd54)
uintptr_t update_fields_16dd54(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        second = 0x23d;
    }
    third = 1;
    if (condition_left == condition_right) {
        second = 0x23c;
    }
    *(uint32_t *)(first) = third;
    first = first + 4;
    second = second | 0xf0000;
    *(uint32_t *)(first) = second;
    first = first + 4;
    return first;
}

/* VA 0x0016f034, file offset 0x06f034. Call at 0x003f66bc. */
uintptr_t update_fields_16f034(uintptr_t first, uintptr_t second) __asm__("text_sub_16f034");
ORIGINAL_TEXT(text_sub_16f034)
uintptr_t update_fields_16f034(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;
    uintptr_t condition_bits;

    third = 0x1ff80000;
    first = first & ~(uintptr_t)(0xf00000);
    fourth = *(const uint8_t *)(third + 0x14);
    third = 0;
    condition_bits = fourth & 1;
    if (condition_bits == 0) {
        third = 0x80;
    }
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        third = third | 1;
    }
    first = third | (first << 8);
    return first;
}

/* VA 0x00171920, file offset 0x071920. Call at 0x0035ecac. */
uintptr_t update_fields_171920(uintptr_t first) __asm__("text_sub_171920");
ORIGINAL_TEXT(text_sub_171920)
uintptr_t update_fields_171920(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0x20;
    if (condition_left <= condition_right) {
        first = first + 0x20;
    }
    if (condition_left <= condition_right) {
        goto block_30;
    }
    second = 0xaef62b00;
    second = second + first;
    condition_left = second;
    condition_right = 0x27;
    if (condition_left <= condition_right) {
        first = second + 0x18;
    }
    if (condition_left <= condition_right) {
        goto block_30;
    }
    second = 0x93725b00;
    first = first + second;
    condition_left = first;
    condition_right = 0x40;
    if (condition_left > condition_right) {
        first = ~(uintptr_t)(0);
    }
    block_30:
    return first;
}

/* VA 0x0017195c, file offset 0x07195c. Call at 0x00371d74. */
uintptr_t update_fields_17195c(uintptr_t first, uintptr_t second) __asm__("text_sub_17195c");
ORIGINAL_TEXT(text_sub_17195c)
uintptr_t update_fields_17195c(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0x20;
    if ((int32_t)condition_left >= (int32_t)condition_right) {
        first = first - 0x20;
    }
    if ((int32_t)condition_left >= (int32_t)condition_right) {
        goto block_20;
    }
    condition_left = first;
    condition_right = 0x18;
    if ((int32_t)condition_left >= (int32_t)condition_right) {
        second = 0x5109d500;
    }
    if ((int32_t)condition_left < (int32_t)condition_right) {
        second = 0x6c8da500;
    }
    if ((int32_t)condition_left >= (int32_t)condition_right) {
        first = first - 0x18;
    }
    first = first + second;
    block_20:
    return first;
}

/* VA 0x00171a3c, file offset 0x071a3c. Call at 0x002788a4. */
uintptr_t update_fields_171a3c(void) __asm__("text_sub_171a3c");
ORIGINAL_TEXT(text_sub_171a3c)
uintptr_t update_fields_171a3c(void)
{
    uintptr_t first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = (uintptr_t)data_data_value_66e324;
    first = *(const uint32_t *)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 8);
    }
    return first;
}

/* VA 0x00171a54, file offset 0x071a54. Call at 0x00278898. */
uintptr_t update_fields_171a54(void) __asm__("text_sub_171a54");
ORIGINAL_TEXT(text_sub_171a54)
uintptr_t update_fields_171a54(void)
{
    uintptr_t first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = (uintptr_t)data_data_value_66e324;
    first = *(const uint32_t *)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = first + 0x80;
    }
    return first;
}

/* VA 0x00172c84, file offset 0x072c84. Call at 0x0047fe24. */
uintptr_t update_fields_172c84(uintptr_t first, uintptr_t second) __asm__("text_sub_172c84");
ORIGINAL_TEXT(text_sub_172c84)
uintptr_t update_fields_172c84(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 7;
    if (condition_left < condition_right) {
        second = (uintptr_t)data_string_pointer_66ae90;
    }
    if (condition_left < condition_right) {
        first = *(const uint32_t *)(second + (first << 2));
    }
    if (condition_left >= condition_right) {
        first = 0;
    }
    return first;
}

/* VA 0x00175200, file offset 0x075200. Call at 0x001754ec. */
uintptr_t update_fields_175200(uintptr_t first, uintptr_t second) __asm__("text_sub_175200");
ORIGINAL_TEXT(text_sub_175200)
uintptr_t update_fields_175200(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = *(const uint32_t *)(first);
    }
    if (condition_left != condition_right) {
        first = *(const uint16_t *)(first + 0xa);
    }
    if (condition_left != condition_right) {
        second = second + 4;
    }
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + second);
    }
    return first;
}

/* VA 0x0018b438, file offset 0x08b438. Function pointer at 0x0060fef0. */
uintptr_t update_fields_18b438(uintptr_t first, uintptr_t second) __asm__("text_sub_18b438");
ORIGINAL_TEXT(text_sub_18b438)
uintptr_t update_fields_18b438(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0x20);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        second = *(const uint32_t *)(first + 0x10);
    }
    if (condition_left != condition_right) {
        condition_left = second;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        goto block_24;
    }
    first = *(const uint32_t *)(first + 0xc);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    if (condition_left != condition_right) {
        goto block_28;
    }
    block_24:
    first = 0;
    block_28:
    return first;
}

/* VA 0x0018fbd8, file offset 0x08fbd8. Function pointer at 0x00610208. */
uintptr_t write_field_18fbd8(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_18fbd8");
ORIGINAL_TEXT(text_sub_18fbd8)
uintptr_t write_field_18fbd8(uintptr_t base, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(uint8_t *)third = 3;
    *(uint32_t *)fourth = 0x80010001;
    return 0x80010001;
}

/* VA 0x001c7328, file offset 0x0c7328. Call at 0x001bd490. */
void update_fields_1c7328(uintptr_t first) __asm__("text_sub_1c7328");
ORIGINAL_TEXT(text_sub_1c7328)
void update_fields_1c7328(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint32_t *)(first + 0x2c);
    second = *(const uint32_t *)(third + 4);
    condition_left = second;
    condition_right = third;
    if (condition_left == condition_right) {
        goto block_38;
    }
    uint64_t pair_10 = *(const uint64_t *)(second);
    third = pair_10;
    fourth = pair_10 >> 32;
    *(uint32_t *)(fourth) = third;
    uint64_t pair_18 = *(const uint64_t *)(second);
    third = pair_18;
    fourth = pair_18 >> 32;
    *(uint32_t *)(third + 4) = fourth;
    third = *(const uint32_t *)(first + 0x30);
    third = third - 1;
    *(uint32_t *)(first + 0x30) = third;
    third = *(const uint32_t *)(first + 0x20);
    *(uint32_t *)(second) = third;
    *(uint32_t *)(first + 0x20) = second;
    block_38:
    return;
}

/* VA 0x001cf5ac, file offset 0x0cf5ac. Function pointer at 0x006116c8. */
void update_fields_1cf5ac(uintptr_t first) __asm__("text_sub_1cf5ac");
ORIGINAL_TEXT(text_sub_1cf5ac)
void update_fields_1cf5ac(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0x1d8);
    third = 1;
    *(uint32_t *)(first + 0x1dc) = third;
    condition_left = second;
    condition_right = 1;
    if (condition_left > condition_right) {
        second = 1;
    }
    *(uint32_t *)(first + 0x1d8) = second;
    return;
}

/* VA 0x001d3a24, file offset 0x0d3a24. Function pointer at 0x006118ac. */
void update_fields_1d3a24(uintptr_t first) __asm__("text_sub_1d3a24");
ORIGINAL_TEXT(text_sub_1d3a24)
void update_fields_1d3a24(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0x1a0);
    first = *(const uint32_t *)(second);
    block_08:
    condition_left = first;
    condition_right = second;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first);
    }
    if (condition_left != condition_right) {
        goto block_08;
    }
    return;
}

/* VA 0x001fc420, file offset 0x0fc420. Function pointer at 0x00613458. */
uintptr_t update_fields_1fc420(uintptr_t first, uintptr_t second) __asm__("text_sub_1fc420");
ORIGINAL_TEXT(text_sub_1fc420)
uintptr_t update_fields_1fc420(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint8_t *)(first + 0x20);
    condition_left = third;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_1c;
    }
    first = *(const uint8_t *)(first + 0x21);
    condition_left = first;
    condition_right = second;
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

/* VA 0x00240cb0, file offset 0x140cb0. Call at 0x001d0514. */
uintptr_t write_field_240cb0(uintptr_t base) __asm__("text_sub_240cb0");
ORIGINAL_TEXT(text_sub_240cb0)
uintptr_t write_field_240cb0(uintptr_t base)
{
    *(uint32_t *)base = 0x80010001;
    *(uint32_t *)(base + 8) = 0x6c;
    *(uint32_t *)(base + 4) = (uintptr_t)string_5afa30;
    return base;
}

/* VA 0x0024154c, file offset 0x14154c. Call at 0x001fb24c. */
void * write_field_24154c(uint8_t *object) __asm__("text_sub_24154c");
ORIGINAL_TEXT(text_sub_24154c)
void * write_field_24154c(uint8_t *object)
{
    *(uint8_t *)(object + 0x210) = 1;
    *(uint8_t *)(object + 0x213) = 1;
    return object;
}

/* VA 0x00243160, file offset 0x143160. Call at 0x001fa2cc. */
void * write_field_243160(uint8_t *object, uintptr_t value) __asm__("text_sub_243160");
ORIGINAL_TEXT(text_sub_243160)
void * write_field_243160(uint8_t *object, uintptr_t value)
{
    *(uint32_t *)(object + 0x2c) = (value | *(uint32_t *)(object + 0x2c));
    return object;
}

/* VA 0x00252b10, file offset 0x152b10. Function pointer at 0x00615928. */
uintptr_t update_fields_252b10(void) __asm__("text_sub_252b10");
ORIGINAL_TEXT(text_sub_252b10)
uintptr_t update_fields_252b10(void)
{
    uintptr_t first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = (uintptr_t)data_data_value_66b6a0;
    first = *(const uint32_t *)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = first + 0x1100;
    }
    if (condition_left != condition_right) {
        first = *(const uint16_t *)(first + 0xa8);
    }
    return first;
}

/* VA 0x00252d1c, file offset 0x152d1c. Function pointer at 0x00615930. */
uintptr_t update_fields_252d1c(void) __asm__("text_sub_252d1c");
ORIGINAL_TEXT(text_sub_252d1c)
uintptr_t update_fields_252d1c(void)
{
    uintptr_t first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = (uintptr_t)data_data_value_66b6a0;
    first = *(const uint32_t *)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    first = *(const uint16_t *)(first + 4);
    condition_left = first;
    condition_right = 1;
    if (condition_left <= condition_right) {
        first = 0;
    }
    if (condition_left > condition_right) {
        first = 1;
    }
    block_20:
    return first;
}

/* VA 0x00252d94, file offset 0x152d94. Function pointer at 0x00615934. */
uintptr_t update_fields_252d94(uintptr_t first, uintptr_t second) __asm__("text_sub_252d94");
ORIGINAL_TEXT(text_sub_252d94)
uintptr_t update_fields_252d94(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint16_t *)(first + 0xa);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_18;
    }
    condition_left = first;
    condition_right = second;
    if (condition_left == condition_right) {
        first = 0;
    }
    if (condition_left == condition_right) {
        goto block_1c;
    }
    block_18:
    first = 1;
    block_1c:
    return first;
}

/* VA 0x00252fc8, file offset 0x152fc8. Call at 0x00256328. */
uintptr_t update_fields_252fc8(uintptr_t first) __asm__("text_sub_252fc8");
ORIGINAL_TEXT(text_sub_252fc8)
uintptr_t update_fields_252fc8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = 0;
    block_04:
    third = first + second;
    third = *(const uint8_t *)(third + 0x27);
    condition_left = third;
    condition_right = 1;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    second = second + 1;
    second = second & 0xff;
    condition_left = second;
    condition_right = 0xc;
    if (condition_left < condition_right) {
        goto block_04;
    }
    first = 1;
    return first;
    block_2c:
    first = 0;
    return first;
}

/* VA 0x00252ffc, file offset 0x152ffc. Call at 0x002576a8. */
uintptr_t update_fields_252ffc(uintptr_t first) __asm__("text_sub_252ffc");
ORIGINAL_TEXT(text_sub_252ffc)
uintptr_t update_fields_252ffc(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = 0;
    block_04:
    third = second + (second << 1);
    third = first + (third << 3);
    third = *(const uint8_t *)(third + 0x3c);
    condition_left = third;
    condition_right = 1;
    if (condition_left == condition_right) {
        goto block_30;
    }
    second = second + 1;
    second = second & 0xff;
    condition_left = second;
    condition_right = 0xc;
    if (condition_left < condition_right) {
        goto block_04;
    }
    first = 1;
    return first;
    block_30:
    first = 0;
    return first;
}

/* VA 0x00253a28, file offset 0x153a28. Call at 0x002572f0. */
uintptr_t update_fields_253a28(uintptr_t first) __asm__("text_sub_253a28");
ORIGINAL_TEXT(text_sub_253a28)
uintptr_t update_fields_253a28(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    fourth = 0;
    second = fourth;
    block_08:
    third = second + (second << 1);
    third = first + (third << 3);
    third = *(const uint16_t *)(third + 0x40);
    condition_left = third;
    condition_right = 1;
    if (condition_left == condition_right) {
        goto block_30;
    }
    second = second + 1;
    condition_left = second;
    condition_right = 0xc;
    if ((int32_t)condition_left < (int32_t)condition_right) {
        goto block_08;
    }
    block_28:
    first = fourth;
    return first;
    block_30:
    second = second + (second << 1);
    first = first + (second << 3);
    fourth = first + 0x38;
    goto block_28;
}

/* VA 0x0025e584, file offset 0x15e584. Referenced Ghidra entry. */
void update_fields_25e584(uintptr_t first) __asm__("text_sub_25e584");
ORIGINAL_TEXT(text_sub_25e584)
void update_fields_25e584(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0x104);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_3c;
    }
    second = 0;
    *(uint8_t *)(first + 0x104) = second;
    *(uint32_t *)(first + 0x3c) = second;
    *(uint32_t *)(first + 0x4c) = second;
    *(uint32_t *)(first + 0x5c) = second;
    *(uint32_t *)(first + 0x60) = second;
    *(uint32_t *)(first + 0x7c) = second;
    *(uint32_t *)(first + 0x40) = second;
    *(uint32_t *)(first + 0x50) = second;
    *(uint32_t *)(first + 0x64) = second;
    *(uint32_t *)(first + 0x68) = second;
    *(uint32_t *)(first + 0x80) = second;
    block_3c:
    return;
}

/* VA 0x002604d8, file offset 0x1604d8. Call at 0x003f5764. */
uintptr_t update_fields_2604d8(uintptr_t first, uintptr_t second) __asm__("text_sub_2604d8");
ORIGINAL_TEXT(text_sub_2604d8)
uintptr_t update_fields_2604d8(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;
    uintptr_t condition_bits;

    third = 0x1ff80000;
    first = first & ~(uintptr_t)(0xf00000);
    fourth = *(const uint8_t *)(third + 0x14);
    third = 0x10;
    condition_bits = fourth & 1;
    if (condition_bits == 0) {
        third = 0x90;
    }
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        third = third | 1;
    }
    first = third | (first << 8);
    return first;
}

/* VA 0x00262a84, file offset 0x162a84. Call at 0x00263b24. */
uintptr_t write_field_262a84(uintptr_t base) __asm__("text_sub_262a84");
ORIGINAL_TEXT(text_sub_262a84)
uintptr_t write_field_262a84(uintptr_t base)
{
    *(uint32_t *)(base + 4) = 0;
    *(uint32_t *)(base + 8) = 0;
    *(uint32_t *)(base + 0xc) = 0;
    *(uint32_t *)(base + 0x10) = 0;
    *(uint32_t *)base = (uintptr_t)(mapped_pointer_slots_615b60 + 0x18);
    return base;
}

/* VA 0x00262e00, file offset 0x162e00. Call at 0x00263da0. */
uintptr_t update_fields_262e00(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_262e00");
ORIGINAL_TEXT(text_sub_262e00)
uintptr_t update_fields_262e00(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint32_t *)(first + 0xc);
    condition_left = third;
    condition_right = 0;
    if (condition_left != condition_right) {
        fourth = *(const uint32_t *)(first + 0x10);
    }
    if (condition_left != condition_right) {
        condition_left = fourth;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        goto block_24;
    }
    first = *(const uint16_t *)(first + 4);
    condition_left = first;
    condition_right = second;
    if (condition_left > condition_right) {
        first = *(const uint32_t *)(third + (second << 2));
    }
    if (condition_left > condition_right) {
        goto block_28;
    }
    block_24:
    first = ~(uintptr_t)(0);
    block_28:
    return first;
}

/* VA 0x00294fa0, file offset 0x194fa0. Call at 0x0029afd8. */
void update_fields_294fa0(uintptr_t first) __asm__("text_sub_294fa0");
ORIGINAL_TEXT(text_sub_294fa0)
void update_fields_294fa0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0x18);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    second = 0;
    *(uint8_t *)(first + 0x20) = second;
    *(uint8_t *)(first + 0x21) = second;
    *(uint32_t *)(first + 0x18) = second;
    block_1c:
    return;
}

/* VA 0x00295000, file offset 0x195000. Call at 0x0029a2d8. */
void update_fields_295000(uintptr_t first) __asm__("text_sub_295000");
ORIGINAL_TEXT(text_sub_295000)
void update_fields_295000(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0x18);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    second = 0;
    *(uint8_t *)(first + 0x20) = second;
    *(uint8_t *)(first + 0x21) = second;
    *(uint32_t *)(first + 0x18) = second;
    block_1c:
    return;
}

/* VA 0x0029bf5c, file offset 0x19bf5c. Call at 0x00294054. */
uintptr_t update_fields_29bf5c(uintptr_t first, uintptr_t second) __asm__("text_sub_29bf5c");
ORIGINAL_TEXT(text_sub_29bf5c)
uintptr_t update_fields_29bf5c(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = 0x4b4;
    third = *(const int8_t *)(third + first);
    condition_left = third;
    condition_right = 1;
    if ((condition_left + condition_right) != 0) {
        first = first + (third << 2);
    }
    if ((condition_left + condition_right) == 0) {
        goto block_1c;
    }
    block_14:
    first = *(const uint32_t *)(first + 0x4b8);
    return first;
    block_1c:
    second = *(const uint32_t *)(second + 0xdc);
    second = *(const uint32_t *)(second + 0x34);
    condition_left = second;
    condition_right = 1;
    if ((condition_left + condition_right) != 0) {
        first = first + (second << 2);
    }
    if ((condition_left + condition_right) == 0) {
        first = 0;
    }
    if ((condition_left + condition_right) != 0) {
        goto block_14;
    }
    return first;
}

/* VA 0x0029e2bc, file offset 0x19e2bc. Call at 0x003519cc. */
void * write_field_29e2bc(uint8_t *object) __asm__("text_sub_29e2bc");
ORIGINAL_TEXT(text_sub_29e2bc)
void * write_field_29e2bc(uint8_t *object)
{
    *(uint32_t *)object = 0;
    *(uint32_t *)(object + 4) = 0;
    *(uint32_t *)(object + 8) = 0;
    *(uint32_t *)(object + 0xc) = 0;
    *(uint32_t *)(object + 0x10) = 0;
    *(uint32_t *)(object + 0x14) = 0;
    *(uint8_t *)(object + 0x18) = 1;
    return object;
}

/* VA 0x002a0830, file offset 0x1a0830. Function pointer at 0x005cc148. */
uintptr_t update_fields_2a0830(uintptr_t first, uintptr_t second) __asm__("text_sub_2a0830");
ORIGINAL_TEXT(text_sub_2a0830)
uintptr_t update_fields_2a0830(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;
    uintptr_t condition_bits;

    first = *(const uint8_t *)(second + 0x44);
    condition_bits = first & 2;
    if (condition_bits == 0) {
        goto block_18;
    }
    first = *(const uint8_t *)(second + 0x45);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    block_18:
    first = 1;
    block_1c:
    return first;
}

/* VA 0x002a0958, file offset 0x1a0958. Function pointer at 0x005cc138. */
uintptr_t update_fields_2a0958(uintptr_t first, uintptr_t second) __asm__("text_sub_2a0958");
ORIGINAL_TEXT(text_sub_2a0958)
uintptr_t update_fields_2a0958(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;
    uintptr_t condition_bits;

    first = *(const uint8_t *)(second + 0x44);
    condition_bits = first & 2;
    if (condition_bits == 0) {
        goto block_18;
    }
    first = *(const uint8_t *)(second + 0x45);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    block_18:
    first = 1;
    block_1c:
    return first;
}

/* VA 0x002a0978, file offset 0x1a0978. Function pointer at 0x005cc134. */
uintptr_t update_fields_2a0978(uintptr_t first, uintptr_t second) __asm__("text_sub_2a0978");
ORIGINAL_TEXT(text_sub_2a0978)
uintptr_t update_fields_2a0978(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;
    uintptr_t condition_bits;

    first = *(const uint8_t *)(second + 0x44);
    condition_bits = first & 2;
    if (condition_bits == 0) {
        goto block_18;
    }
    first = *(const uint8_t *)(second + 0x45);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    block_18:
    first = 1;
    block_1c:
    return first;
}

/* VA 0x002a2b54, file offset 0x1a2b54. Call at 0x002a5980. */
void update_fields_2a2b54(uintptr_t first, uintptr_t second) __asm__("text_sub_2a2b54");
ORIGINAL_TEXT(text_sub_2a2b54)
void update_fields_2a2b54(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;
    uintptr_t condition_bits;

    third = 0;
    condition_bits = second & 2;
    fourth = third;
    if (condition_bits != 0) {
        third = 0x80;
    }
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    condition_bits = second & 0x40000000;
    if (condition_bits == 0) {
        fourth = 8;
    }
    block_20:
    condition_bits = second & 4;
    if (condition_bits != 0) {
        third = third | 8;
    }
    condition_bits = second & 8;
    if (condition_bits != 0) {
        third = third | 4;
    }
    condition_bits = second & 0x10;
    if (condition_bits != 0) {
        third = third | 0x20;
    }
    condition_bits = second & 0x20;
    if (condition_bits != 0) {
        third = third | 0x10;
    }
    condition_bits = second & 0x10000;
    if (condition_bits != 0) {
        third = third | 0x40;
    }
    condition_bits = second & 0x20000;
    if (condition_bits != 0) {
        third = third | 2;
    }
    condition_bits = second & 0x40000;
    if (condition_bits != 0) {
        third = third | 1;
    }
    *(uint8_t *)(first + 0x5f8) = third;
    *(uint8_t *)(first + 0x5f9) = fourth;
    return;
}

/* VA 0x002aab28, file offset 0x1aab28. Call at 0x002a7ba4. */
void * write_field_2aab28(uint8_t *object) __asm__("text_sub_2aab28");
ORIGINAL_TEXT(text_sub_2aab28)
void * write_field_2aab28(uint8_t *object)
{
    *(uint8_t *)object = 0;
    *(uint8_t *)(object + 1) = 0;
    *(uint32_t *)(object + 4) = 0;
    return object;
}

/* VA 0x002abfa0, file offset 0x1abfa0. Referenced Ghidra entry. */
void update_fields_2abfa0(uintptr_t first, uintptr_t second) __asm__("text_sub_2abfa0");
ORIGINAL_TEXT(text_sub_2abfa0)
void update_fields_2abfa0(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        second = 0;
    }
    if (condition_left != condition_right) {
        *(uint32_t *)(first + 0x20) = second;
    }
    return;
}

/* VA 0x002ad060, file offset 0x1ad060. Function pointer at 0x0061636c. */
uintptr_t update_fields_2ad060(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_2ad060");
ORIGINAL_TEXT(text_sub_2ad060)
uintptr_t update_fields_2ad060(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    fourth = *(const uint32_t *)(first + 0x218);
    condition_left = fourth;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0;
    }
    if (condition_left == condition_right) {
        goto block_20;
    }
    first = 4;
    second = first + (second << 2);
    first = *(const uint32_t *)(fourth + second);
    *(uint32_t *)(fourth + second) = third;
    block_20:
    return first;
}

/* VA 0x002b2980, file offset 0x1b2980. Call at 0x002adde0. */
uintptr_t update_fields_2b2980(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_2b2980");
ORIGINAL_TEXT(text_sub_2b2980)
uintptr_t update_fields_2b2980(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = third + second;
    second = second + 0x1f;
    second = second & ~(uintptr_t)(0x1f);
    condition_left = second;
    condition_right = third;
    if (condition_left > condition_right) {
        first = 0;
    }
    if (condition_left > condition_right) {
        goto block_28;
    }
    fourth = first + 0xc;
    *(struct word_pair *)(fourth) = (struct word_pair){second, third};
    *(uint32_t *)(first + 0x14) = second;
    first = 1;
    block_28:
    return first;
}

/* VA 0x002b29ac, file offset 0x1b29ac. Call at 0x002adda4. */
uintptr_t write_field_2b29ac(uintptr_t base) __asm__("text_sub_2b29ac");
ORIGINAL_TEXT(text_sub_2b29ac)
uintptr_t write_field_2b29ac(uintptr_t base)
{
    *(uint32_t *)(base + 4) = 0;
    *(uint32_t *)base = (uintptr_t)(mapped_pointer_slots_61643c + 8);
    *(uint32_t *)(base + 8) = 0;
    *(uint32_t *)(base + 0xc) = 0;
    *(uint32_t *)(base + 0x10) = 0;
    *(uint32_t *)(base + 0x14) = 0;
    *(uint8_t *)(base + 0x18) = 0;
    *(uint32_t *)(base + 0x1c) = 0;
    *(uint32_t *)(base + 0x20) = 0;
    return base;
}

/* VA 0x002b4948, file offset 0x1b4948. Call at 0x002c1a20. */
void update_fields_2b4948(uintptr_t first) __asm__("text_sub_2b4948");
ORIGINAL_TEXT(text_sub_2b4948)
void update_fields_2b4948(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 8);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    second = 0;
    *(uint32_t *)(first) = second;
    *(uint32_t *)(first + 4) = second;
    *(uint8_t *)(first + 8) = second;
    block_1c:
    return;
}

/* VA 0x002b716c, file offset 0x1b716c. Call at 0x002b2100. */
uintptr_t update_fields_2b716c(uintptr_t first, uintptr_t second) __asm__("text_sub_2b716c");
ORIGINAL_TEXT(text_sub_2b716c)
uintptr_t update_fields_2b716c(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint32_t *)(first + 0x170);
    condition_left = third;
    condition_right = 0;
    if (condition_left == condition_right) {
        *(uint32_t *)(first + 0x16c) = second;
    }
    if (condition_left != condition_right) {
        *(uint32_t *)(third) = second;
    }
    third = 0;
    *(uint32_t *)(first + 0x170) = second;
    *(uint32_t *)(second) = third;
    first = *(const uint32_t *)(first + 0x174);
    return first;
}

/* VA 0x002b7b70, file offset 0x1b7b70. Call at 0x002b62ac. */
uintptr_t update_fields_2b7b70(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_2b7b70");
ORIGINAL_TEXT(text_sub_2b7b70)
uintptr_t update_fields_2b7b70(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    fourth = *(const uint8_t *)(first + 0xc);
    condition_left = fourth;
    condition_right = 0;
    if (condition_left != condition_right) {
        fourth = *(const uint32_t *)(first + 8);
    }
    if (condition_left != condition_right) {
        condition_left = fourth;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        goto block_2c;
    }
    first = *(const uint32_t *)(first + 4);
    first = *(const uint32_t *)(first);
    condition_left = first;
    condition_right = second;
    if (condition_left > condition_right) {
        first = *(const uint32_t *)(fourth + (second << 2));
    }
    if (condition_left > condition_right) {
        *(uint32_t *)(fourth + (second << 2)) = third;
    }
    if (condition_left > condition_right) {
        goto block_30;
    }
    block_2c:
    first = 0;
    block_30:
    return first;
}

/* VA 0x002b7bf4, file offset 0x1b7bf4. Call at 0x002c1a2c. */
void update_fields_2b7bf4(uintptr_t first) __asm__("text_sub_2b7bf4");
ORIGINAL_TEXT(text_sub_2b7bf4)
void update_fields_2b7bf4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0xc);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = 0;
    *(uint32_t *)(first) = second;
    *(uint32_t *)(first + 4) = second;
    *(uint32_t *)(first + 8) = second;
    *(uint8_t *)(first + 0xc) = second;
    block_20:
    return;
}

/* VA 0x002b9778, file offset 0x1b9778. Referenced Ghidra entry. */
void * write_field_2b9778(uint8_t *object) __asm__("text_sub_2b9778");
ORIGINAL_TEXT(text_sub_2b9778)
void * write_field_2b9778(uint8_t *object)
{
    *(uint32_t *)(object + 0xc) = 0;
    *(uint8_t *)(object + 0x14) = 0;
    *(uint8_t *)(object + 0x15) = 0;
    *(uint8_t *)(object + 0x16) = 0;
    *(uint8_t *)(object + 0x17) = 0;
    *(uint16_t *)(object + 0x20) = 0;
    *(uint32_t *)(object + 0x58) = 0;
    *(uint32_t *)(object + 0x5c) = 0;
    *(uint32_t *)object = 0;
    *(uint32_t *)(object + 4) = 0;
    return object;
}

/* VA 0x002ba78c, file offset 0x1ba78c. Call at 0x002c1784. */
void * write_field_2ba78c(uint8_t *object) __asm__("text_sub_2ba78c");
ORIGINAL_TEXT(text_sub_2ba78c)
void * write_field_2ba78c(uint8_t *object)
{
    *(uint8_t *)(object + 0x80) = 0;
    *(uint8_t *)(object + 0x78) = 0;
    *(uint32_t *)(object + 0x7c) = 0;
    *(uint8_t *)(object + 5) = 1;
    return object;
}

/* VA 0x002c0efc, file offset 0x1c0efc. Call at 0x0048aaf4. */
uintptr_t update_fields_2c0efc(uintptr_t first, uintptr_t second) __asm__("text_sub_2c0efc");
ORIGINAL_TEXT(text_sub_2c0efc)
uintptr_t update_fields_2c0efc(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0x10;
    if ((int32_t)condition_left < (int32_t)condition_right) {
        first = first + (second << 1);
    }
    if ((int32_t)condition_left < (int32_t)condition_right) {
        first = first + 0xd0;
    }
    if ((int32_t)condition_left < (int32_t)condition_right) {
        goto block_24;
    }
    condition_left = second;
    condition_right = 0x20;
    if ((int32_t)condition_left < (int32_t)condition_right) {
        first = 0x687e84;
    }
    if ((int32_t)condition_left < (int32_t)condition_right) {
        first = first + (second << 1);
    }
    if ((int32_t)condition_left < (int32_t)condition_right) {
        first = first - 0x20;
    }
    if ((int32_t)condition_left >= (int32_t)condition_right) {
        first = 0;
    }
    block_24:
    return first;
}

/* VA 0x002c2034, file offset 0x1c2034. Call at 0x002bc718. */
void update_fields_2c2034(uintptr_t first) __asm__("text_sub_2c2034");
ORIGINAL_TEXT(text_sub_2c2034)
void update_fields_2c2034(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_14;
    }
    second = 0;
    *(uint32_t *)(first + 0x1a0) = second;
    *(uint32_t *)(first + 0x1a4) = second;
    block_14:
    return;
}

/* VA 0x002c5b58, file offset 0x1c5b58. Function pointer at 0x00616968. */
uintptr_t update_fields_2c5b58(uintptr_t first) __asm__("text_sub_2c5b58");
ORIGINAL_TEXT(text_sub_2c5b58)
uintptr_t update_fields_2c5b58(uintptr_t first)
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
    return first;
}

/* VA 0x002c5d9c, file offset 0x1c5d9c. Function pointer at 0x006169c4. */
uintptr_t write_field_2c5d9c(uint8_t *object, uintptr_t value) __asm__("text_sub_2c5d9c");
ORIGINAL_TEXT(text_sub_2c5d9c)
uintptr_t write_field_2c5d9c(uint8_t *object, uintptr_t value)
{
    uint32_t field = *(uint32_t *)(object + 0xc);
    *(uint16_t *)(field + 8) = *(uint16_t *)value;
    *(uint8_t *)(field + 0xa) = *(uint8_t *)(value + 2);
    return field;
}

/* VA 0x002c67d4, file offset 0x1c67d4. Call at 0x0029e808. */
void update_fields_2c67d4(uintptr_t first) __asm__("text_sub_2c67d4");
ORIGINAL_TEXT(text_sub_2c67d4)
void update_fields_2c67d4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0x28);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_18;
    }
    second = 0;
    *(uint32_t *)(first) = second;
    *(uint8_t *)(first + 0x28) = second;
    block_18:
    return;
}

/* VA 0x002cdf30, file offset 0x1cdf30. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_slidescroll_initupdatework_2cdf30)
void * text_app_tool_slidescroll_initupdatework_2cdf30(uint8_t *object)
{
    *(uint8_t *)(object + 0x12) = 0;
    *(uint16_t *)(object + 6) = 0;
    *(uint16_t *)(object + 8) = 0;
    *(uint16_t *)(object + 0xa) = 0;
    *(uint16_t *)(object + 0xc) = 0;
    *(uint16_t *)(object + 0xe) = 0;
    *(uint16_t *)(object + 0x10) = 0;
    return object;
}

/* VA 0x002d3e04, file offset 0x1d3e04. Call at 0x0030f844. */
uintptr_t write_field_2d3e04(uint8_t *object, uintptr_t value) __asm__("text_sub_2d3e04");
ORIGINAL_TEXT(text_sub_2d3e04)
uintptr_t write_field_2d3e04(uint8_t *object, uintptr_t value)
{
    uint32_t field = *(uint32_t *)(object + 4);
    *(uint8_t *)(field + 0x44) = (value | (*(uint8_t *)(field + 0x44) & 0xfe));
    return field;
}

/* VA 0x002d3e1c, file offset 0x1d3e1c. Referenced Ghidra entry. */
uintptr_t write_field_2d3e1c(uintptr_t base, uintptr_t value) __asm__("text_sub_2d3e1c");
ORIGINAL_TEXT(text_sub_2d3e1c)
uintptr_t write_field_2d3e1c(uintptr_t base, uintptr_t value)
{
    *(uint8_t *)(base + 8) = 0;
    *(uint32_t *)(base + 4) = value;
    *(uint32_t *)base = (uintptr_t)(mapped_pointer_slots_616f38 + 8);
    return base;
}

/* VA 0x002d7ab8, file offset 0x1d7ab8. Call at 0x00312610. */
uintptr_t write_field_2d7ab8(uint8_t *object, uintptr_t value) __asm__("text_sub_2d7ab8");
ORIGINAL_TEXT(text_sub_2d7ab8)
uintptr_t write_field_2d7ab8(uint8_t *object, uintptr_t value)
{
    *(uint32_t *)value = 0;
    *(uint32_t *)(value + 4) = 0;
    *(uint32_t *)(value + 8) = 0;
    *(uint8_t *)value = 0;
    *(uint8_t *)(value + 1) = *(uint16_t *)(object + 0x4c);
    *(uint8_t *)(value + 2) = 1;
    uint16_t field_2 = *(uint16_t *)(object + 0x46);
    *(uint16_t *)(value + 8) = field_2;
    return field_2;
}

/* VA 0x002d82d8, file offset 0x1d82d8. Named RomFS export. */
ORIGINAL_TEXT(text_app_resort_resortdatamanager_releasestop_2d82d8)
void text_app_resort_resortdatamanager_releasestop_2d82d8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 4);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        second = 1;
    }
    if (condition_left != condition_right) {
        *(uint8_t *)(first + 0x1c) = second;
    }
    return;
}

/* VA 0x002da268, file offset 0x1da268. Call at 0x002e4760. */
uintptr_t update_fields_2da268(uintptr_t first) __asm__("text_sub_2da268");
ORIGINAL_TEXT(text_sub_2da268)
uintptr_t update_fields_2da268(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0x28);
    condition_left = second;
    condition_right = 6;
    if (condition_left == condition_right) {
        goto block_30;
    }
    condition_left = second;
    condition_right = 1;
    if (condition_left != condition_right) {
        first = 0;
    }
    if (condition_left != condition_right) {
        goto block_2c;
    }
    first = *(const uint32_t *)(first + 0x40);
    first = *(const uint8_t *)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    block_28:
    first = 1;
    block_2c:
    return first;
    block_30:
    first = *(const uint32_t *)(first + 0x30);
    first = *(const uint8_t *)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_28;
    }
    return first;
}

/* VA 0x002e7818, file offset 0x1e7818. Named RomFS export. */
ORIGINAL_TEXT(text_app_ui_uiview_deletegraphicssystem_2e7818)
void text_app_ui_uiview_deletegraphicssystem_2e7818(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0x70);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        second = 0;
    }
    if (condition_left != condition_right) {
        *(uint8_t *)(first + 0x70) = second;
    }
    return;
}

/* VA 0x002eb21c, file offset 0x1eb21c. Call at 0x002f4f98. */
void * write_field_2eb21c(uint8_t *object, uintptr_t value) __asm__("text_sub_2eb21c");
ORIGINAL_TEXT(text_sub_2eb21c)
void * write_field_2eb21c(uint8_t *object, uintptr_t value)
{
    *(uint8_t *)(object + 0x18) = 1;
    *(uint16_t *)(object + 0x14) = value;
    return object;
}

/* VA 0x002ebbe4, file offset 0x1ebbe4. Function pointer at 0x00617bac. */
uintptr_t update_fields_2ebbe4(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_2ebbe4");
ORIGINAL_TEXT(text_sub_2ebbe4)
uintptr_t update_fields_2ebbe4(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = third;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_14;
    }
    second = *(const uint32_t *)(first + 0x88);
    fourth = 1;
    *(uint8_t *)(second + 0xdb) = fourth;
    block_14:
    first = *(const uint32_t *)(first + 0x88);
    *(uint8_t *)(first + 0xda) = third;
    first = 1;
    return first;
}

/* VA 0x002ee918, file offset 0x1ee918. Call at 0x002eb3cc. */
void * write_field_2ee918(uint8_t *object) __asm__("text_sub_2ee918");
ORIGINAL_TEXT(text_sub_2ee918)
void * write_field_2ee918(uint8_t *object)
{
    *(uint32_t *)(object + 4) = ~0U;
    *(uint32_t *)(object + 0x20) = ~0U;
    *(uint32_t *)(object + 0x3c) = ~0U;
    *(uint32_t *)(object + 0x58) = ~0U;
    *(uint32_t *)(object + 0x74) = ~0U;
    *(uint8_t *)(object + 0x90) = 0;
    return object;
}

/* VA 0x002f0974, file offset 0x1f0974. Function pointer at 0x00617d64. */
uintptr_t update_fields_2f0974(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_2f0974");
ORIGINAL_TEXT(text_sub_2f0974)
uintptr_t update_fields_2f0974(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    fourth = *(const uint8_t *)(first + 0x14);
    condition_left = fourth;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 0;
    }
    if (condition_left != condition_right) {
        goto block_24;
    }
    fourth = 1;
    *(uint32_t *)(first + 0xc) = second;
    *(uint8_t *)(first + 0x14) = fourth;
    *(uint32_t *)(first + 0x10) = third;
    first = fourth;
    block_24:
    return first;
}

/* VA 0x002f201c, file offset 0x1f201c. Call at 0x002fc65c. */
void update_fields_2f201c(uintptr_t first) __asm__("text_sub_2f201c");
ORIGINAL_TEXT(text_sub_2f201c)
void update_fields_2f201c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 4);
    condition_left = second;
    condition_right = 2;
    if (condition_left != condition_right) {
        goto block_1c;
    }
    third = 0;
    second = 3;
    *(uint8_t *)(first + 0x1c) = third;
    *(uint8_t *)(first + 4) = second;
    block_1c:
    return;
}

/* VA 0x002f399c, file offset 0x1f399c. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_generallowerview_setbgvisibility_2f399c)
uintptr_t text_app_tool_generallowerview_setbgvisibility_2f399c(uint8_t *object, uintptr_t value)
{
    uint32_t field = *(uint32_t *)(object + 0x11c);
    *(uint8_t *)(field + 0x44) = (value | (*(uint8_t *)(field + 0x44) & 0xfe));
    return field;
}

/* VA 0x002f431c, file offset 0x1f431c. Function pointer at 0x00617fd8. */
uintptr_t update_fields_2f431c(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_2f431c");
ORIGINAL_TEXT(text_sub_2f431c)
uintptr_t update_fields_2f431c(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    fourth = *(const uint8_t *)(first + 0x134);
    condition_left = fourth;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = first + 0x14c;
    }
    if (condition_left != condition_right) {
        *(struct word_pair *)(first) = (struct word_pair){second, third};
    }
    first = 1;
    return first;
}

/* VA 0x002f8fdc, file offset 0x1f8fdc. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_commonmessageobject_commonmessageobject_2f8fdc)
void * text_app_tool_commonmessageobject_commonmessageobject_2f8fdc(uint8_t *object)
{
    *(uint32_t *)object = 0;
    *(uint32_t *)(object + 0x20) = 0;
    *(uint32_t *)(object + 8) = 0;
    *(uint32_t *)(object + 0xc) = 0;
    *(uint32_t *)(object + 0x10) = 0;
    *(uint32_t *)(object + 0x1c) = 0;
    *(uint32_t *)(object + 4) = 0;
    *(uint32_t *)(object + 0x14) = 0xffff;
    *(uint32_t *)(object + 0x24) = 0;
    *(uint32_t *)(object + 0x18) = 0xffff;
    *(uint8_t *)(object + 0x28) = 0;
    *(uint8_t *)(object + 0x29) = 0;
    *(uint8_t *)(object + 0x2a) = 0;
    return object;
}

/* VA 0x002fc1b0, file offset 0x1fc1b0. Call at 0x002fdb28. */
uintptr_t update_fields_2fc1b0(uintptr_t first, uintptr_t second) __asm__("text_sub_2fc1b0");
ORIGINAL_TEXT(text_sub_2fc1b0)
uintptr_t update_fields_2fc1b0(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_18;
    }
    first = *(const uint32_t *)(first + 0x18);
    condition_left = first;
    condition_right = second;
    if (condition_left == condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_1c;
    }
    block_18:
    first = 0;
    block_1c:
    return first;
}

/* VA 0x00305680, file offset 0x205680. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_scrollbar_setvisible_305680)
uintptr_t text_app_tool_scrollbar_setvisible_305680(uint8_t *object, uintptr_t value)
{
    uint32_t field = *(uint32_t *)(object + 4);
    *(uint8_t *)(field + 0x44) = (value | (*(uint8_t *)(field + 0x44) & 0xfe));
    return field;
}

/* VA 0x00306fac, file offset 0x206fac. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_getpanehelper_peek_306fac)
uintptr_t text_app_util_getpanehelper_peek_306fac(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0xc);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = first + (second << 2);
    }
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0xc);
    }
    if (condition_left == condition_right) {
        first = 0;
    }
    return first;
}

/* VA 0x0030c3e4, file offset 0x20c3e4. Call at 0x003072ac. */
uintptr_t write_field_30c3e4(uintptr_t base) __asm__("text_sub_30c3e4");
ORIGINAL_TEXT(text_sub_30c3e4)
uintptr_t write_field_30c3e4(uintptr_t base)
{
    *(uint32_t *)(base + 4) = 0;
    *(uint32_t *)base = (uintptr_t)(mapped_pointer_slots_61827c + 0x18);
    *(uint16_t *)(base + 8) = 0;
    *(uint32_t *)(base + 0xc) = 0;
    *(uint32_t *)(base + 0x10) = 0;
    *(uint32_t *)(base + 0x14) = 0;
    *(uint32_t *)(base + 0x18) = 0;
    return base;
}

/* VA 0x0030cb28, file offset 0x20cb28. Call at 0x003072a4. */
uintptr_t write_field_30cb28(uintptr_t base) __asm__("text_sub_30cb28");
ORIGINAL_TEXT(text_sub_30cb28)
uintptr_t write_field_30cb28(uintptr_t base)
{
    *(uint32_t *)(base + 4) = 0;
    *(uint32_t *)base = (uintptr_t)(mapped_pointer_slots_6182bc + 8);
    *(uint16_t *)(base + 8) = 0;
    *(uint32_t *)(base + 0xc) = 0;
    *(uint32_t *)(base + 0x10) = 0;
    *(uint32_t *)(base + 0x14) = 0;
    *(uint32_t *)(base + 0x18) = 0;
    return base;
}

/* VA 0x0030da90, file offset 0x20da90. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_appqrtexturecreateutility_getlytrestextureinfo_30da90)
uintptr_t text_app_util_appqrtexturecreateutility_getlytrestextureinfo_30da90(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0x39);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = first + 0x24;
    }
    if (condition_left == condition_right) {
        first = 0;
    }
    return first;
}

/* VA 0x0030ddc0, file offset 0x20ddc0. Call at 0x00460138. */
void update_fields_30ddc0(uintptr_t first, uintptr_t second) __asm__("text_sub_30ddc0");
ORIGINAL_TEXT(text_sub_30ddc0)
void update_fields_30ddc0(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0x8000;
    first = *(const uint32_t *)(first + 0xb4);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        second = 1;
    }
    if (condition_left != condition_right) {
        *(uint8_t *)(first + 0x20) = second;
    }
    return;
}

/* VA 0x0030ea04, file offset 0x20ea04. Referenced Ghidra entry. */
uintptr_t write_field_30ea04(uintptr_t base) __asm__("text_sub_30ea04");
ORIGINAL_TEXT(text_sub_30ea04)
uintptr_t write_field_30ea04(uintptr_t base)
{
    *(uint32_t *)(base + 4) = 0;
    *(uint32_t *)base = (uintptr_t)vtable_618374;
    *(uint32_t *)(base + 8) = 0;
    *(uint8_t *)(base + 0xc) = 0;
    *(uint32_t *)(base + 0x10) = 0;
    return base;
}

/* VA 0x0030f44c, file offset 0x20f44c. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_heap_heap_30f44c)
uintptr_t text_app_util_heap_heap_30f44c(uintptr_t base)
{
    *(uint32_t *)(base + 4) = 0;
    *(uint32_t *)base = (uintptr_t)vtable_6183bc;
    *(uint32_t *)(base + 8) = 0;
    *(uint32_t *)(base + 0xc) = 0;
    *(uint32_t *)(base + 0x10) = 0;
    *(uint32_t *)(base + 0x14) = 0;
    *(uint32_t *)(base + 0x18) = 0;
    *(uint32_t *)(base + 0x1c) = 0;
    *(uint8_t *)(base + 0x20) = 0;
    return base;
}

/* VA 0x00319d88, file offset 0x219d88. Call at 0x0031dfb8. */
void * write_field_319d88(uint8_t *object, uintptr_t value, uintptr_t third) __asm__("text_sub_319d88");
ORIGINAL_TEXT(text_sub_319d88)
void * write_field_319d88(uint8_t *object, uintptr_t value, uintptr_t third)
{
    *(uint8_t *)(object + 0xc) = 1;
    *(uint32_t *)(object + 8) = value;
    *(uint8_t *)(object + 0xd) = 0;
    *(uint32_t *)(object + 4) = third;
    return object;
}

/* VA 0x0031b08c, file offset 0x21b08c. Call at 0x003186f4. */
uintptr_t write_field_31b08c(uintptr_t base) __asm__("text_sub_31b08c");
ORIGINAL_TEXT(text_sub_31b08c)
uintptr_t write_field_31b08c(uintptr_t base)
{
    *(uint32_t *)(base + 4) = 0;
    *(uint32_t *)base = (uintptr_t)(mapped_pointer_slots_6185dc + 8);
    *(uint32_t *)(base + 8) = 0;
    *(uint32_t *)(base + 0xc) = 0;
    *(uint8_t *)(base + 0xc) = 0;
    *(uint8_t *)(base + 0xd) = 0;
    return base;
}

/* VA 0x00325098, file offset 0x225098. Call at 0x00328c68. */
void update_fields_325098(uintptr_t first, uintptr_t second) __asm__("text_sub_325098");
ORIGINAL_TEXT(text_sub_325098)
void update_fields_325098(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0;
    *(uint32_t *)(first + 0x54) = second;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x48);
    }
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left != condition_right) {
        second = 1;
    }
    if (condition_left == condition_right) {
        goto block_28;
    }
    block_18:
    *(uint32_t *)(first + 0x54) = second;
    first = *(const uint32_t *)(first + 0x48);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_18;
    }
    block_28:
    return;
}

/* VA 0x0032748c, file offset 0x22748c. Function pointer at 0x00618774. */
void update_fields_32748c(uintptr_t first, uintptr_t second) __asm__("text_sub_32748c");
ORIGINAL_TEXT(text_sub_32748c)
void update_fields_32748c(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;
    uintptr_t condition_bits;

    third = *(const uint32_t *)(first + 0x78);
    condition_bits = third & 0x10;
    if (condition_bits == 0) {
        condition_bits = third & 0x20;
    }
    if (condition_bits != 0) {
        goto block_1c;
    }
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        second = third & ~(uintptr_t)(2);
    }
    if (condition_left == condition_right) {
        goto block_20;
    }
    block_1c:
    second = third | 2;
    block_20:
    *(uint32_t *)(first + 0x78) = second;
    return;
}

/* VA 0x0033c878, file offset 0x23c878. Call at 0x0033e060. */
uintptr_t write_field_33c878(uintptr_t base) __asm__("text_sub_33c878");
ORIGINAL_TEXT(text_sub_33c878)
uintptr_t write_field_33c878(uintptr_t base)
{
    *(uint32_t *)(base + 4) = 0;
    *(uint32_t *)base = (uintptr_t)virtual_method_6197e8;
    *(uint32_t *)(base + 8) = 0;
    *(uint32_t *)(base + 0xc) = 0;
    *(uint8_t *)(base + 0x10) = 0;
    *(uint8_t *)(base + 0x11) = 0;
    return base;
}

/* VA 0x0034feac, file offset 0x24feac. Call at 0x00310348. */
void * write_field_34feac(uint8_t *object) __asm__("text_sub_34feac");
ORIGINAL_TEXT(text_sub_34feac)
void * write_field_34feac(uint8_t *object)
{
    *(uint16_t *)object = 0xffff;
    *(uint16_t *)(object + 2) = 0xffff;
    return object;
}

/* VA 0x0034fec0, file offset 0x24fec0. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_lyt_lytmultiresid_lytmultiresid_34fec0)
void * text_gfl2_lyt_lytmultiresid_lytmultiresid_34fec0(uint8_t *object)
{
    *(uint16_t *)object = 0xffff;
    *(uint16_t *)(object + 2) = 0xffff;
    return object;
}

/* VA 0x00350a98, file offset 0x250a98. Call at 0x0030729c. */
uintptr_t write_field_350a98(uintptr_t base) __asm__("text_sub_350a98");
ORIGINAL_TEXT(text_sub_350a98)
uintptr_t write_field_350a98(uintptr_t base)
{
    *(uint32_t *)(base + 4) = 0;
    *(uint32_t *)base = (uintptr_t)(mapped_pointer_slots_61a288 + 8);
    *(uint16_t *)(base + 8) = 0;
    *(uint32_t *)(base + 0xc) = 0;
    *(uint32_t *)(base + 0x10) = 0;
    return base;
}

/* VA 0x00351d7c, file offset 0x251d7c. */
void * write_field_351d7c(uint8_t *object) __asm__("text_sub_351d7c");
ORIGINAL_TEXT(text_sub_351d7c)
void * write_field_351d7c(uint8_t *object)
{
    *(uint32_t *)object = 0;
    *(uint32_t *)(object + 4) = 0;
    *(uint16_t *)(object + 8) = 0;
    *(uint16_t *)(object + 0xa) = 0;
    *(uint32_t *)(object + 0xc) = 0;
    *(uint32_t *)(object + 0x10) = 0;
    return object;
}

/* VA 0x00353eec, file offset 0x253eec. Call at 0x00353c78. */
void update_fields_353eec(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_353eec");
ORIGINAL_TEXT(text_sub_353eec)
void update_fields_353eec(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        *(uint8_t *)(first + 8) = second;
    }
    if (condition_left != condition_right) {
        *(uint64_t *)(first + 0x10) = (uint64_t)fourth << 32 | third;
    }
    return;
}

/* VA 0x003541a4, file offset 0x2541a4. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_str_skiptagcode_3541a4)
uintptr_t text_gfl2_str_skiptagcode_3541a4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint16_t *)(first);
    condition_left = second;
    condition_right = 0x10;
    if (condition_left != condition_right) {
        goto block_18;
    }
    second = *(const uint16_t *)(first + 2);
    second = second + 2;
    first = first + (second << 1);
    block_18:
    return first;
}

/* VA 0x0035d410, file offset 0x25d410. Call at 0x0035ca54. */
uintptr_t update_fields_35d410(uintptr_t first) __asm__("text_sub_35d410");
ORIGINAL_TEXT(text_sub_35d410)
uintptr_t update_fields_35d410(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0x18);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    first = *(const uint8_t *)(first + 0x1c);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_20;
    }
    block_1c:
    first = 0;
    block_20:
    return first;
}

/* VA 0x0035e8f4, file offset 0x25e8f4. Call at 0x003f4804. */
void update_fields_35e8f4(uintptr_t first, uintptr_t second) __asm__("text_sub_35e8f4");
ORIGINAL_TEXT(text_sub_35e8f4)
void update_fields_35e8f4(uintptr_t first, uintptr_t second)
{
    struct word_pair words_0c;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        condition_left = second;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        goto block_14;
    }
    words_0c = *(const struct word_pair *)(first);
    first = words_0c.low;
    third = words_0c.high;
    *(struct word_pair *)(second) = (struct word_pair){first, third};
    block_14:
    return;
}

/* VA 0x0035e910, file offset 0x25e910. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_system_date_getnow_35e910)
void text_gfl2_system_date_getnow_35e910(uintptr_t first)
{
    struct word_pair words_0c;
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_14;
    }
    third = (uintptr_t)data_initialized_register_list_source_63e020;
    words_0c = *(const struct word_pair *)(third);
    second = words_0c.low;
    third = words_0c.high;
    *(struct word_pair *)(first) = (struct word_pair){second, third};
    block_14:
    return;
}

/* VA 0x0036d130, file offset 0x26d130. Named RomFS export. */
ORIGINAL_TEXT(text_item_item_ballid2itemid_36d130)
uintptr_t text_item_item_ballid2itemid_36d130(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_10;
    }
    condition_left = first;
    condition_right = 0x1a;
    if (condition_left <= condition_right) {
        goto block_18;
    }
    block_10:
    first = 0;
    return first;
    block_18:
    second = (uintptr_t)data_final_halfword_initializer_5976d4;
    first = second + (first << 1);
    first = *(const uint16_t *)(first - 2);
    return first;
}

/* VA 0x0036e2cc, file offset 0x26e2cc. Call at 0x00257b10. */
uintptr_t update_fields_36e2cc(uintptr_t first) __asm__("text_sub_36e2cc");
ORIGINAL_TEXT(text_sub_36e2cc)
uintptr_t update_fields_36e2cc(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_bits;

    second = *(const uint32_t *)(first - 4);
    condition_bits = second & 1;
    if (condition_bits != 0) {
        first = second - 1;
    }
    if (condition_bits == 0) {
        first = first - 0x10;
    }
    first = *(const uint32_t *)(first + 8);
    return first;
}

/* VA 0x003752bc, file offset 0x2752bc. Named RomFS export. */
ORIGINAL_TEXT(text_field_fieldscript_systemwork_oncheckbit_3752bc)
void text_field_fieldscript_systemwork_oncheckbit_3752bc(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_bits;

    third = *(const uint32_t *)(first + 4);
    condition_bits = second & ~(uintptr_t)(third);
    fourth = second & ~(uintptr_t)(third);
    if (condition_bits != 0) {
        second = second | third;
    }
    if (condition_bits != 0) {
        *(uint32_t *)(first + 4) = second;
    }
    return;
}

/* VA 0x003752d0, file offset 0x2752d0. Named RomFS export. */
ORIGINAL_TEXT(text_field_fieldscript_systemwork_offcheckbit_3752d0)
void text_field_fieldscript_systemwork_offcheckbit_3752d0(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_bits;

    third = *(const uint32_t *)(first + 4);
    condition_bits = second & ~(uintptr_t)(third);
    fourth = second & ~(uintptr_t)(third);
    if (condition_bits == 0) {
        second = third & ~(uintptr_t)(second);
    }
    if (condition_bits == 0) {
        *(uint32_t *)(first + 4) = second;
    }
    return;
}

/* VA 0x00378f14, file offset 0x278f14. */
void * write_field_378f14(uint8_t *object) __asm__("text_sub_378f14");
ORIGINAL_TEXT(text_sub_378f14)
void * write_field_378f14(uint8_t *object)
{
    *(uint32_t *)object = 0;
    *(uint32_t *)(object + 4) = 0;
    *(uint16_t *)(object + 8) = ~0U;
    *(uint16_t *)(object + 0xa) = 0;
    return object;
}

/* VA 0x0038014c, file offset 0x28014c. Call at 0x00380644. */
uintptr_t update_fields_38014c(uintptr_t first, uintptr_t second) __asm__("text_sub_38014c");
ORIGINAL_TEXT(text_sub_38014c)
uintptr_t update_fields_38014c(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;
    uintptr_t condition_bits;

    third = *(const uint8_t *)(first + 0xb0);
    condition_bits = third & 1;
    if (condition_bits == 0) {
        goto block_1c;
    }
    third = *(const uint16_t *)(first + 0xb2);
    condition_left = third;
    condition_right = second;
    if (condition_left == condition_right) {
        first = first + 0xb0;
    }
    if (condition_left == condition_right) {
        goto block_90;
    }
    block_1c:
    third = *(const uint8_t *)(first + 0xb4);
    condition_bits = third & 1;
    if (condition_bits == 0) {
        goto block_38;
    }
    third = *(const uint16_t *)(first + 0xb6);
    condition_left = third;
    condition_right = second;
    if (condition_left == condition_right) {
        first = first + 0xb4;
    }
    if (condition_left == condition_right) {
        goto block_90;
    }
    block_38:
    third = *(const uint8_t *)(first + 0xb8);
    condition_bits = third & 1;
    if (condition_bits == 0) {
        goto block_54;
    }
    third = *(const uint16_t *)(first + 0xba);
    condition_left = third;
    condition_right = second;
    if (condition_left == condition_right) {
        first = first + 0xb8;
    }
    if (condition_left == condition_right) {
        goto block_90;
    }
    block_54:
    third = *(const uint8_t *)(first + 0xbc);
    condition_bits = third & 1;
    if (condition_bits == 0) {
        goto block_70;
    }
    third = *(const uint16_t *)(first + 0xbe);
    condition_left = third;
    condition_right = second;
    if (condition_left == condition_right) {
        first = first + 0xbc;
    }
    if (condition_left == condition_right) {
        goto block_90;
    }
    block_70:
    third = *(const uint8_t *)(first + 0xc0);
    condition_bits = third & 1;
    if (condition_bits == 0) {
        goto block_8c;
    }
    third = *(const uint16_t *)(first + 0xc2);
    condition_left = third;
    condition_right = second;
    if (condition_left == condition_right) {
        first = first + 0xc0;
    }
    if (condition_left == condition_right) {
        goto block_90;
    }
    block_8c:
    first = 0;
    block_90:
    return first;
}

/* VA 0x00383330, file offset 0x283330. Call at 0x0037f5d4. */
void update_fields_383330(uintptr_t first, uintptr_t second) __asm__("text_sub_383330");
ORIGINAL_TEXT(text_sub_383330)
void update_fields_383330(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0x10;
    *(uint32_t *)(first) = second;
    condition_left = second;
    condition_right = 0;
    first = first + 0xa0;
    if (condition_left == condition_right) {
        goto block_24;
    }
    second = *(const uint32_t *)(second + 0x28);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    block_1c:
    *(uint32_t *)(first) = second;
    block_20:
    return;
    block_24:
    condition_left = first;
    condition_right = 0;
    second = ~(uintptr_t)(0);
    if (condition_left != condition_right) {
        goto block_1c;
    }
    return;
}

/* VA 0x0038974c, file offset 0x28974c. Referenced Ghidra entry. */
uintptr_t write_field_38974c(uintptr_t base, uintptr_t value) __asm__("text_sub_38974c");
ORIGINAL_TEXT(text_sub_38974c)
uintptr_t write_field_38974c(uintptr_t base, uintptr_t value)
{
    *(uint32_t *)base = (uintptr_t)(mapped_pointer_slots_61afb4 + 0x18);
    *(uint32_t *)(base + 4) = *(uint32_t *)value;
    *(uint8_t *)(base + 8) = 0;
    return base;
}

/* VA 0x00399f38, file offset 0x299f38. Named RomFS export. */
ORIGINAL_TEXT(text_field_eventlist_eventlistdatamanager_eventlistdatamanager_399f38)
void * text_field_eventlist_eventlistdatamanager_eventlistdatamanager_399f38(uint8_t *object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(uint32_t *)object = third;
    *(uint8_t *)(object + 0x10) = 0;
    *(uint32_t *)(object + 0x14) = 0;
    *(uint32_t *)(object + 0x18) = 0;
    *(uint32_t *)(object + 8) = value;
    *(uint32_t *)(object + 4) = fourth;
    *(uint32_t *)(object + 0x1c) = 0;
    return object;
}

/* VA 0x0039a844, file offset 0x29a844. Function pointer at 0x0061b400. */
void * write_field_39a844(uint8_t *object, uintptr_t value) __asm__("text_sub_39a844");
ORIGINAL_TEXT(text_sub_39a844)
void * write_field_39a844(uint8_t *object, uintptr_t value)
{
    *(uint32_t *)(object + 0xc8) = (value | *(uint32_t *)(object + 0xc8));
    return object;
}

/* VA 0x0039fb24, file offset 0x29fb24. Named RomFS export. */
ORIGINAL_TEXT(text_field_movemodel_fieldmovecodemanager_getmovecode_39fb24)
uintptr_t text_field_movemodel_fieldmovecodemanager_getmovecode_39fb24(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = 0x673690;
    first = *(const uint32_t *)(second + (first << 2));
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = *(const uint32_t *)(second);
    }
    return first;
}

/* VA 0x003a16b0, file offset 0x2a16b0. Named RomFS export. */
ORIGINAL_TEXT(text_field_movemodel_fieldmovemodelplayer_checksafetyposition_3a16b0)
void * text_field_movemodel_fieldmovemodelplayer_checksafetyposition_3a16b0(uint8_t *object)
{
    *(uint8_t *)(object + 0x77d) = 0;
    *(uint8_t *)(object + 0x77e) = 0;
    return object;
}

/* VA 0x003a5318, file offset 0x2a5318. Named RomFS export. */
ORIGINAL_TEXT(text_field_movemodel_fieldmovemodelmanager_getfieldsubobjectindexfromfreespace_3a5318)
uintptr_t text_field_movemodel_fieldmovemodelmanager_getfieldsubobjectindexfromfreespace_3a5318(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = first;
    first = 1;
    block_08:
    third = second + (first << 2);
    third = *(const uint32_t *)(third + 0x8c);
    third = *(const uint32_t *)(third + 0x88);
    condition_left = third;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    first = first + 1;
    condition_left = first;
    condition_right = 0xa;
    if (condition_left < condition_right) {
        goto block_08;
    }
    first = 0xa;
    block_2c:
    return first;
}

/* VA 0x003a6300, file offset 0x2a6300. Named RomFS export. */
ORIGINAL_TEXT(text_field_movemodel_fieldactioncommandmanager_addactioncommandworksequence_3a6300)
void text_field_movemodel_fieldactioncommandmanager_addactioncommandworksequence_3a6300(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint32_t *)(first + 8);
    second = second + third;
    condition_left = second;
    condition_right = 0;
    if ((int32_t)condition_left >= (int32_t)condition_right) {
        *(uint32_t *)(first + 8) = second;
    }
    return;
}

/* VA 0x003b561c, file offset 0x2b561c. Call at 0x003b3254. */
void update_fields_3b561c(uintptr_t first, uintptr_t second) __asm__("text_sub_3b561c");
ORIGINAL_TEXT(text_sub_3b561c)
void update_fields_3b561c(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint32_t *)(first + 0x20);
    condition_left = third;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_18;
    }
    third = *(const uint32_t *)(first + 0x2c);
    fourth = *(const uint32_t *)(second);
    *(uint32_t *)(third + 0x10) = fourth;
    block_18:
    third = *(const uint32_t *)(first + 0x34);
    condition_left = third;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_30;
    }
    first = *(const uint32_t *)(first + 0x40);
    second = *(const uint32_t *)(second);
    *(uint32_t *)(first + 0xc) = second;
    block_30:
    return;
}

/* VA 0x003b5ff4, file offset 0x2b5ff4. Call at 0x003b1538. */
void * write_field_3b5ff4(uint8_t *object, uintptr_t value) __asm__("text_sub_3b5ff4");
ORIGINAL_TEXT(text_sub_3b5ff4)
void * write_field_3b5ff4(uint8_t *object, uintptr_t value)
{
    *(uint32_t *)(object + 4) = ((0x1c & (value << 2)) | (*(uint32_t *)(object + 4) & ~0x1c));
    return object;
}

/* VA 0x003b62b4, file offset 0x2b62b4. Call at 0x003b5538. */
void update_fields_3b62b4(uintptr_t first, uintptr_t second) __asm__("text_sub_3b62b4");
ORIGINAL_TEXT(text_sub_3b62b4)
void update_fields_3b62b4(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        condition_left = second;
        condition_right = 1;
    }
    if (condition_left == condition_right) {
        *(uint8_t *)(first + 0xa) = second;
    }
    return;
}

/* VA 0x003b63dc, file offset 0x2b63dc. Call at 0x003b58c4. */
void update_fields_3b63dc(uintptr_t first, uintptr_t second) __asm__("text_sub_3b63dc");
ORIGINAL_TEXT(text_sub_3b63dc)
void update_fields_3b63dc(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        condition_left = second;
        condition_right = 1;
    }
    if (condition_left == condition_right) {
        *(uint8_t *)(first + 0xe) = second;
    }
    return;
}

/* VA 0x003bb504, file offset 0x2bb504. Call at 0x003b82b8. */
uintptr_t update_fields_3bb504(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth) __asm__("text_sub_3bb504");
ORIGINAL_TEXT(text_sub_3bb504)
uintptr_t update_fields_3bb504(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t temporary;
    uintptr_t condition_left;
    uintptr_t condition_right;

    block_00:
    third = *(const uint16_t *)(first);
    condition_left = third;
    condition_right = 0;
    if (condition_left != condition_right) {
        fourth = *(const uint16_t *)(second);
    }
    if (condition_left != condition_right) {
        condition_left = fourth;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        goto block_44;
    }
    temporary = third - 0x41;
    condition_left = temporary;
    condition_right = 0x19;
    if (condition_left <= condition_right) {
        third = third + 0x20;
    }
    temporary = fourth - 0x41;
    condition_left = temporary;
    condition_right = 0x19;
    if (condition_left <= condition_right) {
        fourth = fourth + 0x20;
    }
    third = (uint16_t)(third);
    fourth = (uint16_t)(fourth);
    condition_left = third;
    condition_right = fourth;
    if (condition_left == condition_right) {
        first = first + 2;
    }
    if (condition_left == condition_right) {
        second = second + 2;
    }
    if (condition_left == condition_right) {
        goto block_00;
    }
    block_44:
    first = *(const uint16_t *)(first);
    third = first - 0x41;
    condition_left = third;
    condition_right = 0x19;
    if (condition_left <= condition_right) {
        first = first + 0x20;
    }
    third = (uint16_t)(first);
    first = *(const uint16_t *)(second);
    second = first - 0x41;
    condition_left = second;
    condition_right = 0x19;
    if (condition_left <= condition_right) {
        first = first + 0x20;
    }
    first = (uint16_t)(first);
    first = third - first;
    return first;
}

/* VA 0x003bc244, file offset 0x2bc244. Call at 0x003b4064. */
void update_fields_3bc244(uintptr_t first, uintptr_t second) __asm__("text_sub_3bc244");
ORIGINAL_TEXT(text_sub_3bc244)
void update_fields_3bc244(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0;
    second = *(const uint32_t *)(first + 0x28);
    if (condition_left != condition_right) {
        second = second | 1;
    }
    if (condition_left == condition_right) {
        second = second & ~(uintptr_t)(1);
    }
    *(uint32_t *)(first + 0x28) = second;
    return;
}

/* VA 0x003bc2dc, file offset 0x2bc2dc. Call at 0x003bacd8. */
void * write_field_3bc2dc(uint8_t *object, uintptr_t value) __asm__("text_sub_3bc2dc");
ORIGINAL_TEXT(text_sub_3bc2dc)
void * write_field_3bc2dc(uint8_t *object, uintptr_t value)
{
    *(uint32_t *)(object + 0x2c) = ((0x1e00000 & (value << 21)) | (*(uint32_t *)(object + 0x2c) & ~0x1e00000));
    return object;
}

/* VA 0x003bfa1c, file offset 0x2bfa1c. Named RomFS export. */
ORIGINAL_TEXT(text_print_hangulcomposer_backspace_3bfa1c)
uintptr_t text_print_hangulcomposer_backspace_3bfa1c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint16_t *)(first + 0x1c);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        second = second - 1;
    }
    if (condition_left != condition_right) {
        *(uint16_t *)(first + 0x1c) = second;
    }
    if (condition_left != condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        first = 0;
    }
    return first;
}

/* VA 0x003c86a8, file offset 0x2c86a8. */
void * write_field_3c86a8(uint8_t *object) __asm__("text_sub_3c86a8");
ORIGINAL_TEXT(text_sub_3c86a8)
void * write_field_3c86a8(uint8_t *object)
{
    *(uint32_t *)object = 0;
    *(uint8_t *)(object + 4) = 0;
    *(uint8_t *)(object + 5) = 0;
    *(uint32_t *)(object + 8) = 0;
    *(uint8_t *)(object + 0xc) = 0;
    *(uint8_t *)(object + 0xd) = 0;
    return object;
}

/* VA 0x003d4a48, file offset 0x2d4a48. Referenced Ghidra entry. */
uintptr_t write_field_3d4a48(uintptr_t base) __asm__("text_sub_3d4a48");
ORIGINAL_TEXT(text_sub_3d4a48)
uintptr_t write_field_3d4a48(uintptr_t base)
{
    *(uint32_t *)(base + 4) = 0;
    *(uint32_t *)base = (uintptr_t)vtable_61c520;
    *(uint32_t *)(base + 8) = 0;
    *(uint32_t *)(base + 0xc) = 0;
    *(uint32_t *)(base + 0x10) = 0;
    *(uint32_t *)(base + 0x1c) = 0;
    *(uint32_t *)(base + 0x20) = 0;
    *(uint8_t *)(base + 0x14) = 0;
    *(uint8_t *)(base + 0x15) = 0;
    *(uint32_t *)(base + 0x2c) = 0;
    *(uint32_t *)(base + 0x18) = 0;
    *(uint32_t *)(base + 0x24) = 0;
    *(uint32_t *)(base + 0x28) = 0;
    return base;
}

/* VA 0x003d6e00, file offset 0x2d6e00. Call at 0x003e70cc. */
void update_fields_3d6e00(uintptr_t first) __asm__("text_sub_3d6e00");
ORIGINAL_TEXT(text_sub_3d6e00)
void update_fields_3d6e00(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0x88);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x18);
    }
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left != condition_right) {
        second = 1;
    }
    if (condition_left != condition_right) {
        *(uint8_t *)(first + 0x44) = second;
    }
    if (condition_left == condition_right) {
        goto block_1c;
    }
    block_1c:
    return;
}

/* VA 0x003d9c08, file offset 0x2d9c08. Referenced Ghidra entry. */
uintptr_t write_field_3d9c08(uintptr_t base) __asm__("text_sub_3d9c08");
ORIGINAL_TEXT(text_sub_3d9c08)
uintptr_t write_field_3d9c08(uintptr_t base)
{
    *(uint32_t *)base = (uintptr_t)vtable_61c5f8;
    *(uint8_t *)(base + 4) = 0;
    *(uint8_t *)(base + 5) = 0;
    *(uint32_t *)(base + 8) = 0;
    *(uint32_t *)(base + 0xc) = 0;
    *(uint32_t *)(base + 0x20) = 0;
    *(uint32_t *)(base + 0x10) = 0;
    *(uint32_t *)(base + 0x14) = 0;
    *(uint32_t *)(base + 0x18) = 0;
    *(uint32_t *)(base + 0x1c) = 0;
    return base;
}

/* VA 0x003db47c, file offset 0x2db47c. Branch at 0x0046ada0. */
uintptr_t update_fields_3db47c(uintptr_t first, uintptr_t second) __asm__("text_sub_3db47c");
ORIGINAL_TEXT(text_sub_3db47c)
uintptr_t update_fields_3db47c(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0;
    third = 1;
    if (condition_left == condition_right) {
        *(uint8_t *)(first + 0xc) = third;
    }
    if (condition_left == condition_right) {
        goto block_44;
    }
    condition_left = second;
    condition_right = 1;
    if (condition_left == condition_right) {
        *(uint8_t *)(first + 0xd) = third;
    }
    if (condition_left == condition_right) {
        goto block_44;
    }
    condition_left = second;
    condition_right = 2;
    if (condition_left == condition_right) {
        *(uint8_t *)(first + 0xe) = third;
    }
    if (condition_left == condition_right) {
        goto block_44;
    }
    condition_left = second;
    condition_right = 3;
    if (condition_left != condition_right) {
        goto block_44;
    }
    *(uint8_t *)(first + 0xc) = third;
    *(uint8_t *)(first + 0xd) = third;
    second = 0;
    *(uint8_t *)(first + 0xe) = third;
    *(uint8_t *)(first + 0x39c) = second;
    block_44:
    return first;
}

/* VA 0x003dffc8, file offset 0x2dffc8. Call at 0x003d2744. */
uintptr_t write_field_3dffc8(uint8_t *object) __asm__("text_sub_3dffc8");
ORIGINAL_TEXT(text_sub_3dffc8)
uintptr_t write_field_3dffc8(uint8_t *object)
{
    *(uint8_t *)(((object + 0x5800) + 0x17c)) = 1;
    return (uintptr_t)(((object + 0x5800) + 0x17c));
}

/* VA 0x003e0060, file offset 0x2e0060. Call at 0x003d2824. */
uintptr_t write_field_3e0060(uint8_t *object) __asm__("text_sub_3e0060");
ORIGINAL_TEXT(text_sub_3e0060)
uintptr_t write_field_3e0060(uint8_t *object)
{
    *(uint8_t *)(((object + 0x5800) + 0x17c)) = 0;
    return (uintptr_t)(((object + 0x5800) + 0x17c));
}

/* VA 0x003e0468, file offset 0x2e0468. Call at 0x003e2234. */
uintptr_t update_fields_3e0468(uintptr_t first) __asm__("text_sub_3e0468");
ORIGINAL_TEXT(text_sub_3e0468)
uintptr_t update_fields_3e0468(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 4);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        second = 1;
    }
    if (condition_left == condition_right) {
        *(uint8_t *)(first + 4) = second;
    }
    first = 1;
    return first;
}

/* VA 0x003e04e0, file offset 0x2e04e0. Function pointer at 0x0061c8bc. */
void update_fields_3e04e0(uintptr_t first) __asm__("text_sub_3e04e0");
ORIGINAL_TEXT(text_sub_3e04e0)
void update_fields_3e04e0(uintptr_t first)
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
    return;
}

/* VA 0x003e0e84, file offset 0x2e0e84. Function pointer at 0x0061c908. */
void update_fields_3e0e84(uintptr_t first) __asm__("text_sub_3e0e84");
ORIGINAL_TEXT(text_sub_3e0e84)
void update_fields_3e0e84(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0x26);
    condition_left = second;
    condition_right = 0xb;
    if (condition_left < condition_right) {
        second = 0xb;
    }
    if (condition_left < condition_right) {
        *(uint8_t *)(first + 0x26) = second;
    }
    return;
}

/* VA 0x003eba98, file offset 0x2eba98. Named RomFS export. */
ORIGINAL_TEXT(text_system_skybox_skybox_ischanging_3eba98)
uintptr_t text_system_skybox_skybox_ischanging_3eba98(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0x28);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0;
    }
    if (condition_left == condition_right) {
        goto block_1c;
    }
    first = *(const uint8_t *)(first + 0x3a);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    block_1c:
    return first;
}

/* VA 0x003ec27c, file offset 0x2ec27c. Named RomFS export. */
ORIGINAL_TEXT(text_system_skybox_skybox_terminate_3ec27c)
void * text_system_skybox_skybox_terminate_3ec27c(uint8_t *object)
{
    *(uint8_t *)(object + 0x28) = 0;
    *(uint32_t *)(object + 0x2c) = ~0U;
    *(uint32_t *)(object + 0x30) = ~0U;
    *(uint32_t *)(object + 0x34) = ~0U;
    *(uint8_t *)(object + 0x38) = 2;
    *(uint8_t *)(object + 0x39) = 2;
    *(uint32_t *)(object + 0x3c) = 0;
    *(uint8_t *)(object + 0x20) = 2;
    return object;
}

/* VA 0x003ec9dc, file offset 0x2ec9dc. Call at 0x003ec008. */
void update_fields_3ec9dc(uintptr_t first, uintptr_t second) __asm__("text_sub_3ec9dc");
ORIGINAL_TEXT(text_sub_3ec9dc)
void update_fields_3ec9dc(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = 2;
    *(uint8_t *)(first + 0x26) = third;
    condition_left = second;
    condition_right = 0;
    first = first + 0x2c;
    if (condition_left == condition_right) {
        second = 1;
    }
    third = 0;
    *(struct word_pair *)(first) = (struct word_pair){second, third};
    return;
}

/* VA 0x003ec9fc, file offset 0x2ec9fc. Call at 0x003ebff0. */
void update_fields_3ec9fc(uintptr_t first, uintptr_t second) __asm__("text_sub_3ec9fc");
ORIGINAL_TEXT(text_sub_3ec9fc)
void update_fields_3ec9fc(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = 1;
    *(uint8_t *)(first + 0x26) = third;
    condition_left = second;
    condition_right = 0;
    first = first + 0x2c;
    if (condition_left == condition_right) {
        second = 1;
    }
    third = 0;
    *(struct word_pair *)(first) = (struct word_pair){second, third};
    return;
}

/* VA 0x003ee0c4, file offset 0x2ee0c4. Named RomFS export. */
ORIGINAL_TEXT(text_applib_frame_manager_manager_3ee0c4)
uintptr_t text_applib_frame_manager_manager_3ee0c4(uintptr_t base, uintptr_t value)
{
    *(uint32_t *)(base + 0x10) = 0;
    *(uint32_t *)base = (uintptr_t)(mapped_pointer_slots_61cc4c + 8);
    *(uint8_t *)(base + 9) = 0;
    *(uint8_t *)(base + 0xa) = 0;
    *(uint8_t *)(base + 8) = 0;
    *(uint32_t *)(base + 0xc) = 0;
    *(uint32_t *)(base + 4) = value;
    *(uint32_t *)(base + 0x14) = 0;
    return base;
}

/* VA 0x003ee380, file offset 0x2ee380. Call at 0x003bf94c. */
uintptr_t update_fields_3ee380(uintptr_t first) __asm__("text_sub_3ee380");
ORIGINAL_TEXT(text_sub_3ee380)
uintptr_t update_fields_3ee380(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = first - 0x3100;
    second = second - 0x31;
    condition_left = second;
    condition_right = 0x1e;
    if (condition_left >= condition_right) {
        first = ~(uintptr_t)(0);
    }
    if (condition_left >= condition_right) {
        goto block_24;
    }
    second = 0x63e72a;
    first = first + second;
    first = first - 0x3200;
    first = *(const int8_t *)(first + 0xcf);
    block_24:
    return first;
}

/* VA 0x003ee3ac, file offset 0x2ee3ac. Call at 0x003bf8bc. */
uintptr_t update_fields_3ee3ac(uintptr_t first) __asm__("text_sub_3ee3ac");
ORIGINAL_TEXT(text_sub_3ee3ac)
uintptr_t update_fields_3ee3ac(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = first - 0x3100;
    second = second - 0x31;
    condition_left = second;
    condition_right = 0x1e;
    if (condition_left >= condition_right) {
        first = ~(uintptr_t)(0);
    }
    if (condition_left >= condition_right) {
        goto block_24;
    }
    second = (uintptr_t)(data_zero_storage_63e6fc + 0x10);
    first = first + second;
    first = first - 0x3200;
    first = *(const int8_t *)(first + 0xcf);
    block_24:
    return first;
}

/* VA 0x003ef0c8, file offset 0x2ef0c8. Named RomFS export. */
ORIGINAL_TEXT(text_gamesys_gamemanager_setbufferclearsetting_3ef0c8)
void text_gamesys_gamemanager_setbufferclearsetting_3ef0c8(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = second & 0xff;
    condition_left = second;
    condition_right = 3;
    if (condition_left >= condition_right) {
        goto block_4c;
    }
    second = second + (second << 1);
    first = first + (second << 3);
    second = *(const uint32_t *)(third);
    *(uint32_t *)(first + 0x5c) = second;
    second = *(const uint32_t *)(third + 4);
    *(uint32_t *)(first + 0x60) = second;
    second = *(const uint32_t *)(third + 8);
    *(uint32_t *)(first + 0x64) = second;
    second = *(const uint32_t *)(third + 0xc);
    *(uint32_t *)(first + 0x68) = second;
    second = *(const uint32_t *)(third + 0x10);
    *(uint32_t *)(first + 0x6c) = second;
    second = *(const uint8_t *)(third + 0x14);
    *(uint8_t *)(first + 0x70) = second;
    second = *(const uint8_t *)(third + 0x15);
    *(uint8_t *)(first + 0x71) = second;
    block_4c:
    return;
}

/* VA 0x003f3c80, file offset 0x2f3c80. Named RomFS export. */
ORIGINAL_TEXT(text_gamesys_timezone_converttimezonetostarthour_3f3c80)
uintptr_t text_gamesys_timezone_converttimezonetostarthour_3f3c80(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 5;
    if (condition_left < condition_right) {
        third = 0x59f19c;
    }
    second = first;
    if (condition_left < condition_right) {
        first = 0;
    }
    if (condition_left >= condition_right) {
        goto block_44;
    }
    block_14:
    fourth = *(const uint8_t *)(third + first);
    condition_left = fourth;
    condition_right = second;
    if (condition_left == condition_right) {
        goto block_34;
    }
    fourth = third + first;
    fourth = *(const uint8_t *)(fourth + 1);
    condition_left = fourth;
    condition_right = second;
    if (condition_left != condition_right) {
        goto block_38;
    }
    first = first + 1;
    block_34:
    return first;
    block_38:
    first = first + 2;
    condition_left = first;
    condition_right = 0x18;
    if ((int32_t)condition_left < (int32_t)condition_right) {
        goto block_14;
    }
    block_44:
    first = 0;
    return first;
}

/* VA 0x003f4a04, file offset 0x2f4a04. Call at 0x0045eb28. */
uintptr_t update_fields_3f4a04(void) __asm__("text_sub_3f4a04");
ORIGINAL_TEXT(text_sub_3f4a04)
uintptr_t update_fields_3f4a04(void)
{
    uintptr_t first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = (uintptr_t)data_data_value_672078;
    first = *(const uint32_t *)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x9c);
    }
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        first = 1;
    }
    if (condition_left != condition_right) {
        first = 0;
    }
    return first;
}

/* VA 0x00401990, file offset 0x301990. Call at 0x00405a68. */
uintptr_t update_fields_401990(void) __asm__("text_sub_401990");
ORIGINAL_TEXT(text_sub_401990)
uintptr_t update_fields_401990(void)
{
    uintptr_t first;
    uintptr_t second;
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    fourth = 0x672460;
    first = 0;
    second = first;
    block_0c:
    third = *(const uint32_t *)(fourth + (second << 2));
    condition_left = third;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    third = third + 0x5000;
    third = *(const uint32_t *)(third + 0x18);
    condition_left = third;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = first + 1;
    }
    block_28:
    second = second + 1;
    condition_left = second;
    condition_right = 4;
    if ((int32_t)condition_left < (int32_t)condition_right) {
        goto block_0c;
    }
    return first;
}

/* VA 0x00403758, file offset 0x303758. Call at 0x00405940. */
void update_fields_403758(uintptr_t first, uintptr_t second) __asm__("text_sub_403758");
ORIGINAL_TEXT(text_sub_403758)
void update_fields_403758(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0;
    *(uint32_t *)(first + 0xc) = second;
    if (condition_left != condition_right) {
        second = *(const uint8_t *)(second + 0x31);
    }
    if (condition_left != condition_right) {
        *(uint8_t *)(first + 0x13) = second;
    }
    return;
}

/* VA 0x0041bd70, file offset 0x31bd70. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_renderer_outlinepostrenderpath_setenable_41bd70)
void text_poke_3d_renderer_outlinepostrenderpath_setenable_41bd70(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 2;
    if (condition_left < condition_right) {
        first = first + (second << 2);
    }
    if (condition_left < condition_right) {
        *(uint32_t *)(first + 0x1c) = third;
    }
    return;
}

/* VA 0x0041cc5c, file offset 0x31cc5c. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_renderer_edgemapscenerenderpath_setenable_41cc5c)
void text_poke_3d_renderer_edgemapscenerenderpath_setenable_41cc5c(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 2;
    if (condition_left < condition_right) {
        first = first + (second << 2);
    }
    if (condition_left < condition_right) {
        *(uint32_t *)(first + 0x9c) = third;
    }
    return;
}

/* VA 0x0041e75c, file offset 0x31e75c. Named RomFS export. */
ORIGINAL_TEXT(text_trainer_trainertypedata_getmegaitemid_41e75c)
uintptr_t text_trainer_trainertypedata_getmegaitemid_41e75c(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0x59;
    if (condition_left == condition_right) {
        first = 0x2e9;
    }
    if (condition_left == condition_right) {
        goto block_20;
    }
    if ((int32_t)condition_left > (int32_t)condition_right) {
        goto block_24;
    }
    condition_left = first;
    condition_right = 0x55;
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0x56;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    block_1c:
    first = 0x305;
    block_20:
    return first;
    block_24:
    condition_left = first;
    condition_right = 0x61;
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0x62;
    }
    if (condition_left != condition_right) {
        goto block_1c;
    }
    block_30:
    first = 0x2b8;
    return first;
}

/* VA 0x00426c34, file offset 0x326c34. Branch at 0x002d7940. */
void * write_field_426c34(uint8_t *object, uintptr_t value) __asm__("text_sub_426c34");
ORIGINAL_TEXT(text_sub_426c34)
void * write_field_426c34(uint8_t *object, uintptr_t value)
{
    *(uint8_t *)(object + 0x1d) = value;
    *(uint8_t *)(object + 0x1e) = value;
    return object;
}

/* VA 0x0042cd74, file offset 0x32cd74. */
void * write_field_42cd74(uint8_t *object) __asm__("text_sub_42cd74");
ORIGINAL_TEXT(text_sub_42cd74)
void * write_field_42cd74(uint8_t *object)
{
    *(uint16_t *)object = 0;
    *(uint8_t *)(object + 2) = 0;
    *(uint8_t *)(object + 3) = 0;
    *(uint8_t *)(object + 4) = 0;
    *(uint8_t *)(object + 5) = 0;
    *(uint32_t *)(object + 8) = 0;
    return object;
}

/* VA 0x00434db8, file offset 0x334db8. Named RomFS export. */
ORIGINAL_TEXT(text_poketool_pokemodel_isavailableidmodel_434db8)
uintptr_t text_poketool_pokemodel_isavailableidmodel_434db8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = 0x122a;
    second = *(const uint8_t *)(second + first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_24;
    }
    first = first + 0x1000;
    first = *(const uint32_t *)(first + 0x290);
    condition_left = first;
    condition_right = 0;
    if ((int32_t)condition_left > (int32_t)condition_right) {
        first = 1;
    }
    if ((int32_t)condition_left > (int32_t)condition_right) {
        goto block_28;
    }
    block_24:
    first = 0;
    block_28:
    return first;
}

/* VA 0x00434e90, file offset 0x334e90. Named RomFS export. */
ORIGINAL_TEXT(text_poketool_pokemodel_isavailableanimation_434e90)
uintptr_t text_poketool_pokemodel_isavailableanimation_434e90(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0x1000;
    third = *(const uint32_t *)(first + 0x2ac);
    condition_left = third;
    condition_right = second;
    if ((int32_t)condition_left <= (int32_t)condition_right) {
        first = 0;
    }
    if ((int32_t)condition_left <= (int32_t)condition_right) {
        goto block_24;
    }
    first = *(const uint32_t *)(first + 0x2b0);
    first = *(const uint32_t *)(first + (second << 2));
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    block_24:
    return first;
}

/* VA 0x00434eb8, file offset 0x334eb8. Named RomFS export. */
ORIGINAL_TEXT(text_poketool_pokemodel_isavailableanimation_434eb8)
uintptr_t text_poketool_pokemodel_isavailableanimation_434eb8(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0x1000;
    third = *(const uint32_t *)(first + 0x2ac);
    condition_left = third;
    condition_right = second;
    if ((int32_t)condition_left <= (int32_t)condition_right) {
        first = 0;
    }
    if ((int32_t)condition_left <= (int32_t)condition_right) {
        goto block_24;
    }
    first = *(const uint32_t *)(first + 0x2b0);
    first = *(const uint32_t *)(first + (second << 2));
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    block_24:
    return first;
}

/* VA 0x0043577c, file offset 0x33577c. Named RomFS export. */
ORIGINAL_TEXT(text_poketool_pokemodel_isavailableanimationdirect_43577c)
uintptr_t text_poketool_pokemodel_isavailableanimationdirect_43577c(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0x1000;
    third = *(const uint32_t *)(first + 0x2ac);
    condition_left = third;
    condition_right = second;
    if ((int32_t)condition_left <= (int32_t)condition_right) {
        first = 0;
    }
    if ((int32_t)condition_left <= (int32_t)condition_right) {
        goto block_24;
    }
    first = *(const uint32_t *)(first + 0x2b0);
    first = *(const uint32_t *)(first + (second << 2));
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    block_24:
    return first;
}

/* VA 0x0043eb84, file offset 0x33eb84. Call at 0x00396b20. */
void update_fields_43eb84(uintptr_t first, uintptr_t second) __asm__("text_sub_43eb84");
ORIGINAL_TEXT(text_sub_43eb84)
void update_fields_43eb84(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0x2c00;
    first = first + 0x284;
    third = *(const uint32_t *)(first);
    condition_left = third;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_24;
    }
    condition_left = third;
    condition_right = second;
    if (condition_left < condition_right) {
        second = 0;
    }
    if (condition_left >= condition_right) {
        second = third - second;
    }
    *(uint32_t *)(first) = second;
    block_24:
    return;
}

/* VA 0x00442bd8, file offset 0x342bd8. Call at 0x00467660. */
uintptr_t update_fields_442bd8(uintptr_t first, uintptr_t second) __asm__("text_sub_442bd8");
ORIGINAL_TEXT(text_sub_442bd8)
uintptr_t update_fields_442bd8(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = (uintptr_t)(data_bounded_variant_records_5a719c + 0x18);
    condition_left = second;
    condition_right = 0xc8;
    first = 0;
    second = *(const uint8_t *)(third + second);
    if (condition_left >= condition_right) {
        goto block_20;
    }
    condition_left = second;
    condition_right = 8;
    if ((int32_t)condition_left < (int32_t)condition_right) {
        first = third + 0xc8;
    }
    if ((int32_t)condition_left < (int32_t)condition_right) {
        first = *(const uint32_t *)(first + (second << 2));
    }
    block_20:
    return first;
}

/* VA 0x00443944, file offset 0x343944. Call at 0x003760f0. */
void * write_field_443944(uint8_t *object, uintptr_t value) __asm__("text_sub_443944");
ORIGINAL_TEXT(text_sub_443944)
void * write_field_443944(uint8_t *object, uintptr_t value)
{
    *(uint16_t *)(object + 0x80) = (value | (*(uint16_t *)(object + 0x80) & ~1));
    return object;
}

/* VA 0x0044813c, file offset 0x34813c. Branch at 0x00163aac. */
uintptr_t update_fields_44813c(uintptr_t first) __asm__("text_sub_44813c");
ORIGINAL_TEXT(text_sub_44813c)
uintptr_t update_fields_44813c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0x28c);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x280);
    }
    if (condition_left == condition_right) {
        first = 0;
    }
    return first;
}

/* VA 0x00457d00, file offset 0x357d00. Function pointer at 0x0061ee30. */
void update_fields_457d00(uintptr_t first) __asm__("text_sub_457d00");
ORIGINAL_TEXT(text_sub_457d00)
void update_fields_457d00(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = 0x119e74;
    second = *(const uint8_t *)(first + second);
    condition_left = second;
    condition_right = 1;
    if (condition_left != condition_right) {
        goto block_1c;
    }
    second = 0x119e75;
    third = 2;
    *(uint8_t *)(first + second) = third;
    block_1c:
    return;
}

/* VA 0x00467fd0, file offset 0x367fd0. Call at 0x004728b0. */
uintptr_t write_field_467fd0(uintptr_t base) __asm__("text_sub_467fd0");
ORIGINAL_TEXT(text_sub_467fd0)
uintptr_t write_field_467fd0(uintptr_t base)
{
    *(uint8_t *)(base + 0x23c) = 0;
    *(uint8_t *)(base + 0x23d) = 0;
    *(uint8_t *)(base + 0x23e) = 0;
    *(uint8_t *)(base + 0x23f) = 0;
    *(uint8_t *)(base + 0x240) = 0x12;
    *(uint8_t *)(base + 0x241) = 0x12;
    *(uint16_t *)((0x12 + 0x230) + base) = 0;
    return base;
}

/* VA 0x00474b10, file offset 0x374b10. Call at 0x00160ca4. */
uintptr_t update_fields_474b10(uintptr_t first) __asm__("text_sub_474b10");
ORIGINAL_TEXT(text_sub_474b10)
uintptr_t update_fields_474b10(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 8);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x10);
    }
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x49c);
    }
    if (condition_left == condition_right) {
        first = 0;
    }
    return first;
}

/* VA 0x00474c40, file offset 0x374c40. Named RomFS export. */
ORIGINAL_TEXT(text_regulation_getparammustpokeor_474c40)
uintptr_t text_regulation_getparammustpokeor_474c40(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 6;
    if (condition_left >= condition_right) {
        first = 0;
    }
    if (condition_left >= condition_right) {
        goto block_1c;
    }
    first = *(const uint32_t *)(first + 0x10);
    third = 0x22;
    second = third + (second << 1);
    first = *(const uint16_t *)(first + second);
    block_1c:
    return first;
}

/* VA 0x00474c9c, file offset 0x374c9c. Named RomFS export. */
ORIGINAL_TEXT(text_regulation_getparammustpokeand_474c9c)
uintptr_t text_regulation_getparammustpokeand_474c9c(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 6;
    if (condition_left >= condition_right) {
        first = 0;
    }
    if (condition_left >= condition_right) {
        goto block_1c;
    }
    first = *(const uint32_t *)(first + 0x10);
    third = 0x10;
    second = third + (second << 1);
    first = *(const uint16_t *)(first + second);
    block_1c:
    return first;
}

/* VA 0x00475468, file offset 0x375468. Function pointer at 0x0060f11c. */
uintptr_t update_fields_475468(uintptr_t first, uintptr_t second) __asm__("text_sub_475468");
ORIGINAL_TEXT(text_sub_475468)
uintptr_t update_fields_475468(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x18);
    }
    if (condition_left != condition_right) {
        *(uint32_t *)(second) = first;
    }
    first = 0;
    return first;
}

/* VA 0x00479654, file offset 0x379654. Function pointer at 0x0060f5f0. */
uintptr_t update_fields_479654(uintptr_t first) __asm__("text_sub_479654");
ORIGINAL_TEXT(text_sub_479654)
uintptr_t update_fields_479654(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_bits;

    first = *(const uint32_t *)(first + 0xc);
    second = 8;
    condition_bits = second & ~(uintptr_t)(first);
    second = second & ~(uintptr_t)(first);
    if (condition_bits != 0) {
        goto block_20;
    }
    second = 4;
    condition_bits = second & ~(uintptr_t)(first);
    first = second & ~(uintptr_t)(first);
    if (condition_bits != 0) {
        first = 0;
    }
    if (condition_bits != 0) {
        goto block_24;
    }
    block_20:
    first = 1;
    block_24:
    return first;
}

/* VA 0x0047967c, file offset 0x37967c. Call at 0x001e0448. */
uintptr_t update_fields_47967c(uintptr_t first, uintptr_t second) __asm__("text_sub_47967c");
ORIGINAL_TEXT(text_sub_47967c)
uintptr_t update_fields_47967c(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_bits;

    first = *(const uint32_t *)(first + 0xc);
    condition_bits = second & ~(uintptr_t)(first);
    first = second & ~(uintptr_t)(first);
    if (condition_bits == 0) {
        first = 1;
    }
    if (condition_bits != 0) {
        first = 0;
    }
    return first;
}

/* VA 0x00479690, file offset 0x379690. Call at 0x001a0f5c. */
uintptr_t update_fields_479690(uintptr_t first, uintptr_t second) __asm__("text_sub_479690");
ORIGINAL_TEXT(text_sub_479690)
uintptr_t update_fields_479690(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0;
    }
    if (condition_left == condition_right) {
        goto block_18;
    }
    condition_left = second;
    condition_right = 0xa;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x2c);
    }
    if (condition_left == condition_right) {
        first = *(const uint32_t *)(first + 0x28);
    }
    block_18:
    return first;
}

/* VA 0x0047aa6c, file offset 0x37aa6c. Call at 0x0020fde8. */
uintptr_t update_fields_47aa6c(uintptr_t first, uintptr_t second) __asm__("text_sub_47aa6c");
ORIGINAL_TEXT(text_sub_47aa6c)
uintptr_t update_fields_47aa6c(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint8_t *)(first + 0xc);
    condition_left = third;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_30;
    }
    first = *(const uint32_t *)(first + 8);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_30;
    }
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_30;
    }
    condition_left = second;
    condition_right = 0xa;
    if (condition_left == condition_right) {
        first = *(const uint32_t *)(first + 0x28);
    }
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x2c);
    }
    return first;
    block_30:
    first = 0;
    return first;
}

/* VA 0x0047bef0, file offset 0x37bef0. Call at 0x001c5c38. */
uintptr_t update_fields_47bef0(uintptr_t first) __asm__("text_sub_47bef0");
ORIGINAL_TEXT(text_sub_47bef0)
uintptr_t update_fields_47bef0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0x14);
    first = *(const uint32_t *)(second);
    block_08:
    condition_left = first;
    condition_right = second;
    if (condition_left == condition_right) {
        goto block_28;
    }
    third = *(const uint8_t *)(first + 0x9c);
    condition_left = third;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = *(const uint32_t *)(first);
    }
    if (condition_left == condition_right) {
        goto block_08;
    }
    first = 1;
    return first;
    block_28:
    first = 0;
    return first;
}

/* VA 0x0047e53c, file offset 0x37e53c. Function pointer at 0x00612a2c. */
void update_fields_47e53c(uintptr_t first, uintptr_t second) __asm__("text_sub_47e53c");
ORIGINAL_TEXT(text_sub_47e53c)
void update_fields_47e53c(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint8_t *)(second + 0x30);
    condition_left = third;
    condition_right = 0;
    if (condition_left != condition_right) {
        second = *(const uint32_t *)(second + 0x28);
    }
    if (condition_left == condition_right) {
        second = 0;
    }
    *(uint32_t *)(first) = second;
    return;
}

/* VA 0x0048075c, file offset 0x38075c. Call at 0x0023cf98. */
uintptr_t update_fields_48075c(uintptr_t first) __asm__("text_sub_48075c");
ORIGINAL_TEXT(text_sub_48075c)
uintptr_t update_fields_48075c(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0x40);
    first = *(const uint16_t *)(first + 0x14);
    condition_left = first;
    condition_right = 0x10;
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0x40;
    }
    if (condition_left == condition_right) {
        goto block_20;
    }
    condition_left = first;
    condition_right = 0x80;
    if (condition_left != condition_right) {
        first = 0;
    }
    if (condition_left != condition_right) {
        goto block_24;
    }
    block_20:
    first = 1;
    block_24:
    return first;
}

/* VA 0x00483f68, file offset 0x383f68. Call at 0x004049e0. */
uintptr_t update_fields_483f68(uintptr_t first) __asm__("text_sub_483f68");
ORIGINAL_TEXT(text_sub_483f68)
uintptr_t update_fields_483f68(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = (uintptr_t)data_mapped_pointer_slots_647f30;
    third = *(const uint32_t *)(first);
    first = 0;
    fourth = *(const uint32_t *)(second);
    condition_left = fourth;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_3c;
    }
    block_18:
    fourth = *(const uint32_t *)(second + (first << 2));
    condition_left = fourth;
    condition_right = third;
    if (condition_left != condition_right) {
        goto block_2c;
    }
    first = 1;
    return first;
    block_2c:
    first = first + 1;
    fourth = *(const uint32_t *)(second + (first << 2));
    condition_left = fourth;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_18;
    }
    block_3c:
    first = 0;
    return first;
}

/* VA 0x004843bc, file offset 0x3843bc. Call at 0x002047e0. */
uintptr_t update_fields_4843bc(uintptr_t first, uintptr_t second) __asm__("text_sub_4843bc");
ORIGINAL_TEXT(text_sub_4843bc)
uintptr_t update_fields_4843bc(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_bits;

    first = *(const uint32_t *)(first + 0x2c);
    condition_bits = second & ~(uintptr_t)(first);
    first = second & ~(uintptr_t)(first);
    if (condition_bits == 0) {
        first = 1;
    }
    if (condition_bits != 0) {
        first = 0;
    }
    return first;
}

/* VA 0x00485da8, file offset 0x385da8. Function pointer at 0x006160d4. */
uintptr_t update_fields_485da8(uintptr_t first, uintptr_t second) __asm__("text_sub_485da8");
ORIGINAL_TEXT(text_sub_485da8)
uintptr_t update_fields_485da8(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = *(const uint32_t *)(first + 0xd4);
    }
    if (condition_left == condition_right) {
        goto block_34;
    }
    second = second - 1;
    third = *(const uint8_t *)(first + 0xcd);
    second = second & 0xff;
    condition_left = third;
    condition_right = second;
    if (condition_left <= condition_right) {
        first = 0;
    }
    if (condition_left <= condition_right) {
        goto block_34;
    }
    first = *(const uint32_t *)(first + 0xd0);
    third = 4;
    second = third + (second << 3);
    first = *(const uint32_t *)(first + second);
    block_34:
    return first;
}

/* VA 0x00486074, file offset 0x386074. Named RomFS export. */
ORIGINAL_TEXT(text_nw_lyt_textbox_getstringbufferlength_486074)
uintptr_t text_nw_lyt_textbox_getstringbufferlength_486074(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint16_t *)(first + 0xcc);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = first - 1;
    }
    if (condition_left != condition_right) {
        first = (uint16_t)(first);
    }
    return first;
}

/* VA 0x00486934, file offset 0x386934. Function pointer at 0x00616370. */
uintptr_t update_fields_486934(uintptr_t first, uintptr_t second) __asm__("text_sub_486934");
ORIGINAL_TEXT(text_sub_486934)
uintptr_t update_fields_486934(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0x218);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    third = *(const uint32_t *)(first);
    condition_left = third;
    condition_right = second;
    if (condition_left <= condition_right) {
        first = 0;
    }
    if (condition_left <= condition_right) {
        goto block_28;
    }
    third = 4;
    second = third + (second << 2);
    first = *(const uint32_t *)(first + second);
    block_28:
    return first;
}

/* VA 0x00486f08, file offset 0x386f08. Function pointer at 0x00616538. */
uintptr_t update_fields_486f08(uintptr_t first) __asm__("text_sub_486f08");
ORIGINAL_TEXT(text_sub_486f08)
uintptr_t update_fields_486f08(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0x121);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_24;
    }
    second = *(const uint8_t *)(first + 0x9c);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    first = *(const uint8_t *)(first + 0x28c);
    condition_left = first;
    condition_right = 3;
    if (condition_left < condition_right) {
        goto block_2c;
    }
    block_24:
    first = 1;
    return first;
    block_2c:
    first = 0;
    return first;
}

/* VA 0x00487a34, file offset 0x387a34. Call at 0x004891f8. */
uintptr_t update_fields_487a34(uintptr_t first) __asm__("text_sub_487a34");
ORIGINAL_TEXT(text_sub_487a34)
uintptr_t update_fields_487a34(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = 0x6801;
    third = *(const uint16_t *)(first + 0x14);
    condition_left = third;
    condition_right = second;
    if (condition_left == condition_right) {
        second = first + 0x14;
    }
    if (condition_left == condition_right) {
        goto block_24;
    }
    third = *(const uint16_t *)(first + 0x20);
    condition_left = third;
    condition_right = second;
    if (condition_left == condition_right) {
        second = first + 0x20;
    }
    if (condition_left != condition_right) {
        second = 0;
    }
    block_24:
    second = *(const uint32_t *)(second + 4);
    first = first + second;
    return first;
}

/* VA 0x00487a94, file offset 0x387a94. Call at 0x002b7b54. */
uintptr_t update_fields_487a94(uintptr_t first) __asm__("text_sub_487a94");
ORIGINAL_TEXT(text_sub_487a94)
uintptr_t update_fields_487a94(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = 0x6801;
    third = *(const uint16_t *)(first + 0x14);
    condition_left = third;
    condition_right = second;
    if (condition_left == condition_right) {
        first = first + 0x14;
    }
    if (condition_left == condition_right) {
        goto block_24;
    }
    third = *(const uint16_t *)(first + 0x20);
    condition_left = third;
    condition_right = second;
    if (condition_left == condition_right) {
        first = first + 0x20;
    }
    if (condition_left != condition_right) {
        first = 0;
    }
    block_24:
    first = *(const uint32_t *)(first + 4);
    return first;
}

/* VA 0x00487ac4, file offset 0x387ac4. Call at 0x002b5a1c. */
uintptr_t update_fields_487ac4(uintptr_t first) __asm__("text_sub_487ac4");
ORIGINAL_TEXT(text_sub_487ac4)
uintptr_t update_fields_487ac4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint16_t *)(first + 0x14);
    condition_left = second;
    condition_right = 0x6800;
    if (condition_left == condition_right) {
        first = first + 0x14;
    }
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = *(const uint16_t *)(first + 0x20);
    condition_left = second;
    condition_right = 0x6800;
    if (condition_left == condition_right) {
        first = first + 0x20;
    }
    if (condition_left != condition_right) {
        first = 0;
    }
    block_20:
    first = *(const uint32_t *)(first + 4);
    return first;
}

/* VA 0x00487bb0, file offset 0x387bb0. Call at 0x002b4e78. */
uintptr_t update_fields_487bb0(uintptr_t first) __asm__("text_sub_487bb0");
ORIGINAL_TEXT(text_sub_487bb0)
uintptr_t update_fields_487bb0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = 0x2001;
    third = *(const uint16_t *)(first + 0x14);
    condition_left = third;
    condition_right = second;
    if (condition_left == condition_right) {
        first = first + 0x14;
    }
    if (condition_left == condition_right) {
        goto block_34;
    }
    third = *(const uint16_t *)(first + 0x20);
    condition_left = third;
    condition_right = second;
    if (condition_left == condition_right) {
        first = first + 0x20;
    }
    if (condition_left == condition_right) {
        goto block_34;
    }
    third = *(const uint16_t *)(first + 0x2c);
    condition_left = third;
    condition_right = second;
    if (condition_left == condition_right) {
        first = first + 0x2c;
    }
    if (condition_left != condition_right) {
        first = 0;
    }
    block_34:
    first = *(const uint32_t *)(first + 8);
    return first;
}

/* VA 0x00487bf0, file offset 0x387bf0. Call at 0x002ac170. */
uintptr_t update_fields_487bf0(uintptr_t first) __asm__("text_sub_487bf0");
ORIGINAL_TEXT(text_sub_487bf0)
uintptr_t update_fields_487bf0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = 0x2002;
    third = *(const uint16_t *)(first + 0x14);
    condition_left = third;
    condition_right = second;
    if (condition_left == condition_right) {
        first = first + 0x14;
    }
    if (condition_left == condition_right) {
        goto block_34;
    }
    third = *(const uint16_t *)(first + 0x20);
    condition_left = third;
    condition_right = second;
    if (condition_left == condition_right) {
        first = first + 0x20;
    }
    if (condition_left == condition_right) {
        goto block_34;
    }
    third = *(const uint16_t *)(first + 0x2c);
    condition_left = third;
    condition_right = second;
    if (condition_left == condition_right) {
        first = first + 0x2c;
    }
    if (condition_left != condition_right) {
        first = 0;
    }
    block_34:
    first = *(const uint32_t *)(first + 4);
    return first;
}

/* VA 0x00487c30, file offset 0x387c30. Call at 0x002b4e6c. */
uintptr_t update_fields_487c30(uintptr_t first) __asm__("text_sub_487c30");
ORIGINAL_TEXT(text_sub_487c30)
uintptr_t update_fields_487c30(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = 0x2001;
    third = *(const uint16_t *)(first + 0x14);
    condition_left = third;
    condition_right = second;
    if (condition_left == condition_right) {
        first = first + 0x14;
    }
    if (condition_left == condition_right) {
        goto block_34;
    }
    third = *(const uint16_t *)(first + 0x20);
    condition_left = third;
    condition_right = second;
    if (condition_left == condition_right) {
        first = first + 0x20;
    }
    if (condition_left == condition_right) {
        goto block_34;
    }
    third = *(const uint16_t *)(first + 0x2c);
    condition_left = third;
    condition_right = second;
    if (condition_left == condition_right) {
        first = first + 0x2c;
    }
    if (condition_left != condition_right) {
        first = 0;
    }
    block_34:
    first = *(const uint32_t *)(first + 4);
    return first;
}

/* VA 0x00487c70, file offset 0x387c70. Call at 0x002ad7e4. */
uintptr_t update_fields_487c70(uintptr_t first) __asm__("text_sub_487c70");
ORIGINAL_TEXT(text_sub_487c70)
uintptr_t update_fields_487c70(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint16_t *)(first + 0x14);
    condition_left = second;
    condition_right = 0x2000;
    if (condition_left == condition_right) {
        first = first + 0x14;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    second = *(const uint16_t *)(first + 0x20);
    condition_left = second;
    condition_right = 0x2000;
    if (condition_left == condition_right) {
        first = first + 0x20;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    second = *(const uint16_t *)(first + 0x2c);
    condition_left = second;
    condition_right = 0x2000;
    if (condition_left == condition_right) {
        first = first + 0x2c;
    }
    if (condition_left != condition_right) {
        first = 0;
    }
    block_30:
    first = *(const uint32_t *)(first + 8);
    return first;
}

/* VA 0x00487ca8, file offset 0x387ca8. Call at 0x002ad7d8. */
uintptr_t update_fields_487ca8(uintptr_t first) __asm__("text_sub_487ca8");
ORIGINAL_TEXT(text_sub_487ca8)
uintptr_t update_fields_487ca8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint16_t *)(first + 0x14);
    condition_left = second;
    condition_right = 0x2000;
    if (condition_left == condition_right) {
        first = first + 0x14;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    second = *(const uint16_t *)(first + 0x20);
    condition_left = second;
    condition_right = 0x2000;
    if (condition_left == condition_right) {
        first = first + 0x20;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    second = *(const uint16_t *)(first + 0x2c);
    condition_left = second;
    condition_right = 0x2000;
    if (condition_left == condition_right) {
        first = first + 0x2c;
    }
    if (condition_left != condition_right) {
        first = 0;
    }
    block_30:
    first = *(const uint32_t *)(first + 4);
    return first;
}

/* VA 0x00489208, file offset 0x389208. Call at 0x002b57c8. */
uintptr_t update_fields_489208(uintptr_t first, uintptr_t second) __asm__("text_sub_489208");
ORIGINAL_TEXT(text_sub_489208)
uintptr_t update_fields_489208(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint8_t *)(first + 0xc);
    condition_left = third;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0;
    }
    if (condition_left == condition_right) {
        goto block_24;
    }
    first = *(const uint32_t *)(first + 4);
    second = second + (second << 1);
    third = 0xc;
    second = third + (second << 2);
    first = *(const uint32_t *)(first + second);
    block_24:
    return first;
}

/* VA 0x00489e34, file offset 0x389e34. Call at 0x002befd8. */
uintptr_t update_fields_489e34(uintptr_t first) __asm__("text_sub_489e34");
ORIGINAL_TEXT(text_sub_489e34)
uintptr_t update_fields_489e34(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    first = *(const uint8_t *)(first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 1;
    }
    if (condition_left != condition_right) {
        first = 0;
    }
    block_1c:
    return first;
}

/* VA 0x00489f0c, file offset 0x389f0c. Call at 0x002c0468. */
uintptr_t update_fields_489f0c(uintptr_t first) __asm__("text_sub_489f0c");
ORIGINAL_TEXT(text_sub_489f0c)
uintptr_t update_fields_489f0c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0x51);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 0;
    }
    if (condition_left != condition_right) {
        goto block_1c;
    }
    first = *(const uint32_t *)(first + 0x84);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    block_1c:
    return first;
}

/* VA 0x0048bbfc, file offset 0x38bbfc. Call at 0x00487644. */
uintptr_t update_fields_48bbfc(uintptr_t first, uintptr_t second) __asm__("text_sub_48bbfc");
ORIGINAL_TEXT(text_sub_48bbfc)
uintptr_t update_fields_48bbfc(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0x14;
    third = *(const uint32_t *)(first);
    condition_left = third;
    condition_right = second;
    if (condition_left <= condition_right) {
        first = 0;
    }
    if (condition_left <= condition_right) {
        goto block_1c;
    }
    second = first + (second << 3);
    second = *(const uint32_t *)(second + 8);
    first = first + second;
    block_1c:
    return first;
}

/* VA 0x0048bd64, file offset 0x38bd64. Function pointer at 0x0061692c. */
uintptr_t update_fields_48bd64(uintptr_t first) __asm__("text_sub_48bd64");
ORIGINAL_TEXT(text_sub_48bd64)
uintptr_t update_fields_48bd64(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0x121);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_24;
    }
    second = *(const uint8_t *)(first + 0x9c);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    first = *(const uint8_t *)(first + 0x1c4);
    condition_left = first;
    condition_right = 3;
    if (condition_left < condition_right) {
        goto block_2c;
    }
    block_24:
    first = 1;
    return first;
    block_2c:
    first = 0;
    return first;
}

/* VA 0x0048cbfc, file offset 0x38cbfc. Named RomFS export. */
ORIGINAL_TEXT(text_app_resort_resortdatamanager_getuncompworkheap_48cbfc)
uintptr_t text_app_resort_resortdatamanager_getuncompworkheap_48cbfc(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 4);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = *(const uint32_t *)(first + 0x14);
    second = second - 2;
    condition_left = second;
    condition_right = 3;
    if (condition_left <= condition_right) {
        first = *(const uint32_t *)(first + 0xc);
    }
    if (condition_left <= condition_right) {
        goto block_24;
    }
    block_20:
    first = 0;
    block_24:
    return first;
}

/* VA 0x0048cde0, file offset 0x38cde0. Call at 0x002e0808. */
uintptr_t update_fields_48cde0(uintptr_t first, uintptr_t second) __asm__("text_sub_48cde0");
ORIGINAL_TEXT(text_sub_48cde0)
uintptr_t update_fields_48cde0(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = 0;
    block_04:
    fourth = first + third;
    fourth = *(const int8_t *)(fourth + 0x5e);
    condition_left = fourth;
    condition_right = second;
    if (condition_left != condition_right) {
        goto block_1c;
    }
    first = 1;
    return first;
    block_1c:
    third = third + 1;
    third = third & 0xff;
    condition_left = third;
    condition_right = 6;
    if (condition_left < condition_right) {
        goto block_04;
    }
    first = 0;
    return first;
}

/* VA 0x0048ce68, file offset 0x38ce68. Call at 0x002e3a14. */
uintptr_t update_fields_48ce68(uintptr_t first, uintptr_t second) __asm__("text_sub_48ce68");
ORIGINAL_TEXT(text_sub_48ce68)
uintptr_t update_fields_48ce68(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = 0;
    block_04:
    fourth = first + third;
    fourth = *(const int8_t *)(fourth + 0x5e);
    condition_left = fourth;
    condition_right = second;
    if (condition_left != condition_right) {
        goto block_1c;
    }
    first = (int8_t)(third);
    return first;
    block_1c:
    third = third + 1;
    third = third & 0xff;
    condition_left = third;
    condition_right = 6;
    if (condition_left < condition_right) {
        goto block_04;
    }
    first = ~(uintptr_t)(0);
    return first;
}

/* VA 0x0048d2c8, file offset 0x38d2c8. Call at 0x00312ce0. */
uintptr_t update_fields_48d2c8(uintptr_t first) __asm__("text_sub_48d2c8");
ORIGINAL_TEXT(text_sub_48d2c8)
uintptr_t update_fields_48d2c8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        second = *(const uint32_t *)(first + 4);
    }
    if (condition_left == condition_right) {
        condition_left = second;
        condition_right = 0;
    }
    if (condition_left != condition_right) {
        goto block_24;
    }
    first = *(const uint32_t *)(first + 8);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_28;
    }
    block_24:
    first = 0;
    block_28:
    return first;
}

/* VA 0x0048d5b4, file offset 0x38d5b4. Named RomFS export. */
ORIGINAL_TEXT(text_app_sort_stringtokusei_issecrettokusei_48d5b4)
uintptr_t text_app_sort_stringtokusei_issecrettokusei_48d5b4(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = (uintptr_t)data_rodata_value_597a6e;
    first = *(const uint8_t *)(third);
    condition_left = first;
    condition_right = second;
    if (condition_left != condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    block_14:
    fourth = *(const uint8_t *)(third + first);
    condition_left = fourth;
    condition_right = second;
    if (condition_left == condition_right) {
        goto block_30;
    }
    fourth = third + first;
    fourth = *(const uint8_t *)(fourth + 1);
    condition_left = fourth;
    condition_right = second;
    if (condition_left != condition_right) {
        goto block_38;
    }
    block_30:
    first = 1;
    return first;
    block_38:
    first = first + 2;
    condition_left = first;
    condition_right = 7;
    if ((int32_t)condition_left < (int32_t)condition_right) {
        goto block_14;
    }
    first = 0;
    return first;
}

/* VA 0x0048da70, file offset 0x38da70. Function pointer at 0x00617c1c. */
uintptr_t update_fields_48da70(uintptr_t first) __asm__("text_sub_48da70");
ORIGINAL_TEXT(text_sub_48da70)
uintptr_t update_fields_48da70(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint32_t *)(first + 8);
    second = *(const uint32_t *)(first + 0x10);
    third = *(const uint32_t *)(third);
    condition_left = second;
    condition_right = third;
    if (condition_left < condition_right) {
        first = *(const uint32_t *)(first + 4);
    }
    if (condition_left < condition_right) {
        first = *(const uint32_t *)(first + (second << 2));
    }
    if (condition_left < condition_right) {
        first = *(const int8_t *)(first + 0x4e);
    }
    if (condition_left >= condition_right) {
        first = 0;
    }
    return first;
}

/* VA 0x0048da94, file offset 0x38da94. Function pointer at 0x00617c18. */
uintptr_t update_fields_48da94(uintptr_t first) __asm__("text_sub_48da94");
ORIGINAL_TEXT(text_sub_48da94)
uintptr_t update_fields_48da94(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint32_t *)(first + 8);
    second = *(const uint32_t *)(first + 0x10);
    third = *(const uint32_t *)(third);
    condition_left = second;
    condition_right = third;
    if (condition_left < condition_right) {
        first = *(const uint32_t *)(first + 4);
    }
    if (condition_left < condition_right) {
        first = *(const uint32_t *)(first + (second << 2));
    }
    if (condition_left < condition_right) {
        first = *(const int8_t *)(first + 0x4d);
    }
    if (condition_left >= condition_right) {
        first = 0;
    }
    return first;
}

/* VA 0x0048dab8, file offset 0x38dab8. Function pointer at 0x00617c14. */
uintptr_t update_fields_48dab8(uintptr_t first) __asm__("text_sub_48dab8");
ORIGINAL_TEXT(text_sub_48dab8)
uintptr_t update_fields_48dab8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint32_t *)(first + 8);
    second = *(const uint32_t *)(first + 0x10);
    third = *(const uint32_t *)(third);
    condition_left = second;
    condition_right = third;
    if (condition_left < condition_right) {
        first = *(const uint32_t *)(first + 4);
    }
    if (condition_left < condition_right) {
        first = *(const uint32_t *)(first + (second << 2));
    }
    if (condition_left < condition_right) {
        first = *(const int8_t *)(first + 0x4c);
    }
    if (condition_left >= condition_right) {
        first = 0;
    }
    return first;
}

/* VA 0x0048e6fc, file offset 0x38e6fc. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_panelist_getcursordata_48e6fc)
void text_app_tool_panelist_getcursordata_48e6fc(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        fourth = *(const uint32_t *)(first + 0x18);
    }
    if (condition_left != condition_right) {
        *(uint32_t *)(second) = fourth;
    }
    condition_left = third;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x6c);
    }
    if (condition_left != condition_right) {
        *(uint32_t *)(third) = first;
    }
    return;
}

/* VA 0x0048fdb0, file offset 0x38fdb0. Call at 0x003177e4. */
uintptr_t update_fields_48fdb0(uintptr_t first) __asm__("text_sub_48fdb0");
ORIGINAL_TEXT(text_sub_48fdb0)
uintptr_t update_fields_48fdb0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 4);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint16_t *)(first + 8);
    }
    if (condition_left == condition_right) {
        first = 0;
    }
    return first;
}

/* VA 0x004948f8, file offset 0x3948f8. Call at 0x004a4a28. */
uintptr_t update_fields_4948f8(uintptr_t first) __asm__("text_sub_4948f8");
ORIGINAL_TEXT(text_sub_4948f8)
uintptr_t update_fields_4948f8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0x2c);
    second = *(const uint32_t *)(second);
    condition_left = second;
    condition_right = 0x60000;
    if (condition_left >= condition_right) {
        first = *(const uint32_t *)(first + 0x30);
    }
    if (condition_left >= condition_right) {
        first = *(const uint32_t *)(first + 0x20);
    }
    if (condition_left < condition_right) {
        first = 0;
    }
    return first;
}

/* VA 0x00496fc4, file offset 0x396fc4. Call at 0x0033a888. */
uintptr_t update_fields_496fc4(uintptr_t first, uintptr_t second) __asm__("text_sub_496fc4");
ORIGINAL_TEXT(text_sub_496fc4)
uintptr_t update_fields_496fc4(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = first;
    condition_left = second;
    condition_right = 0xff;
    first = second;
    if (condition_left == condition_right) {
        first = *(const uint8_t *)(third + 0x18);
    }
    return first;
}

/* VA 0x00497798, file offset 0x397798. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_fs_binlinkeraccessor_getdatamax_497798)
uintptr_t text_gfl2_fs_binlinkeraccessor_getdatamax_497798(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first);
    first = 0;
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint16_t *)(second + 2);
    }
    return first;
}

/* VA 0x00497ad4, file offset 0x397ad4. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_fs_result_issuccess_497ad4)
uintptr_t text_gfl2_fs_result_issuccess_497ad4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = *(const uint32_t *)(first + 4);
    }
    if (condition_left == condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left != condition_right) {
        first = 0;
    }
    if (condition_left == condition_right) {
        first = 1;
    }
    return first;
}

/* VA 0x00498128, file offset 0x398128. Function pointer at 0x00619ae8. */
uintptr_t update_fields_498128(uintptr_t first) __asm__("text_sub_498128");
ORIGINAL_TEXT(text_sub_498128)
uintptr_t update_fields_498128(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0x24);
    first = *(const uint32_t *)(first + 0x28);
    second = *(const uint8_t *)(second + 4);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint8_t *)(first + 4);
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

/* VA 0x00498edc, file offset 0x398edc. Function pointer at 0x00619e30. */
uintptr_t update_fields_498edc(uintptr_t first) __asm__("text_sub_498edc");
ORIGINAL_TEXT(text_sub_498edc)
uintptr_t update_fields_498edc(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0x24);
    first = *(const uint32_t *)(first + 0x28);
    second = *(const uint32_t *)(second);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_24;
    }
    first = *(const uint32_t *)(first);
    condition_left = second;
    condition_right = first;
    if (condition_left == condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_28;
    }
    block_24:
    first = 0;
    block_28:
    return first;
}

/* VA 0x004998c4, file offset 0x3998c4. Call at 0x003526b0. */
uintptr_t update_fields_4998c4(uintptr_t first) __asm__("text_sub_4998c4");
ORIGINAL_TEXT(text_sub_4998c4)
uintptr_t update_fields_4998c4(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 4);
    }
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left != condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_18;
    }
    block_18:
    return first;
}

/* VA 0x0049b844, file offset 0x39b844. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_proc_manager_getbaseprocessinitialized_49b844)
uintptr_t text_gfl2_proc_manager_getbaseprocessinitialized_49b844(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 9);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        second = *(const uint8_t *)(first + 8);
    }
    if (condition_left == condition_right) {
        condition_left = second;
        condition_right = 0;
    }
    if (condition_left != condition_right) {
        goto block_30;
    }
    first = *(const uint32_t *)(first + 0x10);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_30;
    }
    first = *(const uint8_t *)(first);
    condition_left = first;
    condition_right = 2;
    if (condition_left == condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_34;
    }
    block_30:
    first = 0;
    block_34:
    return first;
}

/* VA 0x0049bdec, file offset 0x39bdec. Function pointer at 0x0061a884. */
uintptr_t update_fields_49bdec(uintptr_t first) __asm__("text_sub_49bdec");
ORIGINAL_TEXT(text_sub_49bdec)
uintptr_t update_fields_49bdec(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0x2c);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x54);
    }
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left != condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_18;
    }
    block_18:
    return first;
}

/* VA 0x0049be08, file offset 0x39be08. Function pointer at 0x0061a8a4. */
uintptr_t update_fields_49be08(uintptr_t first) __asm__("text_sub_49be08");
ORIGINAL_TEXT(text_sub_49be08)
uintptr_t update_fields_49be08(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0x2c);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x48);
    }
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left != condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_18;
    }
    block_18:
    return first;
}

/* VA 0x0049be60, file offset 0x39be60. Function pointer at 0x005b9574. */
uintptr_t update_fields_49be60(uintptr_t first) __asm__("text_sub_49be60");
ORIGINAL_TEXT(text_sub_49be60)
uintptr_t update_fields_49be60(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0x2c);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_18;
    }
    first = *(const uint8_t *)(first + 0x16);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    block_18:
    first = 1;
    block_1c:
    return first;
}

/* VA 0x0049beb8, file offset 0x39beb8. Function pointer at 0x0061a8f4. */
uintptr_t update_fields_49beb8(uintptr_t first) __asm__("text_sub_49beb8");
ORIGINAL_TEXT(text_sub_49beb8)
uintptr_t update_fields_49beb8(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0x2c);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x58);
    }
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left != condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_18;
    }
    block_18:
    return first;
}

/* VA 0x0049beec, file offset 0x39beec. Function pointer at 0x0061a914. */
uintptr_t update_fields_49beec(uintptr_t first) __asm__("text_sub_49beec");
ORIGINAL_TEXT(text_sub_49beec)
uintptr_t update_fields_49beec(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0x2c);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x34);
    }
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left != condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_18;
    }
    block_18:
    return first;
}

/* VA 0x0049bf2c, file offset 0x39bf2c. Function pointer at 0x0061a934. */
uintptr_t update_fields_49bf2c(uintptr_t first) __asm__("text_sub_49bf2c");
ORIGINAL_TEXT(text_sub_49bf2c)
uintptr_t update_fields_49bf2c(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0x2c);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x4c);
    }
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left != condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_18;
    }
    block_18:
    return first;
}

/* VA 0x0049c12c, file offset 0x39c12c. Function pointer at 0x0061a954. */
uintptr_t update_fields_49c12c(uintptr_t first) __asm__("text_sub_49c12c");
ORIGINAL_TEXT(text_sub_49c12c)
uintptr_t update_fields_49c12c(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0x2c);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x50);
    }
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left != condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_18;
    }
    block_18:
    return first;
}

/* VA 0x0049c148, file offset 0x39c148. Function pointer at 0x0061a998. */
uintptr_t update_fields_49c148(uintptr_t first) __asm__("text_sub_49c148");
ORIGINAL_TEXT(text_sub_49c148)
uintptr_t update_fields_49c148(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0x2c);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_30;
    }
    second = *(const uint32_t *)(first + 0x38);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_2c;
    }
    second = *(const uint32_t *)(first + 0x3c);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = *(const uint32_t *)(first + 0x40);
    }
    if (condition_left == condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        goto block_30;
    }
    block_2c:
    first = 1;
    block_30:
    return first;
}

/* VA 0x0049c184, file offset 0x39c184. Function pointer at 0x0061a9d8. */
uintptr_t update_fields_49c184(uintptr_t first) __asm__("text_sub_49c184");
ORIGINAL_TEXT(text_sub_49c184)
uintptr_t update_fields_49c184(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0x2c);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0x44);
    }
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left != condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_18;
    }
    block_18:
    return first;
}

/* VA 0x0049cedc, file offset 0x39cedc. Named RomFS export. */
ORIGINAL_TEXT(text_field_fieldscript_systemwork_checkbit_49cedc)
uintptr_t text_field_fieldscript_systemwork_checkbit_49cedc(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_bits;

    first = *(const uint32_t *)(first + 4);
    condition_bits = second & ~(uintptr_t)(first);
    first = second & ~(uintptr_t)(first);
    if (condition_bits == 0) {
        first = 1;
    }
    if (condition_bits != 0) {
        first = 0;
    }
    return first;
}

/* VA 0x0049e5bc, file offset 0x39e5bc. Call at 0x0038b05c. */
uintptr_t update_fields_49e5bc(uintptr_t first) __asm__("text_sub_49e5bc");
ORIGINAL_TEXT(text_sub_49e5bc)
uintptr_t update_fields_49e5bc(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0x53c);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        second = *(const uint32_t *)(first + 0x540);
    }
    if (condition_left == condition_right) {
        condition_left = second;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        first = *(const uint32_t *)(first + 0x544);
    }
    if (condition_left == condition_right) {
        condition_left = first;
        condition_right = 0;
    }
    if (condition_left != condition_right) {
        first = 1;
    }
    return first;
}

/* VA 0x0049f17c, file offset 0x39f17c. Named RomFS export. */
ORIGINAL_TEXT(text_field_movemodel_fieldmovemodel_checkstatebit_49f17c)
uintptr_t text_field_movemodel_fieldmovemodel_checkstatebit_49f17c(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_bits;

    first = *(const uint32_t *)(first + 0xc8);
    condition_bits = second & ~(uintptr_t)(first);
    first = second & ~(uintptr_t)(first);
    if (condition_bits == 0) {
        first = 1;
    }
    if (condition_bits != 0) {
        first = 0;
    }
    return first;
}

/* VA 0x0049f980, file offset 0x39f980. Named RomFS export. */
ORIGINAL_TEXT(text_field_movemodel_fieldmovemodelshadowmanager_geteffectshadow_49f980)
uintptr_t text_field_movemodel_fieldmovemodelshadowmanager_geteffectshadow_49f980(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 3;
    if (condition_left < condition_right) {
        first = first + (second << 2);
    }
    if (condition_left < condition_right) {
        first = *(const uint32_t *)(first + 0xc);
    }
    if (condition_left >= condition_right) {
        first = 0;
    }
    return first;
}

/* VA 0x0049fc3c, file offset 0x39fc3c. Call at 0x003acdc4. */
uintptr_t update_fields_49fc3c(uintptr_t first) __asm__("text_sub_49fc3c");
ORIGINAL_TEXT(text_sub_49fc3c)
uintptr_t update_fields_49fc3c(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint8_t *)(first + 0x18);
    condition_left = first;
    condition_right = 2;
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 4;
    }
    if (condition_left == condition_right) {
        goto block_1c;
    }
    condition_left = first;
    condition_right = 5;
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

/* VA 0x004a0eb0, file offset 0x3a0eb0. Call at 0x003b5444. */
uintptr_t update_fields_4a0eb0(uintptr_t first) __asm__("text_sub_4a0eb0");
ORIGINAL_TEXT(text_sub_4a0eb0)
uintptr_t update_fields_4a0eb0(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint8_t *)(first + 0xa);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 1;
    }
    if (condition_left != condition_right) {
        first = 2;
    }
    if (condition_left == condition_right) {
        goto block_14;
    }
    block_14:
    return first;
}

/* VA 0x004a0f20, file offset 0x3a0f20. Call at 0x003b5760. */
uintptr_t update_fields_4a0f20(uintptr_t first) __asm__("text_sub_4a0f20");
ORIGINAL_TEXT(text_sub_4a0f20)
uintptr_t update_fields_4a0f20(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint8_t *)(first + 0xe);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        condition_left = first;
        condition_right = 1;
    }
    if (condition_left != condition_right) {
        first = 2;
    }
    if (condition_left == condition_right) {
        goto block_14;
    }
    block_14:
    return first;
}

/* VA 0x004a196c, file offset 0x3a196c. Call at 0x003b3fa4. */
uintptr_t update_fields_4a196c(uintptr_t first, uintptr_t second) __asm__("text_sub_4a196c");
ORIGINAL_TEXT(text_sub_4a196c)
uintptr_t update_fields_4a196c(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint16_t *)(first);
    fourth = *(const uint16_t *)(second);
    condition_left = third;
    condition_right = fourth;
    if (condition_left != condition_right) {
        goto block_24;
    }
    first = *(const uint16_t *)(first + 2);
    second = *(const uint16_t *)(second + 2);
    condition_left = first;
    condition_right = second;
    if (condition_left == condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_28;
    }
    block_24:
    first = 0;
    block_28:
    return first;
}

/* VA 0x004a1998, file offset 0x3a1998. Call at 0x003b1bdc. */
uintptr_t update_fields_4a1998(uintptr_t first, uintptr_t second) __asm__("text_sub_4a1998");
ORIGINAL_TEXT(text_sub_4a1998)
uintptr_t update_fields_4a1998(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint16_t *)(first);
    fourth = *(const uint16_t *)(second);
    condition_left = third;
    condition_right = fourth;
    if (condition_left != condition_right) {
        goto block_24;
    }
    first = *(const uint16_t *)(first + 2);
    second = *(const uint16_t *)(second + 2);
    condition_left = first;
    condition_right = second;
    if (condition_left == condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_28;
    }
    block_24:
    first = 0;
    block_28:
    first = first ^ 1;
    return first;
}

/* VA 0x004a1bc4, file offset 0x3a1bc4. Call at 0x003c1ea4. */
uintptr_t update_fields_4a1bc4(uintptr_t first, uintptr_t second) __asm__("text_sub_4a1bc4");
ORIGINAL_TEXT(text_sub_4a1bc4)
uintptr_t update_fields_4a1bc4(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 8);
    condition_left = first;
    condition_right = 3;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    condition_left = second;
    condition_right = 1;
    if (condition_left == condition_right) {
        goto block_28;
    }
    block_14:
    first = 1;
    return first;
    block_1c:
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        condition_left = second;
        condition_right = 1;
    }
    if (condition_left != condition_right) {
        goto block_14;
    }
    block_28:
    first = 0;
    return first;
}

/* VA 0x004a2cd0, file offset 0x3a2cd0. Call at 0x003da424. */
uintptr_t update_fields_4a2cd0(uintptr_t first) __asm__("text_sub_4a2cd0");
ORIGINAL_TEXT(text_sub_4a2cd0)
uintptr_t update_fields_4a2cd0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 9);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint8_t *)(first + 0xb);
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

/* VA 0x004a2e50, file offset 0x3a2e50. Named RomFS export. */
ORIGINAL_TEXT(text_system_motionblur_isendcolorfilter_4a2e50)
uintptr_t text_system_motionblur_isendcolorfilter_4a2e50(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0xc1);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = *(const uint32_t *)(first + 0x164);
    first = *(const uint32_t *)(first + 0x148);
    condition_left = first;
    condition_right = second;
    if ((int32_t)condition_left > (int32_t)condition_right) {
        first = 0;
    }
    if ((int32_t)condition_left > (int32_t)condition_right) {
        goto block_24;
    }
    block_20:
    first = 1;
    block_24:
    return first;
}

/* VA 0x004a2e78, file offset 0x3a2e78. Named RomFS export. */
ORIGINAL_TEXT(text_system_motionblur_isendblendcontrol_4a2e78)
uintptr_t text_system_motionblur_isendblendcontrol_4a2e78(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0xc1);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    second = *(const uint32_t *)(first + 0x134);
    first = *(const uint32_t *)(first + 0x128);
    condition_left = first;
    condition_right = second;
    if ((int32_t)condition_left > (int32_t)condition_right) {
        first = 0;
    }
    if ((int32_t)condition_left > (int32_t)condition_right) {
        goto block_24;
    }
    block_20:
    first = 1;
    block_24:
    return first;
}

/* VA 0x004a31a8, file offset 0x3a31a8. Named RomFS export. */
ORIGINAL_TEXT(text_applib_frame_manager_getbaseprocessinitialized_4a31a8)
uintptr_t text_applib_frame_manager_getbaseprocessinitialized_4a31a8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0xa);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        second = *(const uint8_t *)(first + 9);
    }
    if (condition_left == condition_right) {
        condition_left = second;
        condition_right = 0;
    }
    if (condition_left != condition_right) {
        goto block_30;
    }
    first = *(const uint32_t *)(first + 0x10);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_30;
    }
    first = *(const uint8_t *)(first);
    condition_left = first;
    condition_right = 2;
    if (condition_left == condition_right) {
        first = 1;
    }
    if (condition_left == condition_right) {
        goto block_34;
    }
    block_30:
    first = 0;
    block_34:
    return first;
}

/* VA 0x004a3298, file offset 0x3a3298. Named RomFS export. */
ORIGINAL_TEXT(text_gamesys_gamemanager_getdrawinglytwkmanager_4a3298)
uintptr_t text_gamesys_gamemanager_getdrawinglytwkmanager_4a3298(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 0xac);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first + 0xa8);
    }
    if (condition_left == condition_right) {
        first = 0;
    }
    return first;
}

/* VA 0x004a3494, file offset 0x3a3494. Call at 0x00403b78. */
uintptr_t update_fields_4a3494(void) __asm__("text_sub_4a3494");
ORIGINAL_TEXT(text_sub_4a3494)
uintptr_t update_fields_4a3494(void)
{
    uintptr_t first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = (uintptr_t)data_data_value_66b6a0;
    first = *(const uint32_t *)(first);
    first = *(const uint16_t *)(first + 4);
    condition_left = first;
    condition_right = 1;
    if (condition_left != condition_right) {
        first = 0;
    }
    return first;
}

/* VA 0x004a34fc, file offset 0x3a34fc. Call at 0x003dd420. */
uintptr_t update_fields_4a34fc(uintptr_t first) __asm__("text_sub_4a34fc");
ORIGINAL_TEXT(text_sub_4a34fc)
uintptr_t update_fields_4a34fc(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint8_t *)(first + 5);
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        goto block_1c;
    }
    first = *(const uint8_t *)(first + 4);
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

/* VA 0x004a5d1c, file offset 0x3a5d1c. Named RomFS export. */
ORIGINAL_TEXT(text_poke_3d_renderer_bloomrenderpath_iscreated_4a5d1c)
uintptr_t text_poke_3d_renderer_bloomrenderpath_iscreated_4a5d1c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first + 0xc);
    first = 0;
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    first = *(const uint8_t *)(second + 0x3c);
    condition_left = first;
    condition_right = 2;
    if (condition_left == condition_right) {
        first = 1;
    }
    if (condition_left != condition_right) {
        first = 0;
    }
    block_20:
    return first;
}

/* VA 0x004acf14, file offset 0x3acf14. Function pointer at 0x00616388. */
uintptr_t update_fields_4acf14(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_4acf14");
ORIGINAL_TEXT(text_sub_4acf14)
uintptr_t update_fields_4acf14(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    fourth = *(const uint32_t *)(first + 0x20c);
    condition_left = fourth;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0;
    }
    if (condition_left == condition_right) {
        goto block_20;
    }
    first = 4;
    second = first + (second << 2);
    first = *(const uint32_t *)(fourth + second);
    *(uint32_t *)(fourth + second) = third;
    block_20:
    return first;
}

/* VA 0x004ad154, file offset 0x3ad154. Function pointer at 0x0061638c. */
uintptr_t update_fields_4ad154(uintptr_t first, uintptr_t second) __asm__("text_sub_4ad154");
ORIGINAL_TEXT(text_sub_4ad154)
uintptr_t update_fields_4ad154(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0x20c);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    third = *(const uint32_t *)(first);
    condition_left = third;
    condition_right = second;
    if (condition_left <= condition_right) {
        first = 0;
    }
    if (condition_left <= condition_right) {
        goto block_28;
    }
    third = 4;
    second = third + (second << 2);
    first = *(const uint32_t *)(first + second);
    block_28:
    return first;
}

/* VA 0x0051763c, file offset 0x41763c. Call at 0x004bbc64. */
uintptr_t update_fields_51763c(uintptr_t first) __asm__("text_sub_51763c");
ORIGINAL_TEXT(text_sub_51763c)
uintptr_t update_fields_51763c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0x20;
    if (condition_left >= condition_right) {
        goto block_24;
    }
    second = (uintptr_t)data_data_value_66ad84;
    second = *(const uint32_t *)(second);
    first = second + (first << 2);
    first = *(const uint32_t *)(first + 0x828);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = *(const uint32_t *)(first);
    }
    if (condition_left != condition_right) {
        goto block_28;
    }
    block_24:
    first = 0;
    block_28:
    return first;
}

/* VA 0x0051c5ec, file offset 0x41c5ec. Pointer at 0x00596df4. */
uintptr_t update_fields_51c5ec(uintptr_t first, uintptr_t second) __asm__("text_sub_51c5ec");
ORIGINAL_TEXT(text_sub_51c5ec)
uintptr_t update_fields_51c5ec(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    uint64_t pair_00 = *(const uint64_t *)(second + 4);
    first = pair_00;
    second = pair_00 >> 32;
    condition_left = first;
    condition_right = second;
    if ((int32_t)condition_left > (int32_t)condition_right) {
        first = second;
    }
    return first;
}

/* VA 0x0051f0e4, file offset 0x41f0e4. Pointer at 0x00596dbc. */
uintptr_t update_fields_51f0e4(uintptr_t first, uintptr_t second) __asm__("text_sub_51f0e4");
ORIGINAL_TEXT(text_sub_51f0e4)
uintptr_t update_fields_51f0e4(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t temporary;
    uintptr_t condition_left;
    uintptr_t condition_right;

    third = *(const uint32_t *)(first + 8);
    fourth = *(const uint32_t *)(first);
    first = *(const uint32_t *)(first + 0x1c);
    condition_left = third;
    condition_right = 0;
    temporary = 0xc;
    if (condition_left == condition_right) {
        third = *(const uint32_t *)(fourth + 0x10);
    }
    if (condition_left == condition_right) {
        third = third + fourth;
    }
    fourth = *(const uint32_t *)(second + 4);
    first = first + third;
    second = *(const uint32_t *)(second + 8);
    fourth = temporary + (fourth << 2);
    first = *(const uint32_t *)(first + fourth);
    first = first + (second << 2);
    first = *(const uint32_t *)(third + first);
    return first;
}

/* VA 0x0052620c, file offset 0x42620c. Pointer at 0x00671d34. */
ORIGINAL_TEXT(text_pack_tagged_operands_52620c)
uintptr_t text_pack_tagged_operands_52620c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth, uintptr_t stack_arg_5)
{
    uintptr_t condition_left;
    uintptr_t condition_right;
    uintptr_t condition_bits;

    third = *(const uint32_t *)((uintptr_t)&stack_arg_5);
    condition_bits = fourth & 0x80;
    if (condition_bits == 0) {
        goto block_18;
    }
    fourth = fourth & 0xf;
    fourth = first + (fourth << 2);
    fourth = *(const uint32_t *)(fourth + 0x38);
    block_18:
    condition_bits = third & 0x80;
    if (condition_bits == 0) {
        goto block_2c;
    }
    third = third & 0xf;
    third = first + (third << 2);
    third = *(const uint32_t *)(third + 0x38);
    block_2c:
    condition_left = second;
    condition_right = 2;
    if (condition_left != condition_right) {
        first = fourth + (third << 8);
    }
    if (condition_left != condition_right) {
        goto block_4c;
    }
    second = *(const uint32_t *)(first + 0x90);
    third = fourth + (third << 8);
    second = second | third;
    *(uint32_t *)(first + 0x90) = second;
    first = 0;
    block_4c:
    return first;
}

}
