#include "runtime/original_text.h"
#include <stdint.h>

extern "C" {

/* Empty constraints preserve intermediate register and memory dependencies. */

extern unsigned char cleared_global_word_65f090[];
extern unsigned char cleared_global_word_66b170[];
extern unsigned char cleared_global_word_66b174[];
extern unsigned char cleared_global_word_66b178[];
extern unsigned char cleared_global_word_66b3f4[];
extern unsigned char cleared_global_word_66e4ac[];
extern unsigned char cleared_global_word_66e4c0[];
extern unsigned char cleared_global_word_671744[];
extern unsigned char data_value_63dccc[];
extern unsigned char data_value_63dce8[];
extern unsigned char data_value_63dd34[];
extern unsigned char data_value_63e0c0[];
extern unsigned char data_value_63e3d8[];
extern unsigned char data_value_63e460[];
extern unsigned char data_value_63e64c[];
extern unsigned char data_value_63e68c[];
extern unsigned char data_value_63e788[];
extern unsigned char data_value_63e798[];
extern unsigned char data_value_63ee70[];
extern unsigned char data_value_65f040[];
extern unsigned char data_value_65f074[];
extern unsigned char data_value_65f0c8[];
extern unsigned char data_value_66b11c[];
extern unsigned char data_value_66b130[];
extern unsigned char data_value_66b168[];
extern unsigned char data_value_66b1ec[];
extern unsigned char data_value_66b1f4[];
extern unsigned char data_value_66b53c[];
extern unsigned char data_value_66b540[];
extern unsigned char data_value_66b670[];
extern unsigned char data_value_66b6a0[];
extern unsigned char data_value_66d714[];
extern unsigned char data_value_66d74c[];
extern unsigned char data_value_66d750[];
extern unsigned char data_value_66db94[];
extern unsigned char data_value_66e5e8[];
extern unsigned char data_value_66e634[];
extern unsigned char data_value_66ea38[];
extern unsigned char data_value_671950[];
extern unsigned char descending_float_curve_5ee860[];
extern unsigned char final_linked_static_load_66b1f0[];
extern unsigned char initialized_read_value_66adc8[];
extern unsigned char lookup_string_619d94[];
extern unsigned char mapped_pointer_slots_60f3c4[];
extern unsigned char mapped_pointer_slots_6112ac[];
extern unsigned char mapped_pointer_slots_61827c[];
extern unsigned char mapped_pointer_slots_6199b0[];
extern unsigned char mapped_pointer_slots_61b0fc[];
extern unsigned char mapped_pointer_slots_61cf24[];
extern unsigned char virtual_method_60ecb4[];
extern unsigned char virtual_method_6112a8[];
extern unsigned char virtual_method_615dc8[];
extern unsigned char virtual_method_6182b4[];
extern unsigned char virtual_method_61aa4c[];
extern unsigned char virtual_method_61ab08[];
extern unsigned char virtual_method_61c098[];
extern unsigned char virtual_method_61cd0c[];
extern unsigned char virtual_method_61cf20[];
extern unsigned char virtual_method_61d74c[];
extern unsigned char vtable_60fe30[];
extern unsigned char vtable_611368[];
extern unsigned char vtable_611754[];
extern unsigned char vtable_61204c[];
extern unsigned char vtable_6146b4[];
extern unsigned char vtable_6150c0[];
extern unsigned char vtable_6150dc[];
extern unsigned char vtable_615128[];
extern unsigned char vtable_615654[];
extern unsigned char vtable_615708[];
extern unsigned char vtable_615eb4[];
extern unsigned char vtable_6162cc[];
extern unsigned char vtable_6164f4[];
extern unsigned char vtable_61650c[];
extern unsigned char vtable_6166fc[];
extern unsigned char vtable_6167ac[];
extern unsigned char vtable_616a18[];
extern unsigned char vtable_618234[];
extern unsigned char vtable_61993c[];
extern unsigned char vtable_619cf0[];
extern unsigned char vtable_619dc4[];
extern unsigned char vtable_61a3cc[];
extern unsigned char vtable_61b498[];
extern unsigned char vtable_61b5f4[];
extern unsigned char vtable_61b64c[];
extern unsigned char vtable_61b6a4[];
extern unsigned char vtable_61b7f4[];
extern unsigned char vtable_61b888[];
extern unsigned char vtable_61b934[];
extern unsigned char vtable_61b968[];
extern unsigned char vtable_61b9c8[];
extern unsigned char vtable_61ba20[];
extern unsigned char vtable_61baf0[];
extern unsigned char vtable_61bb94[];
extern unsigned char vtable_61bbec[];
extern unsigned char vtable_61bc54[];
extern unsigned char vtable_61bc88[];
extern unsigned char vtable_61bcbc[];
extern unsigned char vtable_61cd30[];
extern unsigned char vtable_61e0e4[];
extern unsigned char vtable_61e1b8[];
extern unsigned char vtable_61e4e0[];
extern unsigned char zero_storage_63dfc3[];
extern unsigned char zero_storage_66ade4[];
extern unsigned char zero_storage_66b3b9[];
extern unsigned char zero_storage_66b42c[];
extern unsigned char zero_storage_66b568[];
extern unsigned char zero_storage_66d724[];
extern unsigned char zero_storage_66eaf7[];
extern unsigned char zero_storage_671d28[];
struct word_pair { uint32_t low; uint32_t high; };

/* VA 0x001047cc, file offset 0x0047cc. Call at 0x00104614. */
void write_global_1047cc(uintptr_t object) __asm__("text_sub_1047cc");
ORIGINAL_TEXT(text_sub_1047cc)
void write_global_1047cc(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)data_value_65f040;
    __asm__("" : "+r"(address));
    *(uint8_t *)address = object;
}

/* VA 0x00105d2c, file offset 0x005d2c. Referenced Ghidra entry. */
uintptr_t write_global_105d2c(void) __asm__("text_sub_105d2c");
ORIGINAL_TEXT(text_sub_105d2c)
uintptr_t write_global_105d2c(void)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)data_value_66b130;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = 1;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(address + 1) = constant;
    return constant;
}

/* VA 0x00105d50, file offset 0x005d50. Call at 0x00105204. */
uintptr_t update_fields_105d50(void) __asm__("text_sub_105d50");
ORIGINAL_TEXT(text_sub_105d50)
uintptr_t update_fields_105d50(void)
{
    uintptr_t first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t address_00 __asm__("r0") = (uintptr_t)initialized_read_value_66adc8;
        __asm__("" : "+r"(address_00));
        first = address_00;
    }
    {
        register uintptr_t field_04 __asm__("r0") = *(const uint32_t *)(first + 0x18);
        __asm__("" : "+r"(field_04));
        first = field_04;
    }
    {
        register uintptr_t value_08 __asm__("r0") = first & 7;
        __asm__("" : "+r"(value_08));
        first = value_08;
    }
    condition_left = first;
    condition_right = 6;
    if (condition_left == condition_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 1;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_14 __asm__("r0") = 0;
            __asm__("" : "+r"(value_14));
            first = value_14;
        }
    }
    return first;
}

/* VA 0x00105d70, file offset 0x005d70. Call at 0x001051f8. */
void write_global_105d70(uintptr_t object) __asm__("text_sub_105d70");
ORIGINAL_TEXT(text_sub_105d70)
void write_global_105d70(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    *(uint32_t *)(address + 0x18) = object;
}

/* VA 0x00105e54, file offset 0x005e54. Call at 0x001051ec. */
void write_global_105e54(uintptr_t object) __asm__("text_sub_105e54");
ORIGINAL_TEXT(text_sub_105e54)
void write_global_105e54(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    *(uint32_t *)(address + 0x14) = object;
}

/* VA 0x00105eb0, file offset 0x005eb0. Call at 0x001051b4. */
void write_global_105eb0(uintptr_t object) __asm__("text_sub_105eb0");
ORIGINAL_TEXT(text_sub_105eb0)
void write_global_105eb0(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)data_value_66d74c;
    __asm__("" : "+r"(address));
    *(uint32_t *)address = object;
}

/* VA 0x00106258, file offset 0x006258. Call at 0x0027ae28. */
uintptr_t write_global_106258(void) __asm__("text_sub_106258");
ORIGINAL_TEXT(text_sub_106258)
uintptr_t write_global_106258(void)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = 1;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(address + 1) = constant;
    return constant;
}

/* VA 0x00107310, file offset 0x007310. Call at 0x00107274. */
void write_global_107310(uintptr_t object) __asm__("text_sub_107310");
ORIGINAL_TEXT(text_sub_107310)
void write_global_107310(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    *(uint8_t *)(address + 5) = object;
}

/* VA 0x00107320, file offset 0x007320. Call at 0x001072c0. */
void write_global_107320(uintptr_t object) __asm__("text_sub_107320");
ORIGINAL_TEXT(text_sub_107320)
void write_global_107320(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    *(uint8_t *)(address + 6) = object;
}

/* VA 0x00107be4, file offset 0x007be4. Call at 0x001071b8. */
void write_global_107be4(uintptr_t object) __asm__("text_sub_107be4");
ORIGINAL_TEXT(text_sub_107be4)
void write_global_107be4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    *(uint32_t *)(address + 0x10) = object;
}

/* VA 0x00107c04, file offset 0x007c04. Call at 0x0027b5bc. */
void write_global_107c04(uintptr_t object) __asm__("text_sub_107c04");
ORIGINAL_TEXT(text_sub_107c04)
void write_global_107c04(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    *(uint8_t *)(address + 0xc) = object;
}

/* VA 0x00107c14, file offset 0x007c14. Call at 0x00107218. */
uintptr_t write_global_107c14(void) __asm__("text_sub_107c14");
ORIGINAL_TEXT(text_sub_107c14)
uintptr_t write_global_107c14(void)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = 1;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(address + 8) = constant;
    return constant;
}

/* VA 0x00107c48, file offset 0x007c48. Call at 0x00106b24. */
uintptr_t write_global_107c48(void) __asm__("text_sub_107c48");
ORIGINAL_TEXT(text_sub_107c48)
uintptr_t write_global_107c48(void)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = 0;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(address + 8) = constant;
    return constant;
}

/* VA 0x00107c5c, file offset 0x007c5c. Call at 0x00106dc8. */
void write_global_107c5c(uintptr_t object) __asm__("text_sub_107c5c");
ORIGINAL_TEXT(text_sub_107c5c)
void write_global_107c5c(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    *(uint8_t *)(address + 0xb) = object;
}

/* VA 0x00107c6c, file offset 0x007c6c. Call at 0x00107248. */
uintptr_t write_global_107c6c(void) __asm__("text_sub_107c6c");
ORIGINAL_TEXT(text_sub_107c6c)
uintptr_t write_global_107c6c(void)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = 1;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(address + 7) = constant;
    return constant;
}

/* VA 0x00107c90, file offset 0x007c90. Call at 0x00106e04. */
uintptr_t write_global_107c90(void) __asm__("text_sub_107c90");
ORIGINAL_TEXT(text_sub_107c90)
uintptr_t write_global_107c90(void)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = 0;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(address + 7) = constant;
    return constant;
}

/* VA 0x00107cb4, file offset 0x007cb4. Branch at 0x00106ae8. */
ORIGINAL_TEXT(text_set_runtime_state_word_if_empty_107cb4)
uintptr_t text_set_runtime_state_word_if_empty_107cb4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t address_00 __asm__("r1") = (uintptr_t)(zero_storage_66d724 + 0x1c);
        __asm__("" : "+r"(address_00));
        second = address_00;
    }
    {
        register uintptr_t field_04 __asm__("r2") = *(const uint32_t *)(second + 8);
        __asm__("" : "+r"(field_04));
        third = field_04;
    }
    condition_left = third;
    condition_right = 0;
    if (condition_left == condition_right) {
        *(uint32_t *)(second + 8) = first;
    }
    return first;
}

/* VA 0x00107db4, file offset 0x007db4. Call at 0x00107224. */
void write_global_107db4(uintptr_t object) __asm__("text_sub_107db4");
ORIGINAL_TEXT(text_sub_107db4)
void write_global_107db4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    *(uint8_t *)(address + 4) = object;
}

/* VA 0x00107dc4, file offset 0x007dc4. Call at 0x00107200. */
void write_global_107dc4(uintptr_t object) __asm__("text_sub_107dc4");
ORIGINAL_TEXT(text_sub_107dc4)
void write_global_107dc4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    *(uint8_t *)(address + 3) = object;
}

/* VA 0x00107dd4, file offset 0x007dd4. Call at 0x00106dd0. */
uintptr_t write_global_107dd4(void) __asm__("text_sub_107dd4");
ORIGINAL_TEXT(text_sub_107dd4)
uintptr_t write_global_107dd4(void)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = 0;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(address + 3) = constant;
    return constant;
}

/* VA 0x00107ea4, file offset 0x007ea4. Call at 0x00107184. */
void write_global_107ea4(uintptr_t object) __asm__("text_sub_107ea4");
ORIGINAL_TEXT(text_sub_107ea4)
void write_global_107ea4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    *(uint8_t *)(address + 2) = object;
}

/* VA 0x00107eb4, file offset 0x007eb4. Call at 0x00106bbc. */
uintptr_t write_global_107eb4(void) __asm__("text_sub_107eb4");
ORIGINAL_TEXT(text_sub_107eb4)
uintptr_t write_global_107eb4(void)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = 0;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(address + 2) = constant;
    return constant;
}

/* VA 0x0013858c, file offset 0x03858c. Call at 0x00525754. */
void update_fields_13858c(uintptr_t first, uintptr_t second) __asm__("text_sub_13858c");
ORIGINAL_TEXT(text_sub_13858c)
void update_fields_13858c(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r2") = *(const uint32_t *)(first + 0x28);
        __asm__("" : "+r"(field_00));
        third = field_00;
    }
    condition_left = third;
    condition_right = 0;
    *(uint32_t *)(second + 0x28) = third;
    if (condition_left == condition_right) {
        goto block_1c;
    }
    {
        register uintptr_t field_10 __asm__("r3") = *(const uint8_t *)(third + 0x26);
        __asm__("" : "+r"(field_10));
        fourth = field_10;
    }
    {
        register uintptr_t value_14 __asm__("r3") = fourth | 8;
        __asm__("" : "+r"(value_14));
        fourth = value_14;
    }
    *(uint8_t *)(third + 0x26) = fourth;
    block_1c:
    {
        register uintptr_t field_1c __asm__("r2") = *(const uint32_t *)(first + 0x2c);
        __asm__("" : "+r"(field_1c));
        third = field_1c;
    }
    *(uint32_t *)(second + 0x2c) = third;
    *(uint32_t *)(first + 0x2c) = second;
    return;
}

/* VA 0x00138d54, file offset 0x038d54. Call at 0x0013ab74. */
void write_fields_138d54(uintptr_t object, uintptr_t value, uintptr_t third) __asm__("text_sub_138d54");
ORIGINAL_TEXT(text_sub_138d54)
void write_fields_138d54(uintptr_t object, uintptr_t value, uintptr_t third)
{
    register uintptr_t field __asm__("r3") = *(const uint8_t *)(object + 0x26);
    __asm__("" : "+r"(field));
    *(uint32_t *)(object + 4) = value;
    *(uint32_t *)object = third;
    register uintptr_t adjusted __asm__("r1") = field | 8;
    __asm__("" : "+r"(adjusted));
    *(uint8_t *)(object + 0x26) = adjusted;
}

/* VA 0x00139a58, file offset 0x039a58. Call at 0x00147d24. */
void write_global_139a58(uintptr_t object) __asm__("text_sub_139a58");
ORIGINAL_TEXT(text_sub_139a58)
void write_global_139a58(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)data_value_66ea38;
    __asm__("" : "+r"(address));
    *(uint32_t *)address = object;
}

/* VA 0x0013a86c, file offset 0x03a86c. Call at 0x00447d6c. */
uintptr_t write_global_13a86c(void) __asm__("text_sub_13a86c");
ORIGINAL_TEXT(text_sub_13a86c)
uintptr_t write_global_13a86c(void)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)data_value_66b670;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = 0;
    __asm__("" : "+r"(constant));
    *(uint8_t *)address = constant;
    return constant;
}

/* VA 0x0015345c, file offset 0x05345c. Named RomFS export. */
ORIGINAL_TEXT(text_default_powerup_desc_copy_15345c)
void text_default_powerup_desc_copy_15345c(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint8_t *)value;
    __asm__("" : "+r"(field));
    *(uint8_t *)object = field;
    register uintptr_t field_2 __asm__("r2") = *(const uint8_t *)(value + 1);
    __asm__("" : "+r"(field_2));
    *(uint8_t *)(object + 1) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(value + 2);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(object + 2) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint8_t *)(value + 3);
    __asm__("" : "+r"(field_4));
    *(uint8_t *)(object + 3) = field_4;
    register uintptr_t field_5 __asm__("r2") = *(const uint8_t *)(value + 4);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(object + 4) = field_5;
    register uintptr_t field_6 __asm__("r2") = *(const uint8_t *)(value + 5);
    __asm__("" : "+r"(field_6));
    *(uint8_t *)(object + 5) = field_6;
    register uintptr_t field_7 __asm__("r2") = *(const uint32_t *)(value + 8);
    __asm__("" : "+r"(field_7));
    *(uint32_t *)(object + 8) = field_7;
    register uintptr_t field_8 __asm__("r2") = *(const uint32_t *)(value + 0xc);
    __asm__("" : "+r"(field_8));
    *(uint32_t *)(object + 0xc) = field_8;
    register uintptr_t field_9 __asm__("r2") = *(const uint32_t *)(value + 0x10);
    __asm__("" : "+r"(field_9));
    *(uint32_t *)(object + 0x10) = field_9;
    register uintptr_t field_10 __asm__("r1") = *(const uint32_t *)(value + 0x14);
    __asm__("" : "+r"(field_10));
    *(uint32_t *)(object + 0x14) = field_10;
}

/* VA 0x00154294, file offset 0x054294. Call at 0x0042293c. */
void write_fields_154294(uintptr_t object, uintptr_t value, uintptr_t third) __asm__("text_sub_154294");
ORIGINAL_TEXT(text_sub_154294)
void write_fields_154294(uintptr_t object, uintptr_t value, uintptr_t third)
{
    register uintptr_t adjusted __asm__("r3") = object + 0x200;
    __asm__("" : "+r"(adjusted));
    register uintptr_t constant __asm__("ip") = 1;
    __asm__("" : "+r"(constant));
    *(uint16_t *)(adjusted + 0xdc) = value;
    *(uint16_t *)(adjusted + 0xde) = third;
    *(uint8_t *)(object + 0x78) = constant;
}

/* VA 0x0015707c, file offset 0x05707c. Function pointer at 0x00596d1c. */
uintptr_t write_fields_15707c(uintptr_t object, uintptr_t value) __asm__("text_sub_15707c");
ORIGINAL_TEXT(text_sub_15707c)
uintptr_t write_fields_15707c(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(value + 4);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(object + 0x44);
    __asm__("" : "+r"(field_2));
    register uintptr_t adjusted __asm__("r1") = field - 1;
    __asm__("" : "+r"(adjusted));
    *(uint32_t *)(field_2 + 0x84) = adjusted;
    register uintptr_t constant __asm__("r0") = 0;
    __asm__("" : "+r"(constant));
    return constant;
}

/* VA 0x001597e0, file offset 0x0597e0. Call at 0x00393fa0. */
uintptr_t update_fields_1597e0(uintptr_t first) __asm__("text_sub_1597e0");
ORIGINAL_TEXT(text_sub_1597e0)
uintptr_t update_fields_1597e0(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint8_t *)(first + 0x440);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = 6;
    if (condition_left == condition_right) {
        {
            register uintptr_t value_08 __asm__("r0") = 0;
            __asm__("" : "+r"(value_08));
            first = value_08;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_0c __asm__("r0") = 1;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    return first;
}

/* VA 0x0015a888, file offset 0x05a888. Named RomFS export. */
ORIGINAL_TEXT(text_battleinst_battleinstmanager_battleinstmanager_15a888)
void text_battleinst_battleinstmanager_battleinstmanager_15a888(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)object = constant;
    *(uint32_t *)(object + 4) = constant;
}

/* VA 0x0015af60, file offset 0x05af60. Named RomFS export. */
ORIGINAL_TEXT(text_regulation_regulation_15af60)
void text_regulation_regulation_15af60(uintptr_t object, uintptr_t value)
{
    register uintptr_t address __asm__("r3") = (uintptr_t)virtual_method_60ecb4;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r2") = 0;
    __asm__("" : "+r"(constant));
    *(volatile uint32_t *)(object + 8) = constant;
    *(volatile uint32_t *)object = address;
    *(volatile uint32_t *)(object + 0xc) = constant;
    *(volatile uint32_t *)(object + 4) = value;
    *(volatile uint32_t *)(object + 0x10) = constant;
}

/* VA 0x001605ac, file offset 0x0605ac. Function pointer at 0x0060ed1c. */
uintptr_t update_fields_1605ac(uintptr_t first) __asm__("text_sub_1605ac");
ORIGINAL_TEXT(text_sub_1605ac)
uintptr_t update_fields_1605ac(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r1") = *(const uint32_t *)(first + 0x84);
        __asm__("" : "+r"(field_00));
        second = field_00;
    }
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        {
            register uintptr_t field_08 __asm__("r0") = *(const uint32_t *)(first + 0x88);
            __asm__("" : "+r"(field_08));
            first = field_08;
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

/* VA 0x001605c0, file offset 0x0605c0. Function pointer at 0x0060ed20. */
uintptr_t update_fields_1605c0(uintptr_t first) __asm__("text_sub_1605c0");
ORIGINAL_TEXT(text_sub_1605c0)
uintptr_t update_fields_1605c0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r1") = *(const uint32_t *)(first + 0x84);
        __asm__("" : "+r"(field_00));
        second = field_00;
    }
    {
        register uintptr_t adjusted_04 __asm__("r1") = second + 1;
        __asm__("" : "+r"(adjusted_04));
        second = adjusted_04;
    }
    condition_left = second;
    condition_right = 1;
    *(uint32_t *)(first + 0x84) = second;
    if (condition_left == condition_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 0;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_14 __asm__("r0") = 1;
            __asm__("" : "+r"(value_14));
            first = value_14;
        }
    }
    return first;
}

/* VA 0x00168418, file offset 0x068418. Function pointer at 0x0060f18c. */
uintptr_t write_fields_168418(uintptr_t object, uintptr_t value) __asm__("text_sub_168418");
ORIGINAL_TEXT(text_sub_168418)
uintptr_t write_fields_168418(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(object + 4);
    __asm__("" : "+r"(field));
    *(uint32_t *)value = field;
    register uintptr_t constant __asm__("r0") = 0;
    __asm__("" : "+r"(constant));
    return constant;
}

/* VA 0x00169ec4, file offset 0x069ec4. Function pointer at 0x0060f1e0. */
uintptr_t write_field_169ec4(uintptr_t base) __asm__("text_sub_169ec4");
ORIGINAL_TEXT(text_sub_169ec4)
uintptr_t write_field_169ec4(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(base + 4) = stored_value;
    return base;
}

/* VA 0x0016b7e8, file offset 0x06b7e8. Call at 0x00166e5c. */
void write_global_16b7e8(uintptr_t object) __asm__("text_sub_16b7e8");
ORIGINAL_TEXT(text_sub_16b7e8)
void write_global_16b7e8(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)data_value_66db94;
    __asm__("" : "+r"(address));
    *(uint32_t *)address = object;
}

/* VA 0x0016c3d4, file offset 0x06c3d4. Branch at 0x0016bea4. */
uintptr_t write_global_16c3d4(void) __asm__("text_sub_16c3d4");
ORIGINAL_TEXT(text_sub_16c3d4)
uintptr_t write_global_16c3d4(void)
{
    register uintptr_t address __asm__("r0") = 0x68d850;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    register uintptr_t constant_2 __asm__("r2") = 1;
    __asm__("" : "+r"(constant_2));
    *(uint32_t *)(address + 0x28) = constant;
    *(uint32_t *)(address + 4) = constant;
    *(uint32_t *)(address + 8) = constant;
    *(uint32_t *)(address + 0xc) = constant;
    *(uint32_t *)(address + 0x10) = constant;
    *(uint32_t *)(address + 0x2c) = constant_2;
    *(uint32_t *)(address + 0x30) = constant_2;
    return address;
}

/* VA 0x0016c49c, file offset 0x06c49c. Referenced Ghidra entry. */
uintptr_t write_global_16c49c(void) __asm__("text_sub_16c49c");
ORIGINAL_TEXT(text_sub_16c49c)
uintptr_t write_global_16c49c(void)
{
    register uintptr_t address __asm__("r1") = 0x68d5e4;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = 1;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(address + 0x10) = constant;
    return constant;
}

/* VA 0x0016c4b0, file offset 0x06c4b0. Referenced Ghidra entry. */
uintptr_t write_global_16c4b0(void) __asm__("text_sub_16c4b0");
ORIGINAL_TEXT(text_sub_16c4b0)
uintptr_t write_global_16c4b0(void)
{
    register uintptr_t address __asm__("r1") = 0x68d758;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = ~(uint32_t)(0);
    __asm__("" : "+r"(constant));
    *(uint32_t *)(address + 0x20) = constant;
    return constant;
}

/* VA 0x0016c4c4, file offset 0x06c4c4. Referenced Ghidra entry. */
uintptr_t write_global_16c4c4(void) __asm__("text_sub_16c4c4");
ORIGINAL_TEXT(text_sub_16c4c4)
uintptr_t write_global_16c4c4(void)
{
    register uintptr_t address __asm__("r1") = 0x68d808;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = ~(uint32_t)(0);
    __asm__("" : "+r"(constant));
    *(uint32_t *)(address + 0x44) = constant;
    return constant;
}

/* VA 0x0016c574, file offset 0x06c574. Referenced Ghidra entry. */
uintptr_t write_global_16c574(void) __asm__("text_sub_16c574");
ORIGINAL_TEXT(text_sub_16c574)
uintptr_t write_global_16c574(void)
{
    register uintptr_t address __asm__("r1") = 0x68d6b0;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = ~(uint32_t)(0);
    __asm__("" : "+r"(constant));
    *(uint32_t *)(address + 0x20) = constant;
    return constant;
}

/* VA 0x00172618, file offset 0x072618. Call at 0x00521e10. */
void write_global_172618(uintptr_t object) __asm__("text_sub_172618");
ORIGINAL_TEXT(text_sub_172618)
void write_global_172618(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)data_value_66b1ec;
    __asm__("" : "+r"(address));
    *(uint8_t *)address = object;
}

/* VA 0x00173ff0, file offset 0x073ff0. Call at 0x00588444. */
uintptr_t write_field_173ff0(uintptr_t base) __asm__("text_sub_173ff0");
ORIGINAL_TEXT(text_sub_173ff0)
uintptr_t write_field_173ff0(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)base = stored_value;
    *(uint32_t *)(base + 4) = stored_value;
    *(uint32_t *)(base + 8) = stored_value;
    *(uint8_t *)(base + 0xc) = stored_value;
    return base;
}

/* VA 0x00175218, file offset 0x075218. Call at 0x00174bb8. */
uintptr_t write_fields_175218(uintptr_t object, uintptr_t value) __asm__("text_sub_175218");
ORIGINAL_TEXT(text_sub_175218)
uintptr_t write_fields_175218(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r2") = object + 0x24;
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const uint16_t *)(object + 0x34);
    __asm__("" : "+r"(field));
    *(uint16_t *)(adjusted + 0x10) = value;
    return field;
}

/* VA 0x001758e8, file offset 0x0758e8. Call at 0x00174bd0. */
uintptr_t write_fields_1758e8(uintptr_t object, uintptr_t value) __asm__("text_sub_1758e8");
ORIGINAL_TEXT(text_sub_1758e8)
uintptr_t write_fields_1758e8(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r2") = object + 0x24;
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const int8_t *)(object + 0x38);
    __asm__("" : "+r"(field));
    *(uint8_t *)(adjusted + 0x14) = value;
    return field;
}

/* VA 0x001796b4, file offset 0x0796b4. Call at 0x00215f4c. */
void write_fields_1796b4(uintptr_t object) __asm__("text_sub_1796b4");
ORIGINAL_TEXT(text_sub_1796b4)
void write_fields_1796b4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)(mapped_pointer_slots_60f3c4 + 8);
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x0017c99c, file offset 0x07c99c. Call at 0x001d780c. */
void write_fields_17c99c(uintptr_t object, uintptr_t value) __asm__("text_sub_17c99c");
ORIGINAL_TEXT(text_sub_17c99c)
void write_fields_17c99c(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 0xc);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = field & ~(uint32_t)(value);
    __asm__("" : "+r"(adjusted));
    *(uint32_t *)(object + 0xc) = adjusted;
}

/* VA 0x0017d84c, file offset 0x07d84c. Call at 0x00252f50. */
void write_global_17d84c(uintptr_t object) __asm__("text_sub_17d84c");
ORIGINAL_TEXT(text_sub_17d84c)
void write_global_17d84c(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = 0x647e00;
    __asm__("" : "+r"(address));
    *(uint8_t *)(address + 0x12) = object;
}

/* VA 0x001817c8, file offset 0x0817c8. Function pointer at 0x0060f8d0. */
uintptr_t update_fields_1817c8(uintptr_t first) __asm__("text_sub_1817c8");
ORIGINAL_TEXT(text_sub_1817c8)
uintptr_t update_fields_1817c8(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)(first + 0x3c);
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

/* VA 0x0018184c, file offset 0x08184c. Function pointer at 0x0060f8b0. */
void write_fields_18184c(uintptr_t object) __asm__("text_sub_18184c");
ORIGINAL_TEXT(text_sub_18184c)
void write_fields_18184c(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)virtual_method_6112a8;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(object + 4) = constant;
}

/* VA 0x0018a4fc, file offset 0x08a4fc. Function pointer at 0x0060fe30. */
void write_fields_18a4fc(uintptr_t object) __asm__("text_sub_18a4fc");
ORIGINAL_TEXT(text_sub_18a4fc)
void write_fields_18a4fc(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_60fe30;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x0018f630, file offset 0x08f630. Function pointer at 0x006101b4. */
uintptr_t update_fields_18f630(uintptr_t first, uintptr_t second) __asm__("text_sub_18f630");
ORIGINAL_TEXT(text_sub_18f630)
uintptr_t update_fields_18f630(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r1") = *(const uint16_t *)(second + 0x98);
        __asm__("" : "+r"(field_00));
        second = field_00;
    }
    {
        register uintptr_t field_04 __asm__("r0") = *(const uint16_t *)(first + 0x32);
        __asm__("" : "+r"(field_04));
        first = field_04;
    }
    condition_left = second;
    condition_right = first;
    if (condition_left == condition_right) {
        {
            register uintptr_t value_0c __asm__("r0") = 1;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 0;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    return first;
}

/* VA 0x00191714, file offset 0x091714. Function pointer at 0x006103a4. */
uintptr_t update_fields_191714(uintptr_t first) __asm__("text_sub_191714");
ORIGINAL_TEXT(text_sub_191714)
uintptr_t update_fields_191714(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint8_t *)(first + 0xbc);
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

/* VA 0x00191e98, file offset 0x091e98. Function pointer at 0x00610394. */
uintptr_t update_fields_191e98(uintptr_t first) __asm__("text_sub_191e98");
ORIGINAL_TEXT(text_sub_191e98)
uintptr_t update_fields_191e98(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint8_t *)(first + 0xbc);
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

/* VA 0x00191fc4, file offset 0x091fc4. Function pointer at 0x0061039c. */
uintptr_t update_fields_191fc4(uintptr_t first) __asm__("text_sub_191fc4");
ORIGINAL_TEXT(text_sub_191fc4)
uintptr_t update_fields_191fc4(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint8_t *)(first + 0xbc);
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

/* VA 0x00192968, file offset 0x092968. Function pointer at 0x006103ac. */
uintptr_t update_fields_192968(uintptr_t first) __asm__("text_sub_192968");
ORIGINAL_TEXT(text_sub_192968)
uintptr_t update_fields_192968(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint8_t *)(first + 0xbd);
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

/* VA 0x00196d1c, file offset 0x096d1c. Function pointer at 0x006103a0. */
uintptr_t update_fields_196d1c(uintptr_t first) __asm__("text_sub_196d1c");
ORIGINAL_TEXT(text_sub_196d1c)
uintptr_t update_fields_196d1c(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint8_t *)(first + 0xbc);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = 4;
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

/* VA 0x001a08ec, file offset 0x0a08ec. Call at 0x00403360. */
uintptr_t write_field_1a08ec(uintptr_t base, uintptr_t value) __asm__("text_sub_1a08ec");
ORIGINAL_TEXT(text_sub_1a08ec)
uintptr_t write_field_1a08ec(uintptr_t base, uintptr_t value)
{
    uint32_t field = *(uint32_t *)(base + 0x10);
    if (field != 0)
        *(uint32_t *)(field + 0x3c) = value;
    return field;
}

/* VA 0x001a5280, file offset 0x0a5280. Function pointer at 0x00610824. */
void write_fields_1a5280(uintptr_t object) __asm__("text_sub_1a5280");
ORIGINAL_TEXT(text_sub_1a5280)
void write_fields_1a5280(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_615708;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x001adc1c, file offset 0x0adc1c. Call at 0x003fde84. */
void update_fields_1adc1c(uintptr_t first, uintptr_t second) __asm__("text_sub_1adc1c");
ORIGINAL_TEXT(text_sub_1adc1c)
void update_fields_1adc1c(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r2") = *(const uint8_t *)(first + 0x97);
        __asm__("" : "+r"(field_00));
        third = field_00;
    }
    condition_left = third;
    condition_right = 0;
    if (condition_left != condition_right) {
        *(uint8_t *)(first + 0xa0) = second;
    }
    return;
}

/* VA 0x001afee0, file offset 0x0afee0. Call at 0x00244f10. */
void write_fields_1afee0(uintptr_t object, uintptr_t value, uintptr_t third) __asm__("text_sub_1afee0");
ORIGINAL_TEXT(text_sub_1afee0)
void write_fields_1afee0(uintptr_t object, uintptr_t value, uintptr_t third)
{
    *(uint32_t *)(object + 4) = value;
    register uintptr_t field __asm__("r1") = *(const uint32_t *)third;
    __asm__("" : "+r"(field));
    register uintptr_t constant __asm__("r3") = 1;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(object + 8) = field;
    *(uint8_t *)(object + 0xc) = constant;
}

/* VA 0x001b6330, file offset 0x0b6330. Call at 0x001f1550. */
uintptr_t write_field_1b6330(uintptr_t base) __asm__("text_sub_1b6330");
ORIGINAL_TEXT(text_sub_1b6330)
uintptr_t write_field_1b6330(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)base = stored_value;
    *(uint32_t *)(base + 4) = stored_value;
    *(uint32_t *)(base + 8) = stored_value;
    *(uint32_t *)(base + 0xc) = stored_value;
    return base;
}

/* VA 0x001b7a84, file offset 0x0b7a84. Function pointer at 0x00610d54. */
void write_fields_1b7a84(uintptr_t object) __asm__("text_sub_1b7a84");
ORIGINAL_TEXT(text_sub_1b7a84)
void write_fields_1b7a84(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)virtual_method_6112a8;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(object + 4) = constant;
}

/* VA 0x001b9ee8, file offset 0x0b9ee8. Function pointer at 0x00610de8. */
void write_fields_1b9ee8(uintptr_t object) __asm__("text_sub_1b9ee8");
ORIGINAL_TEXT(text_sub_1b9ee8)
void write_fields_1b9ee8(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)virtual_method_6112a8;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(object + 4) = constant;
}

/* VA 0x001c6da8, file offset 0x0c6da8. Call at 0x003ffd10. */
void write_global_1c6da8(uintptr_t object) __asm__("text_sub_1c6da8");
ORIGINAL_TEXT(text_sub_1c6da8)
void write_global_1c6da8(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = 0x647e00;
    __asm__("" : "+r"(address));
    *(uint8_t *)(address + 1) = object;
}

/* VA 0x001c9270, file offset 0x0c9270. Function pointer at 0x006112a8. */
void write_fields_1c9270(uintptr_t object) __asm__("text_sub_1c9270");
ORIGINAL_TEXT(text_sub_1c9270)
void write_fields_1c9270(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)virtual_method_6112a8;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(object + 4) = constant;
}

/* VA 0x001c945c, file offset 0x0c945c. Referenced Ghidra entry. */
void write_fields_1c945c(uintptr_t object) __asm__("text_sub_1c945c");
ORIGINAL_TEXT(text_sub_1c945c)
void write_fields_1c945c(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)(mapped_pointer_slots_6112ac + 0xc);
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x001c9e38, file offset 0x0c9e38. Function pointer at 0x00611368. */
void write_fields_1c9e38(uintptr_t object) __asm__("text_sub_1c9e38");
ORIGINAL_TEXT(text_sub_1c9e38)
void write_fields_1c9e38(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_611368;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x001cd0f4, file offset 0x0cd0f4. Call at 0x0019e71c. */
void write_fields_1cd0f4(uintptr_t object, uintptr_t value, uintptr_t third) __asm__("text_sub_1cd0f4");
ORIGINAL_TEXT(text_sub_1cd0f4)
void write_fields_1cd0f4(uintptr_t object, uintptr_t value, uintptr_t third)
{
    *(uint32_t *)(object + 0x48) = value;
    register uintptr_t field __asm__("r1") = *(const uint32_t *)third;
    __asm__("" : "+r"(field));
    *(uint32_t *)(object + 0x4c) = field;
}

/* VA 0x001d162c, file offset 0x0d162c. Call at 0x001d9a04. */
void write_fields_1d162c(uintptr_t object) __asm__("text_sub_1d162c");
ORIGINAL_TEXT(text_sub_1d162c)
void write_fields_1d162c(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_611754;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x001e8b88, file offset 0x0e8b88. Referenced Ghidra entry. */
void write_fields_1e8b88(uintptr_t object) __asm__("text_sub_1e8b88");
ORIGINAL_TEXT(text_sub_1e8b88)
void write_fields_1e8b88(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61204c;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x001f5a4c, file offset 0x0f5a4c. Call at 0x00190a44. */
void write_global_1f5a4c(uintptr_t object) __asm__("text_sub_1f5a4c");
ORIGINAL_TEXT(text_sub_1f5a4c)
void write_global_1f5a4c(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = 0x65fce0;
    __asm__("" : "+r"(address));
    *(uint32_t *)(address + 0x14) = object;
}

/* VA 0x001f6ee8, file offset 0x0f6ee8. Function pointer at 0x00612f9c. */
void write_fields_1f6ee8(uintptr_t object) __asm__("text_sub_1f6ee8");
ORIGINAL_TEXT(text_sub_1f6ee8)
void write_fields_1f6ee8(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)virtual_method_6112a8;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(object + 4) = constant;
}

/* VA 0x001f6f00, file offset 0x0f6f00. Call at 0x001a2220. */
uintptr_t update_fields_1f6f00(uintptr_t first) __asm__("text_sub_1f6f00");
ORIGINAL_TEXT(text_sub_1f6f00)
uintptr_t update_fields_1f6f00(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r1") = *(const uint32_t *)first;
        __asm__("" : "+r"(field_00));
        second = field_00;
    }
    {
        register uintptr_t adjusted_04 __asm__("r1") = second + 1;
        __asm__("" : "+r"(adjusted_04));
        second = adjusted_04;
    }
    condition_left = second;
    condition_right = 0xa;
    *(uint32_t *)first = second;
    if (condition_left > condition_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 1;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    if (condition_left <= condition_right) {
        {
            register uintptr_t value_14 __asm__("r0") = 0;
            __asm__("" : "+r"(value_14));
            first = value_14;
        }
    }
    return first;
}

/* VA 0x0021431c, file offset 0x11431c. Function pointer at 0x00613c8c. */
void write_fields_21431c(uintptr_t object) __asm__("text_sub_21431c");
ORIGINAL_TEXT(text_sub_21431c)
void write_fields_21431c(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_615708;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x002182a4, file offset 0x1182a4. Function pointer at 0x00613ed8. */
void write_fields_2182a4(uintptr_t object) __asm__("text_sub_2182a4");
ORIGINAL_TEXT(text_sub_2182a4)
void write_fields_2182a4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_615708;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x0021f660, file offset 0x11f660. Function pointer at 0x0061442c. */
uintptr_t update_fields_21f660(uintptr_t first, uintptr_t second) __asm__("text_sub_21f660");
ORIGINAL_TEXT(text_sub_21f660)
uintptr_t update_fields_21f660(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r1") = *(const uint16_t *)(second + 0x98);
        __asm__("" : "+r"(field_00));
        second = field_00;
    }
    {
        register uintptr_t field_04 __asm__("r0") = *(const uint16_t *)(first + 0x32);
        __asm__("" : "+r"(field_04));
        first = field_04;
    }
    condition_left = second;
    condition_right = first;
    if (condition_left == condition_right) {
        {
            register uintptr_t value_0c __asm__("r0") = 1;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 0;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    return first;
}

/* VA 0x0021f7b4, file offset 0x11f7b4. Function pointer at 0x00614440. */
void write_fields_21f7b4(uintptr_t object) __asm__("text_sub_21f7b4");
ORIGINAL_TEXT(text_sub_21f7b4)
void write_fields_21f7b4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_615708;
    __asm__("" : "+r"(address));
    *(volatile uint32_t *)object = address;
}

/* VA 0x00221400, file offset 0x121400. Call at 0x003f9508. */
void write_fields_221400(uintptr_t object) __asm__("text_sub_221400");
ORIGINAL_TEXT(text_sub_221400)
void write_fields_221400(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_6146b4;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x002302d8, file offset 0x1302d8. Function pointer at 0x00614f74. */
void write_fields_2302d8(uintptr_t object) __asm__("text_sub_2302d8");
ORIGINAL_TEXT(text_sub_2302d8)
void write_fields_2302d8(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)virtual_method_6112a8;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(object + 4) = constant;
}

/* VA 0x00231980, file offset 0x131980. Function pointer at 0x006150c0. */
void write_fields_231980(uintptr_t object) __asm__("text_sub_231980");
ORIGINAL_TEXT(text_sub_231980)
void write_fields_231980(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_6150c0;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x002319a0, file offset 0x1319a0. Function pointer at 0x006150dc. */
void write_fields_2319a0(uintptr_t object) __asm__("text_sub_2319a0");
ORIGINAL_TEXT(text_sub_2319a0)
void write_fields_2319a0(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_6150dc;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x002321a8, file offset 0x1321a8. Call at 0x001d8ab8. */
void write_global_2321a8(uintptr_t object) __asm__("text_sub_2321a8");
ORIGINAL_TEXT(text_sub_2321a8)
void write_global_2321a8(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = 0x647e00;
    __asm__("" : "+r"(address));
    *(uint8_t *)(address + 0xc) = object;
}

/* VA 0x00232878, file offset 0x132878. Call at 0x0021cf60. */
void write_fields_232878(uintptr_t object) __asm__("text_sub_232878");
ORIGINAL_TEXT(text_sub_232878)
void write_fields_232878(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(object + 4) = constant;
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_615128;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x002328c8, file offset 0x1328c8. Call at 0x004032a8. */
void write_global_2328c8(uintptr_t object) __asm__("text_sub_2328c8");
ORIGINAL_TEXT(text_sub_2328c8)
void write_global_2328c8(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = 0x65fce0;
    __asm__("" : "+r"(address));
    *(uint32_t *)(address + 0x94) = object;
}

/* VA 0x0023d370, file offset 0x13d370. Call at 0x003ff094. */
uintptr_t write_global_23d370(uintptr_t object) __asm__("text_sub_23d370");
ORIGINAL_TEXT(text_sub_23d370)
uintptr_t write_global_23d370(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = 0x65fce0;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(address + 0x40);
    __asm__("" : "+r"(field));
    *(uint32_t *)(address + 0x40) = object;
    register uintptr_t argument __asm__("r0") = field;
    __asm__("" : "+r"(argument));
    return argument;
}

/* VA 0x0023f864, file offset 0x13f864. Call at 0x0040161c. */
void write_global_23f864(uintptr_t object) __asm__("text_sub_23f864");
ORIGINAL_TEXT(text_sub_23f864)
void write_global_23f864(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = 0x65fce0;
    __asm__("" : "+r"(address));
    *(uint32_t *)(address + 0x38) = object;
}

/* VA 0x0023f874, file offset 0x13f874. Call at 0x00401614. */
void write_global_23f874(uintptr_t object) __asm__("text_sub_23f874");
ORIGINAL_TEXT(text_sub_23f874)
void write_global_23f874(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = 0x65fce0;
    __asm__("" : "+r"(address));
    *(uint32_t *)(address + 0x34) = object;
}

/* VA 0x00240ce4, file offset 0x140ce4. Call at 0x001c40fc. */
void write_fields_240ce4(uintptr_t object, uintptr_t value) __asm__("text_sub_240ce4");
ORIGINAL_TEXT(text_sub_240ce4)
void write_fields_240ce4(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)value;
    __asm__("" : "+r"(field));
    *(uint32_t *)object = field;
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(value + 4);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(object + 4) = field_2;
    register uintptr_t field_3 __asm__("r1") = *(const uint32_t *)(value + 8);
    __asm__("" : "+r"(field_3));
    *(uint32_t *)(object + 8) = field_3;
}

/* VA 0x0024155c, file offset 0x14155c. Function pointer at 0x0060f7f0. */
void write_fields_24155c(uintptr_t object) __asm__("text_sub_24155c");
ORIGINAL_TEXT(text_sub_24155c)
void write_fields_24155c(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = ~(uint32_t)(0);
    __asm__("" : "+r"(constant));
    *(uint32_t *)object = constant;
}

/* VA 0x00243298, file offset 0x143298. Function pointer at 0x00615654. */
void write_fields_243298(uintptr_t object) __asm__("text_sub_243298");
ORIGINAL_TEXT(text_sub_243298)
void write_fields_243298(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_615654;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x00245170, file offset 0x145170. Call at 0x00184300. */
void write_fields_245170(uintptr_t object, uintptr_t value) __asm__("text_sub_245170");
ORIGINAL_TEXT(text_sub_245170)
void write_fields_245170(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(value + 8);
    __asm__("" : "+r"(field));
    *(uint32_t *)object = field;
}

/* VA 0x0024517c, file offset 0x14517c. Call at 0x001842a4. */
void write_fields_24517c(uintptr_t object, uintptr_t value) __asm__("text_sub_24517c");
ORIGINAL_TEXT(text_sub_24517c)
void write_fields_24517c(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)value;
    __asm__("" : "+r"(field));
    *(uint32_t *)(object + 8) = field;
}

/* VA 0x002451bc, file offset 0x1451bc. Function pointer at 0x00615708. */
void write_fields_2451bc(uintptr_t object) __asm__("text_sub_2451bc");
ORIGINAL_TEXT(text_sub_2451bc)
void write_fields_2451bc(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_615708;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x0024a9f0, file offset 0x14a9f0. Call at 0x0024f95c. */
void write_fields_24a9f0(uintptr_t object) __asm__("text_sub_24a9f0");
ORIGINAL_TEXT(text_sub_24a9f0)
void write_fields_24a9f0(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(volatile uint32_t *)(object + 8) = constant;
    *(volatile uint32_t *)object = object;
    *(volatile uint32_t *)(object + 0xc) = constant;
    *(volatile uint32_t *)(object + 0x10) = constant;
    *(volatile uint32_t *)(object + 0x14) = constant;
    *(volatile uint32_t *)(object + 0x18) = constant;
    *(volatile uint32_t *)(object + 4) = object;
}

/* VA 0x0024aeb8, file offset 0x14aeb8. Referenced Ghidra entry. */
uintptr_t write_field_24aeb8(uintptr_t base) __asm__("text_sub_24aeb8");
ORIGINAL_TEXT(text_sub_24aeb8)
uintptr_t write_field_24aeb8(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)base = stored_value;
    *(uint32_t *)(base + 4) = stored_value;
    return base;
}

/* VA 0x0024bca4, file offset 0x14bca4. Pointer at 0x0066dc94. */
uintptr_t write_fields_24bca4(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_24bca4");
ORIGINAL_TEXT(text_sub_24bca4)
uintptr_t write_fields_24bca4(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    register uintptr_t field __asm__("r0") = *(const uint32_t *)fourth;
    __asm__("" : "+r"(field));
    *(uint32_t *)value = field;
    register uintptr_t constant __asm__("r0") = 1;
    __asm__("" : "+r"(constant));
    return constant;
}

/* VA 0x0024c10c, file offset 0x14c10c. Pointer at 0x0066dc04. */
ORIGINAL_TEXT(text_copy_parser_value_24c10c)
uintptr_t text_copy_parser_value_24c10c(uintptr_t object, uintptr_t value, uintptr_t third)
{
    register uintptr_t field __asm__("r0") = *(const uint32_t *)third;
    __asm__("" : "+r"(field));
    *(uint32_t *)value = field;
    register uintptr_t constant __asm__("r0") = 1;
    __asm__("" : "+r"(constant));
    return constant;
}

/* VA 0x0024c8f8, file offset 0x14c8f8. Call at 0x0024f97c. */
void write_fields_24c8f8(uintptr_t object) __asm__("text_sub_24c8f8");
ORIGINAL_TEXT(text_sub_24c8f8)
void write_fields_24c8f8(uintptr_t object)
{
    register uintptr_t constant __asm__("r2") = 0;
    __asm__("" : "+r"(constant));
    register uintptr_t adjusted __asm__("r1") = object + 4;
    __asm__("" : "+r"(adjusted));
    *(volatile uint32_t *)object = constant;
    *(volatile uint32_t *)(object + 4) = adjusted;
    *(volatile uint32_t *)(object + 0xc) = constant;
    *(volatile uint32_t *)(object + 8) = adjusted;
    *(volatile uint32_t *)(object + 0x10) = constant;
    *(volatile uint32_t *)(object + 0x14) = constant;
    *(volatile uint32_t *)(object + 0x18) = constant;
}

/* VA 0x0024d794, file offset 0x14d794. Call at 0x0024f99c. */
void write_fields_24d794(uintptr_t object) __asm__("text_sub_24d794");
ORIGINAL_TEXT(text_sub_24d794)
void write_fields_24d794(uintptr_t object)
{
    register uintptr_t constant __asm__("r2") = 0;
    __asm__("" : "+r"(constant));
    register uintptr_t adjusted __asm__("r1") = object + 4;
    __asm__("" : "+r"(adjusted));
    *(volatile uint32_t *)object = constant;
    *(volatile uint32_t *)(object + 4) = adjusted;
    *(volatile uint32_t *)(object + 0xc) = constant;
    *(volatile uint32_t *)(object + 8) = adjusted;
    *(volatile uint32_t *)(object + 0x10) = constant;
    *(volatile uint32_t *)(object + 0x14) = constant;
}

/* VA 0x0024e620, file offset 0x14e620. Call at 0x0024e758. */
uintptr_t write_field_24e620(uintptr_t base) __asm__("text_sub_24e620");
ORIGINAL_TEXT(text_sub_24e620)
uintptr_t write_field_24e620(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)base = stored_value;
    *(uint32_t *)(base + 4) = stored_value;
    *(uint32_t *)(base + 8) = stored_value;
    return base;
}

/* VA 0x002583b4, file offset 0x1583b4. Call at 0x00258f84. */
uintptr_t write_global_2583b4(void) __asm__("text_sub_2583b4");
ORIGINAL_TEXT(text_sub_2583b4)
uintptr_t write_global_2583b4(void)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)data_value_66e5e8;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = 0xd;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(address + 1) = constant;
    return constant;
}

/* VA 0x00258568, file offset 0x158568. Call at 0x00252e04. */
uintptr_t update_fields_258568(uintptr_t first) __asm__("text_sub_258568");
ORIGINAL_TEXT(text_sub_258568)
uintptr_t update_fields_258568(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)first;
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    {
        register uintptr_t value_04 __asm__("r0") = first & 0x3fc00;
        __asm__("" : "+r"(value_04));
        first = value_04;
    }
    condition_left = first;
    condition_right = 0x14800;
    if (condition_left == condition_right) {
        {
            register uintptr_t value_0c __asm__("r0") = 1;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 0;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    return first;
}

/* VA 0x00259f08, file offset 0x159f08. Call at 0x00259a3c. */
uintptr_t write_fields_259f08(uintptr_t object, uintptr_t value, uintptr_t third) __asm__("text_sub_259f08");
ORIGINAL_TEXT(text_sub_259f08)
uintptr_t write_fields_259f08(uintptr_t object, uintptr_t value, uintptr_t third)
{
    register uintptr_t adjusted __asm__("r0") = object + (value << 1);
    __asm__("" : "+r"(adjusted));
    register uintptr_t constant __asm__("r3") = 0;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(adjusted + third) = constant;
    register uintptr_t constant_2 __asm__("r0") = 1;
    __asm__("" : "+r"(constant_2));
    return constant_2;
}

/* VA 0x0025a3ac, file offset 0x15a3ac. Call at 0x0025e014. */
void write_fields_25a3ac(uintptr_t object) __asm__("text_sub_25a3ac");
ORIGINAL_TEXT(text_sub_25a3ac)
void write_fields_25a3ac(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = ~(uint32_t)(0);
    __asm__("" : "+r"(constant));
    *(uint32_t *)(object + 0x18) = constant;
}

/* VA 0x0025a6a8, file offset 0x15a6a8. Call at 0x0025ada0. */
uintptr_t write_fields_25a6a8(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_25a6a8");
ORIGINAL_TEXT(text_sub_25a6a8)
uintptr_t write_fields_25a6a8(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    register uintptr_t adjusted __asm__("r0") = object + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(adjusted + 0x14);
    __asm__("" : "+r"(field));
    *(uint32_t *)third = field;
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(adjusted + 0x1c);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)fourth = field_2;
    return field_2;
}

/* VA 0x0025c20c, file offset 0x15c20c. */
void write_fields_25c20c(uintptr_t object, uintptr_t value) __asm__("text_sub_25c20c");
ORIGINAL_TEXT(text_sub_25c20c)
void write_fields_25c20c(uintptr_t object, uintptr_t value)
{
    register float scalar __asm__("s0") = 0x0.0p+0f;
    __asm__("" : "+t"(scalar));
    *(uint32_t *)object = value;
    *(float *)(object + 0x54) = scalar;
    *(float *)(object + 0x44) = scalar;
    *(float *)(object + 0x34) = scalar;
    *(float *)(object + 0x58) = scalar;
    *(float *)(object + 0x48) = scalar;
    *(float *)(object + 0x38) = scalar;
    *(float *)(object + 0x5c) = scalar;
    *(float *)(object + 0x4c) = scalar;
    *(float *)(object + 0x3c) = scalar;
    *(float *)(object + 0x60) = scalar;
    *(float *)(object + 0x50) = scalar;
    *(float *)(object + 0x40) = scalar;
}

/* VA 0x0025f158, file offset 0x15f158. Branch at 0x0025c1d8. */
void write_fields_25f158(uintptr_t object, uintptr_t value) __asm__("text_sub_25f158");
ORIGINAL_TEXT(text_sub_25f158)
void write_fields_25f158(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)value;
    __asm__("" : "+r"(field));
    *(uint32_t *)(object + 0x10) = field;
    register uintptr_t field_2 __asm__("r1") = *(const uint16_t *)(object + 0x6c);
    __asm__("" : "+r"(field_2));
    register uintptr_t adjusted __asm__("r1") = field_2 | 8;
    __asm__("" : "+r"(adjusted));
    *(uint16_t *)(object + 0x6c) = adjusted;
}

/* VA 0x00277a94, file offset 0x177a94. Call at 0x004c94d4. */
void write_fields_277a94(uintptr_t object) __asm__("text_sub_277a94");
ORIGINAL_TEXT(text_sub_277a94)
void write_fields_277a94(uintptr_t object)
{
    register float scalar __asm__("s0") = 0x0.0p+0f;
    __asm__("" : "+t"(scalar));
    *(float *)(object + 0x50) = scalar;
    *(float *)(object + 0x5c) = scalar;
}

/* VA 0x00279e78, file offset 0x179e78. Call at 0x0027b4fc. */
uintptr_t update_fields_279e78(void) __asm__("text_sub_279e78");
ORIGINAL_TEXT(text_sub_279e78)
uintptr_t update_fields_279e78(void)
{
    uintptr_t first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t address_00 __asm__("r0") = (uintptr_t)initialized_read_value_66adc8;
        __asm__("" : "+r"(address_00));
        first = address_00;
    }
    {
        register uintptr_t field_04 __asm__("r0") = *(const uint32_t *)(first + 0x18);
        __asm__("" : "+r"(field_04));
        first = field_04;
    }
    {
        register uintptr_t value_08 __asm__("r0") = first & 7;
        __asm__("" : "+r"(value_08));
        first = value_08;
    }
    condition_left = first;
    condition_right = 2;
    if (condition_left == condition_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 1;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_14 __asm__("r0") = 0;
            __asm__("" : "+r"(value_14));
            first = value_14;
        }
    }
    return first;
}

/* VA 0x00279f58, file offset 0x179f58. Call at 0x0027b918. */
void write_global_279f58(uintptr_t object) __asm__("text_sub_279f58");
ORIGINAL_TEXT(text_sub_279f58)
void write_global_279f58(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    *(uint8_t *)(address + 0xa) = object;
}

/* VA 0x0027a1f8, file offset 0x17a1f8. Call at 0x0027a008. */
void write_global_27a1f8(uintptr_t object) __asm__("text_sub_27a1f8");
ORIGINAL_TEXT(text_sub_27a1f8)
void write_global_27a1f8(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    *(uint8_t *)(address + 0xd) = object;
}

/* VA 0x0027a394, file offset 0x17a394. Call at 0x0027afb4. */
uintptr_t write_global_27a394(void) __asm__("text_sub_27a394");
ORIGINAL_TEXT(text_sub_27a394)
uintptr_t write_global_27a394(void)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = 1;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(address + 9) = constant;
    return constant;
}

/* VA 0x0027a608, file offset 0x17a608. Call at 0x0027b4d0. */
uintptr_t write_global_27a608(void) __asm__("text_sub_27a608");
ORIGINAL_TEXT(text_sub_27a608)
uintptr_t write_global_27a608(void)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = 0;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(address + 1) = constant;
    return constant;
}

/* VA 0x0027b788, file offset 0x17b788. Call at 0x0027cafc. */
void write_global_27b788(uintptr_t object) __asm__("text_sub_27b788");
ORIGINAL_TEXT(text_sub_27b788)
void write_global_27b788(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)zero_storage_66ade4;
    __asm__("" : "+r"(address));
    *(uint32_t *)(address + 8) = object;
}

/* VA 0x0027bac0, file offset 0x17bac0. Call at 0x0027cb00. */
uintptr_t write_global_27bac0(void) __asm__("text_sub_27bac0");
ORIGINAL_TEXT(text_sub_27bac0)
uintptr_t write_global_27bac0(void)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)zero_storage_66ade4;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = 1;
    __asm__("" : "+r"(constant));
    *(uint8_t *)address = constant;
    return constant;
}

/* VA 0x0027bc40, file offset 0x17bc40. Call at 0x0027cb08. */
void write_global_27bc40(uintptr_t object) __asm__("text_sub_27bc40");
ORIGINAL_TEXT(text_sub_27bc40)
void write_global_27bc40(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)zero_storage_66ade4;
    __asm__("" : "+r"(address));
    *(uint8_t *)(address + 1) = object;
}

/* VA 0x0027bce8, file offset 0x17bce8. Call at 0x0027caf4. */
void write_global_27bce8(uintptr_t object) __asm__("text_sub_27bce8");
ORIGINAL_TEXT(text_sub_27bce8)
void write_global_27bce8(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)zero_storage_66ade4;
    __asm__("" : "+r"(address));
    *(uint32_t *)(address + 4) = object;
}

/* VA 0x00287c94, file offset 0x187c94. */
void write_fields_287c94(uintptr_t object) __asm__("text_sub_287c94");
ORIGINAL_TEXT(text_sub_287c94)
void write_fields_287c94(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = ~(uint32_t)(0);
    __asm__("" : "+r"(constant));
    *(uint32_t *)object = constant;
}

/* VA 0x0028804c, file offset 0x18804c. Call at 0x002c5ad0. */
void write_fields_28804c(uintptr_t object) __asm__("text_sub_28804c");
ORIGINAL_TEXT(text_sub_28804c)
void write_fields_28804c(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)object = constant;
    *(uint32_t *)(object + 4) = constant;
    *(uint32_t *)(object + 8) = constant;
    *(uint8_t *)(object + 0xc) = constant;
}

/* VA 0x002907c8, file offset 0x1907c8. Function pointer at 0x00615dc8. */
void write_fields_2907c8(uintptr_t object) __asm__("text_sub_2907c8");
ORIGINAL_TEXT(text_sub_2907c8)
void write_fields_2907c8(uintptr_t object)
{
    register uintptr_t address __asm__("r2") = (uintptr_t)virtual_method_615dc8;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)object = address;
    register uintptr_t address_2 __asm__("r2") = (uintptr_t)data_value_66b1f4;
    __asm__("" : "+r"(address_2));
    *(uint32_t *)address_2 = constant;
}

/* VA 0x002960e8, file offset 0x1960e8. Call at 0x0029c450. */
uintptr_t write_field_2960e8(uintptr_t base) __asm__("text_sub_2960e8");
ORIGINAL_TEXT(text_sub_2960e8)
uintptr_t write_field_2960e8(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)base = stored_value;
    *(uint32_t *)(base + 4) = stored_value;
    *(uint32_t *)(base + 8) = stored_value;
    *(uint8_t *)(base + 0xc) = stored_value;
    return base;
}

/* VA 0x00297718, file offset 0x197718. Function pointer at 0x00615e00. */
void write_fields_297718(uintptr_t object) __asm__("text_sub_297718");
ORIGINAL_TEXT(text_sub_297718)
void write_fields_297718(uintptr_t object)
{
    register uintptr_t address __asm__("r2") = (uintptr_t)virtual_method_615dc8;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)object = address;
    register uintptr_t address_2 __asm__("r2") = (uintptr_t)data_value_66b1f4;
    __asm__("" : "+r"(address_2));
    *(uint32_t *)address_2 = constant;
}

/* VA 0x00297c18, file offset 0x197c18. Function pointer at 0x00615e28. */
void write_fields_297c18(uintptr_t object) __asm__("text_sub_297c18");
ORIGINAL_TEXT(text_sub_297c18)
void write_fields_297c18(uintptr_t object)
{
    register uintptr_t address __asm__("r2") = (uintptr_t)virtual_method_615dc8;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)object = address;
    register uintptr_t address_2 __asm__("r2") = (uintptr_t)data_value_66b1f4;
    __asm__("" : "+r"(address_2));
    *(uint32_t *)address_2 = constant;
}

/* VA 0x002996fc, file offset 0x1996fc. Function pointer at 0x00615e50. */
void write_fields_2996fc(uintptr_t object) __asm__("text_sub_2996fc");
ORIGINAL_TEXT(text_sub_2996fc)
void write_fields_2996fc(uintptr_t object)
{
    register uintptr_t address __asm__("r2") = (uintptr_t)virtual_method_615dc8;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)object = address;
    register uintptr_t address_2 __asm__("r2") = (uintptr_t)data_value_66b1f4;
    __asm__("" : "+r"(address_2));
    *(uint32_t *)address_2 = constant;
}

/* VA 0x0029c2ec, file offset 0x19c2ec. Call at 0x0029a704. */
void write_fields_29c2ec(uintptr_t object) __asm__("text_sub_29c2ec");
ORIGINAL_TEXT(text_sub_29c2ec)
void write_fields_29c2ec(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(volatile uint32_t *)object = constant;
    *(volatile uint32_t *)(object + 4) = constant;
    *(volatile uint32_t *)(object + 8) = constant;
}

/* VA 0x0029dfb4, file offset 0x19dfb4. Call at 0x0034fbc0. */
void write_fields_29dfb4(uintptr_t object) __asm__("text_sub_29dfb4");
ORIGINAL_TEXT(text_sub_29dfb4)
void write_fields_29dfb4(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)object = constant;
    *(uint32_t *)(object + 4) = constant;
    *(uint32_t *)(object + 8) = constant;
    *(uint32_t *)(object + 0xc) = constant;
}

/* VA 0x0029e974, file offset 0x19e974. Call at 0x002a0350. */
void write_fields_29e974(uintptr_t object) __asm__("text_sub_29e974");
ORIGINAL_TEXT(text_sub_29e974)
void write_fields_29e974(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_615eb4;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x002a7298, file offset 0x1a7298. Function pointer at 0x006160bc. */
uintptr_t write_fields_2a7298(uintptr_t object, uintptr_t value, uintptr_t third) __asm__("text_sub_2a7298");
ORIGINAL_TEXT(text_sub_2a7298)
uintptr_t write_fields_2a7298(uintptr_t object, uintptr_t value, uintptr_t third)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)third;
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r0") = object + (value << 2);
    __asm__("" : "+r"(adjusted));
    *(uint32_t *)(adjusted + 0xb4) = field;
    return adjusted;
}

/* VA 0x002a73c0, file offset 0x1a73c0. Function pointer at 0x006160cc. */
uintptr_t write_fields_2a73c0(uintptr_t object, uintptr_t value, uintptr_t third) __asm__("text_sub_2a73c0");
ORIGINAL_TEXT(text_sub_2a73c0)
uintptr_t write_fields_2a73c0(uintptr_t object, uintptr_t value, uintptr_t third)
{
    register uintptr_t adjusted __asm__("r3") = value & ~(uint32_t)(3);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r0") = object + 0xb4;
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t adjusted_3 __asm__("r1") = value & 3;
    __asm__("" : "+r"(adjusted_3));
    register uintptr_t adjusted_4 __asm__("r0") = adjusted_2 + adjusted;
    __asm__("" : "+r"(adjusted_4));
    *(uint8_t *)(adjusted_4 + adjusted_3) = third;
    return adjusted_4;
}

/* VA 0x002a79a8, file offset 0x1a79a8. Function pointer at 0x00616118. */
uintptr_t write_fields_2a79a8(uintptr_t object, uintptr_t value, uintptr_t third) __asm__("text_sub_2a79a8");
ORIGINAL_TEXT(text_sub_2a79a8)
uintptr_t write_fields_2a79a8(uintptr_t object, uintptr_t value, uintptr_t third)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)third;
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r0") = object + (value << 2);
    __asm__("" : "+r"(adjusted));
    *(uint32_t *)(adjusted + 0xa8) = field;
    return adjusted;
}

/* VA 0x002a79d0, file offset 0x1a79d0. Function pointer at 0x00616128. */
uintptr_t write_fields_2a79d0(uintptr_t object, uintptr_t value, uintptr_t third) __asm__("text_sub_2a79d0");
ORIGINAL_TEXT(text_sub_2a79d0)
uintptr_t write_fields_2a79d0(uintptr_t object, uintptr_t value, uintptr_t third)
{
    register uintptr_t adjusted __asm__("r3") = value & ~(uint32_t)(3);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r0") = object + 0xa8;
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t adjusted_3 __asm__("r1") = value & 3;
    __asm__("" : "+r"(adjusted_3));
    register uintptr_t adjusted_4 __asm__("r0") = adjusted_2 + adjusted;
    __asm__("" : "+r"(adjusted_4));
    *(uint8_t *)(adjusted_4 + adjusted_3) = third;
    return adjusted_4;
}

/* VA 0x002ac43c, file offset 0x1ac43c. Function pointer at 0x006162cc. */
void write_fields_2ac43c(uintptr_t object) __asm__("text_sub_2ac43c");
ORIGINAL_TEXT(text_sub_2ac43c)
void write_fields_2ac43c(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_6162cc;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x002b26a0, file offset 0x1b26a0. Call at 0x002bbf84. */
void write_fields_2b26a0(uintptr_t object, uintptr_t value) __asm__("text_sub_2b26a0");
ORIGINAL_TEXT(text_sub_2b26a0)
void write_fields_2b26a0(uintptr_t object, uintptr_t value)
{
    register uintptr_t address __asm__("r2") = (uintptr_t)descending_float_curve_5ee860;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(address + (value << 2));
    __asm__("" : "+r"(field));
    *(uint32_t *)(object + 0x10) = field;
}

/* VA 0x002b2974, file offset 0x1b2974. Call at 0x002c1660. */
void write_fields_2b2974(uintptr_t object) __asm__("text_sub_2b2974");
ORIGINAL_TEXT(text_sub_2b2974)
void write_fields_2b2974(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 0xc);
    __asm__("" : "+r"(field));
    *(uint32_t *)(object + 0x14) = field;
}

/* VA 0x002b35a8, file offset 0x1b35a8. Call at 0x002b35c0. */
void write_fields_2b35a8(uintptr_t object) __asm__("text_sub_2b35a8");
ORIGINAL_TEXT(text_sub_2b35a8)
void write_fields_2b35a8(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)object = constant;
    *(uint32_t *)(object + 4) = constant;
}

/* VA 0x002b49cc, file offset 0x1b49cc. */
uintptr_t write_field_2b49cc(uintptr_t base) __asm__("text_sub_2b49cc");
ORIGINAL_TEXT(text_sub_2b49cc)
uintptr_t write_field_2b49cc(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)base = stored_value;
    *(uint32_t *)(base + 4) = stored_value;
    *(uint8_t *)(base + 8) = stored_value;
    return base;
}

/* VA 0x002b7ab8, file offset 0x1b7ab8. Call at 0x002bd090. */
uintptr_t write_field_2b7ab8(uintptr_t base) __asm__("text_sub_2b7ab8");
ORIGINAL_TEXT(text_sub_2b7ab8)
uintptr_t write_field_2b7ab8(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)base = stored_value;
    *(uint32_t *)(base + 4) = stored_value;
    return base;
}

/* VA 0x002b7d68, file offset 0x1b7d68. Call at 0x002b5260. */
uintptr_t write_field_2b7d68(uintptr_t base) __asm__("text_sub_2b7d68");
ORIGINAL_TEXT(text_sub_2b7d68)
uintptr_t write_field_2b7d68(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(base + 0x38) = stored_value;
    *(uint32_t *)(base + 0x3c) = stored_value;
    *(uint32_t *)(base + 0x40) = stored_value;
    return base;
}

/* VA 0x002b7e88, file offset 0x1b7e88. Call at 0x002bf4f8. */
void write_fields_2b7e88(uintptr_t object) __asm__("text_sub_2b7e88");
ORIGINAL_TEXT(text_sub_2b7e88)
void write_fields_2b7e88(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)object = constant;
    *(uint32_t *)(object + 4) = constant;
    *(uint32_t *)(object + 8) = constant;
}

/* VA 0x002b7fb4, file offset 0x1b7fb4. Function pointer at 0x006166fc. */
void write_fields_2b7fb4(uintptr_t object) __asm__("text_sub_2b7fb4");
ORIGINAL_TEXT(text_sub_2b7fb4)
void write_fields_2b7fb4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_6166fc;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x002b9fec, file offset 0x1b9fec. Pointer at 0x005ede70. */
void write_fields_2b9fec(uintptr_t object, float scalar_1) __asm__("text_sub_2b9fec");
ORIGINAL_TEXT(text_sub_2b9fec)
void write_fields_2b9fec(uintptr_t object, float scalar_1)
{
    *(float *)(object + 0x104) = scalar_1;
}

/* VA 0x002ba098, file offset 0x1ba098. Pointer at 0x005ede80. */
void write_fields_2ba098(uintptr_t object, float scalar_1) __asm__("text_sub_2ba098");
ORIGINAL_TEXT(text_sub_2ba098)
void write_fields_2ba098(uintptr_t object, float scalar_1)
{
    *(float *)(object + 0x18) = scalar_1;
}

/* VA 0x002ba228, file offset 0x1ba228. Pointer at 0x005ede68. */
void write_fields_2ba228(uintptr_t object, float scalar_1) __asm__("text_sub_2ba228");
ORIGINAL_TEXT(text_sub_2ba228)
void write_fields_2ba228(uintptr_t object, float scalar_1)
{
    *(float *)(object + 0x14) = scalar_1;
}

/* VA 0x002ba284, file offset 0x1ba284. Pointer at 0x005ede78. */
void write_fields_2ba284(uintptr_t object, uintptr_t value, float scalar_1) __asm__("text_sub_2ba284");
ORIGINAL_TEXT(text_sub_2ba284)
void write_fields_2ba284(uintptr_t object, uintptr_t value, float scalar_1)
{
    *(float *)(object + 0x108) = scalar_1;
    *(uint8_t *)(object + 0xfe) = value;
}

/* VA 0x002ba290, file offset 0x1ba290. Call at 0x002b4050. */
uintptr_t write_fields_2ba290(uintptr_t object, uintptr_t value, uintptr_t third) __asm__("text_sub_2ba290");
ORIGINAL_TEXT(text_sub_2ba290)
uintptr_t write_fields_2ba290(uintptr_t object, uintptr_t value, uintptr_t third)
{
    register uintptr_t adjusted __asm__("r0") = object + (value << 1);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r0") = adjusted + 0x100;
    __asm__("" : "+r"(adjusted_2));
    *(uint16_t *)(adjusted_2 + 0xc) = third;
    return adjusted_2;
}

/* VA 0x002bab1c, file offset 0x1bab1c. Pointer at 0x005ede60. */
void write_fields_2bab1c(uintptr_t object, float scalar_1) __asm__("text_sub_2bab1c");
ORIGINAL_TEXT(text_sub_2bab1c)
void write_fields_2bab1c(uintptr_t object, float scalar_1)
{
    *(float *)(object + 0x10) = scalar_1;
}

/* VA 0x002babe8, file offset 0x1babe8. Pointer at 0x005ede58. */
void write_fields_2babe8(uintptr_t object, float scalar_1) __asm__("text_sub_2babe8");
ORIGINAL_TEXT(text_sub_2babe8)
void write_fields_2babe8(uintptr_t object, float scalar_1)
{
    *(float *)(object + 0xc) = scalar_1;
}

/* VA 0x002bad68, file offset 0x1bad68. Pointer at 0x005ede50. */
void write_fields_2bad68(uintptr_t object, float scalar_1) __asm__("text_sub_2bad68");
ORIGINAL_TEXT(text_sub_2bad68)
void write_fields_2bad68(uintptr_t object, float scalar_1)
{
    *(float *)(object + 8) = scalar_1;
}

/* VA 0x002bc33c, file offset 0x1bc33c. Function pointer at 0x0061675c. */
uintptr_t write_field_2bc33c(uintptr_t base) __asm__("text_sub_2bc33c");
ORIGINAL_TEXT(text_sub_2bc33c)
uintptr_t write_field_2bc33c(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(base + 0xd) = stored_value;
    return base;
}

/* VA 0x002bc924, file offset 0x1bc924. Call at 0x002b3ef0. */
void write_fields_2bc924(uintptr_t object, uintptr_t value, float scalar_1) __asm__("text_sub_2bc924");
ORIGINAL_TEXT(text_sub_2bc924)
void write_fields_2bc924(uintptr_t object, uintptr_t value, float scalar_1)
{
    *(float *)(object + 0x28) = scalar_1;
    *(uint8_t *)(object + 0x2c) = value;
}

/* VA 0x002bc930, file offset 0x1bc930. Call at 0x002b3f14. */
uintptr_t write_fields_2bc930(uintptr_t object, uintptr_t value, float scalar_1) __asm__("text_sub_2bc930");
ORIGINAL_TEXT(text_sub_2bc930)
uintptr_t write_fields_2bc930(uintptr_t object, uintptr_t value, float scalar_1)
{
    uintptr_t adjusted = object + (value << 2);
    *(float *)(adjusted + 0x38) = scalar_1;
    return adjusted;
}

/* VA 0x002bc9e8, file offset 0x1bc9e8. Function pointer at 0x006167ac. */
void write_fields_2bc9e8(uintptr_t object) __asm__("text_sub_2bc9e8");
ORIGINAL_TEXT(text_sub_2bc9e8)
void write_fields_2bc9e8(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_6167ac;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x002bcb58, file offset 0x1bcb58. Call at 0x002b04d0. */
uintptr_t write_field_2bcb58(uintptr_t base) __asm__("text_sub_2bcb58");
ORIGINAL_TEXT(text_sub_2bcb58)
uintptr_t write_field_2bcb58(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)base = stored_value;
    *(uint32_t *)(base + 4) = stored_value;
    *(uint32_t *)(base + 8) = stored_value;
    *(uint32_t *)(base + 0xc) = stored_value;
    return base;
}

/* VA 0x002c10a8, file offset 0x1c10a8. Call at 0x002b4020. */
uintptr_t write_global_2c10a8(uintptr_t object, uintptr_t value) __asm__("text_sub_2c10a8");
ORIGINAL_TEXT(text_sub_2c10a8)
uintptr_t write_global_2c10a8(uintptr_t object, uintptr_t value)
{
    register uintptr_t address __asm__("r2") = 0x687e84;
    __asm__("" : "+r"(address));
    register uintptr_t adjusted __asm__("r0") = address + (object << 1);
    __asm__("" : "+r"(adjusted));
    *(uint16_t *)adjusted = value;
    return adjusted;
}

/* VA 0x002c2168, file offset 0x1c2168. Call at 0x002bc1cc. */
void write_fields_2c2168(uintptr_t object, uintptr_t value, float scalar_1) __asm__("text_sub_2c2168");
ORIGINAL_TEXT(text_sub_2c2168)
void write_fields_2c2168(uintptr_t object, uintptr_t value, float scalar_1)
{
    *(float *)(object + 0x154) = scalar_1;
    *(uint8_t *)(object + 0x13e) = value;
}

/* VA 0x002c8490, file offset 0x1c8490. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_itemeffect_isupdatetiming_2c8490)
uintptr_t text_app_tool_itemeffect_isupdatetiming_2c8490(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t adjusted_00 __asm__("r1") = second + (second << 1);
        __asm__("" : "+r"(adjusted_00));
        second = adjusted_00;
    }
    {
        register uintptr_t address_04 __asm__("r2") = 0x597dcc;
        __asm__("" : "+r"(address_04));
        third = address_04;
    }
    {
        register uintptr_t adjusted_08 __asm__("r0") = first + (second << 3);
        __asm__("" : "+r"(adjusted_08));
        first = adjusted_08;
    }
    {
        register uintptr_t field_0c __asm__("r1") = *(const uint8_t *)(first + 0x10);
        __asm__("" : "+r"(field_0c));
        second = field_0c;
    }
    {
        register uintptr_t field_10 __asm__("r0") = *(const uint16_t *)(first + 0x1a);
        __asm__("" : "+r"(field_10));
        first = field_10;
    }
    {
        register uintptr_t adjusted_14 __asm__("r1") = second + (second << 1);
        __asm__("" : "+r"(adjusted_14));
        second = adjusted_14;
    }
    {
        register uintptr_t adjusted_18 __asm__("r1") = third + (second << 2);
        __asm__("" : "+r"(adjusted_18));
        second = adjusted_18;
    }
    {
        register uintptr_t field_1c __asm__("r1") = *(const uint32_t *)(second + 8);
        __asm__("" : "+r"(field_1c));
        second = field_1c;
    }
    condition_left = first;
    condition_right = second;
    if (condition_left == condition_right) {
        {
            register uintptr_t value_24 __asm__("r0") = 1;
            __asm__("" : "+r"(value_24));
            first = value_24;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_28 __asm__("r0") = 0;
            __asm__("" : "+r"(value_28));
            first = value_28;
        }
    }
    return first;
}

/* VA 0x002d2764, file offset 0x1d2764. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_listmenu_deletemenu_2d2764)
uintptr_t text_app_tool_listmenu_deletemenu_2d2764(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r1") = object + 0x300;
    __asm__("" : "+r"(adjusted));
    register uintptr_t constant __asm__("r0") = 4;
    __asm__("" : "+r"(constant));
    *(uint16_t *)(adjusted + 0x5c) = constant;
    return constant;
}

/* VA 0x002d30bc, file offset 0x1d30bc. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_listmenu_isinstancedelete_2d30bc)
uintptr_t text_app_tool_listmenu_isinstancedelete_2d30bc(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t adjusted_00 __asm__("r0") = first + 0x300;
        __asm__("" : "+r"(adjusted_00));
        first = adjusted_00;
    }
    {
        register uintptr_t field_04 __asm__("r0") = *(const uint16_t *)(first + 0x5c);
        __asm__("" : "+r"(field_04));
        first = field_04;
    }
    condition_left = first;
    condition_right = 6;
    if (condition_left == condition_right) {
        {
            register uintptr_t value_0c __asm__("r0") = 1;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 0;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    return first;
}

/* VA 0x002d9188, file offset 0x1d9188. Call at 0x002e3efc. */
uintptr_t update_fields_2d9188(uintptr_t first) __asm__("text_sub_2d9188");
ORIGINAL_TEXT(text_sub_2d9188)
uintptr_t update_fields_2d9188(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint8_t *)(first + 0x10);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = 4;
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

/* VA 0x002d93a8, file offset 0x1d93a8. Call at 0x002e3ff4. */
uintptr_t update_fields_2d93a8(uintptr_t first) __asm__("text_sub_2d93a8");
ORIGINAL_TEXT(text_sub_2d93a8)
uintptr_t update_fields_2d93a8(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint8_t *)(first + 0x10);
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

/* VA 0x002da8cc, file offset 0x1da8cc. Function pointer at 0x005b9b50. */
void write_fields_2da8cc(uintptr_t object, uintptr_t value) __asm__("text_sub_2da8cc");
ORIGINAL_TEXT(text_sub_2da8cc)
void write_fields_2da8cc(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint8_t *)(value + 0xcc);
    __asm__("" : "+r"(field));
    *(uint8_t *)(object + 0x2c) = field;
    register uintptr_t field_2 __asm__("r2") = *(const uint8_t *)(value + 0xcd);
    __asm__("" : "+r"(field_2));
    *(uint8_t *)(object + 0x2d) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(value + 0xce);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(object + 0x2e) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint8_t *)(value + 0xcf);
    __asm__("" : "+r"(field_4));
    *(uint8_t *)(object + 0x2f) = field_4;
    register uintptr_t field_5 __asm__("r2") = *(const uint8_t *)(value + 0xd0);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(object + 0x30) = field_5;
    register uintptr_t field_6 __asm__("r1") = *(const uint8_t *)(value + 0xd1);
    __asm__("" : "+r"(field_6));
    *(uint8_t *)(object + 0x31) = field_6;
}

/* VA 0x002df1dc, file offset 0x1df1dc. Call at 0x002dcde4. */
void write_fields_2df1dc(uintptr_t object, uintptr_t value) __asm__("text_sub_2df1dc");
ORIGINAL_TEXT(text_sub_2df1dc)
void write_fields_2df1dc(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(value + 8);
    __asm__("" : "+r"(field));
    *(uint32_t *)object = field;
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(value + 0xc);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(object + 4) = field_2;
    register uintptr_t field_3 __asm__("r1") = *(const uint32_t *)(value + 0x10);
    __asm__("" : "+r"(field_3));
    *(uint32_t *)(object + 8) = field_3;
}

/* VA 0x002e2d54, file offset 0x1e2d54. Function pointer at 0x0061734c. */
uintptr_t write_fields_2e2d54(uintptr_t object) __asm__("text_sub_2e2d54");
ORIGINAL_TEXT(text_sub_2e2d54)
uintptr_t write_fields_2e2d54(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 0x30);
    __asm__("" : "+r"(field));
    register uintptr_t constant __asm__("r0") = 1;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(field + 0xc0) = constant;
    return constant;
}

/* VA 0x002e4620, file offset 0x1e4620. Function pointer at 0x006176f8. */
uintptr_t write_field_2e4620(uintptr_t base) __asm__("text_sub_2e4620");
ORIGINAL_TEXT(text_sub_2e4620)
uintptr_t write_field_2e4620(uintptr_t base)
{
    uint32_t field = *(uint32_t *)(base + 0x30);
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(field + 0xe4) = stored_value;
    *(uint32_t *)(base + 4) = stored_value;
    return base;
}

/* VA 0x002e89e4, file offset 0x1e89e4. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_iconobject_isreplacetex_2e89e4)
uintptr_t text_app_tool_iconobject_isreplacetex_2e89e4(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0x28);
    condition_left = first;
    condition_right = 3;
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

/* VA 0x002eb184, file offset 0x1eb184. Call at 0x002f5698. */
void write_fields_2eb184(uintptr_t object, uintptr_t value) __asm__("text_sub_2eb184");
ORIGINAL_TEXT(text_sub_2eb184)
void write_fields_2eb184(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)value;
    __asm__("" : "+r"(field));
    *(uint32_t *)(object + 8) = field;
    register uintptr_t field_2 __asm__("r1") = *(const uint32_t *)(value + 4);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(object + 0xc) = field_2;
}

/* VA 0x002ebbc0, file offset 0x1ebbc0. Function pointer at 0x00617bc4. */
uintptr_t write_fields_2ebbc0(uintptr_t object) __asm__("text_sub_2ebbc0");
ORIGINAL_TEXT(text_sub_2ebbc0)
uintptr_t write_fields_2ebbc0(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 0x88);
    __asm__("" : "+r"(field));
    register uintptr_t constant __asm__("r2") = 1;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(field + 0xd8) = constant;
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(object + 0x88);
    __asm__("" : "+r"(field_2));
    *(uint8_t *)(field_2 + 0xd9) = constant;
    register uintptr_t argument __asm__("r0") = constant;
    __asm__("" : "+r"(argument));
    return argument;
}

/* VA 0x002ee594, file offset 0x1ee594. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_cursormanager_setpos_2ee594)
uintptr_t text_app_tool_cursormanager_setpos_2ee594(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r2") = *(const uint8_t *)(first + 0x14);
        __asm__("" : "+r"(field_00));
        third = field_00;
    }
    condition_left = third;
    condition_right = second;
    if (condition_left != condition_right) {
        *(uint8_t *)(first + 0x15) = third;
    }
    if (condition_left != condition_right) {
        *(uint8_t *)(first + 0x14) = second;
    }
    if (condition_left == condition_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 0;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_14 __asm__("r0") = 1;
            __asm__("" : "+r"(value_14));
            first = value_14;
        }
    }
    return first;
}

/* VA 0x002f16c8, file offset 0x1f16c8. Function pointer at 0x00617e20. */
void update_fields_2f16c8(uintptr_t first) __asm__("text_sub_2f16c8");
ORIGINAL_TEXT(text_sub_2f16c8)
void update_fields_2f16c8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r1") = *(const uint8_t *)(first + 0x30);
        __asm__("" : "+r"(field_00));
        second = field_00;
    }
    condition_left = second;
    condition_right = 2;
    if (condition_left != condition_right) {
        goto block_1c;
    }
    {
        register uintptr_t value_0c __asm__("r2") = 0;
        __asm__("" : "+r"(value_0c));
        third = value_0c;
    }
    {
        register uintptr_t value_10 __asm__("r1") = 3;
        __asm__("" : "+r"(value_10));
        second = value_10;
    }
    *(uint8_t *)(first + 0x31) = third;
    *(uint8_t *)(first + 0x30) = second;
    block_1c:
    {
        register uintptr_t value_1c __asm__("r1") = 1;
        __asm__("" : "+r"(value_1c));
        second = value_1c;
    }
    *(uint8_t *)(first + 0x34) = second;
    return;
}

/* VA 0x002f2c4c, file offset 0x1f2c4c. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_charasimplemodel_terminate_2f2c4c)
void text_app_tool_charasimplemodel_terminate_2f2c4c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r1") = *(const uint8_t *)(first + 4);
        __asm__("" : "+r"(field_00));
        second = field_00;
    }
    condition_left = second;
    condition_right = 2;
    if (condition_left != condition_right) {
        goto block_1c;
    }
    {
        register uintptr_t value_0c __asm__("r2") = 0;
        __asm__("" : "+r"(value_0c));
        third = value_0c;
    }
    {
        register uintptr_t value_10 __asm__("r1") = 3;
        __asm__("" : "+r"(value_10));
        second = value_10;
    }
    *(uint8_t *)(first + 0x1c) = third;
    *(uint8_t *)(first + 4) = second;
    block_1c:
    {
        register uintptr_t value_1c __asm__("r1") = 1;
        __asm__("" : "+r"(value_1c));
        second = value_1c;
    }
    *(uint8_t *)(first + 0x1d) = second;
    return;
}

/* VA 0x00305a28, file offset 0x205a28. */
uintptr_t write_field_305a28(uintptr_t base) __asm__("text_sub_305a28");
ORIGINAL_TEXT(text_sub_305a28)
uintptr_t write_field_305a28(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)base = stored_value;
    *(uint32_t *)(base + 4) = stored_value;
    *(uint32_t *)(base + 8) = stored_value;
    return base;
}

/* VA 0x00306130, file offset 0x206130. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_effectutil_effectutil_306130)
void text_app_util_effectutil_effectutil_306130(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_618234;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(object + 4) = constant;
    *(uint32_t *)(object + 8) = constant;
    *(uint8_t *)(object + 0xc) = constant;
    *(uint32_t *)(object + 0x10) = constant;
    *(uint32_t *)(object + 0x14) = constant;
    *(uint32_t *)(object + 0x18) = constant;
    *(uint32_t *)(object + 0x1c) = constant;
    *(uint32_t *)(object + 0x20) = constant;
    *(uint32_t *)(object + 0x24) = constant;
}

/* VA 0x0030c308, file offset 0x20c308. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_keyrepeatcontroller_keyrepeatcontroller_30c308)
void text_app_util_keyrepeatcontroller_keyrepeatcontroller_30c308(uintptr_t object, uintptr_t value, uintptr_t third)
{
    register uintptr_t address __asm__("ip") = (uintptr_t)(mapped_pointer_slots_61827c + 8);
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r3") = 0;
    __asm__("" : "+r"(constant));
    *(volatile uint32_t *)(object + 4) = constant;
    *(volatile uint32_t *)object = address;
    *(volatile uint32_t *)(object + 8) = constant;
    *(volatile uint32_t *)(object + 0xc) = constant;
    *(volatile uint32_t *)(object + 0x18) = value;
    *(volatile uint32_t *)(object + 0x14) = third;
    *(volatile uint32_t *)(object + 0x10) = constant;
}

/* VA 0x0030c3c4, file offset 0x20c3c4. Call at 0x00306658. */
uintptr_t write_field_30c3c4(uintptr_t base) __asm__("text_sub_30c3c4");
ORIGINAL_TEXT(text_sub_30c3c4)
uintptr_t write_field_30c3c4(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(base + 4) = stored_value;
    *(uint16_t *)(base + 8) = stored_value;
    *(uint32_t *)(base + 0xc) = stored_value;
    *(uint32_t *)(base + 0x10) = stored_value;
    *(uint32_t *)(base + 0x14) = stored_value;
    *(uint32_t *)(base + 0x18) = stored_value;
    return base;
}

/* VA 0x0030ca14, file offset 0x20ca14. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_appdemoutilityhelper_appdemoutilityhelper_30ca14)
void text_app_util_appdemoutilityhelper_appdemoutilityhelper_30ca14(uintptr_t object)
{
    register uintptr_t address __asm__("r2") = (uintptr_t)virtual_method_6182b4;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(volatile uint32_t *)(object + 4) = constant;
    *(volatile uint32_t *)object = address;
    *(volatile uint32_t *)(object + 8) = constant;
}

/* VA 0x0030ccb0, file offset 0x20ccb0. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_apputilfilecontrolstate_isend_30ccb0)
uintptr_t text_app_util_apputilfilecontrolstate_isend_30ccb0(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint8_t *)(first + 0x1f);
    condition_left = first;
    condition_right = 5;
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

/* VA 0x0030e434, file offset 0x20e434. Call at 0x00308980. */
uintptr_t write_field_30e434(uintptr_t base) __asm__("text_sub_30e434");
ORIGINAL_TEXT(text_sub_30e434)
uintptr_t write_field_30e434(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(base + 0xa0) = stored_value;
    return base;
}

/* VA 0x0030e464, file offset 0x20e464. Function pointer at 0x00618364. */
uintptr_t update_fields_30e464(uintptr_t first) __asm__("text_sub_30e464");
ORIGINAL_TEXT(text_sub_30e464)
uintptr_t update_fields_30e464(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r1") = *(const uint32_t *)(first + 0x8c);
        __asm__("" : "+r"(field_00));
        second = field_00;
    }
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        {
            register uintptr_t value_08 __asm__("r0") = 0;
            __asm__("" : "+r"(value_08));
            first = value_08;
        }
    }
    if (condition_left == condition_right) {
        {
            register uintptr_t adjusted_0c __asm__("r0") = first + 0x80;
            __asm__("" : "+r"(adjusted_0c));
            first = adjusted_0c;
        }
    }
    return first;
}

/* VA 0x0030e478, file offset 0x20e478. Function pointer at 0x00618368. */
uintptr_t update_fields_30e478(uintptr_t first) __asm__("text_sub_30e478");
ORIGINAL_TEXT(text_sub_30e478)
uintptr_t update_fields_30e478(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r1") = *(const uint32_t *)(first + 0x8c);
        __asm__("" : "+r"(field_00));
        second = field_00;
    }
    {
        register uintptr_t adjusted_04 __asm__("r1") = second + 1;
        __asm__("" : "+r"(adjusted_04));
        second = adjusted_04;
    }
    condition_left = second;
    condition_right = 1;
    *(uint32_t *)(first + 0x8c) = second;
    if (condition_left == condition_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 0;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_14 __asm__("r0") = 1;
            __asm__("" : "+r"(value_14));
            first = value_14;
        }
    }
    return first;
}

/* VA 0x0030f084, file offset 0x20f084. Function pointer at 0x006183ac. */
uintptr_t update_fields_30f084(uintptr_t first) __asm__("text_sub_30f084");
ORIGINAL_TEXT(text_sub_30f084)
uintptr_t update_fields_30f084(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r1") = *(const uint32_t *)(first + 0x84);
        __asm__("" : "+r"(field_00));
        second = field_00;
    }
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        {
            register uintptr_t field_08 __asm__("r0") = *(const uint32_t *)(first + 0x80);
            __asm__("" : "+r"(field_08));
            first = field_08;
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

/* VA 0x0030f098, file offset 0x20f098. Function pointer at 0x006183b0. */
uintptr_t update_fields_30f098(uintptr_t first) __asm__("text_sub_30f098");
ORIGINAL_TEXT(text_sub_30f098)
uintptr_t update_fields_30f098(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r1") = *(const uint32_t *)(first + 0x84);
        __asm__("" : "+r"(field_00));
        second = field_00;
    }
    {
        register uintptr_t adjusted_04 __asm__("r1") = second + 1;
        __asm__("" : "+r"(adjusted_04));
        second = adjusted_04;
    }
    condition_left = second;
    condition_right = 1;
    *(uint32_t *)(first + 0x84) = second;
    if (condition_left == condition_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 0;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_14 __asm__("r0") = 1;
            __asm__("" : "+r"(value_14));
            first = value_14;
        }
    }
    return first;
}

/* VA 0x00310db4, file offset 0x210db4. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_g2dutil_setlayoutdrawenable_310db4)
uintptr_t text_app_util_g2dutil_setlayoutdrawenable_310db4(uintptr_t object, uintptr_t value, uintptr_t third)
{
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(object + 0x14);
    __asm__("" : "+r"(field));
    register uintptr_t constant __asm__("r3") = 5;
    __asm__("" : "+r"(constant));
    register uintptr_t adjusted __asm__("r1") = constant + (value << 3);
    __asm__("" : "+r"(adjusted));
    *(uint8_t *)(field + adjusted) = third;
    return field;
}

/* VA 0x0031c9ac, file offset 0x21c9ac. Call at 0x003142dc. */
void write_global_31c9ac(uintptr_t object) __asm__("text_sub_31c9ac");
ORIGINAL_TEXT(text_sub_31c9ac)
void write_global_31c9ac(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)data_value_63e0c0;
    __asm__("" : "+r"(address));
    *(uint32_t *)address = object;
}

/* VA 0x00339be0, file offset 0x239be0. Call at 0x0035f13c. */
uintptr_t write_field_339be0(uintptr_t base) __asm__("text_sub_339be0");
ORIGINAL_TEXT(text_sub_339be0)
uintptr_t write_field_339be0(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(base + 8) = stored_value;
    return base;
}

/* VA 0x0033e780, file offset 0x23e780. Call at 0x00339d48. */
void write_fields_33e780(uintptr_t object) __asm__("text_sub_33e780");
ORIGINAL_TEXT(text_sub_33e780)
void write_fields_33e780(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 0x14);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = field + 1;
    __asm__("" : "+r"(adjusted));
    *(uint32_t *)(object + 0x14) = adjusted;
}

/* VA 0x00340ef0, file offset 0x240ef0. Call at 0x00341be4. */
void write_fields_340ef0(uintptr_t object) __asm__("text_sub_340ef0");
ORIGINAL_TEXT(text_sub_340ef0)
void write_fields_340ef0(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61993c;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x00341b54, file offset 0x241b54. Referenced Ghidra entry. */
void write_fields_341b54(uintptr_t object) __asm__("text_sub_341b54");
ORIGINAL_TEXT(text_sub_341b54)
void write_fields_341b54(uintptr_t object)
{
    register uintptr_t address __asm__("r2") = (uintptr_t)(mapped_pointer_slots_6199b0 + 8);
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(volatile uint32_t *)(object + 4) = constant;
    *(volatile uint32_t *)object = address;
    *(volatile uint32_t *)(object + 8) = constant;
}

/* VA 0x00341cc4, file offset 0x241cc4. Call at 0x00389444. */
void write_fields_341cc4(uintptr_t object) __asm__("text_sub_341cc4");
ORIGINAL_TEXT(text_sub_341cc4)
void write_fields_341cc4(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)object = constant;
    *(uint32_t *)(object + 4) = constant;
}

/* VA 0x00341cd4, file offset 0x241cd4. Named RomFS export. */
void write_fields_341cd4(uintptr_t object) __asm__("text_gfl2_fs_result_result_341cd4");
ORIGINAL_TEXT(text_gfl2_fs_result_result_341cd4)
void write_fields_341cd4(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)object = constant;
    *(uint32_t *)(object + 4) = constant;
}

/* VA 0x00344f68, file offset 0x244f68. Call at 0x00345834. */
uintptr_t write_field_344f68(uintptr_t base) __asm__("text_sub_344f68");
ORIGINAL_TEXT(text_sub_344f68)
uintptr_t write_field_344f68(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(base + 0xc) = stored_value;
    return base;
}

/* VA 0x00344f74, file offset 0x244f74. Call at 0x003457f0. */
uintptr_t write_field_344f74(uintptr_t base) __asm__("text_sub_344f74");
ORIGINAL_TEXT(text_sub_344f74)
uintptr_t write_field_344f74(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(base + 0xc) = stored_value;
    return base;
}

/* VA 0x00345284, file offset 0x245284. Referenced Ghidra entry. */
void write_fields_345284(uintptr_t object) __asm__("text_sub_345284");
ORIGINAL_TEXT(text_sub_345284)
void write_fields_345284(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 4);
    __asm__("" : "+r"(field));
    *(uint32_t *)(object + 0xc) = field;
}

/* VA 0x00346a18, file offset 0x246a18. Call at 0x003455d0. */
void write_fields_346a18(uintptr_t object) __asm__("text_sub_346a18");
ORIGINAL_TEXT(text_sub_346a18)
void write_fields_346a18(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_619cf0;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x00346a34, file offset 0x246a34. Call at 0x00347344. */
void write_fields_346a34(uintptr_t object) __asm__("text_sub_346a34");
ORIGINAL_TEXT(text_sub_346a34)
void write_fields_346a34(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)lookup_string_619d94;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x00346a54, file offset 0x246a54. Call at 0x0034625c. */
void write_fields_346a54(uintptr_t object) __asm__("text_sub_346a54");
ORIGINAL_TEXT(text_sub_346a54)
void write_fields_346a54(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_619dc4;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x00346efc, file offset 0x246efc. Call at 0x00345fa0. */
void write_fields_346efc(uintptr_t object) __asm__("text_sub_346efc");
ORIGINAL_TEXT(text_sub_346efc)
void write_fields_346efc(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(object + 0x18) = constant;
}

/* VA 0x003473e0, file offset 0x2473e0. Call at 0x00346da0. */
void write_fields_3473e0(uintptr_t object) __asm__("text_sub_3473e0");
ORIGINAL_TEXT(text_sub_3473e0)
void write_fields_3473e0(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = field + 1;
    __asm__("" : "+r"(adjusted));
    *(uint32_t *)(object + 8) = adjusted;
}

/* VA 0x00347458, file offset 0x247458. Function pointer at 0x00619ec8. */
void write_fields_347458(uintptr_t object, float scalar_1) __asm__("text_sub_347458");
ORIGINAL_TEXT(text_sub_347458)
void write_fields_347458(uintptr_t object, float scalar_1)
{
    *(float *)(object + 0x10) = scalar_1;
}

/* VA 0x00348c38, file offset 0x248c38. Function pointer at 0x0061a100. */
void write_fields_348c38(uintptr_t object, float scalar_1) __asm__("text_sub_348c38");
ORIGINAL_TEXT(text_sub_348c38)
void write_fields_348c38(uintptr_t object, float scalar_1)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(float *)(object + 0x10) = scalar_1;
    *(uint32_t *)(object + 0x54) = constant;
}

/* VA 0x00348eac, file offset 0x248eac. Function pointer at 0x0061a0fc. */
void write_fields_348eac(uintptr_t object, uintptr_t value, uintptr_t third) __asm__("text_sub_348eac");
ORIGINAL_TEXT(text_sub_348eac)
void write_fields_348eac(uintptr_t object, uintptr_t value, uintptr_t third)
{
    register uintptr_t adjusted __asm__("r1") = value + object;
    __asm__("" : "+r"(adjusted));
    *(uint8_t *)(adjusted + 0x22) = third;
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(object + 0x54) = constant;
}

/* VA 0x0034c4c4, file offset 0x24c4c4. Call at 0x003393ec. */
void write_global_34c4c4(uintptr_t object) __asm__("text_sub_34c4c4");
ORIGINAL_TEXT(text_sub_34c4c4)
void write_global_34c4c4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)data_value_63dd34;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r1") = *(const uint32_t *)address;
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r2") = *(const uint8_t *)(field + 0x14);
    __asm__("" : "+r"(field_2));
    register uintptr_t adjusted __asm__("r1") = field + (field_2 << 3);
    __asm__("" : "+r"(adjusted));
    *(uint32_t *)(adjusted + 0x2a0) = object;
}

/* VA 0x0034c710, file offset 0x24c710. Call at 0x00339370. */
uintptr_t write_global_34c710(float scalar_1) __asm__("text_sub_34c710");
ORIGINAL_TEXT(text_sub_34c710)
uintptr_t write_global_34c710(float scalar_1)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_63dd34;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)address;
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r1") = *(const uint8_t *)(field + 0x14);
    __asm__("" : "+r"(field_2));
    register uintptr_t adjusted __asm__("r2") = field_2 + (field_2 << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = adjusted + (field_2 << 3);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t adjusted_3 __asm__("r0") = field + (adjusted_2 << 4);
    __asm__("" : "+r"(adjusted_3));
    *(float *)(adjusted_3 + 0x11c) = scalar_1;
    return adjusted_3;
}

/* VA 0x00357558, file offset 0x257558. Function pointer at 0x0061a33c. */
uintptr_t update_fields_357558(uintptr_t first) __asm__("text_sub_357558");
ORIGINAL_TEXT(text_sub_357558)
uintptr_t update_fields_357558(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r1") = *(const uint32_t *)(first + 0x80);
        __asm__("" : "+r"(field_00));
        second = field_00;
    }
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        {
            register uintptr_t field_08 __asm__("r0") = *(const uint32_t *)(first + 0x84);
            __asm__("" : "+r"(field_08));
            first = field_08;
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

/* VA 0x0035756c, file offset 0x25756c. Function pointer at 0x0061a340. */
uintptr_t update_fields_35756c(uintptr_t first) __asm__("text_sub_35756c");
ORIGINAL_TEXT(text_sub_35756c)
uintptr_t update_fields_35756c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r1") = *(const uint32_t *)(first + 0x80);
        __asm__("" : "+r"(field_00));
        second = field_00;
    }
    {
        register uintptr_t adjusted_04 __asm__("r1") = second + 1;
        __asm__("" : "+r"(adjusted_04));
        second = adjusted_04;
    }
    condition_left = second;
    condition_right = 1;
    *(uint32_t *)(first + 0x80) = second;
    if (condition_left == condition_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 0;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_14 __asm__("r0") = 1;
            __asm__("" : "+r"(value_14));
            first = value_14;
        }
    }
    return first;
}

/* VA 0x00357f3c, file offset 0x257f3c. Function pointer at 0x0061a3cc. */
void write_fields_357f3c(uintptr_t object) __asm__("text_sub_357f3c");
ORIGINAL_TEXT(text_sub_357f3c)
void write_fields_357f3c(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61a3cc;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x00359b04, file offset 0x259b04. Call at 0x0030a918. */
void write_fields_359b04(uintptr_t object, uintptr_t value) __asm__("text_sub_359b04");
ORIGINAL_TEXT(text_sub_359b04)
void write_fields_359b04(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)value;
    __asm__("" : "+r"(field));
    *(uint32_t *)object = field;
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(value + 4);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(object + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint32_t *)(value + 8);
    __asm__("" : "+r"(field_3));
    *(uint32_t *)(object + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(value + 0xc);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(object + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r3") = *(const uint32_t *)(value + 0x10);
    __asm__("" : "+r"(field_5));
    *(uint32_t *)(object + 0x10) = field_5;
    register uintptr_t field_6 __asm__("r3") = *(const uint32_t *)(value + 0x14);
    __asm__("" : "+r"(field_6));
    *(uint32_t *)(object + 0x14) = field_6;
    register uintptr_t field_7 __asm__("r3") = *(const uint32_t *)(value + 0x18);
    __asm__("" : "+r"(field_7));
    *(uint32_t *)(object + 0x18) = field_7;
    register uintptr_t field_8 __asm__("r3") = *(const uint32_t *)(value + 0x1c);
    __asm__("" : "+r"(field_8));
    *(uint32_t *)(object + 0x1c) = field_8;
    register uintptr_t field_9 __asm__("r3") = *(const uint32_t *)(value + 0x20);
    __asm__("" : "+r"(field_9));
    *(uint32_t *)(object + 0x20) = field_9;
    register uintptr_t field_10 __asm__("r3") = *(const uint32_t *)(value + 0x24);
    __asm__("" : "+r"(field_10));
    *(uint32_t *)(object + 0x24) = field_10;
    register uintptr_t field_11 __asm__("r3") = *(const uint32_t *)(value + 0x28);
    __asm__("" : "+r"(field_11));
    *(uint32_t *)(object + 0x28) = field_11;
    register uintptr_t field_12 __asm__("r1") = *(const uint32_t *)(value + 0x2c);
    __asm__("" : "+r"(field_12));
    *(uint32_t *)(object + 0x2c) = field_12;
}

/* VA 0x0035bdb8, file offset 0x25bdb8. Call at 0x003e9710. */
void write_global_35bdb8(uintptr_t object) __asm__("text_sub_35bdb8");
ORIGINAL_TEXT(text_sub_35bdb8)
void write_global_35bdb8(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)data_value_63dccc;
    __asm__("" : "+r"(address));
    *(uint32_t *)address = object;
}

/* VA 0x0035fef8, file offset 0x25fef8. */
void write_fields_35fef8(uintptr_t object) __asm__("text_sub_35fef8");
ORIGINAL_TEXT(text_sub_35fef8)
void write_fields_35fef8(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(volatile uint32_t *)object = constant;
    *(volatile uint32_t *)(object + 4) = constant;
}

/* VA 0x00361890, file offset 0x261890. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_animation_animationpacklist_animationpacklist_361890)
void text_gfl2_animation_animationpacklist_animationpacklist_361890(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)object = constant;
    *(uint32_t *)(object + 4) = constant;
}

/* VA 0x00361ab4, file offset 0x261ab4. Function pointer at 0x005ac818. */
void write_fields_361ab4(uintptr_t object, float scalar_1) __asm__("text_sub_361ab4");
ORIGINAL_TEXT(text_sub_361ab4)
void write_fields_361ab4(uintptr_t object, float scalar_1)
{
    *(float *)(object + 4) = scalar_1;
}

/* VA 0x00361abc, file offset 0x261abc. Function pointer at 0x005b9564. */
void write_fields_361abc(uintptr_t object, float scalar_1) __asm__("text_sub_361abc");
ORIGINAL_TEXT(text_sub_361abc)
void write_fields_361abc(uintptr_t object, float scalar_1)
{
    *(float *)(object + 0x1c) = scalar_1;
}

/* VA 0x00361ac4, file offset 0x261ac4. Function pointer at 0x005b9554. */
void write_fields_361ac4(uintptr_t object, float scalar_1) __asm__("text_sub_361ac4");
ORIGINAL_TEXT(text_sub_361ac4)
void write_fields_361ac4(uintptr_t object, float scalar_1)
{
    *(float *)(object + 0x18) = scalar_1;
}

/* VA 0x00361c64, file offset 0x261c64. Function pointer at 0x005ac820. */
void write_fields_361c64(uintptr_t object, float scalar_1) __asm__("text_sub_361c64");
ORIGINAL_TEXT(text_sub_361c64)
void write_fields_361c64(uintptr_t object, float scalar_1)
{
    *(float *)(object + 8) = scalar_1;
}

/* VA 0x003704bc, file offset 0x2704bc. */
ORIGINAL_TEXT(text_string_builder_return_tail_3704bc)
void text_string_builder_return_tail_3704bc(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)virtual_method_61ab08;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x00381014, file offset 0x281014. Named RomFS export. */
ORIGINAL_TEXT(text_field_fieldscript_fieldscriptsystem_setterrainblockcontrolposition_381014)
void text_field_fieldscript_fieldscriptsystem_setterrainblockcontrolposition_381014(uintptr_t object, uintptr_t value)
{
    register uintptr_t constant __asm__("r2") = 1;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(object + 0xa0) = constant;
    register uintptr_t field __asm__("r2") = *(const uint32_t *)value;
    __asm__("" : "+r"(field));
    *(uint32_t *)(object + 0xa4) = field;
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(value + 4);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(object + 0xa8) = field_2;
    register uintptr_t field_3 __asm__("r1") = *(const uint32_t *)(value + 8);
    __asm__("" : "+r"(field_3));
    *(uint32_t *)(object + 0xac) = field_3;
}

/* VA 0x0038309c, file offset 0x28309c. Referenced Ghidra entry. */
void write_fields_38309c(uintptr_t object, uintptr_t value) __asm__("text_sub_38309c");
ORIGINAL_TEXT(text_sub_38309c)
void write_fields_38309c(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(value + 0x24);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r1") = *(const uint32_t *)(field + 0xcc);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(object + 4) = field_2;
    register uintptr_t constant __asm__("r1") = ~(uint32_t)(0);
    __asm__("" : "+r"(constant));
    *(uint32_t *)object = constant;
}

/* VA 0x00383638, file offset 0x283638. Call at 0x003800e4. */
uintptr_t write_fields_383638(uintptr_t object, uintptr_t value) __asm__("text_sub_383638");
ORIGINAL_TEXT(text_sub_383638)
uintptr_t write_fields_383638(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 0x54);
    __asm__("" : "+r"(field));
    *(uint32_t *)(value + 0x3c) = field;
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x58);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(value + 0x40) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint32_t *)(object + 0x5c);
    __asm__("" : "+r"(field_3));
    *(uint32_t *)(value + 0x44) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x60);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(value + 0x48) = field_4;
    register uintptr_t field_5 __asm__("r2") = *(const uint32_t *)(object + 0x64);
    __asm__("" : "+r"(field_5));
    *(uint32_t *)(value + 0x4c) = field_5;
    register uintptr_t field_6 __asm__("r0") = *(const uint32_t *)(object + 0x68);
    __asm__("" : "+r"(field_6));
    *(uint32_t *)(value + 0x50) = field_6;
    return field_6;
}

/* VA 0x0038366c, file offset 0x28366c. Call at 0x003813bc. */
uintptr_t write_fields_38366c(uintptr_t object, uintptr_t value) __asm__("text_sub_38366c");
ORIGINAL_TEXT(text_sub_38366c)
uintptr_t write_fields_38366c(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 0x3c);
    __asm__("" : "+r"(field));
    *(uint32_t *)(value + 0x54) = field;
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x40);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(value + 0x58) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint32_t *)(object + 0x44);
    __asm__("" : "+r"(field_3));
    *(uint32_t *)(value + 0x5c) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x48);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(value + 0x60) = field_4;
    register uintptr_t field_5 __asm__("r2") = *(const uint32_t *)(object + 0x4c);
    __asm__("" : "+r"(field_5));
    *(uint32_t *)(value + 0x64) = field_5;
    register uintptr_t field_6 __asm__("r0") = *(const uint32_t *)(object + 0x50);
    __asm__("" : "+r"(field_6));
    *(uint32_t *)(value + 0x68) = field_6;
    return field_6;
}

/* VA 0x00384d28, file offset 0x284d28. Function pointer at 0x0059ecd0. */
uintptr_t update_fields_384d28(uintptr_t first) __asm__("text_sub_384d28");
ORIGINAL_TEXT(text_sub_384d28)
uintptr_t update_fields_384d28(uintptr_t first)
{
    uintptr_t condition_bits;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)(first + 4);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_bits = first & 1;
    if (condition_bits != 0) {
        {
            register uintptr_t value_08 __asm__("r0") = 0;
            __asm__("" : "+r"(value_08));
            first = value_08;
        }
    }
    if (condition_bits == 0) {
        {
            register uintptr_t value_0c __asm__("r0") = 1;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    return first;
}

/* VA 0x00384da4, file offset 0x284da4. Pointer at 0x0059ece0. */
uintptr_t update_fields_384da4(uintptr_t first) __asm__("text_sub_384da4");
ORIGINAL_TEXT(text_sub_384da4)
uintptr_t update_fields_384da4(uintptr_t first)
{
    uintptr_t condition_bits;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)(first + 4);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_bits = first & 2;
    if (condition_bits != 0) {
        {
            register uintptr_t value_08 __asm__("r0") = 0;
            __asm__("" : "+r"(value_08));
            first = value_08;
        }
    }
    if (condition_bits == 0) {
        {
            register uintptr_t value_0c __asm__("r0") = 1;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    return first;
}

/* VA 0x00388554, file offset 0x288554. Function pointer at 0x0061af40. */
uintptr_t update_fields_388554(uintptr_t first, uintptr_t second) __asm__("text_sub_388554");
ORIGINAL_TEXT(text_sub_388554)
uintptr_t update_fields_388554(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)(second + 0x14);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    {
        register uintptr_t field_04 __asm__("r0") = *(const uint32_t *)(first + 0x10);
        __asm__("" : "+r"(field_04));
        first = field_04;
    }
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        {
            register uintptr_t value_0c __asm__("r0") = 0;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    if (condition_left == condition_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 1;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    return first;
}

/* VA 0x0038d52c, file offset 0x28d52c. Referenced Ghidra entry. */
void write_fields_38d52c(uintptr_t object) __asm__("text_sub_38d52c");
ORIGINAL_TEXT(text_sub_38d52c)
void write_fields_38d52c(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)(mapped_pointer_slots_61b0fc + 8);
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x0038d560, file offset 0x28d560. Call at 0x0038b6cc. */
void write_fields_38d560(uintptr_t object, uintptr_t value) __asm__("text_sub_38d560");
ORIGINAL_TEXT(text_sub_38d560)
void write_fields_38d560(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r1") = *(const uint8_t *)value;
    __asm__("" : "+r"(field));
    *(uint8_t *)(object + 0x74) = field;
}

/* VA 0x0038eb90, file offset 0x28eb90. Function pointer at 0x0061b1f0. */
void write_fields_38eb90(uintptr_t object) __asm__("text_sub_38eb90");
ORIGINAL_TEXT(text_sub_38eb90)
void write_fields_38eb90(uintptr_t object)
{
    register uintptr_t address __asm__("r2") = 0x3946c8;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(volatile uint32_t *)(object + 0x1c) = constant;
    *(volatile uint32_t *)(object + 0x18) = address;
    *(volatile uint32_t *)(object + 0x20) = constant;
}

/* VA 0x0038ec04, file offset 0x28ec04. Call at 0x0038cacc. */
void write_fields_38ec04(uintptr_t object, uintptr_t value) __asm__("text_sub_38ec04");
ORIGINAL_TEXT(text_sub_38ec04)
void write_fields_38ec04(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r1") = *(const uint16_t *)value;
    __asm__("" : "+r"(field));
    *(uint16_t *)(object + 0x4c) = field;
}

/* VA 0x00393860, file offset 0x293860. Function pointer at 0x0061b2b0. */
void write_fields_393860(uintptr_t object, uintptr_t value) __asm__("text_sub_393860");
ORIGINAL_TEXT(text_sub_393860)
void write_fields_393860(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(value + 0x24);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(field + 0x4c);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(object + 0x18) = field_2;
    register uintptr_t field_3 __asm__("r1") = *(const uint32_t *)(value + 0x24);
    __asm__("" : "+r"(field_3));
    register uintptr_t field_4 __asm__("r1") = *(const uint32_t *)(field_3 + 0x50);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(object + 0x1c) = field_4;
}

/* VA 0x0039993c, file offset 0x29993c. Named RomFS export. */
ORIGINAL_TEXT(text_field_attribute_initialize_39993c)
void text_field_attribute_initialize_39993c(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)data_value_63e3d8;
    __asm__("" : "+r"(address));
    *(uint32_t *)address = object;
}

/* VA 0x0039a1a0, file offset 0x29a1a0. Named RomFS export. */
ORIGINAL_TEXT(text_field_eventwork_canusemushiyoke_39a1a0)
uintptr_t text_field_eventwork_canusemushiyoke_39a1a0(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t adjusted_00 __asm__("r0") = first + 0x900;
        __asm__("" : "+r"(adjusted_00));
        first = adjusted_00;
    }
    {
        register uintptr_t field_04 __asm__("r0") = *(const uint16_t *)(first + 0xe0);
        __asm__("" : "+r"(field_04));
        first = field_04;
    }
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        {
            register uintptr_t value_0c __asm__("r0") = 0;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    if (condition_left == condition_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 1;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    return first;
}

/* VA 0x0039a500, file offset 0x29a500. Named RomFS export. */
ORIGINAL_TEXT(text_field_eventwork_setmushiyokecount_39a500)
uintptr_t text_field_eventwork_setmushiyokecount_39a500(uintptr_t object, uintptr_t value, uintptr_t third)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x900;
    __asm__("" : "+r"(adjusted));
    *(uint16_t *)(adjusted + 0xe0) = third;
    *(uint16_t *)(adjusted + 0xc6) = value;
    return adjusted;
}

/* VA 0x0039b174, file offset 0x29b174. Function pointer at 0x0061b404. */
void write_fields_39b174(uintptr_t object, uintptr_t value) __asm__("text_sub_39b174");
ORIGINAL_TEXT(text_sub_39b174)
void write_fields_39b174(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 0xc8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = field & ~(uint32_t)(value);
    __asm__("" : "+r"(adjusted));
    *(uint32_t *)(object + 0xc8) = adjusted;
}

/* VA 0x0039f180, file offset 0x29f180. Referenced Ghidra entry. */
void write_fields_39f180(uintptr_t object) __asm__("text_sub_39f180");
ORIGINAL_TEXT(text_sub_39f180)
void write_fields_39f180(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61b498;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x0039f820, file offset 0x29f820. Function pointer at 0x0061b554. */
uintptr_t update_fields_39f820(uintptr_t first) __asm__("text_sub_39f820");
ORIGINAL_TEXT(text_sub_39f820)
uintptr_t update_fields_39f820(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint8_t *)(first + 4);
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

/* VA 0x0039f834, file offset 0x29f834. Function pointer at 0x0061b550. */
uintptr_t update_fields_39f834(uintptr_t first) __asm__("text_sub_39f834");
ORIGINAL_TEXT(text_sub_39f834)
uintptr_t update_fields_39f834(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint8_t *)(first + 4);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = 4;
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

/* VA 0x0039fcd4, file offset 0x29fcd4. Referenced Ghidra entry. */
void write_fields_39fcd4(uintptr_t object) __asm__("text_sub_39fcd4");
ORIGINAL_TEXT(text_sub_39fcd4)
void write_fields_39fcd4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61b5f4;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x0039fcec, file offset 0x29fcec. Referenced Ghidra entry. */
void write_fields_39fcec(uintptr_t object) __asm__("text_sub_39fcec");
ORIGINAL_TEXT(text_sub_39fcec)
void write_fields_39fcec(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61b64c;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x0039fd04, file offset 0x29fd04. Referenced Ghidra entry. */
void write_fields_39fd04(uintptr_t object) __asm__("text_sub_39fd04");
ORIGINAL_TEXT(text_sub_39fd04)
void write_fields_39fd04(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61b6a4;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x003a5624, file offset 0x2a5624. Referenced Ghidra entry. */
void write_fields_3a5624(uintptr_t object) __asm__("text_sub_3a5624");
ORIGINAL_TEXT(text_sub_3a5624)
void write_fields_3a5624(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61b7f4;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x003a58e4, file offset 0x2a58e4. Referenced Ghidra entry. */
void write_fields_3a58e4(uintptr_t object) __asm__("text_sub_3a58e4");
ORIGINAL_TEXT(text_sub_3a58e4)
void write_fields_3a58e4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61b888;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x003a5e50, file offset 0x2a5e50. Referenced Ghidra entry. */
void write_fields_3a5e50(uintptr_t object) __asm__("text_sub_3a5e50");
ORIGINAL_TEXT(text_sub_3a5e50)
void write_fields_3a5e50(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61b934;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x003a6524, file offset 0x2a6524. Referenced Ghidra entry. */
void write_fields_3a6524(uintptr_t object) __asm__("text_sub_3a6524");
ORIGINAL_TEXT(text_sub_3a6524)
void write_fields_3a6524(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61b968;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x003a653c, file offset 0x2a653c. Referenced Ghidra entry. */
void write_fields_3a653c(uintptr_t object) __asm__("text_sub_3a653c");
ORIGINAL_TEXT(text_sub_3a653c)
void write_fields_3a653c(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61b9c8;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x003a6554, file offset 0x2a6554. Referenced Ghidra entry. */
void write_fields_3a6554(uintptr_t object) __asm__("text_sub_3a6554");
ORIGINAL_TEXT(text_sub_3a6554)
void write_fields_3a6554(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61ba20;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x003a6b6c, file offset 0x2a6b6c. Referenced Ghidra entry. */
void write_fields_3a6b6c(uintptr_t object) __asm__("text_sub_3a6b6c");
ORIGINAL_TEXT(text_sub_3a6b6c)
void write_fields_3a6b6c(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61baf0;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x003a83ec, file offset 0x2a83ec. Referenced Ghidra entry. */
void write_fields_3a83ec(uintptr_t object) __asm__("text_sub_3a83ec");
ORIGINAL_TEXT(text_sub_3a83ec)
void write_fields_3a83ec(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61bb94;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x003a8404, file offset 0x2a8404. Referenced Ghidra entry. */
void write_fields_3a8404(uintptr_t object) __asm__("text_sub_3a8404");
ORIGINAL_TEXT(text_sub_3a8404)
void write_fields_3a8404(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61bbec;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x003a8440, file offset 0x2a8440. Referenced Ghidra entry. */
void write_fields_3a8440(uintptr_t object) __asm__("text_sub_3a8440");
ORIGINAL_TEXT(text_sub_3a8440)
void write_fields_3a8440(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61bc54;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x003a8458, file offset 0x2a8458. Referenced Ghidra entry. */
void write_fields_3a8458(uintptr_t object) __asm__("text_sub_3a8458");
ORIGINAL_TEXT(text_sub_3a8458)
void write_fields_3a8458(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61bc88;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x003a8470, file offset 0x2a8470. Referenced Ghidra entry. */
void write_fields_3a8470(uintptr_t object) __asm__("text_sub_3a8470");
ORIGINAL_TEXT(text_sub_3a8470)
void write_fields_3a8470(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61bcbc;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x003b03f0, file offset 0x2b03f0. Call at 0x003b5c4c. */
void write_fields_3b03f0(uintptr_t object) __asm__("text_sub_3b03f0");
ORIGINAL_TEXT(text_sub_3b03f0)
void write_fields_3b03f0(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)object = constant;
    *(uint32_t *)(object + 4) = constant;
}

/* VA 0x003b079c, file offset 0x2b079c. Call at 0x003b5c34. */
uintptr_t write_field_3b079c(uintptr_t base) __asm__("text_sub_3b079c");
ORIGINAL_TEXT(text_sub_3b079c)
uintptr_t write_field_3b079c(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)base = stored_value;
    *(uint32_t *)(base + 4) = stored_value;
    return base;
}

/* VA 0x003b07ac, file offset 0x2b07ac. Call at 0x003b5cb8. */
void update_fields_3b07ac(uintptr_t first, uintptr_t second) __asm__("text_sub_3b07ac");
ORIGINAL_TEXT(text_sub_3b07ac)
void update_fields_3b07ac(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t address_00 __asm__("r2") = (uintptr_t)data_value_66b53c;
        __asm__("" : "+r"(address_00));
        third = address_00;
    }
    {
        register uintptr_t field_04 __asm__("r3") = *(const uint32_t *)third;
        __asm__("" : "+r"(field_04));
        fourth = field_04;
    }
    condition_left = fourth;
    condition_right = 0;
    if (condition_left == condition_right) {
        *(uint32_t *)third = first;
    }
    {
        register uintptr_t address_10 __asm__("r0") = (uintptr_t)data_value_66b540;
        __asm__("" : "+r"(address_10));
        first = address_10;
    }
    {
        register uintptr_t field_14 __asm__("r2") = *(const uint32_t *)first;
        __asm__("" : "+r"(field_14));
        third = field_14;
    }
    condition_left = third;
    condition_right = 0;
    if (condition_left == condition_right) {
        *(uint32_t *)first = second;
    }
    return;
}

/* VA 0x003b26c0, file offset 0x2b26c0. Pointer at 0x005d30e8. */
void write_fields_3b26c0(uintptr_t object) __asm__("text_sub_3b26c0");
ORIGINAL_TEXT(text_sub_3b26c0)
void write_fields_3b26c0(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = ~(uint32_t)(0);
    __asm__("" : "+r"(constant));
    *(volatile uint32_t *)(object + 0x18) = constant;
}

/* VA 0x003b26d0, file offset 0x2b26d0. Pointer at 0x005d30c8. */
void write_fields_3b26d0(uintptr_t object) __asm__("text_sub_3b26d0");
ORIGINAL_TEXT(text_sub_3b26d0)
void write_fields_3b26d0(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = ~(uint32_t)(0);
    __asm__("" : "+r"(constant));
    *(uint32_t *)(object + 0x18) = constant;
}

/* VA 0x003b4ab4, file offset 0x2b4ab4. Call at 0x0035f7ac. */
void write_fields_3b4ab4(uintptr_t object, uintptr_t value) __asm__("text_sub_3b4ab4");
ORIGINAL_TEXT(text_sub_3b4ab4)
void write_fields_3b4ab4(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 0xc);
    __asm__("" : "+r"(field));
    register uintptr_t constant __asm__("r3") = 1;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(field + 0x10) = value;
    *(uint8_t *)(object + 0x10) = constant;
}

/* VA 0x003b4be8, file offset 0x2b4be8. Call at 0x003b5e20. */
void write_global_3b4be8(uintptr_t object) __asm__("text_sub_3b4be8");
ORIGINAL_TEXT(text_sub_3b4be8)
void write_global_3b4be8(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)(zero_storage_66b568 + 0x18);
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r2") = 1;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(address + 4) = object;
    *(uint8_t *)address = constant;
}

/* VA 0x003b5fd4, file offset 0x2b5fd4. Function pointer at 0x0061be20. */
void write_fields_3b5fd4(uintptr_t object) __asm__("text_sub_3b5fd4");
ORIGINAL_TEXT(text_sub_3b5fd4)
void write_fields_3b5fd4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = 0x61bf88;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x003b6050, file offset 0x2b6050. Call at 0x003b152c. */
void write_fields_3b6050(uintptr_t object, uintptr_t value) __asm__("text_sub_3b6050");
ORIGINAL_TEXT(text_sub_3b6050)
void write_fields_3b6050(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 4);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value & 3;
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r2") = field & ~(uint32_t)(3);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t adjusted_3 __asm__("r1") = adjusted | adjusted_2;
    __asm__("" : "+r"(adjusted_3));
    *(uint32_t *)(object + 4) = adjusted_3;
}

/* VA 0x003b66d4, file offset 0x2b66d4. Function pointer at 0x0061be88. */
void write_fields_3b66d4(uintptr_t object) __asm__("text_sub_3b66d4");
ORIGINAL_TEXT(text_sub_3b66d4)
void write_fields_3b66d4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = 0x61bf98;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x003b66e4, file offset 0x2b66e4. Call at 0x003b5e38. */
void write_global_3b66e4(uintptr_t object) __asm__("text_sub_3b66e4");
ORIGINAL_TEXT(text_sub_3b66e4)
void write_global_3b66e4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)(zero_storage_66b568 + 0x18);
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r2") = 1;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(address + 0xc) = object;
    *(uint8_t *)(address + 2) = constant;
}

/* VA 0x003b66fc, file offset 0x2b66fc. Call at 0x003b5e2c. */
void write_global_3b66fc(uintptr_t object) __asm__("text_sub_3b66fc");
ORIGINAL_TEXT(text_sub_3b66fc)
void write_global_3b66fc(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)(zero_storage_66b568 + 0x18);
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r2") = 1;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(address + 8) = object;
    *(uint8_t *)(address + 1) = constant;
}

/* VA 0x003b6904, file offset 0x2b6904. Function pointer at 0x0061bee0. */
void write_fields_3b6904(uintptr_t object) __asm__("text_sub_3b6904");
ORIGINAL_TEXT(text_sub_3b6904)
void write_fields_3b6904(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = 0x61bfa8;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x003bc22c, file offset 0x2bc22c. Call at 0x003bacc0. */
void write_fields_3bc22c(uintptr_t object, uintptr_t value) __asm__("text_sub_3bc22c");
ORIGINAL_TEXT(text_sub_3bc22c)
void write_fields_3bc22c(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value & 0x1f;
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r2") = field & ~(uint32_t)(0x1f);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t adjusted_3 __asm__("r1") = adjusted | adjusted_2;
    __asm__("" : "+r"(adjusted_3));
    *(uint32_t *)(object + 0x2c) = adjusted_3;
}

/* VA 0x003bc2c4, file offset 0x2bc2c4. Call at 0x003bacb4. */
void write_fields_3bc2c4(uintptr_t object, uintptr_t value) __asm__("text_sub_3bc2c4");
ORIGINAL_TEXT(text_sub_3bc2c4)
void write_fields_3bc2c4(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 0x28);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r2") = field & ~(uint32_t)(0x100);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r2") = adjusted & ~(uint32_t)(0xfe);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t adjusted_3 __asm__("r1") = adjusted_2 | (value << 1);
    __asm__("" : "+r"(adjusted_3));
    *(uint32_t *)(object + 0x28) = adjusted_3;
}

/* VA 0x003bc2f8, file offset 0x2bc2f8. Call at 0x003baccc. */
void write_fields_3bc2f8(uintptr_t object, uintptr_t value) __asm__("text_sub_3bc2f8");
ORIGINAL_TEXT(text_sub_3bc2f8)
void write_fields_3bc2f8(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field));
    register uintptr_t address __asm__("r3") = 0x1fffe0;
    __asm__("" : "+r"(address));
    register uintptr_t adjusted __asm__("r2") = field & ~(uint32_t)(address);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = adjusted | (value << 5);
    __asm__("" : "+r"(adjusted_2));
    *(uint32_t *)(object + 0x2c) = adjusted_2;
}

/* VA 0x003bc400, file offset 0x2bc400. Call at 0x004a0118. */
uintptr_t update_fields_3bc400(uintptr_t first, uintptr_t second) __asm__("text_sub_3bc400");
ORIGINAL_TEXT(text_sub_3bc400)
uintptr_t update_fields_3bc400(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t address_00 __asm__("r2") = 0x270e;
        __asm__("" : "+r"(address_00));
        third = address_00;
    }
    condition_left = second;
    condition_right = third;
    if ((int32_t)condition_left <= (int32_t)condition_right) {
        *(uint16_t *)(first + 2) = second;
    }
    if ((int32_t)condition_left > (int32_t)condition_right) {
        {
            register uintptr_t value_0c __asm__("r0") = 0;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    if ((int32_t)condition_left <= (int32_t)condition_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 1;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    return first;
}

/* VA 0x003bc41c, file offset 0x2bc41c. Call at 0x003b7848. */
uintptr_t update_fields_3bc41c(uintptr_t first) __asm__("text_sub_3bc41c");
ORIGINAL_TEXT(text_sub_3bc41c)
uintptr_t update_fields_3bc41c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t address_00 __asm__("r1") = 0x270e;
        __asm__("" : "+r"(address_00));
        second = address_00;
    }
    condition_left = first;
    condition_right = second;
    if ((int32_t)condition_left <= (int32_t)condition_right) {
        {
            register uintptr_t value_08 __asm__("r0") = 1;
            __asm__("" : "+r"(value_08));
            first = value_08;
        }
    }
    if ((int32_t)condition_left > (int32_t)condition_right) {
        {
            register uintptr_t value_0c __asm__("r0") = 0;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    return first;
}

/* VA 0x003bc434, file offset 0x2bc434. Call at 0x004a0104. */
uintptr_t update_fields_3bc434(uintptr_t first, uintptr_t second) __asm__("text_sub_3bc434");
ORIGINAL_TEXT(text_sub_3bc434)
uintptr_t update_fields_3bc434(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0x384;
    if ((int32_t)condition_left < (int32_t)condition_right) {
        *(uint16_t *)first = second;
    }
    if ((int32_t)condition_left >= (int32_t)condition_right) {
        {
            register uintptr_t value_08 __asm__("r0") = 0;
            __asm__("" : "+r"(value_08));
            first = value_08;
        }
    }
    if ((int32_t)condition_left < (int32_t)condition_right) {
        {
            register uintptr_t value_0c __asm__("r0") = 1;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    return first;
}

/* VA 0x003be8ec, file offset 0x2be8ec. Function pointer at 0x0061c044. */
uintptr_t update_fields_3be8ec(uintptr_t first, uintptr_t second, uintptr_t third) __asm__("text_sub_3be8ec");
ORIGINAL_TEXT(text_sub_3be8ec)
uintptr_t update_fields_3be8ec(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;
    uintptr_t temporary;
    uintptr_t condition_left;
    uintptr_t condition_right;

    fourth = *(const uint8_t *)(first + 0xb8);
    {
        register uintptr_t live_first_00 __asm__("r0") = first;
        register uintptr_t live_fourth_00 __asm__("r3") = fourth;
        __asm__("" : "+r"(live_first_00), "+r"(live_fourth_00));
        first = live_first_00;
        fourth = live_fourth_00;
    }
    condition_left = fourth;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_20;
    }
    temporary = *(const uint32_t *)(first + 0xa8);
    {
        register uintptr_t live_first_0c __asm__("r0") = first;
        register uintptr_t live_temporary_0c __asm__("ip") = temporary;
        __asm__("" : "+r"(live_first_0c), "+r"(live_temporary_0c));
        first = live_first_0c;
        temporary = live_temporary_0c;
    }
    fourth = 1;
    {
        register uintptr_t live_fourth_10 __asm__("r3") = fourth;
        __asm__("" : "+r"(live_fourth_10));
        fourth = live_fourth_10;
    }
    *(uint32_t *)second = temporary;
    {
        __asm__("" :  : : "memory");
    }
    first = *(const uint32_t *)(first + 0xac);
    {
        register uintptr_t live_first_18 __asm__("r0") = first;
        __asm__("" : "+r"(live_first_18));
        first = live_first_18;
    }
    *(uint32_t *)third = first;
    {
        __asm__("" :  : : "memory");
    }
    block_20:
    first = fourth;
    {
        register uintptr_t live_first_20 __asm__("r0") = first;
        __asm__("" : "+r"(live_first_20));
        first = live_first_20;
    }
    return first;
}

/* VA 0x003becbc, file offset 0x2becbc. Named RomFS export. */
ORIGINAL_TEXT(text_print_messagewindow_setdefaultmessagespeed_3becbc)
void text_print_messagewindow_setdefaultmessagespeed_3becbc(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)data_value_63e788;
    __asm__("" : "+r"(address));
    *(uint8_t *)address = object;
}

/* VA 0x003bfbec, file offset 0x2bfbec. Call at 0x003edc04. */
void write_global_3bfbec(uintptr_t object) __asm__("text_sub_3bfbec");
ORIGINAL_TEXT(text_sub_3bfbec)
void write_global_3bfbec(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)data_value_63e798;
    __asm__("" : "+r"(address));
    *(uint8_t *)address = object;
}

/* VA 0x003c3f98, file offset 0x2c3f98. Function pointer at 0x0061c0b4. */
uintptr_t update_fields_3c3f98(uintptr_t first) __asm__("text_sub_3c3f98");
ORIGINAL_TEXT(text_sub_3c3f98)
uintptr_t update_fields_3c3f98(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint8_t *)(first + 0xc);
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

/* VA 0x003c40a4, file offset 0x2c40a4. Call at 0x00397bb8. */
void write_fields_3c40a4(uintptr_t object) __asm__("text_sub_3c40a4");
ORIGINAL_TEXT(text_sub_3c40a4)
void write_fields_3c40a4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)virtual_method_61c098;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x003c51ec, file offset 0x2c51ec. Function pointer at 0x0061c100. */
void write_fields_3c51ec(uintptr_t object, uintptr_t value) __asm__("text_sub_3c51ec");
ORIGINAL_TEXT(text_sub_3c51ec)
void write_fields_3c51ec(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(value + 0x1c);
    __asm__("" : "+r"(field));
    *(uint32_t *)(object + 0x1c) = field;
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(value + 0x20);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(object + 0x20) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(value + 0x18);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(object + 0x18) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(value + 4);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(object + 4) = field_4;
    register uintptr_t field_5 __asm__("r1") = *(const uint32_t *)(value + 8);
    __asm__("" : "+r"(field_5));
    *(uint32_t *)(object + 8) = field_5;
}

/* VA 0x003c5310, file offset 0x2c5310. Function pointer at 0x0061c124. */
void write_fields_3c5310(uintptr_t object, uintptr_t value) __asm__("text_sub_3c5310");
ORIGINAL_TEXT(text_sub_3c5310)
void write_fields_3c5310(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint16_t *)(value + 0x1a);
    __asm__("" : "+r"(field));
    *(uint16_t *)(object + 0x1a) = field;
    register uintptr_t field_2 __asm__("r2") = *(const uint16_t *)(value + 0x1c);
    __asm__("" : "+r"(field_2));
    *(uint16_t *)(object + 0x1c) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint16_t *)(value + 0x1e);
    __asm__("" : "+r"(field_3));
    *(uint16_t *)(object + 0x1e) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint16_t *)(value + 0x20);
    __asm__("" : "+r"(field_4));
    *(uint16_t *)(object + 0x20) = field_4;
    register uintptr_t field_5 __asm__("r2") = *(const uint8_t *)(value + 0x22);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(object + 0x22) = field_5;
    register uintptr_t field_6 __asm__("r2") = *(const uint8_t *)(value + 0x23);
    __asm__("" : "+r"(field_6));
    *(uint8_t *)(object + 0x23) = field_6;
    register uintptr_t field_7 __asm__("r2") = *(const uint8_t *)(value + 0x18);
    __asm__("" : "+r"(field_7));
    *(uint8_t *)(object + 0x18) = field_7;
    register uintptr_t field_8 __asm__("r2") = *(const uint32_t *)(value + 4);
    __asm__("" : "+r"(field_8));
    *(uint32_t *)(object + 4) = field_8;
    register uintptr_t field_9 __asm__("r1") = *(const uint32_t *)(value + 8);
    __asm__("" : "+r"(field_9));
    *(uint32_t *)(object + 8) = field_9;
}

/* VA 0x003c55c4, file offset 0x2c55c4. Function pointer at 0x0061c148. */
void write_fields_3c55c4(uintptr_t object, uintptr_t value) __asm__("text_sub_3c55c4");
ORIGINAL_TEXT(text_sub_3c55c4)
void write_fields_3c55c4(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(value + 0x18);
    __asm__("" : "+r"(field));
    *(uint32_t *)(object + 0x18) = field;
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(value + 4);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(object + 4) = field_2;
    register uintptr_t field_3 __asm__("r1") = *(const uint32_t *)(value + 8);
    __asm__("" : "+r"(field_3));
    *(uint32_t *)(object + 8) = field_3;
}

/* VA 0x003c5884, file offset 0x2c5884. Function pointer at 0x0061c16c. */
void write_fields_3c5884(uintptr_t object, uintptr_t value) __asm__("text_sub_3c5884");
ORIGINAL_TEXT(text_sub_3c5884)
void write_fields_3c5884(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint8_t *)(value + 0x24);
    __asm__("" : "+r"(field));
    *(uint8_t *)(object + 0x24) = field;
    register uintptr_t field_2 __asm__("r2") = *(const uint8_t *)(value + 0x25);
    __asm__("" : "+r"(field_2));
    *(uint8_t *)(object + 0x25) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint16_t *)(value + 0x26);
    __asm__("" : "+r"(field_3));
    *(uint16_t *)(object + 0x26) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint16_t *)(value + 0x28);
    __asm__("" : "+r"(field_4));
    *(uint16_t *)(object + 0x28) = field_4;
    register uintptr_t field_5 __asm__("r2") = *(const uint16_t *)(value + 0x2a);
    __asm__("" : "+r"(field_5));
    *(uint16_t *)(object + 0x2a) = field_5;
    register uintptr_t field_6 __asm__("r2") = *(const uint16_t *)(value + 0x2c);
    __asm__("" : "+r"(field_6));
    *(uint16_t *)(object + 0x2c) = field_6;
    register uintptr_t field_7 __asm__("r2") = *(const uint16_t *)(value + 0x1a);
    __asm__("" : "+r"(field_7));
    *(uint16_t *)(object + 0x1a) = field_7;
    register uintptr_t field_8 __asm__("r2") = *(const uint16_t *)(value + 0x1c);
    __asm__("" : "+r"(field_8));
    *(uint16_t *)(object + 0x1c) = field_8;
    register uintptr_t field_9 __asm__("r2") = *(const uint16_t *)(value + 0x1e);
    __asm__("" : "+r"(field_9));
    *(uint16_t *)(object + 0x1e) = field_9;
    register uintptr_t field_10 __asm__("r2") = *(const uint16_t *)(value + 0x20);
    __asm__("" : "+r"(field_10));
    *(uint16_t *)(object + 0x20) = field_10;
    register uintptr_t field_11 __asm__("r2") = *(const uint8_t *)(value + 0x22);
    __asm__("" : "+r"(field_11));
    *(uint8_t *)(object + 0x22) = field_11;
    register uintptr_t field_12 __asm__("r2") = *(const uint8_t *)(value + 0x23);
    __asm__("" : "+r"(field_12));
    *(uint8_t *)(object + 0x23) = field_12;
    register uintptr_t field_13 __asm__("r2") = *(const uint8_t *)(value + 0x18);
    __asm__("" : "+r"(field_13));
    *(uint8_t *)(object + 0x18) = field_13;
    register uintptr_t field_14 __asm__("r2") = *(const uint32_t *)(value + 4);
    __asm__("" : "+r"(field_14));
    *(uint32_t *)(object + 4) = field_14;
    register uintptr_t field_15 __asm__("r1") = *(const uint32_t *)(value + 8);
    __asm__("" : "+r"(field_15));
    *(uint32_t *)(object + 8) = field_15;
}

/* VA 0x003c8694, file offset 0x2c8694. Function pointer at 0x0061c190. */
void write_fields_3c8694(uintptr_t object, uintptr_t value) __asm__("text_sub_3c8694");
ORIGINAL_TEXT(text_sub_3c8694)
void write_fields_3c8694(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(value + 4);
    __asm__("" : "+r"(field));
    *(uint32_t *)(object + 4) = field;
    register uintptr_t field_2 __asm__("r1") = *(const uint32_t *)(value + 8);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(object + 8) = field_2;
}

/* VA 0x003c9304, file offset 0x2c9304. Function pointer at 0x0061c1bc. */
void write_fields_3c9304(uintptr_t object) __asm__("text_sub_3c9304");
ORIGINAL_TEXT(text_sub_3c9304)
void write_fields_3c9304(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(volatile uint32_t *)(object + 0x1c) = constant;
}

/* VA 0x003c93cc, file offset 0x2c93cc. Function pointer at 0x0061c1c0. */
uintptr_t write_field_3c93cc(uintptr_t base) __asm__("text_sub_3c93cc");
ORIGINAL_TEXT(text_sub_3c93cc)
uintptr_t write_field_3c93cc(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 2;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(base + 0x14) = stored_value;
    return base;
}

/* VA 0x003c95c8, file offset 0x2c95c8. Function pointer at 0x0061c220. */
void write_fields_3c95c8(uintptr_t object) __asm__("text_sub_3c95c8");
ORIGINAL_TEXT(text_sub_3c95c8)
void write_fields_3c95c8(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(volatile uint32_t *)(object + 0x1c) = constant;
}

/* VA 0x003ca644, file offset 0x2ca644. Function pointer at 0x0061c28c. */
void write_fields_3ca644(uintptr_t object) __asm__("text_sub_3ca644");
ORIGINAL_TEXT(text_sub_3ca644)
void write_fields_3ca644(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(object + 0x1c) = constant;
}

/* VA 0x003ca904, file offset 0x2ca904. Function pointer at 0x0061c2f0. */
uintptr_t write_field_3ca904(uintptr_t base) __asm__("text_sub_3ca904");
ORIGINAL_TEXT(text_sub_3ca904)
uintptr_t write_field_3ca904(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(base + 0x1c) = stored_value;
    return base;
}

/* VA 0x003d28a4, file offset 0x2d28a4. Call at 0x00429658. */
void write_global_3d28a4(uintptr_t object) __asm__("text_sub_3d28a4");
ORIGINAL_TEXT(text_sub_3d28a4)
void write_global_3d28a4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)data_value_63e68c;
    __asm__("" : "+r"(address));
    *(uint32_t *)(address + 0x14) = object;
}

/* VA 0x003d2938, file offset 0x2d2938. Call at 0x00429770. */
uintptr_t write_global_3d2938(void) __asm__("text_sub_3d2938");
ORIGINAL_TEXT(text_sub_3d2938)
uintptr_t write_global_3d2938(void)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)data_value_63e68c;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(address + 0x14) = constant;
    return constant;
}

/* VA 0x003d2b2c, file offset 0x2d2b2c. Call at 0x003d7634. */
uintptr_t write_field_3d2b2c(uintptr_t base) __asm__("text_sub_3d2b2c");
ORIGINAL_TEXT(text_sub_3d2b2c)
uintptr_t write_field_3d2b2c(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(base + 0x18) = stored_value;
    return base;
}

/* VA 0x003d35d0, file offset 0x2d35d0. Call at 0x003d7368. */
uintptr_t update_fields_3d35d0(uintptr_t first) __asm__("text_sub_3d35d0");
ORIGINAL_TEXT(text_sub_3d35d0)
uintptr_t update_fields_3d35d0(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint8_t *)(first + 0x36);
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

/* VA 0x003da6b4, file offset 0x2da6b4. Function pointer at 0x0061c654. */
uintptr_t write_field_3da6b4(uintptr_t base) __asm__("text_sub_3da6b4");
ORIGINAL_TEXT(text_sub_3da6b4)
uintptr_t write_field_3da6b4(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(base + 0x11) = stored_value;
    return base;
}

/* VA 0x003dff30, file offset 0x2dff30. Call at 0x003d24c0. */
uintptr_t write_fields_3dff30(uintptr_t object, uintptr_t value) __asm__("text_sub_3dff30");
ORIGINAL_TEXT(text_sub_3dff30)
uintptr_t write_fields_3dff30(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x5800;
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r0") = adjusted + 0x178;
    __asm__("" : "+r"(adjusted_2));
    *(uint32_t *)adjusted_2 = value;
    return adjusted_2;
}

/* VA 0x003e15dc, file offset 0x2e15dc. Function pointer at 0x0061c90c. */
uintptr_t update_fields_3e15dc(uintptr_t first) __asm__("text_sub_3e15dc");
ORIGINAL_TEXT(text_sub_3e15dc)
uintptr_t update_fields_3e15dc(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint8_t *)(first + 0x26);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = 0xd;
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

/* VA 0x003e6fd4, file offset 0x2e6fd4. Call at 0x003e9704. */
void write_global_3e6fd4(uintptr_t object) __asm__("text_sub_3e6fd4");
ORIGINAL_TEXT(text_sub_3e6fd4)
void write_global_3e6fd4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)data_value_63ee70;
    __asm__("" : "+r"(address));
    *(uint32_t *)(address + 4) = object;
}

/* VA 0x003ea2c4, file offset 0x2ea2c4. Named RomFS export. */
ORIGINAL_TEXT(text_system_gfluse_setsoftresetrequest_3ea2c4)
uintptr_t text_system_gfluse_setsoftresetrequest_3ea2c4(void)
{
    register uintptr_t address __asm__("r1") = 0x673be0;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = 1;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(address + 0x41) = constant;
    return constant;
}

/* VA 0x003ef118, file offset 0x2ef118. Call at 0x003f0580. */
void write_fields_3ef118(uintptr_t object) __asm__("text_sub_3ef118");
ORIGINAL_TEXT(text_sub_3ef118)
void write_fields_3ef118(uintptr_t object)
{
    register float scalar __asm__("s0") = 0x1.0000000000000p+0f;
    __asm__("" : "+t"(scalar));
    *(float *)(object + 0x10) = scalar;
}

/* VA 0x003f427c, file offset 0x2f427c. Named RomFS export. */
ORIGINAL_TEXT(text_gamesys_alolatime_clearalolaonlyfaketime_3f427c)
uintptr_t text_gamesys_alolatime_clearalolaonlyfaketime_3f427c(void)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)data_value_63e460;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)address = constant;
    return constant;
}

/* VA 0x003f467c, file offset 0x2f467c. Named RomFS export. */
ORIGINAL_TEXT(text_gamesys_gameevent_gameevent_3f467c)
void text_gamesys_gameevent_gameevent_3f467c(uintptr_t object, uintptr_t value)
{
    register uintptr_t address __asm__("r3") = (uintptr_t)virtual_method_61cd0c;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r2") = 0;
    __asm__("" : "+r"(constant));
    *(volatile uint32_t *)(object + 4) = constant;
    *(volatile uint32_t *)object = address;
    *(volatile uint32_t *)(object + 8) = constant;
    *(volatile uint32_t *)(object + 0x10) = constant;
    *(volatile uint32_t *)(object + 0xc) = value;
    *(volatile uint32_t *)(object + 0x14) = constant;
}

/* VA 0x003f49a8, file offset 0x2f49a8. Function pointer at 0x0061cd30. */
void write_fields_3f49a8(uintptr_t object) __asm__("text_sub_3f49a8");
ORIGINAL_TEXT(text_sub_3f49a8)
void write_fields_3f49a8(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61cd30;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x003f626c, file offset 0x2f626c. Call at 0x00405d4c. */
uintptr_t write_fields_3f626c(uintptr_t object, uintptr_t value) __asm__("text_sub_3f626c");
ORIGINAL_TEXT(text_sub_3f626c)
uintptr_t write_fields_3f626c(uintptr_t object, uintptr_t value)
{
    register uintptr_t argument __asm__("r2") = object;
    __asm__("" : "+r"(argument));
    register uintptr_t argument_2 __asm__("r0") = value;
    __asm__("" : "+r"(argument_2));
    register uintptr_t constant __asm__("r1") = 0x108c;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(constant + argument) = argument_2;
    return argument_2;
}

/* VA 0x003f6bec, file offset 0x2f6bec. Call at 0x003d1b70. */
void write_global_3f6bec(uintptr_t object) __asm__("text_sub_3f6bec");
ORIGINAL_TEXT(text_sub_3f6bec)
void write_global_3f6bec(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)data_value_65f0c8;
    __asm__("" : "+r"(address));
    *(uint32_t *)(address + 4) = object;
}

/* VA 0x003f6bfc, file offset 0x2f6bfc. Call at 0x003d1be4. */
uintptr_t write_global_3f6bfc(void) __asm__("text_sub_3f6bfc");
ORIGINAL_TEXT(text_sub_3f6bfc)
uintptr_t write_global_3f6bfc(void)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)data_value_65f0c8;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(address + 4) = constant;
    return constant;
}

/* VA 0x003fc4a8, file offset 0x2fc4a8. Call at 0x00404dd4. */
void write_fields_3fc4a8(uintptr_t object, uintptr_t value) __asm__("text_sub_3fc4a8");
ORIGINAL_TEXT(text_sub_3fc4a8)
void write_fields_3fc4a8(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)value;
    __asm__("" : "+r"(field));
    *(uint32_t *)object = field;
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(value + 4);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(object + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint32_t *)(value + 8);
    __asm__("" : "+r"(field_3));
    *(uint32_t *)(object + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(value + 0xc);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(object + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r1") = *(const uint8_t *)(value + 0x10);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(object + 0x10) = field_5;
}

/* VA 0x003ffa58, file offset 0x2ffa58. Function pointer at 0x0061cf20. */
void write_fields_3ffa58(uintptr_t object) __asm__("text_sub_3ffa58");
ORIGINAL_TEXT(text_sub_3ffa58)
void write_fields_3ffa58(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)virtual_method_61cf20;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x003ffbc4, file offset 0x2ffbc4. */
void write_fields_3ffbc4(uintptr_t object) __asm__("text_sub_3ffbc4");
ORIGINAL_TEXT(text_sub_3ffbc4)
void write_fields_3ffbc4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)(mapped_pointer_slots_61cf24 + 0xc);
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x003ffedc, file offset 0x2ffedc. Call at 0x003d6144. */
void write_global_3ffedc(uintptr_t object) __asm__("text_sub_3ffedc");
ORIGINAL_TEXT(text_sub_3ffedc)
void write_global_3ffedc(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = 0x65f0dc;
    __asm__("" : "+r"(address));
    *(uint32_t *)(address + 8) = object;
}

/* VA 0x004019cc, file offset 0x3019cc. Call at 0x003d1b60. */
void write_global_4019cc(uintptr_t object) __asm__("text_sub_4019cc");
ORIGINAL_TEXT(text_sub_4019cc)
void write_global_4019cc(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = 0x63dcf4;
    __asm__("" : "+r"(address));
    *(uint32_t *)(address + 8) = object;
}

/* VA 0x00401c7c, file offset 0x301c7c. Call at 0x003d1be0. */
uintptr_t write_global_401c7c(void) __asm__("text_sub_401c7c");
ORIGINAL_TEXT(text_sub_401c7c)
uintptr_t write_global_401c7c(void)
{
    register uintptr_t address __asm__("r1") = 0x63dcf4;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(address + 8) = constant;
    return constant;
}

/* VA 0x004053fc, file offset 0x3053fc. Function pointer at 0x0061d164. */
uintptr_t write_field_4053fc(uintptr_t base) __asm__("text_sub_4053fc");
ORIGINAL_TEXT(text_sub_4053fc)
uintptr_t write_field_4053fc(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(base + 0x38) = stored_value;
    return base;
}

/* VA 0x0040716c, file offset 0x30716c. Call at 0x003e70b4. */
uintptr_t write_global_40716c(void) __asm__("text_sub_40716c");
ORIGINAL_TEXT(text_sub_40716c)
uintptr_t write_global_40716c(void)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)data_value_63dce8;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r0") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(address + 4) = constant;
    return constant;
}

/* VA 0x004082ac, file offset 0x3082ac. Call at 0x003e220c. */
uintptr_t write_fields_4082ac(uintptr_t object, uintptr_t value) __asm__("text_sub_4082ac");
ORIGINAL_TEXT(text_sub_4082ac)
uintptr_t write_fields_4082ac(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x5800;
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r0") = adjusted + 0x114;
    __asm__("" : "+r"(adjusted_2));
    *(uint32_t *)adjusted_2 = value;
    return adjusted_2;
}

/* VA 0x0040c9c4, file offset 0x30c9c4. Call at 0x004024e0. */
uintptr_t update_fields_40c9c4(uintptr_t first) __asm__("text_sub_40c9c4");
ORIGINAL_TEXT(text_sub_40c9c4)
uintptr_t update_fields_40c9c4(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint8_t *)(first + 0x18);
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

/* VA 0x0040c9d8, file offset 0x30c9d8. Call at 0x004024cc. */
uintptr_t update_fields_40c9d8(uintptr_t first) __asm__("text_sub_40c9d8");
ORIGINAL_TEXT(text_sub_40c9d8)
uintptr_t update_fields_40c9d8(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint8_t *)(first + 0x18);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = 4;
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

/* VA 0x0040f990, file offset 0x30f990. Call at 0x00329620. */
void write_fields_40f990(uintptr_t object, uintptr_t value) __asm__("text_sub_40f990");
ORIGINAL_TEXT(text_sub_40f990)
void write_fields_40f990(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)value;
    __asm__("" : "+r"(field));
    *(uint32_t *)(object + 0x2bc) = field;
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(value + 4);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(object + 0x2c0) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint32_t *)(value + 8);
    __asm__("" : "+r"(field_3));
    *(uint32_t *)(object + 0x2c4) = field_3;
    register uintptr_t field_4 __asm__("r1") = *(const uint32_t *)(value + 0xc);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(object + 0x2c8) = field_4;
}

/* VA 0x00413bc0, file offset 0x313bc0. */
void write_fields_413bc0(uintptr_t object) __asm__("text_sub_413bc0");
ORIGINAL_TEXT(text_sub_413bc0)
void write_fields_413bc0(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)object = constant;
    *(uint32_t *)(object + 4) = constant;
    *(uint32_t *)(object + 8) = constant;
}

/* VA 0x00417cc4, file offset 0x317cc4. Call at 0x004330ec. */
void update_fields_417cc4(uintptr_t first, uintptr_t second) __asm__("text_sub_417cc4");
ORIGINAL_TEXT(text_sub_417cc4)
void update_fields_417cc4(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)(first + 4);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    {
        register uintptr_t field_04 __asm__("r0") = *(const uint32_t *)(first + 0x104);
        __asm__("" : "+r"(field_04));
        first = field_04;
    }
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        *(uint8_t *)(first + 0x20) = second;
    }
    return;
}

/* VA 0x0041dabc, file offset 0x31dabc. Referenced Ghidra entry. */
void write_fields_41dabc(uintptr_t object) __asm__("text_sub_41dabc");
ORIGINAL_TEXT(text_sub_41dabc)
void write_fields_41dabc(uintptr_t object)
{
    register uintptr_t address __asm__("r2") = (uintptr_t)virtual_method_61d74c;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(volatile uint32_t *)(object + 4) = constant;
    *(volatile uint32_t *)object = address;
    *(volatile uint32_t *)(object + 8) = constant;
}

/* VA 0x0041e894, file offset 0x31e894. Named RomFS export. */
ORIGINAL_TEXT(text_trainer_trainertypedata_trainertypedata_41e894)
void text_trainer_trainertypedata_trainertypedata_41e894(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    register uintptr_t constant_2 __asm__("r2") = ~(uint32_t)(0);
    __asm__("" : "+r"(constant_2));
    *(uint32_t *)(object + 4) = constant;
    *(uint32_t *)object = constant_2;
    *(uint32_t *)(object + 8) = constant;
    *(uint32_t *)(object + 0xc) = constant;
    *(uint32_t *)(object + 0x10) = constant;
    *(uint32_t *)(object + 0x14) = constant;
}

/* VA 0x0041efa4, file offset 0x31efa4. Named RomFS export. */
ORIGINAL_TEXT(text_netevent_battlespot_battlespotevent_setsessionleftflag_41efa4)
void text_netevent_battlespot_battlespotevent_setsessionleftflag_41efa4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)data_value_63e64c;
    __asm__("" : "+r"(address));
    *(uint8_t *)(address + 1) = object;
}

/* VA 0x004291d4, file offset 0x3291d4. Function pointer at 0x0061de68. */
uintptr_t write_field_4291d4(uintptr_t base) __asm__("text_sub_4291d4");
ORIGINAL_TEXT(text_sub_4291d4)
uintptr_t write_field_4291d4(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(base + 8) = stored_value;
    return base;
}

/* VA 0x00437328, file offset 0x337328. Call at 0x003f3344. */
uintptr_t write_fields_437328(uintptr_t object, uintptr_t value) __asm__("text_sub_437328");
ORIGINAL_TEXT(text_sub_437328)
uintptr_t write_fields_437328(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x36400;
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r0") = adjusted + 0x204;
    __asm__("" : "+r"(adjusted_2));
    *(uint32_t *)adjusted_2 = value;
    return adjusted_2;
}

/* VA 0x00437a3c, file offset 0x337a3c. Call at 0x004443a0. */
void write_fields_437a3c(uintptr_t object) __asm__("text_sub_437a3c");
ORIGINAL_TEXT(text_sub_437a3c)
void write_fields_437a3c(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61e0e4;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x00437ba8, file offset 0x337ba8. Function pointer at 0x0061e118. */
void write_fields_437ba8(uintptr_t object, uintptr_t value) __asm__("text_sub_437ba8");
ORIGINAL_TEXT(text_sub_437ba8)
void write_fields_437ba8(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)value;
    __asm__("" : "+r"(field));
    *(uint32_t *)(object + 4) = field;
}

/* VA 0x0043a088, file offset 0x33a088. Function pointer at 0x0061e174. */
void write_fields_43a088(uintptr_t object, uintptr_t value) __asm__("text_sub_43a088");
ORIGINAL_TEXT(text_sub_43a088)
void write_fields_43a088(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)value;
    __asm__("" : "+r"(field));
    *(uint32_t *)(object + 4) = field;
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(value + 4);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(object + 8) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint32_t *)(value + 8);
    __asm__("" : "+r"(field_3));
    *(uint32_t *)(object + 0xc) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(value + 0xc);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(object + 0x10) = field_4;
    register uintptr_t field_5 __asm__("r1") = *(const uint32_t *)(value + 0x10);
    __asm__("" : "+r"(field_5));
    *(uint32_t *)(object + 0x14) = field_5;
}

/* VA 0x0043a8a0, file offset 0x33a8a0. Call at 0x0044436c. */
void write_fields_43a8a0(uintptr_t object) __asm__("text_sub_43a8a0");
ORIGINAL_TEXT(text_sub_43a8a0)
void write_fields_43a8a0(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61e1b8;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x00443d6c, file offset 0x343d6c. Call at 0x003f2a6c. */
uintptr_t write_field_443d6c(uintptr_t base) __asm__("text_sub_443d6c");
ORIGINAL_TEXT(text_sub_443d6c)
uintptr_t write_field_443d6c(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(base + 4) = stored_value;
    *(uint32_t *)(base + 8) = stored_value;
    return base;
}

/* VA 0x00443f5c, file offset 0x343f5c. Call at 0x004443b8. */
void write_fields_443f5c(uintptr_t object) __asm__("text_sub_443f5c");
ORIGINAL_TEXT(text_sub_443f5c)
void write_fields_443f5c(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61e4e0;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(object + 4) = constant;
    *(uint32_t *)(object + 8) = constant;
}

/* VA 0x00444bd8, file offset 0x344bd8. Branch at 0x00385f4c. */
uintptr_t write_fields_444bd8(uintptr_t object, uintptr_t value) __asm__("text_sub_444bd8");
ORIGINAL_TEXT(text_sub_444bd8)
uintptr_t write_fields_444bd8(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r0") = object + (value << 9);
    __asm__("" : "+r"(adjusted));
    register uintptr_t constant __asm__("r1") = 1;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(adjusted + 0x1e0) = constant;
    return adjusted;
}

/* VA 0x00455e7c, file offset 0x355e7c. Function pointer at 0x0061eddc. */
void write_fields_455e7c(uintptr_t object) __asm__("text_sub_455e7c");
ORIGINAL_TEXT(text_sub_455e7c)
void write_fields_455e7c(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 4;
    __asm__("" : "+r"(constant));
    *(volatile uint32_t *)(object + 0x1c) = constant;
}

/* VA 0x0045604c, file offset 0x35604c. Function pointer at 0x0061ede0. */
void write_fields_45604c(uintptr_t object) __asm__("text_sub_45604c");
ORIGINAL_TEXT(text_sub_45604c)
void write_fields_45604c(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 4;
    __asm__("" : "+r"(constant));
    *(volatile uint32_t *)(object + 0x1c) = constant;
}

/* VA 0x00456058, file offset 0x356058. Function pointer at 0x0061edd4. */
void write_fields_456058(uintptr_t object) __asm__("text_sub_456058");
ORIGINAL_TEXT(text_sub_456058)
void write_fields_456058(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 4;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(object + 0x1c) = constant;
}

/* VA 0x00456258, file offset 0x356258. Function pointer at 0x0061edd8. */
uintptr_t write_field_456258(uintptr_t base) __asm__("text_sub_456258");
ORIGINAL_TEXT(text_sub_456258)
uintptr_t write_field_456258(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 4;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(base + 0x1c) = stored_value;
    return base;
}

/* VA 0x00461aa0, file offset 0x361aa0. Function pointer at 0x0061f294. */
void write_fields_461aa0(uintptr_t object) __asm__("text_sub_461aa0");
ORIGINAL_TEXT(text_sub_461aa0)
void write_fields_461aa0(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(object + 0x20) = constant;
}

/* VA 0x004627f0, file offset 0x3627f0. Function pointer at 0x0061f308. */
uintptr_t write_field_4627f0(uintptr_t base) __asm__("text_sub_4627f0");
ORIGINAL_TEXT(text_sub_4627f0)
uintptr_t write_field_4627f0(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(base + 0x20) = stored_value;
    return base;
}

/* VA 0x00463904, file offset 0x363904. Function pointer at 0x0061f418. */
uintptr_t write_fields_463904(uintptr_t object) __asm__("text_sub_463904");
ORIGINAL_TEXT(text_sub_463904)
uintptr_t write_fields_463904(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r1") = object + 0x1000;
    __asm__("" : "+r"(adjusted));
    register uintptr_t constant __asm__("r0") = 1;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(adjusted + 0x2ef) = constant;
    return constant;
}

/* VA 0x00463ecc, file offset 0x363ecc. Function pointer at 0x0061f470. */
uintptr_t write_fields_463ecc(uintptr_t object) __asm__("text_sub_463ecc");
ORIGINAL_TEXT(text_sub_463ecc)
uintptr_t write_fields_463ecc(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r1") = object + 0x1000;
    __asm__("" : "+r"(adjusted));
    register uintptr_t constant __asm__("r0") = 1;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(adjusted + 0x2e7) = constant;
    return constant;
}

/* VA 0x00463f70, file offset 0x363f70. Function pointer at 0x0061f468. */
uintptr_t write_fields_463f70(uintptr_t object) __asm__("text_sub_463f70");
ORIGINAL_TEXT(text_sub_463f70)
uintptr_t write_fields_463f70(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r1") = object + 0x1000;
    __asm__("" : "+r"(adjusted));
    register uintptr_t constant __asm__("r0") = 1;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(adjusted + 0x2e4) = constant;
    return constant;
}

/* VA 0x00463f80, file offset 0x363f80. Function pointer at 0x0061f460. */
uintptr_t write_fields_463f80(uintptr_t object) __asm__("text_sub_463f80");
ORIGINAL_TEXT(text_sub_463f80)
uintptr_t write_fields_463f80(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r1") = object + 0x1000;
    __asm__("" : "+r"(adjusted));
    register uintptr_t constant __asm__("r0") = 1;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(adjusted + 0x2e2) = constant;
    return constant;
}

/* VA 0x004652b4, file offset 0x3652b4. Function pointer at 0x0061f4e8. */
uintptr_t write_fields_4652b4(uintptr_t object) __asm__("text_sub_4652b4");
ORIGINAL_TEXT(text_sub_4652b4)
uintptr_t write_fields_4652b4(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r1") = object + 0x1000;
    __asm__("" : "+r"(adjusted));
    register uintptr_t constant __asm__("r0") = 1;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(adjusted + 0x2e7) = constant;
    return constant;
}

/* VA 0x00465390, file offset 0x365390. Function pointer at 0x0061f4e0. */
uintptr_t write_fields_465390(uintptr_t object) __asm__("text_sub_465390");
ORIGINAL_TEXT(text_sub_465390)
uintptr_t write_fields_465390(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r1") = object + 0x1000;
    __asm__("" : "+r"(adjusted));
    register uintptr_t constant __asm__("r0") = 1;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(adjusted + 0x2e4) = constant;
    return constant;
}

/* VA 0x004653a0, file offset 0x3653a0. Function pointer at 0x0061f4d8. */
uintptr_t write_fields_4653a0(uintptr_t object) __asm__("text_sub_4653a0");
ORIGINAL_TEXT(text_sub_4653a0)
uintptr_t write_fields_4653a0(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r1") = object + 0x1000;
    __asm__("" : "+r"(adjusted));
    register uintptr_t constant __asm__("r0") = 1;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(adjusted + 0x2e2) = constant;
    return constant;
}

/* VA 0x00466fe0, file offset 0x366fe0. Call at 0x00472944. */
void write_fields_466fe0(uintptr_t object) __asm__("text_sub_466fe0");
ORIGINAL_TEXT(text_sub_466fe0)
void write_fields_466fe0(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint8_t *)(object + 0x207);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = field | 1;
    __asm__("" : "+r"(adjusted));
    *(uint8_t *)(object + 0x207) = adjusted;
}

/* VA 0x00468ec8, file offset 0x368ec8. Call at 0x0046e228. */
void update_fields_468ec8(uintptr_t first, uintptr_t second) __asm__("text_sub_468ec8");
ORIGINAL_TEXT(text_sub_468ec8)
void update_fields_468ec8(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r2") = *(const uint8_t *)(first + 0x23e);
        __asm__("" : "+r"(field_00));
        third = field_00;
    }
    condition_left = third;
    condition_right = 1;
    if (condition_left == condition_right) {
        *(uint8_t *)(first + 0x72) = second;
    }
    return;
}

/* VA 0x00470924, file offset 0x370924. Function pointer at 0x0061f5c0. */
uintptr_t write_field_470924(uintptr_t base) __asm__("text_sub_470924");
ORIGINAL_TEXT(text_sub_470924)
uintptr_t write_field_470924(uintptr_t base)
{
    register uint32_t stored_value __asm__("r2") = 2;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(base + 8) = stored_value;
    register uint32_t stored_value_3 __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value_3));
    *(uint8_t *)(base + 9) = stored_value_3;
    return base;
}

/* VA 0x00478e18, file offset 0x378e18. Call at 0x004988a8. */
uintptr_t write_fields_478e18(uintptr_t object, uintptr_t value) __asm__("text_sub_478e18");
ORIGINAL_TEXT(text_sub_478e18)
uintptr_t write_fields_478e18(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x800;
    __asm__("" : "+r"(adjusted));
    register float field __asm__("s0") = *(const float *)(adjusted + 0x58);
    __asm__("" : "+t"(field));
    *(volatile float *)(value) = field;
    return adjusted;
}

/* VA 0x00478e3c, file offset 0x378e3c. Call at 0x0049891c. */
uintptr_t write_fields_478e3c(uintptr_t object, uintptr_t value, uintptr_t third) __asm__("text_sub_478e3c");
ORIGINAL_TEXT(text_sub_478e3c)
uintptr_t write_fields_478e3c(uintptr_t object, uintptr_t value, uintptr_t third)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x800;
    __asm__("" : "+r"(adjusted));
    register float field __asm__("s0") = *(const float *)(adjusted + 0x68);
    __asm__("" : "+t"(field));
    *(volatile float *)(value) = field;
    register float field_2 __asm__("s0") = *(const float *)(adjusted + 0x6c);
    __asm__("" : "+t"(field_2));
    *(volatile float *)(third) = field_2;
    return adjusted;
}

/* VA 0x0047a5c4, file offset 0x37a5c4. Call at 0x001e4560. */
uintptr_t update_fields_47a5c4(uintptr_t first) __asm__("text_sub_47a5c4");
ORIGINAL_TEXT(text_sub_47a5c4)
uintptr_t update_fields_47a5c4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t address_00 __asm__("r1") = 0x647e00;
        __asm__("" : "+r"(address_00));
        second = address_00;
    }
    {
        register uintptr_t field_04 __asm__("r1") = *(const uint32_t *)(second + 0x118);
        __asm__("" : "+r"(field_04));
        second = field_04;
    }
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        {
            register uintptr_t field_0c __asm__("r0") = *(const uint8_t *)(first + 0x1a);
            __asm__("" : "+r"(field_0c));
            first = field_0c;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 3;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    return first;
}

/* VA 0x0047a5e0, file offset 0x37a5e0. Call at 0x001f1098. */
uintptr_t update_fields_47a5e0(uintptr_t first) __asm__("text_sub_47a5e0");
ORIGINAL_TEXT(text_sub_47a5e0)
uintptr_t update_fields_47a5e0(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t address_00 __asm__("r1") = 0x647e00;
        __asm__("" : "+r"(address_00));
        second = address_00;
    }
    {
        register uintptr_t field_04 __asm__("r1") = *(const uint32_t *)(second + 0x118);
        __asm__("" : "+r"(field_04));
        second = field_04;
    }
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        {
            register uintptr_t field_0c __asm__("r0") = *(const uint8_t *)(first + 0x1b);
            __asm__("" : "+r"(field_0c));
            first = field_0c;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 3;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    return first;
}

/* VA 0x0047cf40, file offset 0x37cf40. Call at 0x001d91c8. */
uintptr_t update_fields_47cf40(uintptr_t first) __asm__("text_sub_47cf40");
ORIGINAL_TEXT(text_sub_47cf40)
uintptr_t update_fields_47cf40(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint16_t *)(first + 0x1c);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = 0x40;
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

/* VA 0x0047f168, file offset 0x37f168. Function pointer at 0x00613994. */
void write_fields_47f168(uintptr_t object) __asm__("text_sub_47f168");
ORIGINAL_TEXT(text_sub_47f168)
void write_fields_47f168(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)object = constant;
    *(uint32_t *)(object + 4) = constant;
    *(uint32_t *)(object + 8) = constant;
}

/* VA 0x004803b8, file offset 0x3803b8. Call at 0x00237188. */
uintptr_t update_fields_4803b8(uintptr_t first) __asm__("text_sub_4803b8");
ORIGINAL_TEXT(text_sub_4803b8)
uintptr_t update_fields_4803b8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r1") = *(const uint32_t *)(first + 0xc);
        __asm__("" : "+r"(field_00));
        second = field_00;
    }
    {
        register uintptr_t field_04 __asm__("r0") = *(const uint32_t *)(first + 0x10);
        __asm__("" : "+r"(field_04));
        first = field_04;
    }
    condition_left = second;
    condition_right = first;
    if (condition_left != condition_right) {
        {
            register uintptr_t value_0c __asm__("r0") = second;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    if (condition_left == condition_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 0;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    return first;
}

/* VA 0x00480ec8, file offset 0x380ec8. Call at 0x0019fdd0. */
uintptr_t update_fields_480ec8(uintptr_t first) __asm__("text_sub_480ec8");
ORIGINAL_TEXT(text_sub_480ec8)
uintptr_t update_fields_480ec8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r1") = *(const uint8_t *)(first + 8);
        __asm__("" : "+r"(field_00));
        second = field_00;
    }
    condition_left = second;
    condition_right = 3;
    if (condition_left == condition_right) {
        {
            register uintptr_t field_08 __asm__("r0") = *(const int8_t *)first;
            __asm__("" : "+r"(field_08));
            first = field_08;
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

/* VA 0x00483f50, file offset 0x383f50. Call at 0x001a209c. */
uintptr_t update_fields_483f50(uintptr_t first, uintptr_t second) __asm__("text_sub_483f50");
ORIGINAL_TEXT(text_sub_483f50)
uintptr_t update_fields_483f50(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)first;
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    {
        register uintptr_t field_04 __asm__("r1") = *(const uint32_t *)second;
        __asm__("" : "+r"(field_04));
        second = field_04;
    }
    condition_left = first;
    condition_right = second;
    if (condition_left == condition_right) {
        {
            register uintptr_t value_0c __asm__("r0") = 1;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 0;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    return first;
}

/* VA 0x0048554c, file offset 0x38554c. Function pointer at 0x00615f68. */
void write_fields_48554c(uintptr_t object) __asm__("text_sub_48554c");
ORIGINAL_TEXT(text_sub_48554c)
void write_fields_48554c(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = ~(uint32_t)(0);
    __asm__("" : "+r"(constant));
    *(uint32_t *)object = constant;
}

/* VA 0x00485de0, file offset 0x385de0. Function pointer at 0x006160b8. */
void write_fields_485de0(uintptr_t object, uintptr_t value, uintptr_t third) __asm__("text_sub_485de0");
ORIGINAL_TEXT(text_sub_485de0)
void write_fields_485de0(uintptr_t object, uintptr_t value, uintptr_t third)
{
    register uintptr_t adjusted __asm__("r1") = value + (third << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(adjusted + 0xb4);
    __asm__("" : "+r"(field));
    *(uint32_t *)object = field;
}

/* VA 0x00485e4c, file offset 0x385e4c. Function pointer at 0x00616114. */
void write_fields_485e4c(uintptr_t object, uintptr_t value, uintptr_t third) __asm__("text_sub_485e4c");
ORIGINAL_TEXT(text_sub_485e4c)
void write_fields_485e4c(uintptr_t object, uintptr_t value, uintptr_t third)
{
    register uintptr_t adjusted __asm__("r1") = value + (third << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(adjusted + 0xa8);
    __asm__("" : "+r"(field));
    *(uint32_t *)object = field;
}

/* VA 0x00489140, file offset 0x389140. Call at 0x002bd158. */
uintptr_t update_fields_489140(uintptr_t first) __asm__("text_sub_489140");
ORIGINAL_TEXT(text_sub_489140)
uintptr_t update_fields_489140(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)first;
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    {
        register uintptr_t live_first_00 __asm__("r0") = first;
        __asm__("" : "+r"(live_first_00));
        first = live_first_00;
    }
    {
        register uintptr_t address_04 __asm__("r1") = 0x2010000;
        __asm__("" : "+r"(address_04));
        second = address_04;
    }
    {
        register uintptr_t live_first_04 __asm__("r0") = first;
        register uintptr_t live_second_04 __asm__("r1") = second;
        __asm__("" : "+r"(live_first_04), "+r"(live_second_04));
        first = live_first_04;
        second = live_second_04;
    }
    {
        register uintptr_t field_08 __asm__("r0") = *(const uint32_t *)(first + 8);
        __asm__("" : "+r"(field_08));
        first = field_08;
    }
    {
        register uintptr_t live_first_08 __asm__("r0") = first;
        register uintptr_t live_second_08 __asm__("r1") = second;
        __asm__("" : "+r"(live_first_08), "+r"(live_second_08));
        first = live_first_08;
        second = live_second_08;
    }
    condition_left = first;
    condition_right = second;
    if (condition_left <= condition_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 1;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
        {
            register uintptr_t live_first_10 __asm__("r0") = first;
            __asm__("" : "+r"(live_first_10));
            first = live_first_10;
        }
    }
    if (condition_left > condition_right) {
        {
            register uintptr_t value_14 __asm__("r0") = 0;
            __asm__("" : "+r"(value_14));
            first = value_14;
        }
        {
            register uintptr_t live_first_14 __asm__("r0") = first;
            __asm__("" : "+r"(live_first_14));
            first = live_first_14;
        }
    }
    return first;
}

/* VA 0x00489e54, file offset 0x389e54. Call at 0x002c2988. */
uintptr_t update_fields_489e54(uintptr_t first) __asm__("text_sub_489e54");
ORIGINAL_TEXT(text_sub_489e54)
uintptr_t update_fields_489e54(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r1") = *(const uint32_t *)first;
        __asm__("" : "+r"(field_00));
        second = field_00;
    }
    condition_left = second;
    condition_right = 0;
    if (condition_left != condition_right) {
        {
            register uintptr_t field_08 __asm__("r0") = *(const uint8_t *)(first + 0x50);
            __asm__("" : "+r"(field_08));
            first = field_08;
        }
    }
    if (condition_left == condition_right) {
        {
            register uintptr_t value_0c __asm__("r0") = 1;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    return first;
}

/* VA 0x0048c280, file offset 0x38c280. Function pointer at 0x00616a08. */
uintptr_t update_fields_48c280(uintptr_t first) __asm__("text_sub_48c280");
ORIGINAL_TEXT(text_sub_48c280)
uintptr_t update_fields_48c280(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)(first + 0xc);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    {
        register uintptr_t field_04 __asm__("r0") = *(const uint8_t *)first;
        __asm__("" : "+r"(field_04));
        first = field_04;
    }
    condition_left = first;
    condition_right = 2;
    if (condition_left == condition_right) {
        {
            register uintptr_t value_0c __asm__("r0") = 1;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 0;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    return first;
}

/* VA 0x0048ce48, file offset 0x38ce48. Call at 0x002e1850. */
uintptr_t update_fields_48ce48(uintptr_t first) __asm__("text_sub_48ce48");
ORIGINAL_TEXT(text_sub_48ce48)
uintptr_t update_fields_48ce48(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)(first + 0x78);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        {
            register uintptr_t field_08 __asm__("r0") = *(const int8_t *)(first + 0xe1);
            __asm__("" : "+r"(field_08));
            first = field_08;
        }
    }
    if (condition_left == condition_right) {
        {
            register uintptr_t value_0c __asm__("r0") = 1;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    return first;
}

/* VA 0x0048d2f4, file offset 0x38d2f4. Call at 0x002e4744. */
uintptr_t update_fields_48d2f4(uintptr_t first) __asm__("text_sub_48d2f4");
ORIGINAL_TEXT(text_sub_48d2f4)
uintptr_t update_fields_48d2f4(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint8_t *)(first + 0xa0);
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

/* VA 0x0048e188, file offset 0x38e188. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_resourceloader_isloadcomplete_48e188)
uintptr_t text_app_tool_resourceloader_isloadcomplete_48e188(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)(first + 0x14);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = 5;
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

/* VA 0x0048e634, file offset 0x38e634. Call at 0x002eecd8. */
uintptr_t update_fields_48e634(uintptr_t first) __asm__("text_sub_48e634");
ORIGINAL_TEXT(text_sub_48e634)
uintptr_t update_fields_48e634(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint8_t *)(first + 5);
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

/* VA 0x0048e91c, file offset 0x38e91c. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_apprenderingmanager_iscreated_48e91c)
uintptr_t text_app_util_apprenderingmanager_iscreated_48e91c(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint8_t *)(first + 4);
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

/* VA 0x0048ec24, file offset 0x38ec24. Call at 0x00308f74. */
uintptr_t update_fields_48ec24(uintptr_t first) __asm__("text_sub_48ec24");
ORIGINAL_TEXT(text_sub_48ec24)
uintptr_t update_fields_48ec24(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint8_t *)(first + 0xc);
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

/* VA 0x004982f0, file offset 0x3982f0. Call at 0x00498d80. */
uintptr_t update_fields_4982f0(uintptr_t first) __asm__("text_sub_4982f0");
ORIGINAL_TEXT(text_sub_4982f0)
uintptr_t update_fields_4982f0(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)(first + 0xc);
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

/* VA 0x0049cf20, file offset 0x39cf20. Named RomFS export. */
ORIGINAL_TEXT(text_field_fieldscript_fieldscriptsystem_ismsgupdatefuncend_49cf20)
uintptr_t text_field_fieldscript_fieldscriptsystem_ismsgupdatefuncend_49cf20(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)(first + 0xcc);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        {
            register uintptr_t value_08 __asm__("r0") = 0;
            __asm__("" : "+r"(value_08));
            first = value_08;
        }
    }
    if (condition_left == condition_right) {
        {
            register uintptr_t value_0c __asm__("r0") = 1;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    return first;
}

/* VA 0x0049cf74, file offset 0x39cf74. Named RomFS export. */
ORIGINAL_TEXT(text_field_fieldscript_fieldscriptsystem_isreservescriptsetting_49cf74)
uintptr_t text_field_fieldscript_fieldscriptsystem_isreservescriptsetting_49cf74(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)(first + 0x68);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = 0x7d0;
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

/* VA 0x0049cf90, file offset 0x39cf90. Named RomFS export. */
ORIGINAL_TEXT(text_field_fieldscript_fieldscriptsystem_getterrainblockcontrolposition_49cf90)
uintptr_t text_field_fieldscript_fieldscriptsystem_getterrainblockcontrolposition_49cf90(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 0xa4);
    __asm__("" : "+r"(field));
    *(uint32_t *)value = field;
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0xa8);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(value + 4) = field_2;
    register uintptr_t field_3 __asm__("r0") = *(const uint32_t *)(object + 0xac);
    __asm__("" : "+r"(field_3));
    *(uint32_t *)(value + 8) = field_3;
    return field_3;
}

/* VA 0x0049ee00, file offset 0x39ee00. Call at 0x003889cc. */
uintptr_t write_fields_49ee00(uintptr_t object, uintptr_t value) __asm__("text_sub_49ee00");
ORIGINAL_TEXT(text_sub_49ee00)
uintptr_t write_fields_49ee00(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint16_t *)object;
    __asm__("" : "+r"(field));
    *(uint16_t *)value = field;
    register uintptr_t field_2 __asm__("r2") = *(const uint16_t *)(object + 2);
    __asm__("" : "+r"(field_2));
    *(uint16_t *)(value + 2) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint32_t *)(object + 4);
    __asm__("" : "+r"(field_3));
    *(uint32_t *)(value + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(value + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r2") = *(const uint32_t *)(object + 0xc);
    __asm__("" : "+r"(field_5));
    *(uint32_t *)(value + 0x10) = field_5;
    register uintptr_t field_6 __asm__("r2") = *(const uint32_t *)(object + 0x10);
    __asm__("" : "+r"(field_6));
    *(uint32_t *)(value + 0x14) = field_6;
    register uintptr_t field_7 __asm__("r2") = *(const uint32_t *)(object + 0x14);
    __asm__("" : "+r"(field_7));
    *(uint32_t *)(value + 0x18) = field_7;
    register uintptr_t field_8 __asm__("r2") = *(const uint32_t *)(object + 0x18);
    __asm__("" : "+r"(field_8));
    *(uint32_t *)(value + 0x1c) = field_8;
    register uintptr_t field_9 __asm__("r2") = *(const uint32_t *)(object + 0x1c);
    __asm__("" : "+r"(field_9));
    *(uint32_t *)(value + 0x20) = field_9;
    register uintptr_t field_10 __asm__("r0") = *(const uint32_t *)(object + 0x20);
    __asm__("" : "+r"(field_10));
    *(uint32_t *)(value + 4) = field_10;
    return field_10;
}

/* VA 0x004a1528, file offset 0x3a1528. Call at 0x003b22d8. */
uintptr_t update_fields_4a1528(uintptr_t first) __asm__("text_sub_4a1528");
ORIGINAL_TEXT(text_sub_4a1528)
uintptr_t update_fields_4a1528(uintptr_t first)
{
    struct word_pair words_10;
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const volatile uint8_t *)(first + 4);
    {
        register uintptr_t live_first_00 __asm__("r0") = first;
        register uintptr_t live_second_00 __asm__("r1") = second;
        __asm__("" : "+r"(live_first_00), "+r"(live_second_00) : : "memory");
        first = live_first_00;
        second = live_second_00;
    }
    condition_left = second;
    condition_right = 0;
    if (__builtin_expect(condition_left == condition_right, 0)) {
        goto block_40;
    }
    second = first + 0x20;
    {
        register uintptr_t live_first_0c __asm__("r0") = first;
        register uintptr_t live_second_0c __asm__("r1") = second;
        __asm__("" : "+r"(live_first_0c), "+r"(live_second_0c) : : "memory");
        first = live_first_0c;
        second = live_second_0c;
    }
    words_10 = *(const struct word_pair *)(second);
    second = words_10.low;
    third = words_10.high;
    {
        register uintptr_t live_first_10 __asm__("r0") = first;
        register uintptr_t live_second_10 __asm__("r1") = second;
        register uintptr_t live_third_10 __asm__("r2") = third;
        __asm__("" : "+r"(live_first_10), "+r"(live_second_10), "+r"(live_third_10) : : "memory");
        first = live_first_10;
        second = live_second_10;
        third = live_third_10;
    }
    condition_left = third;
    condition_right = second;
    if (__builtin_expect((int32_t)condition_left > (int32_t)condition_right, 0)) {
        goto block_40;
    }
    second = *(const volatile uint32_t *)(first + 0x1c);
    {
        register uintptr_t live_first_1c __asm__("r0") = first;
        register uintptr_t live_second_1c __asm__("r1") = second;
        __asm__("" : "+r"(live_first_1c), "+r"(live_second_1c) : : "memory");
        first = live_first_1c;
        second = live_second_1c;
    }
    third = *(const volatile uint32_t *)(first + 0x18);
    {
        register uintptr_t live_first_20 __asm__("r0") = first;
        register uintptr_t live_second_20 __asm__("r1") = second;
        register uintptr_t live_third_20 __asm__("r2") = third;
        __asm__("" : "+r"(live_first_20), "+r"(live_second_20), "+r"(live_third_20) : : "memory");
        first = live_first_20;
        second = live_second_20;
        third = live_third_20;
    }
    condition_left = second;
    condition_right = third;
    if (__builtin_expect((int32_t)condition_left >= (int32_t)condition_right, 0)) {
        goto block_40;
    }
    first = *(const volatile uint32_t *)(first + 0x14);
    {
        register uintptr_t live_first_2c __asm__("r0") = first;
        register uintptr_t live_second_2c __asm__("r1") = second;
        __asm__("" : "+r"(live_first_2c), "+r"(live_second_2c) : : "memory");
        first = live_first_2c;
        second = live_second_2c;
    }
    third = second + (second << 2);
    {
        register uintptr_t live_first_30 __asm__("r0") = first;
        register uintptr_t live_second_30 __asm__("r1") = second;
        register uintptr_t live_third_30 __asm__("r2") = third;
        __asm__("" : "+r"(live_first_30), "+r"(live_second_30), "+r"(live_third_30) : : "memory");
        first = live_first_30;
        second = live_second_30;
        third = live_third_30;
    }
    second = third + (second << 6);
    {
        register uintptr_t live_first_34 __asm__("r0") = first;
        register uintptr_t live_second_34 __asm__("r1") = second;
        __asm__("" : "+r"(live_first_34), "+r"(live_second_34) : : "memory");
        first = live_first_34;
        second = live_second_34;
    }
    first = first + (second << 3);
    {
        register uintptr_t live_first_38 __asm__("r0") = first;
        __asm__("" : "+r"(live_first_38) : : "memory");
        first = live_first_38;
    }
    return first;
    block_40:
    first = 0;
    {
        register uintptr_t live_first_40 __asm__("r0") = first;
        __asm__("" : "+r"(live_first_40) : : "memory");
        first = live_first_40;
    }
    return first;
}

/* VA 0x004a193c, file offset 0x3a193c. Call at 0x004a0234. */
uintptr_t update_fields_4a193c(uintptr_t first) __asm__("text_sub_4a193c");
ORIGINAL_TEXT(text_sub_4a193c)
uintptr_t update_fields_4a193c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint16_t *)(first + 2);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    {
        register uintptr_t address_04 __asm__("r1") = 0x270e;
        __asm__("" : "+r"(address_04));
        second = address_04;
    }
    condition_left = first;
    condition_right = second;
    if (condition_left <= condition_right) {
        {
            register uintptr_t value_0c __asm__("r0") = 1;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    if (condition_left > condition_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 0;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    return first;
}

/* VA 0x004a1958, file offset 0x3a1958. Call at 0x004a0224. */
uintptr_t update_fields_4a1958(uintptr_t first) __asm__("text_sub_4a1958");
ORIGINAL_TEXT(text_sub_4a1958)
uintptr_t update_fields_4a1958(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint16_t *)first;
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = 0x384;
    if (condition_left < condition_right) {
        {
            register uintptr_t value_08 __asm__("r0") = 1;
            __asm__("" : "+r"(value_08));
            first = value_08;
        }
    }
    if (condition_left >= condition_right) {
        {
            register uintptr_t value_0c __asm__("r0") = 0;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    return first;
}

/* VA 0x004a32ac, file offset 0x3a32ac. Named RomFS export. */
ORIGINAL_TEXT(text_gamesys_gameeventmanager_isexists_4a32ac)
uintptr_t text_gamesys_gameeventmanager_isexists_4a32ac(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r1") = *(const uint32_t *)first;
        __asm__("" : "+r"(field_00));
        second = field_00;
    }
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        {
            register uintptr_t field_08 __asm__("r0") = *(const int8_t *)(first + 0xc);
            __asm__("" : "+r"(field_08));
            first = field_08;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_0c __asm__("r0") = 1;
            __asm__("" : "+r"(value_0c));
            first = value_0c;
        }
    }
    return first;
}

/* VA 0x004a3474, file offset 0x3a3474. Call at 0x00403b50. */
uintptr_t update_fields_4a3474(void) __asm__("text_sub_4a3474");
ORIGINAL_TEXT(text_sub_4a3474)
uintptr_t update_fields_4a3474(void)
{
    uintptr_t first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t address_00 __asm__("r0") = (uintptr_t)data_value_66b6a0;
        __asm__("" : "+r"(address_00));
        first = address_00;
    }
    {
        register uintptr_t field_04 __asm__("r0") = *(const uint32_t *)first;
        __asm__("" : "+r"(field_04));
        first = field_04;
    }
    {
        register uintptr_t field_08 __asm__("r0") = *(const uint16_t *)(first + 4);
        __asm__("" : "+r"(field_08));
        first = field_08;
    }
    condition_left = first;
    condition_right = 1;
    if (condition_left > condition_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 1;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    if (condition_left <= condition_right) {
        {
            register uintptr_t value_14 __asm__("r0") = 0;
            __asm__("" : "+r"(value_14));
            first = value_14;
        }
    }
    return first;
}

/* VA 0x004a7850, file offset 0x3a7850. Branch at 0x0043b568. */
uintptr_t update_fields_4a7850(uintptr_t first) __asm__("text_sub_4a7850");
ORIGINAL_TEXT(text_sub_4a7850)
uintptr_t update_fields_4a7850(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t adjusted_00 __asm__("r0") = first + 0x6400;
        __asm__("" : "+r"(adjusted_00));
        first = adjusted_00;
    }
    {
        register uintptr_t adjusted_04 __asm__("r0") = first + 8;
        __asm__("" : "+r"(adjusted_04));
        first = adjusted_04;
    }
    {
        register uintptr_t field_08 __asm__("r0") = *(const uint32_t *)first;
        __asm__("" : "+r"(field_08));
        first = field_08;
    }
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 1;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_14 __asm__("r0") = 0;
            __asm__("" : "+r"(value_14));
            first = value_14;
        }
    }
    return first;
}

/* VA 0x004afa18, file offset 0x3afa18. Function pointer at 0x0061736c. */
uintptr_t write_fields_4afa18(uintptr_t object) __asm__("text_sub_4afa18");
ORIGINAL_TEXT(text_sub_4afa18)
uintptr_t write_fields_4afa18(uintptr_t object)
{
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(object + 0x18);
    __asm__("" : "+r"(field));
    register uintptr_t constant __asm__("r1") = 1;
    __asm__("" : "+r"(constant));
    *(uint8_t *)(field + 0xc0) = constant;
    return field;
}

/* VA 0x004afa84, file offset 0x3afa84. Function pointer at 0x00617720. */
uintptr_t write_field_4afa84(uintptr_t base) __asm__("text_sub_4afa84");
ORIGINAL_TEXT(text_sub_4afa84)
uintptr_t write_field_4afa84(uintptr_t base)
{
    uint32_t field = *(uint32_t *)(base + 0x18);
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(field + 0xe4) = stored_value;
    *(uint32_t *)(base - 0x14) = stored_value;
    return base;
}

/* VA 0x004afc30, file offset 0x3afc30. Function pointer at 0x0061c1f4. */
uintptr_t write_field_4afc30(uintptr_t base) __asm__("text_sub_4afc30");
ORIGINAL_TEXT(text_sub_4afc30)
uintptr_t write_field_4afc30(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 2;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(base - 4) = stored_value;
    return base;
}

/* VA 0x004b15c8, file offset 0x3b15c8. Function pointer at 0x0061d190. */
uintptr_t write_field_4b15c8(uintptr_t base) __asm__("text_sub_4b15c8");
ORIGINAL_TEXT(text_sub_4b15c8)
uintptr_t write_field_4b15c8(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(base + 0xc) = stored_value;
    return base;
}

/* VA 0x004bf704, file offset 0x3bf704. */
ORIGINAL_TEXT(text_clear_single_global_4bf704)
uintptr_t text_clear_single_global_4bf704(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_65f074;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)address = constant;
    return address;
}

/* VA 0x004c1918, file offset 0x3c1918. */
ORIGINAL_TEXT(text_clear_initialized_global_4c1918)
uintptr_t text_clear_initialized_global_4c1918(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_671950;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)address = constant;
    return address;
}

/* VA 0x004c192c, file offset 0x3c192c. */
ORIGINAL_TEXT(text_clear_initialized_global_4c192c)
uintptr_t text_clear_initialized_global_4c192c(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)cleared_global_word_65f090;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)address = constant;
    return address;
}

/* VA 0x004c3b20, file offset 0x3c3b20. */
ORIGINAL_TEXT(text_clear_initialized_global_4c3b20)
uintptr_t text_clear_initialized_global_4c3b20(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)cleared_global_word_66e4ac;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)address = constant;
    return address;
}

/* VA 0x004c3b34, file offset 0x3c3b34. */
uintptr_t write_global_4c3b34(void) __asm__("text_sub_4c3b34");
ORIGINAL_TEXT(text_sub_4c3b34)
uintptr_t write_global_4c3b34(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)(zero_storage_66eaf7 + 0x11);
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = ~(uint32_t)(0);
    __asm__("" : "+r"(constant));
    *(uint32_t *)address = constant;
    return address;
}

/* VA 0x004c3b84, file offset 0x3c3b84. */
uintptr_t write_global_4c3b84(void) __asm__("text_sub_4c3b84");
ORIGINAL_TEXT(text_sub_4c3b84)
uintptr_t write_global_4c3b84(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)(zero_storage_66b3b9 + 0x2f);
    __asm__("" : "+r"(address));
    register uintptr_t address_2 __asm__("r1") = (uintptr_t)cleared_global_word_65f090;
    __asm__("" : "+r"(address_2));
    *(uint32_t *)address = address_2;
    return address;
}

/* VA 0x004c6c58, file offset 0x3c6c58. */
ORIGINAL_TEXT(text_clear_initialized_global_4c6c58)
uintptr_t text_clear_initialized_global_4c6c58(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_66d750;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)address = constant;
    return address;
}

/* VA 0x004c6c6c, file offset 0x3c6c6c. */
ORIGINAL_TEXT(text_clear_initialized_global_4c6c6c)
uintptr_t text_clear_initialized_global_4c6c6c(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_66e634;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)address = constant;
    return address;
}

/* VA 0x004c6d0c, file offset 0x3c6d0c. */
ORIGINAL_TEXT(text_registered_global_clear_4c6d0c)
uintptr_t text_registered_global_clear_4c6d0c(void)
{
    register uintptr_t address __asm__("r0") = 0x65f08c;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)address = constant;
    return address;
}

/* VA 0x004c6d20, file offset 0x3c6d20. */
ORIGINAL_TEXT(text_registered_global_pointer_set_4c6d20)
uintptr_t text_registered_global_pointer_set_4c6d20(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)(zero_storage_66b3b9 + 0x33);
    __asm__("" : "+r"(address));
    register uintptr_t address_2 __asm__("r1") = (uintptr_t)cleared_global_word_65f090;
    __asm__("" : "+r"(address_2));
    *(uint32_t *)address = address_2;
    return address;
}

/* VA 0x004c6d6c, file offset 0x3c6d6c. */
ORIGINAL_TEXT(text_registered_global_clear_4c6d6c)
uintptr_t text_registered_global_clear_4c6d6c(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_66b168;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)address = constant;
    return address;
}

/* VA 0x004c8fd4, file offset 0x3c8fd4. */
ORIGINAL_TEXT(text_clear_single_global_4c8fd4)
uintptr_t text_clear_single_global_4c8fd4(void)
{
    register uintptr_t address __asm__("r0") = 0x66e62c;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)address = constant;
    return address;
}

/* VA 0x004c95d0, file offset 0x3c95d0. */
ORIGINAL_TEXT(text_clear_initialized_global_4c95d0)
uintptr_t text_clear_initialized_global_4c95d0(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)cleared_global_word_671744;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)address = constant;
    return address;
}

/* VA 0x004c9724, file offset 0x3c9724. */
uintptr_t write_global_4c9724(void) __asm__("text_sub_4c9724");
ORIGINAL_TEXT(text_sub_4c9724)
uintptr_t write_global_4c9724(void)
{
    register uintptr_t address __asm__("r0") = 0x68db60;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r2") = 0;
    __asm__("" : "+r"(constant));
    register uintptr_t adjusted __asm__("r1") = address + 4;
    __asm__("" : "+r"(adjusted));
    *(volatile uint32_t *)(address + 4) = adjusted;
    *(volatile uint32_t *)address = constant;
    *(volatile uint32_t *)(address + 8) = adjusted;
    return address;
}

/* VA 0x004ccd90, file offset 0x3ccd90. */
ORIGINAL_TEXT(text_initialize_global_pointer_4ccd90)
uintptr_t text_initialize_global_pointer_4ccd90(void)
{
    register uintptr_t address __asm__("r0") = 0x65f080;
    __asm__("" : "+r"(address));
    register uintptr_t address_2 __asm__("r1") = (uintptr_t)(zero_storage_66b3b9 + 3);
    __asm__("" : "+r"(address_2));
    *(uint32_t *)address = address_2;
    return address;
}

/* VA 0x004ccef8, file offset 0x3ccef8. */
ORIGINAL_TEXT(text_registered_pointer_set_4ccef8)
uintptr_t text_registered_pointer_set_4ccef8(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)(zero_storage_66b3b9 + 0x27);
    __asm__("" : "+r"(address));
    register uintptr_t address_2 __asm__("r1") = (uintptr_t)cleared_global_word_65f090;
    __asm__("" : "+r"(address_2));
    *(uint32_t *)address = address_2;
    return address;
}

/* VA 0x004ccf10, file offset 0x3ccf10. */
ORIGINAL_TEXT(text_registered_global_clear_4ccf10)
uintptr_t text_registered_global_clear_4ccf10(void)
{
    register uintptr_t address __asm__("r0") = 0x66e4b0;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)address = constant;
    return address;
}

/* VA 0x004d62b0, file offset 0x3d62b0. */
ORIGINAL_TEXT(text_clear_initialized_global_4d62b0)
uintptr_t text_clear_initialized_global_4d62b0(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)cleared_global_word_66b3f4;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)address = constant;
    return address;
}

/* VA 0x004dba04, file offset 0x3dba04. */
ORIGINAL_TEXT(text_global_scene_flag_clear_4dba04)
uintptr_t text_global_scene_flag_clear_4dba04(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_66b11c;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)address = constant;
    return address;
}

/* VA 0x004dc0e0, file offset 0x3dc0e0. */
uintptr_t write_global_4dc0e0(void) __asm__("text_sub_4dc0e0");
ORIGINAL_TEXT(text_sub_4dc0e0)
uintptr_t write_global_4dc0e0(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)zero_storage_671d28;
    __asm__("" : "+r"(address));
    register uintptr_t address_2 __asm__("r1") = (uintptr_t)virtual_method_61aa4c;
    __asm__("" : "+r"(address_2));
    *(uint32_t *)address = address_2;
    return address;
}

/* VA 0x004dc120, file offset 0x3dc120. */
uintptr_t write_global_4dc120(void) __asm__("text_sub_4dc120");
ORIGINAL_TEXT(text_sub_4dc120)
uintptr_t write_global_4dc120(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)(zero_storage_66b42c + 8);
    __asm__("" : "+r"(address));
    register uintptr_t address_2 __asm__("r1") = (uintptr_t)cleared_global_word_66b3f4;
    __asm__("" : "+r"(address_2));
    *(uint32_t *)address = address_2;
    return address;
}

/* VA 0x004e06c0, file offset 0x3e06c0. */
uintptr_t write_global_4e06c0(void) __asm__("text_sub_4e06c0");
ORIGINAL_TEXT(text_sub_4e06c0)
uintptr_t write_global_4e06c0(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)(zero_storage_66b3b9 + 3);
    __asm__("" : "+r"(address));
    register uintptr_t address_2 __asm__("r1") = (uintptr_t)cleared_global_word_66e4ac;
    __asm__("" : "+r"(address_2));
    *(uint32_t *)address = address_2;
    return address;
}

/* VA 0x004e0bb4, file offset 0x3e0bb4. */
uintptr_t write_global_4e0bb4(void) __asm__("text_sub_4e0bb4");
ORIGINAL_TEXT(text_sub_4e0bb4)
uintptr_t write_global_4e0bb4(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)final_linked_static_load_66b1f0;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)address = constant;
    return address;
}

/* VA 0x004e79c0, file offset 0x3e79c0. */
ORIGINAL_TEXT(text_clear_initialized_global_4e79c0)
uintptr_t text_clear_initialized_global_4e79c0(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)cleared_global_word_66b170;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)address = constant;
    return address;
}

/* VA 0x004e79d4, file offset 0x3e79d4. */
ORIGINAL_TEXT(text_clear_initialized_global_4e79d4)
uintptr_t text_clear_initialized_global_4e79d4(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)cleared_global_word_66b178;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)address = constant;
    return address;
}

/* VA 0x004e7a20, file offset 0x3e7a20. */
uintptr_t write_global_4e7a20(void) __asm__("text_sub_4e7a20");
ORIGINAL_TEXT(text_sub_4e7a20)
uintptr_t write_global_4e7a20(void)
{
    register uintptr_t address __asm__("r0") = 0x66b41c;
    __asm__("" : "+r"(address));
    register uintptr_t address_2 __asm__("r1") = (uintptr_t)cleared_global_word_66b3f4;
    __asm__("" : "+r"(address_2));
    *(uint32_t *)address = address_2;
    return address;
}

/* VA 0x004f4098, file offset 0x3f4098. */
ORIGINAL_TEXT(text_clear_single_global_4f4098)
uintptr_t text_clear_single_global_4f4098(void)
{
    register uintptr_t address __asm__("r0") = 0x66db90;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)address = constant;
    return address;
}

/* VA 0x004f4ff4, file offset 0x3f4ff4. */
ORIGINAL_TEXT(text_clear_initialized_global_4f4ff4)
uintptr_t text_clear_initialized_global_4f4ff4(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)cleared_global_word_66e4c0;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)address = constant;
    return address;
}

/* VA 0x004f5008, file offset 0x3f5008. */
ORIGINAL_TEXT(text_clear_initialized_global_4f5008)
uintptr_t text_clear_initialized_global_4f5008(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)cleared_global_word_66b174;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)address = constant;
    return address;
}

/* VA 0x004fd908, file offset 0x3fd908. */
uintptr_t write_global_4fd908(void) __asm__("text_sub_4fd908");
ORIGINAL_TEXT(text_sub_4fd908)
uintptr_t write_global_4fd908(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)(zero_storage_63dfc3 + 1);
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 4;
    __asm__("" : "+r"(constant));
    *(uint8_t *)address = constant;
    register uintptr_t constant_2 __asm__("r1") = 0;
    __asm__("" : "+r"(constant_2));
    *(uint8_t *)(address + 1) = constant_2;
    return address;
}

/* VA 0x005170c0, file offset 0x4170c0. */
uintptr_t write_global_5170c0(void) __asm__("text_sub_5170c0");
ORIGINAL_TEXT(text_sub_5170c0)
uintptr_t write_global_5170c0(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_66d714;
    __asm__("" : "+r"(address));
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)address = constant;
    return address;
}

/* VA 0x0051c5dc, file offset 0x41c5dc. Pointer at 0x00596dfc. */
uintptr_t update_fields_51c5dc(uintptr_t first, uintptr_t second) __asm__("text_sub_51c5dc");
ORIGINAL_TEXT(text_sub_51c5dc)
uintptr_t update_fields_51c5dc(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    uint64_t pair_00 = *(const volatile uint64_t *)(second + 4);
    first = pair_00;
    second = pair_00 >> 32;
    condition_left = first;
    condition_right = second;
    if ((int32_t)condition_left < (int32_t)condition_right) {
        first = second;
    }
    return first;
}

/* VA 0x00540290, file offset 0x440290. Function pointer at 0x006102f8. */
void write_fields_540290(uintptr_t object) __asm__("text_sub_540290");
ORIGINAL_TEXT(text_sub_540290)
void write_fields_540290(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)virtual_method_6112a8;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(object + 4) = constant;
}

/* VA 0x00543364, file offset 0x443364. Function pointer at 0x0060fa90. */
uintptr_t update_fields_543364(uintptr_t first, uintptr_t second) __asm__("text_sub_543364");
ORIGINAL_TEXT(text_sub_543364)
uintptr_t update_fields_543364(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)(first + 8);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = second;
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

/* VA 0x005433ec, file offset 0x4433ec. Function pointer at 0x0061014c. */
uintptr_t update_fields_5433ec(uintptr_t first, uintptr_t second) __asm__("text_sub_5433ec");
ORIGINAL_TEXT(text_sub_5433ec)
uintptr_t update_fields_5433ec(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)(first + 8);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = second;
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

/* VA 0x00543658, file offset 0x443658. Function pointer at 0x006101b8. */
uintptr_t update_fields_543658(uintptr_t first, uintptr_t second) __asm__("text_sub_543658");
ORIGINAL_TEXT(text_sub_543658)
uintptr_t update_fields_543658(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)(first + 8);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = second;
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

/* VA 0x005439ac, file offset 0x4439ac. Function pointer at 0x006114a4. */
uintptr_t update_fields_5439ac(uintptr_t first, uintptr_t second) __asm__("text_sub_5439ac");
ORIGINAL_TEXT(text_sub_5439ac)
uintptr_t update_fields_5439ac(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)(first + 8);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = second;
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

/* VA 0x00543c24, file offset 0x443c24. Function pointer at 0x00611510. */
uintptr_t update_fields_543c24(uintptr_t first, uintptr_t second) __asm__("text_sub_543c24");
ORIGINAL_TEXT(text_sub_543c24)
uintptr_t update_fields_543c24(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)(first + 8);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = second;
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

/* VA 0x00543dec, file offset 0x443dec. Function pointer at 0x00611830. */
uintptr_t update_fields_543dec(uintptr_t first, uintptr_t second) __asm__("text_sub_543dec");
ORIGINAL_TEXT(text_sub_543dec)
uintptr_t update_fields_543dec(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)(first + 8);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = second;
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

/* VA 0x00543eac, file offset 0x443eac. Function pointer at 0x00613134. */
uintptr_t update_fields_543eac(uintptr_t first, uintptr_t second) __asm__("text_sub_543eac");
ORIGINAL_TEXT(text_sub_543eac)
uintptr_t update_fields_543eac(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)(first + 8);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = second;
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

/* VA 0x00543f6c, file offset 0x443f6c. Function pointer at 0x00614430. */
uintptr_t update_fields_543f6c(uintptr_t first, uintptr_t second) __asm__("text_sub_543f6c");
ORIGINAL_TEXT(text_sub_543f6c)
uintptr_t update_fields_543f6c(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)(first + 8);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = second;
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

/* VA 0x00545980, file offset 0x445980. Function pointer at 0x0061233c. */
uintptr_t write_fields_545980(uintptr_t object, uintptr_t value) __asm__("text_sub_545980");
ORIGINAL_TEXT(text_sub_545980)
uintptr_t write_fields_545980(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = field + (adjusted << 2);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x24);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(adjusted_2 + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(object + 0x28);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(adjusted_2 + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(adjusted_2 + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r0") = *(const uint8_t *)(object + 0x30);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(adjusted_2 + 0x10) = field_5;
    return field_5;
}

/* VA 0x00545c44, file offset 0x445c44. Function pointer at 0x00612360. */
uintptr_t write_fields_545c44(uintptr_t object, uintptr_t value) __asm__("text_sub_545c44");
ORIGINAL_TEXT(text_sub_545c44)
uintptr_t write_fields_545c44(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = field + (adjusted << 2);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x24);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(adjusted_2 + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(object + 0x28);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(adjusted_2 + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(adjusted_2 + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r0") = *(const uint8_t *)(object + 0x30);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(adjusted_2 + 0x10) = field_5;
    return field_5;
}

/* VA 0x00545f08, file offset 0x445f08. Function pointer at 0x00612384. */
uintptr_t write_fields_545f08(uintptr_t object, uintptr_t value) __asm__("text_sub_545f08");
ORIGINAL_TEXT(text_sub_545f08)
uintptr_t write_fields_545f08(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = field + (adjusted << 2);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x24);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(adjusted_2 + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(object + 0x28);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(adjusted_2 + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(adjusted_2 + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r0") = *(const uint8_t *)(object + 0x30);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(adjusted_2 + 0x10) = field_5;
    return field_5;
}

/* VA 0x00546450, file offset 0x446450. Function pointer at 0x006123cc. */
uintptr_t write_fields_546450(uintptr_t object, uintptr_t value) __asm__("text_sub_546450");
ORIGINAL_TEXT(text_sub_546450)
uintptr_t write_fields_546450(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = field + (adjusted << 2);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x24);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(adjusted_2 + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(object + 0x28);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(adjusted_2 + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(adjusted_2 + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r0") = *(const uint8_t *)(object + 0x30);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(adjusted_2 + 0x10) = field_5;
    return field_5;
}

/* VA 0x00546714, file offset 0x446714. Function pointer at 0x006123f0. */
uintptr_t write_fields_546714(uintptr_t object, uintptr_t value) __asm__("text_sub_546714");
ORIGINAL_TEXT(text_sub_546714)
uintptr_t write_fields_546714(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = field + (adjusted << 2);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x24);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(adjusted_2 + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(object + 0x28);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(adjusted_2 + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(adjusted_2 + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r0") = *(const uint8_t *)(object + 0x30);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(adjusted_2 + 0x10) = field_5;
    return field_5;
}

/* VA 0x005469d8, file offset 0x4469d8. Function pointer at 0x00612414. */
uintptr_t write_fields_5469d8(uintptr_t object, uintptr_t value) __asm__("text_sub_5469d8");
ORIGINAL_TEXT(text_sub_5469d8)
uintptr_t write_fields_5469d8(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = field + (adjusted << 2);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x24);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(adjusted_2 + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(object + 0x28);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(adjusted_2 + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(adjusted_2 + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r0") = *(const uint8_t *)(object + 0x30);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(adjusted_2 + 0x10) = field_5;
    return field_5;
}

/* VA 0x00546c9c, file offset 0x446c9c. Function pointer at 0x00612438. */
uintptr_t write_fields_546c9c(uintptr_t object, uintptr_t value) __asm__("text_sub_546c9c");
ORIGINAL_TEXT(text_sub_546c9c)
uintptr_t write_fields_546c9c(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = field + (adjusted << 2);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x24);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(adjusted_2 + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(object + 0x28);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(adjusted_2 + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(adjusted_2 + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r0") = *(const uint8_t *)(object + 0x30);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(adjusted_2 + 0x10) = field_5;
    return field_5;
}

/* VA 0x00546f34, file offset 0x446f34. Function pointer at 0x0061245c. */
uintptr_t write_fields_546f34(uintptr_t object, uintptr_t value) __asm__("text_sub_546f34");
ORIGINAL_TEXT(text_sub_546f34)
uintptr_t write_fields_546f34(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = field + (adjusted << 2);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x24);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(adjusted_2 + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(object + 0x28);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(adjusted_2 + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(adjusted_2 + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r0") = *(const uint8_t *)(object + 0x30);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(adjusted_2 + 0x10) = field_5;
    return field_5;
}

/* VA 0x005471f8, file offset 0x4471f8. Function pointer at 0x00612480. */
uintptr_t write_fields_5471f8(uintptr_t object, uintptr_t value) __asm__("text_sub_5471f8");
ORIGINAL_TEXT(text_sub_5471f8)
uintptr_t write_fields_5471f8(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = field + (adjusted << 2);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x24);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(adjusted_2 + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(object + 0x28);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(adjusted_2 + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(adjusted_2 + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r0") = *(const uint8_t *)(object + 0x30);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(adjusted_2 + 0x10) = field_5;
    return field_5;
}

/* VA 0x005474bc, file offset 0x4474bc. Function pointer at 0x006124a4. */
uintptr_t write_fields_5474bc(uintptr_t object, uintptr_t value) __asm__("text_sub_5474bc");
ORIGINAL_TEXT(text_sub_5474bc)
uintptr_t write_fields_5474bc(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = field + (adjusted << 2);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x24);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(adjusted_2 + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(object + 0x28);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(adjusted_2 + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(adjusted_2 + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r0") = *(const uint8_t *)(object + 0x30);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(adjusted_2 + 0x10) = field_5;
    return field_5;
}

/* VA 0x00547780, file offset 0x447780. Function pointer at 0x006124c8. */
uintptr_t write_fields_547780(uintptr_t object, uintptr_t value) __asm__("text_sub_547780");
ORIGINAL_TEXT(text_sub_547780)
uintptr_t write_fields_547780(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = field + (adjusted << 2);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x24);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(adjusted_2 + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(object + 0x28);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(adjusted_2 + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(adjusted_2 + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r0") = *(const uint8_t *)(object + 0x30);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(adjusted_2 + 0x10) = field_5;
    return field_5;
}

/* VA 0x00547a44, file offset 0x447a44. Function pointer at 0x006124ec. */
uintptr_t write_fields_547a44(uintptr_t object, uintptr_t value) __asm__("text_sub_547a44");
ORIGINAL_TEXT(text_sub_547a44)
uintptr_t write_fields_547a44(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = field + (adjusted << 2);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x24);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(adjusted_2 + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(object + 0x28);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(adjusted_2 + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(adjusted_2 + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r0") = *(const uint8_t *)(object + 0x30);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(adjusted_2 + 0x10) = field_5;
    return field_5;
}

/* VA 0x00547d08, file offset 0x447d08. Function pointer at 0x00612510. */
uintptr_t write_fields_547d08(uintptr_t object, uintptr_t value) __asm__("text_sub_547d08");
ORIGINAL_TEXT(text_sub_547d08)
uintptr_t write_fields_547d08(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = field + (adjusted << 2);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x24);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(adjusted_2 + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(object + 0x28);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(adjusted_2 + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(adjusted_2 + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r0") = *(const uint8_t *)(object + 0x30);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(adjusted_2 + 0x10) = field_5;
    return field_5;
}

/* VA 0x00547fcc, file offset 0x447fcc. Function pointer at 0x00612534. */
uintptr_t write_fields_547fcc(uintptr_t object, uintptr_t value) __asm__("text_sub_547fcc");
ORIGINAL_TEXT(text_sub_547fcc)
uintptr_t write_fields_547fcc(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = field + (adjusted << 2);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x24);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(adjusted_2 + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(object + 0x28);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(adjusted_2 + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(adjusted_2 + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r0") = *(const uint8_t *)(object + 0x30);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(adjusted_2 + 0x10) = field_5;
    return field_5;
}

/* VA 0x00548290, file offset 0x448290. Function pointer at 0x00612558. */
uintptr_t write_fields_548290(uintptr_t object, uintptr_t value) __asm__("text_sub_548290");
ORIGINAL_TEXT(text_sub_548290)
uintptr_t write_fields_548290(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = field + (adjusted << 2);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x24);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(adjusted_2 + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(object + 0x28);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(adjusted_2 + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(adjusted_2 + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r0") = *(const uint8_t *)(object + 0x30);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(adjusted_2 + 0x10) = field_5;
    return field_5;
}

/* VA 0x00548554, file offset 0x448554. Function pointer at 0x0061257c. */
uintptr_t write_fields_548554(uintptr_t object, uintptr_t value) __asm__("text_sub_548554");
ORIGINAL_TEXT(text_sub_548554)
uintptr_t write_fields_548554(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = field + (adjusted << 2);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x24);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(adjusted_2 + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(object + 0x28);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(adjusted_2 + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(adjusted_2 + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r0") = *(const uint8_t *)(object + 0x30);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(adjusted_2 + 0x10) = field_5;
    return field_5;
}

/* VA 0x00548818, file offset 0x448818. Function pointer at 0x006125a0. */
uintptr_t write_fields_548818(uintptr_t object, uintptr_t value) __asm__("text_sub_548818");
ORIGINAL_TEXT(text_sub_548818)
uintptr_t write_fields_548818(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = field + (adjusted << 2);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x24);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(adjusted_2 + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(object + 0x28);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(adjusted_2 + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(adjusted_2 + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r0") = *(const uint8_t *)(object + 0x30);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(adjusted_2 + 0x10) = field_5;
    return field_5;
}

/* VA 0x00548adc, file offset 0x448adc. Function pointer at 0x006125c4. */
uintptr_t write_fields_548adc(uintptr_t object, uintptr_t value) __asm__("text_sub_548adc");
ORIGINAL_TEXT(text_sub_548adc)
uintptr_t write_fields_548adc(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = field + (adjusted << 2);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x24);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(adjusted_2 + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(object + 0x28);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(adjusted_2 + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(adjusted_2 + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r0") = *(const uint8_t *)(object + 0x30);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(adjusted_2 + 0x10) = field_5;
    return field_5;
}

/* VA 0x00548da0, file offset 0x448da0. Function pointer at 0x006125e8. */
uintptr_t write_fields_548da0(uintptr_t object, uintptr_t value) __asm__("text_sub_548da0");
ORIGINAL_TEXT(text_sub_548da0)
uintptr_t write_fields_548da0(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = field + (adjusted << 2);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x24);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(adjusted_2 + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(object + 0x28);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(adjusted_2 + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(adjusted_2 + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r0") = *(const uint8_t *)(object + 0x30);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(adjusted_2 + 0x10) = field_5;
    return field_5;
}

/* VA 0x00549064, file offset 0x449064. Function pointer at 0x0061260c. */
uintptr_t write_fields_549064(uintptr_t object, uintptr_t value) __asm__("text_sub_549064");
ORIGINAL_TEXT(text_sub_549064)
uintptr_t write_fields_549064(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = field + (adjusted << 2);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x24);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(adjusted_2 + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(object + 0x28);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(adjusted_2 + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(adjusted_2 + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r0") = *(const uint8_t *)(object + 0x30);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(adjusted_2 + 0x10) = field_5;
    return field_5;
}

/* VA 0x00549328, file offset 0x449328. Function pointer at 0x00612630. */
uintptr_t write_fields_549328(uintptr_t object, uintptr_t value) __asm__("text_sub_549328");
ORIGINAL_TEXT(text_sub_549328)
uintptr_t write_fields_549328(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = field + (adjusted << 2);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x24);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(adjusted_2 + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(object + 0x28);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(adjusted_2 + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(adjusted_2 + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r0") = *(const uint8_t *)(object + 0x30);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(adjusted_2 + 0x10) = field_5;
    return field_5;
}

/* VA 0x005495ec, file offset 0x4495ec. Function pointer at 0x00612654. */
uintptr_t write_fields_5495ec(uintptr_t object, uintptr_t value) __asm__("text_sub_5495ec");
ORIGINAL_TEXT(text_sub_5495ec)
uintptr_t write_fields_5495ec(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = field + (adjusted << 2);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x24);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(adjusted_2 + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(object + 0x28);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(adjusted_2 + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(adjusted_2 + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r0") = *(const uint8_t *)(object + 0x30);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(adjusted_2 + 0x10) = field_5;
    return field_5;
}

/* VA 0x005498b0, file offset 0x4498b0. Function pointer at 0x00612678. */
uintptr_t write_fields_5498b0(uintptr_t object, uintptr_t value) __asm__("text_sub_5498b0");
ORIGINAL_TEXT(text_sub_5498b0)
uintptr_t write_fields_5498b0(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r1") = value + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = field + (adjusted << 2);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(object + 0x24);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(adjusted_2 + 4) = field_2;
    register uintptr_t field_3 __asm__("r2") = *(const uint8_t *)(object + 0x28);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(adjusted_2 + 8) = field_3;
    register uintptr_t field_4 __asm__("r2") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field_4));
    *(uint32_t *)(adjusted_2 + 0xc) = field_4;
    register uintptr_t field_5 __asm__("r0") = *(const uint8_t *)(object + 0x30);
    __asm__("" : "+r"(field_5));
    *(uint8_t *)(adjusted_2 + 0x10) = field_5;
    return field_5;
}

/* VA 0x0054a258, file offset 0x44a258. Function pointer at 0x006126e4. */
uintptr_t write_fields_54a258(uintptr_t object, uintptr_t value) __asm__("text_sub_54a258");
ORIGINAL_TEXT(text_sub_54a258)
uintptr_t write_fields_54a258(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 0x10);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(field_2 + (value << 2)) = field;
    return field_2;
}

/* VA 0x0054a398, file offset 0x44a398. Function pointer at 0x00612708. */
uintptr_t write_fields_54a398(uintptr_t object, uintptr_t value) __asm__("text_sub_54a398");
ORIGINAL_TEXT(text_sub_54a398)
uintptr_t write_fields_54a398(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 0x10);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(field_2 + (value << 2)) = field;
    return field_2;
}

/* VA 0x0054a4d8, file offset 0x44a4d8. Function pointer at 0x0061272c. */
uintptr_t write_fields_54a4d8(uintptr_t object, uintptr_t value) __asm__("text_sub_54a4d8");
ORIGINAL_TEXT(text_sub_54a4d8)
uintptr_t write_fields_54a4d8(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 0x10);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(field_2 + (value << 2)) = field;
    return field_2;
}

/* VA 0x0054a618, file offset 0x44a618. Function pointer at 0x00612750. */
uintptr_t write_fields_54a618(uintptr_t object, uintptr_t value) __asm__("text_sub_54a618");
ORIGINAL_TEXT(text_sub_54a618)
uintptr_t write_fields_54a618(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 0x10);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(field_2 + (value << 2)) = field;
    return field_2;
}

/* VA 0x0054a758, file offset 0x44a758. Function pointer at 0x00612774. */
uintptr_t write_fields_54a758(uintptr_t object, uintptr_t value) __asm__("text_sub_54a758");
ORIGINAL_TEXT(text_sub_54a758)
uintptr_t write_fields_54a758(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 0x10);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(field_2 + (value << 2)) = field;
    return field_2;
}

/* VA 0x0054a898, file offset 0x44a898. Function pointer at 0x00612798. */
uintptr_t write_fields_54a898(uintptr_t object, uintptr_t value) __asm__("text_sub_54a898");
ORIGINAL_TEXT(text_sub_54a898)
uintptr_t write_fields_54a898(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 0x10);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(field_2 + (value << 2)) = field;
    return field_2;
}

/* VA 0x0054a9d8, file offset 0x44a9d8. Function pointer at 0x006127bc. */
uintptr_t write_fields_54a9d8(uintptr_t object, uintptr_t value) __asm__("text_sub_54a9d8");
ORIGINAL_TEXT(text_sub_54a9d8)
uintptr_t write_fields_54a9d8(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 0x10);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(field_2 + (value << 2)) = field;
    return field_2;
}

/* VA 0x0054ab18, file offset 0x44ab18. Function pointer at 0x006127e0. */
uintptr_t write_fields_54ab18(uintptr_t object, uintptr_t value) __asm__("text_sub_54ab18");
ORIGINAL_TEXT(text_sub_54ab18)
uintptr_t write_fields_54ab18(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 0x10);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(field_2 + (value << 2)) = field;
    return field_2;
}

/* VA 0x0054ac58, file offset 0x44ac58. Function pointer at 0x00612804. */
uintptr_t write_fields_54ac58(uintptr_t object, uintptr_t value) __asm__("text_sub_54ac58");
ORIGINAL_TEXT(text_sub_54ac58)
uintptr_t write_fields_54ac58(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 0x10);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(field_2 + (value << 2)) = field;
    return field_2;
}

/* VA 0x0054ad98, file offset 0x44ad98. Function pointer at 0x00612828. */
uintptr_t write_fields_54ad98(uintptr_t object, uintptr_t value) __asm__("text_sub_54ad98");
ORIGINAL_TEXT(text_sub_54ad98)
uintptr_t write_fields_54ad98(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 0x10);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(field_2 + (value << 2)) = field;
    return field_2;
}

/* VA 0x0054aed8, file offset 0x44aed8. Function pointer at 0x0061284c. */
uintptr_t write_fields_54aed8(uintptr_t object, uintptr_t value) __asm__("text_sub_54aed8");
ORIGINAL_TEXT(text_sub_54aed8)
uintptr_t write_fields_54aed8(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 0x10);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field_2));
    *(volatile uint32_t *)(field_2 + (value << 2)) = field;
    return field_2;
}

/* VA 0x0054b068, file offset 0x44b068. Function pointer at 0x00612870. */
uintptr_t write_fields_54b068(uintptr_t object, uintptr_t value) __asm__("text_sub_54b068");
ORIGINAL_TEXT(text_sub_54b068)
uintptr_t write_fields_54b068(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint8_t *)(object + 0xd);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field_2));
    *(uint8_t *)(field_2 + value) = field;
    return field_2;
}

/* VA 0x0054b1a0, file offset 0x44b1a0. Function pointer at 0x00612894. */
uintptr_t write_fields_54b1a0(uintptr_t object, uintptr_t value) __asm__("text_sub_54b1a0");
ORIGINAL_TEXT(text_sub_54b1a0)
uintptr_t write_fields_54b1a0(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint8_t *)(object + 0xd);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field_2));
    *(uint8_t *)(field_2 + value) = field;
    return field_2;
}

/* VA 0x0054b328, file offset 0x44b328. Function pointer at 0x006128b8. */
uintptr_t write_fields_54b328(uintptr_t object, uintptr_t value) __asm__("text_sub_54b328");
ORIGINAL_TEXT(text_sub_54b328)
uintptr_t write_fields_54b328(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 0x10);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(field_2 + (value << 2)) = field;
    return field_2;
}

/* VA 0x0054b468, file offset 0x44b468. Function pointer at 0x006128dc. */
uintptr_t write_fields_54b468(uintptr_t object, uintptr_t value) __asm__("text_sub_54b468");
ORIGINAL_TEXT(text_sub_54b468)
uintptr_t write_fields_54b468(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint16_t *)(object + 0xe);
    __asm__("" : "+r"(field_2));
    register uintptr_t adjusted __asm__("r1") = field + (value << 1);
    __asm__("" : "+r"(adjusted));
    *(uint16_t *)adjusted = field_2;
    return field_2;
}

/* VA 0x00554fe4, file offset 0x454fe4. */
uintptr_t write_field_554fe4(uintptr_t base) __asm__("text_sub_554fe4");
ORIGINAL_TEXT(text_sub_554fe4)
uintptr_t write_field_554fe4(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)base = stored_value;
    *(uint32_t *)(base + 4) = stored_value;
    *(uint32_t *)(base + 8) = stored_value;
    return base;
}

/* VA 0x00556af8, file offset 0x456af8. Function pointer at 0x006164f4. */
void write_fields_556af8(uintptr_t object) __asm__("text_sub_556af8");
ORIGINAL_TEXT(text_sub_556af8)
void write_fields_556af8(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_6164f4;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x00556b7c, file offset 0x456b7c. Function pointer at 0x0061650c. */
void write_fields_556b7c(uintptr_t object) __asm__("text_sub_556b7c");
ORIGINAL_TEXT(text_sub_556b7c)
void write_fields_556b7c(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_61650c;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x00557cc4, file offset 0x457cc4. Call at 0x004f011c. */
void write_fields_557cc4(uintptr_t object) __asm__("text_sub_557cc4");
ORIGINAL_TEXT(text_sub_557cc4)
void write_fields_557cc4(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_616a18;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x0057ff6c, file offset 0x47ff6c. */
uintptr_t write_field_57ff6c(uintptr_t base) __asm__("text_small_state_reset_57ff6c");
ORIGINAL_TEXT(text_small_state_reset_57ff6c)
uintptr_t write_field_57ff6c(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)base = stored_value;
    *(uint32_t *)(base + 4) = stored_value;
    *(uint32_t *)(base + 8) = stored_value;
    *(uint8_t *)(base + 0xc) = stored_value;
    return base;
}

/* VA 0x0057ff84, file offset 0x47ff84. */
uintptr_t write_field_57ff84(uintptr_t base) __asm__("text_small_state_reset_57ff84");
ORIGINAL_TEXT(text_small_state_reset_57ff84)
uintptr_t write_field_57ff84(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)base = stored_value;
    *(uint32_t *)(base + 4) = stored_value;
    *(uint32_t *)(base + 8) = stored_value;
    *(uint8_t *)(base + 0xc) = stored_value;
    return base;
}

/* VA 0x0057ff9c, file offset 0x47ff9c. */
uintptr_t write_field_57ff9c(uintptr_t base) __asm__("text_small_state_reset_57ff9c");
ORIGINAL_TEXT(text_small_state_reset_57ff9c)
uintptr_t write_field_57ff9c(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)base = stored_value;
    *(uint32_t *)(base + 4) = stored_value;
    *(uint32_t *)(base + 8) = stored_value;
    *(uint8_t *)(base + 0xc) = stored_value;
    return base;
}

/* VA 0x0057ffb4, file offset 0x47ffb4. */
uintptr_t write_field_57ffb4(uintptr_t base) __asm__("text_small_state_reset_57ffb4");
ORIGINAL_TEXT(text_small_state_reset_57ffb4)
uintptr_t write_field_57ffb4(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)base = stored_value;
    *(uint32_t *)(base + 4) = stored_value;
    *(uint32_t *)(base + 8) = stored_value;
    *(uint8_t *)(base + 0xc) = stored_value;
    return base;
}

/* VA 0x0057ffcc, file offset 0x47ffcc. */
ORIGINAL_TEXT(text_small_state_reset_57ffcc)
void text_small_state_reset_57ffcc(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)object = constant;
    *(uint32_t *)(object + 4) = constant;
    *(uint32_t *)(object + 8) = constant;
    *(uint8_t *)(object + 0xc) = constant;
}

/* VA 0x0057ffe4, file offset 0x47ffe4. */
ORIGINAL_TEXT(text_small_state_reset_57ffe4)
uintptr_t text_small_state_reset_57ffe4(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)base = stored_value;
    *(uint32_t *)(base + 4) = stored_value;
    *(uint32_t *)(base + 8) = stored_value;
    *(uint8_t *)(base + 0xc) = stored_value;
    return base;
}

/* VA 0x00581194, file offset 0x481194. */
void write_fields_581194(uintptr_t object) __asm__("text_sub_581194");
ORIGINAL_TEXT(text_sub_581194)
void write_fields_581194(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(volatile uint32_t *)(object + 0x30) = constant;
}

/* VA 0x00581214, file offset 0x481214. */
void write_fields_581214(uintptr_t object) __asm__("text_sub_581214");
ORIGINAL_TEXT(text_sub_581214)
void write_fields_581214(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(volatile uint32_t *)(object + 0x30) = constant;
}

/* VA 0x00581294, file offset 0x481294. */
void write_fields_581294(uintptr_t object) __asm__("text_sub_581294");
ORIGINAL_TEXT(text_sub_581294)
void write_fields_581294(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0;
    __asm__("" : "+r"(constant));
    *(uint32_t *)(object + 0x30) = constant;
}

/* VA 0x00581314, file offset 0x481314. */
uintptr_t write_field_581314(uintptr_t base) __asm__("text_sub_581314");
ORIGINAL_TEXT(text_sub_581314)
uintptr_t write_field_581314(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(base + 0x30) = stored_value;
    return base;
}

}
