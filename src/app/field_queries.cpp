#include "runtime/original_text.h"
#include <stdint.h>

extern "C" {

/* Empty constraints preserve intermediate register and memory dependencies. */

extern unsigned char data_value_63dd34[];
extern unsigned char data_value_63e24c[];
extern unsigned char data_value_63e270[];
extern unsigned char data_value_63e64c[];
extern unsigned char data_value_63e798[];
extern unsigned char data_value_65eec0[];
extern unsigned char data_value_65eee0[];
extern unsigned char data_value_65f044[];
extern unsigned char data_value_65f060[];
extern unsigned char data_value_65f078[];
extern unsigned char data_value_65f308[];
extern unsigned char data_value_66b130[];
extern unsigned char data_value_66b158[];
extern unsigned char data_value_66b160[];
extern unsigned char data_value_66b590[];
extern unsigned char data_value_66b670[];
extern unsigned char data_value_66b698[];
extern unsigned char data_value_66b6a4[];
extern unsigned char data_value_66dbd0[];
extern unsigned char data_value_66e5e8[];
extern unsigned char data_value_67194c[];
extern unsigned char data_value_672044[];
extern unsigned char data_value_67204c[];
extern unsigned char data_value_672050[];
extern unsigned char data_value_672060[];
extern unsigned char data_value_672064[];
extern unsigned char data_value_672068[];
extern unsigned char data_value_672070[];
extern unsigned char data_value_672074[];
extern unsigned char data_value_67207c[];
extern unsigned char data_value_67208c[];
extern unsigned char data_value_672090[];
extern unsigned char data_value_6720a4[];
extern unsigned char data_value_6720ac[];
extern unsigned char data_value_6720b0[];
extern unsigned char final_linked_static_load_65ef18[];
extern unsigned char final_linked_static_load_65f0b4[];
extern unsigned char initialized_read_value_66adc8[];
extern unsigned char initialized_read_value_66adf0[];
extern unsigned char registration_method_table_5d9ccc[];
extern unsigned char registration_method_table_5d9cf8[];
extern unsigned char registration_method_table_5d9d24[];
extern unsigned char registration_method_table_5d9f2c[];
extern unsigned char runtime_category_descriptor_5ef60c[];
extern unsigned char runtime_category_descriptor_5ef640[];
extern unsigned char runtime_category_descriptor_5ef674[];
extern unsigned char runtime_category_descriptor_5ef6a8[];
extern unsigned char runtime_category_descriptor_5ef6dc[];
extern unsigned char runtime_category_descriptor_5ef704[];
extern unsigned char runtime_category_descriptor_5ef72c[];
extern unsigned char runtime_category_descriptor_5ef754[];
extern unsigned char runtime_category_descriptor_5ef77c[];
extern unsigned char runtime_category_descriptor_5ef7a4[];
extern unsigned char runtime_category_descriptor_5ef7cc[];
extern unsigned char runtime_category_descriptor_5ef7f4[];
extern unsigned char runtime_category_descriptor_5ef81c[];
extern unsigned char runtime_category_descriptor_5ef844[];
extern unsigned char runtime_category_descriptor_5ef86c[];
extern unsigned char runtime_category_descriptor_5ef894[];
extern unsigned char zero_storage_66b424[];
extern unsigned char zero_storage_66db68[];
extern void enter_critical_section(uintptr_t) __asm__("text_nn_os_criticalsection_enter_1076a8");
extern void leave_critical_section(uintptr_t) __asm__("text_nn_os_criticalsection_leave_107730");

/* VA 0x0010479c, file offset 0x00479c. Call at 0x0031ffb4. */
uint32_t read_indirect_field_10479c(void) __asm__("text_sub_10479c");
ORIGINAL_TEXT(text_sub_10479c)
uint32_t read_indirect_field_10479c(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_65f044;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 8);
}

/* VA 0x001047ac, file offset 0x0047ac. Call at 0x0027d04c. */
uint32_t read_indirect_field_1047ac(void) __asm__("text_sub_1047ac");
ORIGINAL_TEXT(text_sub_1047ac)
uint32_t read_indirect_field_1047ac(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_65f044;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 4);
}

/* VA 0x001047bc, file offset 0x0047bc. Call at 0x0027d044. */
uint32_t read_indirect_field_1047bc(void) __asm__("text_sub_1047bc");
ORIGINAL_TEXT(text_sub_1047bc)
uint32_t read_indirect_field_1047bc(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_65f044;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x00104a40, file offset 0x004a40. Named RomFS export. */
ORIGINAL_TEXT(text_gamesys_gamemanager_getuidevicemanager_104a40)
uint32_t text_gamesys_gamemanager_getuidevicemanager_104a40(void)
{
    register uintptr_t address __asm__("r0") = 0x673be0;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x00104bb4, file offset 0x004bb4. Call at 0x00104838. */
uint32_t read_indirect_field_104bb4(void) __asm__("text_sub_104bb4");
ORIGINAL_TEXT(text_sub_104bb4)
uint32_t read_indirect_field_104bb4(void)
{
    register uintptr_t address __asm__("r0") = 0x1ff80000;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 0x40);
}

/* VA 0x00105100, file offset 0x005100. Call at 0x001046e0. */
uint32_t read_indirect_field_105100(void) __asm__("text_sub_105100");
ORIGINAL_TEXT(text_sub_105100)
uint32_t read_indirect_field_105100(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    return *(const int8_t *)address;
}

/* VA 0x00105d40, file offset 0x005d40. Call at 0x0027caa8. */
uint32_t read_indirect_field_105d40(void) __asm__("text_sub_105d40");
ORIGINAL_TEXT(text_sub_105d40)
uint32_t read_indirect_field_105d40(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 0x18);
}

/* VA 0x00105d80, file offset 0x005d80. Call at 0x00104edc. */
uintptr_t read_fields_105d80(void) __asm__("text_sub_105d80");
ORIGINAL_TEXT(text_sub_105d80)
uintptr_t read_fields_105d80(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(address + 0x18);
    __asm__("" : "+r"(field));
    uintptr_t adjusted = field & 7;
    return adjusted;
}

/* VA 0x00105d94, file offset 0x005d94. Call at 0x0027b4dc. */
uintptr_t test_field_105d94(void) __asm__("text_sub_105d94");
ORIGINAL_TEXT(text_sub_105d94)
uintptr_t test_field_105d94(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(address + 0x18);
    __asm__("" : "+r"(field));
    return (field & 7) == 0 ? 1 : 0;
}

/* VA 0x00105db0, file offset 0x005db0. Call at 0x00104ed0. */
uint32_t read_indirect_field_105db0(void) __asm__("text_sub_105db0");
ORIGINAL_TEXT(text_sub_105db0)
uint32_t read_indirect_field_105db0(void)
{
    register uintptr_t address __asm__("r0") = 0x66ada0;
    __asm__("" : "+r"(address));
    return *(const int8_t *)(address + 2);
}

/* VA 0x00107bf4, file offset 0x007bf4. Call at 0x00106c0c. */
uint32_t read_indirect_field_107bf4(void) __asm__("text_sub_107bf4");
ORIGINAL_TEXT(text_sub_107bf4)
uint32_t read_indirect_field_107bf4(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    return *(const uint8_t *)(address + 0xc);
}

/* VA 0x00107c28, file offset 0x007c28. Call at 0x003e6eb0. */
uint32_t read_indirect_field_107c28(void) __asm__("text_sub_107c28");
ORIGINAL_TEXT(text_sub_107c28)
uint32_t read_indirect_field_107c28(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    return *(const int8_t *)(address + 9);
}

/* VA 0x00107c38, file offset 0x007c38. Call at 0x00106b04. */
uint32_t read_indirect_field_107c38(void) __asm__("text_sub_107c38");
ORIGINAL_TEXT(text_sub_107c38)
uint32_t read_indirect_field_107c38(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    return *(const int8_t *)(address + 8);
}

/* VA 0x00107c80, file offset 0x007c80. Call at 0x00106de4. */
uint32_t read_indirect_field_107c80(void) __asm__("text_sub_107c80");
ORIGINAL_TEXT(text_sub_107c80)
uint32_t read_indirect_field_107c80(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    return *(const int8_t *)(address + 7);
}

/* VA 0x00107ca4, file offset 0x007ca4. Call at 0x001070fc. */
uint32_t read_indirect_field_107ca4(void) __asm__("text_sub_107ca4");
ORIGINAL_TEXT(text_sub_107ca4)
uint32_t read_indirect_field_107ca4(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 0x14);
}

/* VA 0x00107da4, file offset 0x007da4. Call at 0x00106b74. */
uint32_t read_indirect_field_107da4(void) __asm__("text_sub_107da4");
ORIGINAL_TEXT(text_sub_107da4)
uint32_t read_indirect_field_107da4(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    return *(const uint8_t *)(address + 3);
}

/* VA 0x00107e84, file offset 0x007e84. Call at 0x003e6ea0. */
uint32_t read_indirect_field_107e84(void) __asm__("text_sub_107e84");
ORIGINAL_TEXT(text_sub_107e84)
uint32_t read_indirect_field_107e84(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    return *(const uint8_t *)(address + 6);
}

/* VA 0x00107e94, file offset 0x007e94. Call at 0x00106bb0. */
uint32_t read_indirect_field_107e94(void) __asm__("text_sub_107e94");
ORIGINAL_TEXT(text_sub_107e94)
uint32_t read_indirect_field_107e94(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    return *(const uint8_t *)(address + 2);
}

/* VA 0x001081f8, file offset 0x0081f8. Call at 0x003e6d74. */
uint32_t read_indirect_field_1081f8(void) __asm__("text_sub_1081f8");
ORIGINAL_TEXT(text_sub_1081f8)
uint32_t read_indirect_field_1081f8(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    return *(const int8_t *)(address + 1);
}

/* VA 0x0010849c, file offset 0x00849c. Call at 0x0025bf14. */
uint32_t read_indirect_field_10849c(void) __asm__("text_sub_10849c");
ORIGINAL_TEXT(text_sub_10849c)
uint32_t read_indirect_field_10849c(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_65eee0;
    __asm__("" : "+r"(address));
    return *(const int8_t *)(address + 1);
}

/* VA 0x0013f1ec, file offset 0x03f1ec. Call at 0x0044815c. */
uint32_t read_indirect_field_13f1ec(void) __asm__("text_sub_13f1ec");
ORIGINAL_TEXT(text_sub_13f1ec)
uint32_t read_indirect_field_13f1ec(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_66b670;
    __asm__("" : "+r"(address));
    return *(const uint8_t *)address;
}

/* VA 0x0014127c, file offset 0x04127c. Pointer at 0x005ee6b4. */
uintptr_t get_data_address_14127c(void) __asm__("text_sub_14127c");
ORIGINAL_TEXT(text_sub_14127c)
uintptr_t get_data_address_14127c(void)
{
    return (uintptr_t)runtime_category_descriptor_5ef7a4;
}

/* VA 0x00141288, file offset 0x041288. Pointer at 0x005ee6e4. */
uintptr_t get_data_address_141288(void) __asm__("text_sub_141288");
ORIGINAL_TEXT(text_sub_141288)
uintptr_t get_data_address_141288(void)
{
    return (uintptr_t)runtime_category_descriptor_5ef7cc;
}

/* VA 0x00141294, file offset 0x041294. Pointer at 0x005ee714. */
uintptr_t get_data_address_141294(void) __asm__("text_sub_141294");
ORIGINAL_TEXT(text_sub_141294)
uintptr_t get_data_address_141294(void)
{
    return (uintptr_t)runtime_category_descriptor_5ef7f4;
}

/* VA 0x001412a0, file offset 0x0412a0. Pointer at 0x005ee734. */
uintptr_t get_data_address_1412a0(void) __asm__("text_sub_1412a0");
ORIGINAL_TEXT(text_sub_1412a0)
uintptr_t get_data_address_1412a0(void)
{
    return (uintptr_t)runtime_category_descriptor_5ef86c;
}

/* VA 0x001412ac, file offset 0x0412ac. Pointer at 0x005ee744. */
uintptr_t get_data_address_1412ac(void) __asm__("text_sub_1412ac");
ORIGINAL_TEXT(text_sub_1412ac)
uintptr_t get_data_address_1412ac(void)
{
    return (uintptr_t)runtime_category_descriptor_5ef894;
}

/* VA 0x001412b8, file offset 0x0412b8. Pointer at 0x005ee6d4. */
uintptr_t get_data_address_1412b8(void) __asm__("text_sub_1412b8");
ORIGINAL_TEXT(text_sub_1412b8)
uintptr_t get_data_address_1412b8(void)
{
    return (uintptr_t)runtime_category_descriptor_5ef81c;
}

/* VA 0x001412c4, file offset 0x0412c4. Pointer at 0x005ee704. */
uintptr_t get_data_address_1412c4(void) __asm__("text_sub_1412c4");
ORIGINAL_TEXT(text_sub_1412c4)
uintptr_t get_data_address_1412c4(void)
{
    return (uintptr_t)runtime_category_descriptor_5ef844;
}

/* VA 0x001412d0, file offset 0x0412d0. Pointer at 0x005ee694. */
uintptr_t get_data_address_1412d0(void) __asm__("text_sub_1412d0");
ORIGINAL_TEXT(text_sub_1412d0)
uintptr_t get_data_address_1412d0(void)
{
    return (uintptr_t)runtime_category_descriptor_5ef704;
}

/* VA 0x001412dc, file offset 0x0412dc. Pointer at 0x005ee6c4. */
uintptr_t get_data_address_1412dc(void) __asm__("text_sub_1412dc");
ORIGINAL_TEXT(text_sub_1412dc)
uintptr_t get_data_address_1412dc(void)
{
    return (uintptr_t)runtime_category_descriptor_5ef72c;
}

/* VA 0x001412e8, file offset 0x0412e8. Pointer at 0x005ee6f4. */
uintptr_t get_data_address_1412e8(void) __asm__("text_sub_1412e8");
ORIGINAL_TEXT(text_sub_1412e8)
uintptr_t get_data_address_1412e8(void)
{
    return (uintptr_t)runtime_category_descriptor_5ef754;
}

/* VA 0x001412f4, file offset 0x0412f4. Pointer at 0x005ee724. */
uintptr_t get_data_address_1412f4(void) __asm__("text_sub_1412f4");
ORIGINAL_TEXT(text_sub_1412f4)
uintptr_t get_data_address_1412f4(void)
{
    return (uintptr_t)runtime_category_descriptor_5ef77c;
}

/* VA 0x0014130c, file offset 0x04130c. Pointer at 0x005ee684. */
uintptr_t get_data_address_14130c(void) __asm__("text_sub_14130c");
ORIGINAL_TEXT(text_sub_14130c)
uintptr_t get_data_address_14130c(void)
{
    return (uintptr_t)runtime_category_descriptor_5ef6a8;
}

/* VA 0x00141318, file offset 0x041318. Pointer at 0x005ee6a4. */
uintptr_t get_data_address_141318(void) __asm__("text_sub_141318");
ORIGINAL_TEXT(text_sub_141318)
uintptr_t get_data_address_141318(void)
{
    return (uintptr_t)runtime_category_descriptor_5ef6dc;
}

/* VA 0x00141324, file offset 0x041324. Pointer at 0x005ee654. */
uintptr_t get_data_address_141324(void) __asm__("text_sub_141324");
ORIGINAL_TEXT(text_sub_141324)
uintptr_t get_data_address_141324(void)
{
    return (uintptr_t)runtime_category_descriptor_5ef60c;
}

/* VA 0x00141330, file offset 0x041330. Pointer at 0x005ee664. */
uintptr_t get_data_address_141330(void) __asm__("text_sub_141330");
ORIGINAL_TEXT(text_sub_141330)
uintptr_t get_data_address_141330(void)
{
    return (uintptr_t)runtime_category_descriptor_5ef640;
}

/* VA 0x0014133c, file offset 0x04133c. Pointer at 0x005ee674. */
uintptr_t get_data_address_14133c(void) __asm__("text_sub_14133c");
ORIGINAL_TEXT(text_sub_14133c)
uintptr_t get_data_address_14133c(void)
{
    return (uintptr_t)runtime_category_descriptor_5ef674;
}

/* VA 0x001481a0, file offset 0x0481a0. Pointer at 0x0066d8dc. */
ORIGINAL_TEXT(text_get_runtime_registration_1481a0)
uintptr_t text_get_runtime_registration_1481a0(void)
{
    return (uintptr_t)zero_storage_66db68;
}

/* VA 0x00150c88, file offset 0x050c88. Call at 0x0052103c. */
uint32_t read_indirect_field_150c88(uintptr_t base) __asm__("text_sub_150c88");
ORIGINAL_TEXT(text_sub_150c88)
uint32_t read_indirect_field_150c88(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)base;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 0x48);
}

/* VA 0x00157aec, file offset 0x057aec. Named RomFS export. */
ORIGINAL_TEXT(text_battleinst_battleinst_gettrainerid_157aec)
uintptr_t text_battleinst_battleinst_gettrainerid_157aec(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r0") = object + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(adjusted + 4);
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x00158ab0, file offset 0x058ab0. Call at 0x00394158. */
uint32_t has_field_value_158ab0(const uint8_t *object) __asm__("text_sub_158ab0");
ORIGINAL_TEXT(text_sub_158ab0)
uint32_t has_field_value_158ab0(const uint8_t *object)
{
    uint32_t value = object[0x5ac];
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x00160e04, file offset 0x060e04. Call at 0x00378b68. */
uint32_t read_indirect_field_160e04(void) __asm__("text_sub_160e04");
ORIGINAL_TEXT(text_sub_160e04)
uint32_t read_indirect_field_160e04(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_63e270;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x0016a8c8, file offset 0x06a8c8. Call at 0x00167af0. */
uint32_t read_indirect_field_16a8c8(void) __asm__("text_sub_16a8c8");
ORIGINAL_TEXT(text_sub_16a8c8)
uint32_t read_indirect_field_16a8c8(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)final_linked_static_load_65ef18;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 0x10);
}

/* VA 0x0016ea60, file offset 0x06ea60. Call at 0x003f6694. */
uint32_t read_indirect_field_16ea60(void) __asm__("text_sub_16ea60");
ORIGINAL_TEXT(text_sub_16ea60)
uint32_t read_indirect_field_16ea60(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_66dbd0;
    __asm__("" : "+r"(address));
    return *(const int8_t *)address;
}

/* VA 0x0016f648, file offset 0x06f648. Call at 0x0017899c. */
uint32_t read_indirect_field_16f648(void) __asm__("text_sub_16f648");
ORIGINAL_TEXT(text_sub_16f648)
uint32_t read_indirect_field_16f648(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_67194c;
    __asm__("" : "+r"(address));
    return *(const uint8_t *)address;
}

/* VA 0x0016f994, file offset 0x06f994. Call at 0x0016f8d8. */
uint32_t read_indirect_field_16f994(uintptr_t base) __asm__("text_sub_16f994");
ORIGINAL_TEXT(text_sub_16f994)
uint32_t read_indirect_field_16f994(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 8);
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 8);
}

/* VA 0x00171674, file offset 0x071674. Call at 0x0027d08c. */
uint32_t read_indirect_field_171674(void) __asm__("text_sub_171674");
ORIGINAL_TEXT(text_sub_171674)
uint32_t read_indirect_field_171674(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_66b158;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 4);
}

/* VA 0x00171684, file offset 0x071684. Call at 0x0027d080. */
uint32_t read_indirect_field_171684(void) __asm__("text_sub_171684");
ORIGINAL_TEXT(text_sub_171684)
uint32_t read_indirect_field_171684(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_66b158;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x001718f0, file offset 0x0718f0. Call at 0x00170cac. */
uint32_t read_indirect_field_1718f0(void) __asm__("text_sub_1718f0");
ORIGINAL_TEXT(text_sub_1718f0)
uint32_t read_indirect_field_1718f0(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_66b160;
    __asm__("" : "+r"(address));
    return *(const int8_t *)address;
}

/* VA 0x001728f8, file offset 0x0728f8. Call at 0x00171d9c. */
uint32_t read_indirect_field_1728f8(void) __asm__("text_sub_1728f8");
ORIGINAL_TEXT(text_sub_1728f8)
uint32_t read_indirect_field_1728f8(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_65f078;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x0017d4b8, file offset 0x07d4b8. Function pointer at 0x0060f6f4. */
uintptr_t compute_value_17d4b8(uintptr_t first, uintptr_t second) __asm__("text_sub_17d4b8");
ORIGINAL_TEXT(text_sub_17d4b8)
uintptr_t compute_value_17d4b8(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 1;
    if (condition_left == condition_right) {
        {
            register uintptr_t value_04 __asm__("r0") = 0;
            __asm__("" : "+r"(value_04));
            first = value_04;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_08 __asm__("r0") = 1;
            __asm__("" : "+r"(value_08));
            first = value_08;
        }
    }
    return first;
}

/* VA 0x0017d994, file offset 0x07d994. Function pointer at 0x0060f750. */
uintptr_t test_field_17d994(uintptr_t object, uintptr_t value) __asm__("text_sub_17d994");
ORIGINAL_TEXT(text_sub_17d994)
uintptr_t test_field_17d994(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)value;
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(object + 0xc);
    __asm__("" : "+r"(field_2));
    return field_2 == (field >> 22) ? 1 : 0;
}

/* VA 0x0017d9ac, file offset 0x07d9ac. Function pointer at 0x0060f74c. */
uintptr_t test_field_17d9ac(uintptr_t object, uintptr_t value) __asm__("text_sub_17d9ac");
ORIGINAL_TEXT(text_sub_17d9ac)
uintptr_t test_field_17d9ac(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(value + 0x58);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(object + 0xc);
    __asm__("" : "+r"(field_2));
    return field_2 == (field >> 22) ? 1 : 0;
}

/* VA 0x00185364, file offset 0x085364. Function pointer at 0x0060fb6c. */
uintptr_t test_field_185364(uintptr_t object, uintptr_t value) __asm__("text_sub_185364");
ORIGINAL_TEXT(text_sub_185364)
uintptr_t test_field_185364(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r0") = *(const uint32_t *)value;
    __asm__("" : "+r"(field));
    register uintptr_t constant __asm__("r1") = 0x64;
    __asm__("" : "+r"(constant));
    return constant > (field >> 22) ? 1 : 0;
}

/* VA 0x00187ca8, file offset 0x087ca8. Function pointer at 0x0060fd30. */
uint32_t read_indirect_field_187ca8(uintptr_t base) __asm__("text_sub_187ca8");
ORIGINAL_TEXT(text_sub_187ca8)
uint32_t read_indirect_field_187ca8(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 4);
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 0x78);
}

/* VA 0x0018ed08, file offset 0x08ed08. Function pointer at 0x006100bc. */
uintptr_t test_field_18ed08(uintptr_t object, uintptr_t value) __asm__("text_sub_18ed08");
ORIGINAL_TEXT(text_sub_18ed08)
uintptr_t test_field_18ed08(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r0") = *(const uint32_t *)value;
    __asm__("" : "+r"(field));
    register uintptr_t constant __asm__("r1") = 0x64;
    __asm__("" : "+r"(constant));
    return constant <= (field >> 22) ? 1 : 0;
}

/* VA 0x0019b2b0, file offset 0x09b2b0. Call at 0x001c3290. */
uint32_t read_indirect_field_19b2b0(void) __asm__("text_sub_19b2b0");
ORIGINAL_TEXT(text_sub_19b2b0)
uint32_t read_indirect_field_19b2b0(void)
{
    register uintptr_t address __asm__("r0") = 0x647e00;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 0x9c);
}

/* VA 0x001e43e8, file offset 0x0e43e8. Function pointer at 0x00611e98. */
uint32_t has_field_value_1e43e8(const uint8_t *object) __asm__("text_sub_1e43e8");
ORIGINAL_TEXT(text_sub_1e43e8)
uint32_t has_field_value_1e43e8(const uint8_t *object)
{
    uint32_t value = *(const uint32_t *)(object + 0x11c);
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x001e82e4, file offset 0x0e82e4. Call at 0x00200ed4. */
uintptr_t read_fields_1e82e4(uintptr_t object, uintptr_t value) __asm__("text_sub_1e82e4");
ORIGINAL_TEXT(text_sub_1e82e4)
uintptr_t read_fields_1e82e4(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(object + 0x60);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(field + (value << 2));
    __asm__("" : "+r"(field_2));
    return field_2;
}

/* VA 0x001e85a4, file offset 0x0e85a4. Call at 0x00254194. */
uint32_t read_indirect_field_1e85a4(void) __asm__("text_sub_1e85a4");
ORIGINAL_TEXT(text_sub_1e85a4)
uint32_t read_indirect_field_1e85a4(void)
{
    register uintptr_t address __asm__("r0") = 0x647e00;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 0x118);
}

/* VA 0x00214268, file offset 0x114268. Call at 0x0023d508. */
uint32_t read_indirect_field_214268(void) __asm__("text_sub_214268");
ORIGINAL_TEXT(text_sub_214268)
uint32_t read_indirect_field_214268(void)
{
    register uintptr_t address __asm__("r0") = 0x647e00;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 0x88);
}

/* VA 0x00214500, file offset 0x114500. Call at 0x001a4164. */
uint32_t read_indirect_field_214500(void) __asm__("text_sub_214500");
ORIGINAL_TEXT(text_sub_214500)
uint32_t read_indirect_field_214500(void)
{
    register uintptr_t address __asm__("r0") = 0x65fce0;
    __asm__("" : "+r"(address));
    return *(const uint8_t *)(address + 0xa);
}

/* VA 0x002421bc, file offset 0x1421bc. Call at 0x001985e8. */
uintptr_t read_fields_2421bc(void) __asm__("text_sub_2421bc");
ORIGINAL_TEXT(text_sub_2421bc)
uintptr_t read_fields_2421bc(void)
{
    register uintptr_t address __asm__("r0") = 0x647e00;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(address + 0x64);
    __asm__("" : "+r"(field));
    uintptr_t adjusted = field + 0x12c;
    return adjusted;
}

/* VA 0x002432a8, file offset 0x1432a8. Call at 0x001985d8. */
uintptr_t read_fields_2432a8(void) __asm__("text_sub_2432a8");
ORIGINAL_TEXT(text_sub_2432a8)
uintptr_t read_fields_2432a8(void)
{
    register uintptr_t address __asm__("r0") = 0x647e00;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(address + 0x64);
    __asm__("" : "+r"(field));
    uintptr_t adjusted = field + 0x148;
    return adjusted;
}

/* VA 0x0024c198, file offset 0x14c198. Pointer at 0x0066dc4c. */
ORIGINAL_TEXT(text_parser_optional_status_24c198)
uint32_t text_parser_optional_status_24c198(int arg_1)
{
    uint32_t value_1;

    if (*(int *)(arg_1 + 0x18) == 0) {
        value_1 = 3;
    }
    else {
        value_1 = 1;
    }
    return value_1;
}

/* VA 0x00250d20, file offset 0x150d20. Call at 0x00253710. */
uintptr_t read_fields_250d20(uintptr_t object, uintptr_t value) __asm__("text_sub_250d20");
ORIGINAL_TEXT(text_sub_250d20)
uintptr_t read_fields_250d20(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r0") = object + value;
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const uint16_t *)(adjusted + 0x14);
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x00250f4c, file offset 0x150f4c. Call at 0x00256ec8. */
uintptr_t read_fields_250f4c(uintptr_t object, uintptr_t value) __asm__("text_sub_250f4c");
ORIGINAL_TEXT(text_sub_250f4c)
uintptr_t read_fields_250f4c(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r0") = object + value;
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const uint8_t *)(adjusted + 0x14);
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x00252790, file offset 0x152790. Call at 0x002557bc. */
uint32_t read_indirect_field_252790(void) __asm__("text_sub_252790");
ORIGINAL_TEXT(text_sub_252790)
uint32_t read_indirect_field_252790(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_66b698;
    __asm__("" : "+r"(address));
    return *(const int8_t *)(address + 1);
}

/* VA 0x002527a0, file offset 0x1527a0. Call at 0x002557ac. */
uintptr_t read_fields_2527a0(void) __asm__("text_sub_2527a0");
ORIGINAL_TEXT(text_sub_2527a0)
uintptr_t read_fields_2527a0(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_66b698;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r0") = *(const int8_t *)address;
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x0025844c, file offset 0x15844c. Call at 0x0025583c. */
uintptr_t read_fields_25844c(void) __asm__("text_sub_25844c");
ORIGINAL_TEXT(text_sub_25844c)
uintptr_t read_fields_25844c(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_66e5e8;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r1") = *(const uint8_t *)(address + 1);
    __asm__("" : "+r"(field));
    register uintptr_t address_2 __asm__("r0") = 0x68cadc;
    __asm__("" : "+r"(address_2));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(address_2 + (field << 2));
    __asm__("" : "+r"(field_2));
    return field_2;
}

/* VA 0x0025858c, file offset 0x15858c. Call at 0x00258830. */
uint32_t read_indirect_field_25858c(void) __asm__("text_sub_25858c");
ORIGINAL_TEXT(text_sub_25858c)
uint32_t read_indirect_field_25858c(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_66b6a4;
    __asm__("" : "+r"(address));
    return *(const int8_t *)(address + 1);
}

/* VA 0x0025859c, file offset 0x15859c. Call at 0x0025881c. */
uint32_t read_indirect_field_25859c(void) __asm__("text_sub_25859c");
ORIGINAL_TEXT(text_sub_25859c)
uint32_t read_indirect_field_25859c(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_66b6a4;
    __asm__("" : "+r"(address));
    return *(const int8_t *)address;
}

/* VA 0x00259f1c, file offset 0x159f1c. Call at 0x002b9a58. */
uint32_t read_indirect_field_259f1c(void) __asm__("text_sub_259f1c");
ORIGINAL_TEXT(text_sub_259f1c)
uint32_t read_indirect_field_259f1c(void)
{
    register uintptr_t address __asm__("r0") = 0x682694;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 0x330);
}

/* VA 0x0025bdb8, file offset 0x15bdb8. Call at 0x0025a60c. */
uint32_t read_indirect_field_25bdb8(void) __asm__("text_sub_25bdb8");
ORIGINAL_TEXT(text_sub_25bdb8)
uint32_t read_indirect_field_25bdb8(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_65f060;
    __asm__("" : "+r"(address));
    return *(const int8_t *)(address + 4);
}

/* VA 0x002783f0, file offset 0x1783f0. Call at 0x00278934. */
uint32_t read_indirect_field_2783f0(void) __asm__("text_sub_2783f0");
ORIGINAL_TEXT(text_sub_2783f0)
uint32_t read_indirect_field_2783f0(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_66b130;
    __asm__("" : "+r"(address));
    return *(const int8_t *)address;
}

/* VA 0x00279384, file offset 0x179384. Call at 0x00278a28. */
uint32_t read_indirect_field_279384(void) __asm__("text_sub_279384");
ORIGINAL_TEXT(text_sub_279384)
uint32_t read_indirect_field_279384(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_66b130;
    __asm__("" : "+r"(address));
    return *(const int8_t *)(address + 1);
}

/* VA 0x00279394, file offset 0x179394. Call at 0x00278a38. */
uint32_t read_indirect_field_279394(void) __asm__("text_sub_279394");
ORIGINAL_TEXT(text_sub_279394)
uint32_t read_indirect_field_279394(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_66b130;
    __asm__("" : "+r"(address));
    return *(const int8_t *)(address + 2);
}

/* VA 0x002793a4, file offset 0x1793a4. Call at 0x00278e78. */
uint32_t read_indirect_field_2793a4(void) __asm__("text_sub_2793a4");
ORIGINAL_TEXT(text_sub_2793a4)
uint32_t read_indirect_field_2793a4(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_66b130;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 0x1c);
}

/* VA 0x00279e58, file offset 0x179e58. Call at 0x0027b4a8. */
uint32_t read_indirect_field_279e58(void) __asm__("text_sub_279e58");
ORIGINAL_TEXT(text_sub_279e58)
uint32_t read_indirect_field_279e58(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)initialized_read_value_66adf0;
    __asm__("" : "+r"(address));
    return *(const int8_t *)address;
}

/* VA 0x00279f38, file offset 0x179f38. Call at 0x0027cbe4. */
uint32_t read_indirect_field_279f38(void) __asm__("text_sub_279f38");
ORIGINAL_TEXT(text_sub_279f38)
uint32_t read_indirect_field_279f38(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 0x10);
}

/* VA 0x00279f48, file offset 0x179f48. Call at 0x0027b8ec. */
uint32_t read_indirect_field_279f48(void) __asm__("text_sub_279f48");
ORIGINAL_TEXT(text_sub_279f48)
uint32_t read_indirect_field_279f48(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    return *(const uint8_t *)(address + 0xa);
}

/* VA 0x0027a0c4, file offset 0x17a0c4. Call at 0x0027a20c. */
uint32_t read_indirect_field_27a0c4(void) __asm__("text_sub_27a0c4");
ORIGINAL_TEXT(text_sub_27a0c4)
uint32_t read_indirect_field_27a0c4(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    return *(const uint8_t *)(address + 0xb);
}

/* VA 0x0027a1e8, file offset 0x17a1e8. Call at 0x00279fe4. */
uint32_t read_indirect_field_27a1e8(void) __asm__("text_sub_27a1e8");
ORIGINAL_TEXT(text_sub_27a1e8)
uint32_t read_indirect_field_27a1e8(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    return *(const int8_t *)(address + 0xd);
}

/* VA 0x0027b778, file offset 0x17b778. Call at 0x003e6dbc. */
uint32_t read_indirect_field_27b778(void) __asm__("text_sub_27b778");
ORIGINAL_TEXT(text_sub_27b778)
uint32_t read_indirect_field_27b778(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)initialized_read_value_66adc8;
    __asm__("" : "+r"(address));
    return *(const uint8_t *)(address + 5);
}

/* VA 0x002aadf4, file offset 0x1aadf4. Call at 0x002a7c84. */
uintptr_t read_fields_2aadf4(uintptr_t object, uintptr_t value) __asm__("text_sub_2aadf4");
ORIGINAL_TEXT(text_sub_2aadf4)
uintptr_t read_fields_2aadf4(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r0") = field + 0xc;
    __asm__("" : "+r"(adjusted));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(adjusted + (value << 2));
    __asm__("" : "+r"(field_2));
    uintptr_t adjusted_2 = field_2 + field;
    return adjusted_2;
}

/* VA 0x002abc00, file offset 0x1abc00. Call at 0x002ad93c. */
uint32_t read_indirect_field_2abc00(void) __asm__("text_sub_2abc00");
ORIGINAL_TEXT(text_sub_2abc00)
uint32_t read_indirect_field_2abc00(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)zero_storage_66b424;
    __asm__("" : "+r"(address));
    return *(const int8_t *)(address + 1);
}

/* VA 0x002ada8c, file offset 0x1ada8c. Call at 0x002ab308. */
uintptr_t read_fields_2ada8c(uintptr_t object, uintptr_t value) __asm__("text_sub_2ada8c");
ORIGINAL_TEXT(text_sub_2ada8c)
uintptr_t read_fields_2ada8c(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint32_t *)(object + 0x1c);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r0") = value & ~(uint32_t)(0xff000000);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = (adjusted << 3) - adjusted;
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t adjusted_3 __asm__("r0") = adjusted_2 + (adjusted << 4);
    __asm__("" : "+r"(adjusted_3));
    uintptr_t adjusted_4 = field + (adjusted_3 << 2);
    return adjusted_4;
}

/* VA 0x002b19c8, file offset 0x1b19c8. Call at 0x002ab290. */
uint32_t has_field_value_2b19c8(const uint8_t *object) __asm__("text_sub_2b19c8");
ORIGINAL_TEXT(text_sub_2b19c8)
uint32_t has_field_value_2b19c8(const uint8_t *object)
{
    uint32_t value = *(const uint32_t *)(object + 8);
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x002b1a08, file offset 0x1b1a08. Call at 0x002ab2bc. */
uint32_t has_field_value_2b1a08(const uint8_t *object) __asm__("text_sub_2b1a08");
ORIGINAL_TEXT(text_sub_2b1a08)
uint32_t has_field_value_2b1a08(const uint8_t *object)
{
    uint32_t value = *(const uint32_t *)(object + 0xc);
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x002b4644, file offset 0x1b4644. Function pointer at 0x0061653c. */
uint32_t has_field_value_2b4644(const uint8_t *object) __asm__("text_sub_2b4644");
ORIGINAL_TEXT(text_sub_2b4644)
uint32_t has_field_value_2b4644(const uint8_t *object)
{
    uint32_t value = *(const uint32_t *)(object + 0x118);
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x002c3584, file offset 0x1c3584. Function pointer at 0x00616930. */
uint32_t has_field_value_2c3584(const uint8_t *object) __asm__("text_sub_2c3584");
ORIGINAL_TEXT(text_sub_2c3584)
uint32_t has_field_value_2c3584(const uint8_t *object)
{
    uint32_t value = *(const uint32_t *)(object + 0x118);
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x002c7e04, file offset 0x1c7e04. Named RomFS export. */
ORIGINAL_TEXT(text_app_box_boxappsetup_getarcreadbuff_2c7e04)
uintptr_t text_app_box_boxappsetup_getarcreadbuff_2c7e04(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r0") = object + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(adjusted + 8);
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x002c9e48, file offset 0x1c9e48. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_mapmanager_ismaptexturereplace_2c9e48)
uintptr_t text_app_tool_mapmanager_ismaptexturereplace_2c9e48(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x100;
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const int8_t *)(adjusted + 0x30);
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x002d82ec, file offset 0x1d82ec. Named RomFS export. */
ORIGINAL_TEXT(text_app_resort_resortdatamanager_getstaticinstance_2d82ec)
uint32_t text_app_resort_resortdatamanager_getstaticinstance_2d82ec(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_63e24c;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x002ea00c, file offset 0x1ea00c. Call at 0x002e0a80. */
uintptr_t read_fields_2ea00c(uintptr_t object) __asm__("text_sub_2ea00c");
ORIGINAL_TEXT(text_sub_2ea00c)
uintptr_t read_fields_2ea00c(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x100;
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const int8_t *)(adjusted + 0x59);
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x0030ebe0, file offset 0x20ebe0. Function pointer at 0x0061838c. */
uintptr_t return_constant_30ebe0(uintptr_t base) __asm__("text_sub_30ebe0");
ORIGINAL_TEXT(text_sub_30ebe0)
uintptr_t return_constant_30ebe0(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(base + 0x84) = stored_value;
    return 1;
}

/* VA 0x0030f8fc, file offset 0x20f8fc. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_g2dutil_gettempstrbuf_30f8fc)
uintptr_t text_app_util_g2dutil_gettempstrbuf_30f8fc(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r0") = object + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(adjusted + 0x2c);
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x003419b0, file offset 0x2419b0. Call at 0x0033c1ec. */
uintptr_t read_fields_3419b0(uintptr_t object, uintptr_t value) __asm__("text_sub_3419b0");
ORIGINAL_TEXT(text_sub_3419b0)
uintptr_t read_fields_3419b0(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r0") = object + value;
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = value - 1;
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t adjusted_3 __asm__("r0") = adjusted - 1;
    __asm__("" : "+r"(adjusted_3));
    uintptr_t adjusted_4 = adjusted_3 & ~(uint32_t)(adjusted_2);
    return adjusted_4;
}

/* VA 0x00341cb0, file offset 0x241cb0. Call at 0x00341bb8. */
uintptr_t read_fields_341cb0(uintptr_t object) __asm__("text_sub_341cb0");
ORIGINAL_TEXT(text_sub_341cb0)
uintptr_t read_fields_341cb0(uintptr_t object)
{
    register uintptr_t constant __asm__("r1") = 0xc;
    __asm__("" : "+r"(constant));
    uintptr_t adjusted = constant + (object << 2);
    return adjusted;
}

/* VA 0x00341ebc, file offset 0x241ebc. Call at 0x003c061c. */
uintptr_t read_fields_341ebc(void) __asm__("text_sub_341ebc");
ORIGINAL_TEXT(text_sub_341ebc)
uintptr_t read_fields_341ebc(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)final_linked_static_load_65f0b4;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(address + 8);
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x00341ecc, file offset 0x241ecc. Call at 0x0033bdc0. */
uint32_t read_indirect_field_341ecc(void) __asm__("text_sub_341ecc");
ORIGINAL_TEXT(text_sub_341ecc)
uint32_t read_indirect_field_341ecc(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)final_linked_static_load_65f0b4;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 8);
}

/* VA 0x003436ac, file offset 0x2436ac. Function pointer at 0x00619a7c. */
uint32_t has_field_value_3436ac(const uint8_t *object) __asm__("text_sub_3436ac");
ORIGINAL_TEXT(text_sub_3436ac)
uint32_t has_field_value_3436ac(const uint8_t *object)
{
    uint32_t value = *(const uint32_t *)(object + 0x14);
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x0034c3a8, file offset 0x24c3a8. Call at 0x003391a0. */
uintptr_t read_fields_34c3a8(void) __asm__("text_sub_34c3a8");
ORIGINAL_TEXT(text_sub_34c3a8)
uintptr_t read_fields_34c3a8(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_63dd34;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)address;
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r1") = *(const uint8_t *)(field + 0x14);
    __asm__("" : "+r"(field_2));
    register uintptr_t adjusted __asm__("r0") = field + (field_2 << 3);
    __asm__("" : "+r"(adjusted));
    register uintptr_t field_3 __asm__("r0") = *(const uint32_t *)(adjusted + 0x2a0);
    __asm__("" : "+r"(field_3));
    return field_3;
}

/* VA 0x0034c6b8, file offset 0x24c6b8. Call at 0x003391a8. */
uint32_t read_indirect_field_34c6b8(void) __asm__("text_sub_34c6b8");
ORIGINAL_TEXT(text_sub_34c6b8)
uint32_t read_indirect_field_34c6b8(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_63dd34;
    __asm__("" : "+r"(address));
    register uintptr_t member_2 __asm__("r0") = *(const uint32_t *)address;
    __asm__("" : "+r"(member_2));
    return *(const uint32_t *)(member_2 + 0x2b0);
}

/* VA 0x0034c6fc, file offset 0x24c6fc. Call at 0x003391b0. */
uint32_t read_indirect_field_34c6fc(void) __asm__("text_sub_34c6fc");
ORIGINAL_TEXT(text_sub_34c6fc)
uint32_t read_indirect_field_34c6fc(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_63dd34;
    __asm__("" : "+r"(address));
    register uintptr_t member_2 __asm__("r0") = *(const uint32_t *)address;
    __asm__("" : "+r"(member_2));
    return *(const uint32_t *)(member_2 + 0x2b4);
}

/* VA 0x00357638, file offset 0x257638. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_base_singletonaccessor_app_ui_uiviewmanager_getinstance_357638)
uint32_t text_gfl2_base_singletonaccessor_app_ui_uiviewmanager_getinstance_357638(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_672044;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x00357648, file offset 0x257648. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_base_singletonaccessor_print_systemfont_getinstance_357648)
uint32_t text_gfl2_base_singletonaccessor_print_systemfont_getinstance_357648(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_67204c;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x00357658, file offset 0x257658. Call at 0x003c2108. */
uint32_t read_indirect_field_357658(void) __asm__("text_sub_357658");
ORIGINAL_TEXT(text_sub_357658)
uint32_t read_indirect_field_357658(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_672050;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x00357698, file offset 0x257698. Call at 0x003e26a0. */
uint32_t read_indirect_field_357698(void) __asm__("text_sub_357698");
ORIGINAL_TEXT(text_sub_357698)
uint32_t read_indirect_field_357698(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_672060;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x003576a8, file offset 0x2576a8. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_base_singletonaccessor_system_systemeventmanager_getinstance_3576a8)
uint32_t text_gfl2_base_singletonaccessor_system_systemeventmanager_getinstance_3576a8(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_672064;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x003576b8, file offset 0x2576b8. Call at 0x003df078. */
uint32_t read_indirect_field_3576b8(void) __asm__("text_sub_3576b8");
ORIGINAL_TEXT(text_sub_3576b8)
uint32_t read_indirect_field_3576b8(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_672068;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x003576c8, file offset 0x2576c8. Call at 0x003e6f90. */
uint32_t read_indirect_field_3576c8(void) __asm__("text_sub_3576c8");
ORIGINAL_TEXT(text_sub_3576c8)
uint32_t read_indirect_field_3576c8(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_672070;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x003576d8, file offset 0x2576d8. Call at 0x003f59ec. */
uint32_t read_indirect_field_3576d8(void) __asm__("text_sub_3576d8");
ORIGINAL_TEXT(text_sub_3576d8)
uint32_t read_indirect_field_3576d8(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_672074;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x003576f8, file offset 0x2576f8. Call at 0x003d24c8. */
uint32_t read_indirect_field_3576f8(void) __asm__("text_sub_3576f8");
ORIGINAL_TEXT(text_sub_3576f8)
uint32_t read_indirect_field_3576f8(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_67207c;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x00357738, file offset 0x257738. Call at 0x003d16d4. */
uint32_t read_indirect_field_357738(void) __asm__("text_sub_357738");
ORIGINAL_TEXT(text_sub_357738)
uint32_t read_indirect_field_357738(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_67208c;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x00357748, file offset 0x257748. Call at 0x003d16b0. */
uint32_t read_indirect_field_357748(void) __asm__("text_sub_357748");
ORIGINAL_TEXT(text_sub_357748)
uint32_t read_indirect_field_357748(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_672090;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x00357798, file offset 0x257798. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_base_singletonaccessor_gfl2_devicecamera_devicecamera_getinstance_357798)
uint32_t text_gfl2_base_singletonaccessor_gfl2_devicecamera_devicecamera_getinstance_357798(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_6720a4;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x003577a8, file offset 0x2577a8. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_base_singletonaccessor_gfl2_ro_romanager_getinstance_3577a8)
uint32_t text_gfl2_base_singletonaccessor_gfl2_ro_romanager_getinstance_3577a8(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_6720ac;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x003577b8, file offset 0x2577b8. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_base_singletonaccessor_gfl2_ngc_ngwordchecker_getinstance_3577b8)
uint32_t text_gfl2_base_singletonaccessor_gfl2_ngc_ngwordchecker_getinstance_3577b8(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_6720b0;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x0035df68, file offset 0x25df68. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_effect_system_getresource_35df68)
uintptr_t text_gfl2_effect_system_getresource_35df68(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(object + 4);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(field + 0xc);
    __asm__("" : "+r"(field_2));
    register uintptr_t field_3 __asm__("r0") = *(const uint32_t *)(field_2 + (value << 2));
    __asm__("" : "+r"(field_3));
    return field_3;
}

/* VA 0x003750e0, file offset 0x2750e0. Call at 0x0037f8bc. */
uint32_t read_indirect_field_3750e0(void) __asm__("text_sub_3750e0");
ORIGINAL_TEXT(text_sub_3750e0)
uint32_t read_indirect_field_3750e0(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_65f308;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)address;
}

/* VA 0x00394c44, file offset 0x294c44. Named RomFS export. */
ORIGINAL_TEXT(text_field_area_getterrainmemorymode_394c44)
uintptr_t text_field_area_getterrainmemorymode_394c44(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0xed;
    if (condition_left != condition_right) {
        {
            register uintptr_t value_04 __asm__("r0") = 0;
            __asm__("" : "+r"(value_04));
            first = value_04;
        }
    }
    if (condition_left == condition_right) {
        {
            register uintptr_t value_08 __asm__("r0") = 1;
            __asm__("" : "+r"(value_08));
            first = value_08;
        }
    }
    return first;
}

/* VA 0x00396ec0, file offset 0x296ec0. Named RomFS export. */
ORIGINAL_TEXT(text_field_encount_encountwork_getencounteffect_396ec0)
uintptr_t text_field_encount_encountwork_getencounteffect_396ec0(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x400;
    __asm__("" : "+r"(adjusted));
    uintptr_t adjusted_2 = adjusted + 0x108;
    return adjusted_2;
}

/* VA 0x0039a364, file offset 0x29a364. Named RomFS export. */
ORIGINAL_TEXT(text_field_eventwork_getzigarudecell_39a364)
uintptr_t text_field_eventwork_getzigarudecell_39a364(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x100;
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r0") = adjusted + 0x46;
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field __asm__("r0") = *(const uint16_t *)adjusted_2;
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x0039a3c8, file offset 0x29a3c8. Named RomFS export. */
ORIGINAL_TEXT(text_field_eventwork_checkidflagrenge_39a3c8)
uintptr_t text_field_eventwork_checkidflagrenge_39a3c8(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0x4000;
    if (condition_left < condition_right) {
        {
            register uintptr_t value_04 __asm__("r0") = 1;
            __asm__("" : "+r"(value_04));
            first = value_04;
        }
    }
    if (condition_left >= condition_right) {
        {
            register uintptr_t value_08 __asm__("r0") = 0;
            __asm__("" : "+r"(value_08));
            first = value_08;
        }
    }
    return first;
}

/* VA 0x0039a520, file offset 0x29a520. Named RomFS export. */
ORIGINAL_TEXT(text_field_eventwork_getmushiyokeitemno_39a520)
uintptr_t text_field_eventwork_getmushiyokeitemno_39a520(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x900;
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const uint16_t *)(adjusted + 0xc6);
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x003a2610, file offset 0x2a2610. Function pointer at 0x0061b7ac. */
uintptr_t read_fields_3a2610(uintptr_t object) __asm__("text_sub_3a2610");
ORIGINAL_TEXT(text_sub_3a2610)
uintptr_t read_fields_3a2610(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x100;
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const int8_t *)(adjusted + 0x18);
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x003a99e8, file offset 0x2a99e8. Call at 0x003abbb8. */
uint32_t has_field_value_3a99e8(const uint8_t *object) __asm__("text_sub_3a99e8");
ORIGINAL_TEXT(text_sub_3a99e8)
uint32_t has_field_value_3a99e8(const uint8_t *object)
{
    uint32_t value = object[0x18];
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x003b02bc, file offset 0x2b02bc. Call at 0x003b59f4. */
uintptr_t read_fields_3b02bc(uintptr_t object, uintptr_t value) __asm__("text_sub_3b02bc");
ORIGINAL_TEXT(text_sub_3b02bc)
uintptr_t read_fields_3b02bc(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r0") = value + (object << 4);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r0") = adjusted + 0x37;
    __asm__("" : "+r"(adjusted_2));
    uintptr_t adjusted_3 = adjusted_2 & ~(uint32_t)(0x1f);
    return adjusted_3;
}

/* VA 0x003b0638, file offset 0x2b0638. Call at 0x003b5a74. */
uintptr_t read_fields_3b0638(uintptr_t object, uintptr_t value) __asm__("text_sub_3b0638");
ORIGINAL_TEXT(text_sub_3b0638)
uintptr_t read_fields_3b0638(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r2") = object + (object << 1);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r0") = adjusted + (object << 4);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t adjusted_3 __asm__("r0") = value + (adjusted_2 << 3);
    __asm__("" : "+r"(adjusted_3));
    uintptr_t adjusted_4 = adjusted_3 + 0x18;
    return adjusted_4;
}

/* VA 0x003b702c, file offset 0x2b702c. Call at 0x003b8754. */
uint32_t read_indirect_field_3b702c(void) __asm__("text_sub_3b702c");
ORIGINAL_TEXT(text_sub_3b702c)
uint32_t read_indirect_field_3b702c(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_66b590;
    __asm__("" : "+r"(address));
    return *(const int8_t *)(address + 2);
}

/* VA 0x003bc448, file offset 0x2bc448. Call at 0x003b8474. */
uintptr_t compute_value_3bc448(uintptr_t first) __asm__("text_sub_3bc448");
ORIGINAL_TEXT(text_sub_3bc448)
uintptr_t compute_value_3bc448(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0x384;
    if ((int32_t)condition_left < (int32_t)condition_right) {
        {
            register uintptr_t value_04 __asm__("r0") = 1;
            __asm__("" : "+r"(value_04));
            first = value_04;
        }
    }
    if ((int32_t)condition_left >= (int32_t)condition_right) {
        {
            register uintptr_t value_08 __asm__("r0") = 0;
            __asm__("" : "+r"(value_08));
            first = value_08;
        }
    }
    return first;
}

/* VA 0x003bfbdc, file offset 0x2bfbdc. Named RomFS export. */
ORIGINAL_TEXT(text_print_getmessagelangid_3bfbdc)
uint32_t text_print_getmessagelangid_3bfbdc(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_63e798;
    __asm__("" : "+r"(address));
    return *(const uint8_t *)address;
}

/* VA 0x003bfd58, file offset 0x2bfd58. Named RomFS export. */
ORIGINAL_TEXT(text_print_systemfont_getfont_3bfd58)
uint32_t text_print_systemfont_getfont_3bfd58(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_67204c;
    __asm__("" : "+r"(address));
    register uintptr_t member_2 __asm__("r0") = *(const uint32_t *)address;
    __asm__("" : "+r"(member_2));
    return *(const uint32_t *)(member_2 + 4);
}

/* VA 0x003bfec4, file offset 0x2bfec4. Named RomFS export. */
ORIGINAL_TEXT(text_print_systemfont_getnumfont_3bfec4)
uint32_t text_print_systemfont_getnumfont_3bfec4(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_67204c;
    __asm__("" : "+r"(address));
    register uintptr_t member_2 __asm__("r0") = *(const uint32_t *)address;
    __asm__("" : "+r"(member_2));
    return *(const uint32_t *)(member_2 + 0x20);
}

/* VA 0x003c02f4, file offset 0x2c02f4. Named RomFS export. */
ORIGINAL_TEXT(text_print_systemfont_getbattlefont_3c02f4)
uint32_t text_print_systemfont_getbattlefont_3c02f4(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_67204c;
    __asm__("" : "+r"(address));
    register uintptr_t member_2 __asm__("r0") = *(const uint32_t *)address;
    __asm__("" : "+r"(member_2));
    return *(const uint32_t *)(member_2 + 0x28);
}

/* VA 0x003ea560, file offset 0x2ea560. Call at 0x003e6e0c. */
uint32_t read_indirect_field_3ea560(void) __asm__("text_sub_3ea560");
ORIGINAL_TEXT(text_sub_3ea560)
uint32_t read_indirect_field_3ea560(void)
{
    register uintptr_t address __asm__("r0") = 0x673be0;
    __asm__("" : "+r"(address));
    return *(const int8_t *)(address + 0x43);
}

/* VA 0x003ea570, file offset 0x2ea570. Call at 0x003e6dfc. */
uint32_t read_indirect_field_3ea570(void) __asm__("text_sub_3ea570");
ORIGINAL_TEXT(text_sub_3ea570)
uint32_t read_indirect_field_3ea570(void)
{
    register uintptr_t address __asm__("r0") = 0x673be0;
    __asm__("" : "+r"(address));
    return *(const int8_t *)(address + 0x42);
}

/* VA 0x003eac14, file offset 0x2eac14. Named RomFS export. */
ORIGINAL_TEXT(text_system_pmluse_getevolvemanager_3eac14)
uint32_t text_system_pmluse_getevolvemanager_3eac14(void)
{
    register uintptr_t address __asm__("r0") = 0x63eecc;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 4);
}

/* VA 0x003ed8d8, file offset 0x2ed8d8. Named RomFS export. */
ORIGINAL_TEXT(text_system_getlang_3ed8d8)
uint32_t text_system_getlang_3ed8d8(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_672068;
    __asm__("" : "+r"(address));
    register uintptr_t member_2 __asm__("r0") = *(const uint32_t *)address;
    __asm__("" : "+r"(member_2));
    return *(const uint8_t *)member_2;
}

/* VA 0x003edc90, file offset 0x2edc90. Named RomFS export. */
ORIGINAL_TEXT(text_applib_frame_manager_getbaseprocess_3edc90)
uint32_t text_applib_frame_manager_getbaseprocess_3edc90(int arg_1)
{
    uint32_t value_1;

    value_1 = 0;
    if (*(int *)(arg_1 + 0x10) != 0) {
        value_1 = *(uint32_t *)(*(int *)(arg_1 + 0x10) + 0x10);
    }
    return value_1;
}

/* VA 0x003ee36c, file offset 0x2ee36c. Call at 0x003bf99c. */
uintptr_t test_field_3ee36c(uintptr_t object) __asm__("text_sub_3ee36c");
ORIGINAL_TEXT(text_sub_3ee36c)
uintptr_t test_field_3ee36c(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r0") = object - 0x3100;
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r0") = adjusted - 0x4f;
    __asm__("" : "+r"(adjusted_2));
    return adjusted_2 >= 0x15 ? ~(uint32_t)0 : adjusted_2;
}

/* VA 0x003ee438, file offset 0x2ee438. Call at 0x003bf9c4. */
uintptr_t read_fields_3ee438(uintptr_t object, uintptr_t value, uintptr_t third) __asm__("text_sub_3ee438");
ORIGINAL_TEXT(text_sub_3ee438)
uintptr_t read_fields_3ee438(uintptr_t object, uintptr_t value, uintptr_t third)
{
    register uintptr_t adjusted __asm__("r0") = (object << 3) - object;
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r0") = adjusted + (adjusted << 1);
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t adjusted_3 __asm__("r0") = adjusted_2 + value;
    __asm__("" : "+r"(adjusted_3));
    register uintptr_t adjusted_4 __asm__("r0") = (adjusted_3 << 3) - adjusted_3;
    __asm__("" : "+r"(adjusted_4));
    register uintptr_t adjusted_5 __asm__("r0") = third + (adjusted_4 << 2);
    __asm__("" : "+r"(adjusted_5));
    register uintptr_t adjusted_6 __asm__("r0") = adjusted_5 + 0xac00;
    __asm__("" : "+r"(adjusted_6));
    uintptr_t converted = (uint16_t)(adjusted_6);
    return converted;
}

/* VA 0x003f3b30, file offset 0x2f3b30. Named RomFS export. */
ORIGINAL_TEXT(text_gamesys_gameproc_getgamemanager_3f3b30)
uint32_t text_gamesys_gameproc_getgamemanager_3f3b30(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 0x1c);
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 0x14);
}

/* VA 0x003f67dc, file offset 0x2f67dc. Function pointer at 0x0061cdc8. */
uintptr_t return_input_3f67dc(uintptr_t base) __asm__("text_sub_3f67dc");
ORIGINAL_TEXT(text_sub_3f67dc)
uintptr_t return_input_3f67dc(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(base + 0x64) = stored_value;
    return stored_value;
}

/* VA 0x004082a0, file offset 0x3082a0. Call at 0x003f55ec. */
uintptr_t read_fields_4082a0(uintptr_t object) __asm__("text_sub_4082a0");
ORIGINAL_TEXT(text_sub_4082a0)
uintptr_t read_fields_4082a0(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x4000;
    __asm__("" : "+r"(adjusted));
    uintptr_t adjusted_2 = adjusted + 0x1780;
    return adjusted_2;
}

/* VA 0x0040b2cc, file offset 0x30b2cc. Call at 0x003db6a8. */
int read_field_40b2cc(uint32_t arg_1) __asm__("text_sub_40b2cc");
ORIGINAL_TEXT(text_sub_40b2cc)
int read_field_40b2cc(uint32_t arg_1)
{
    return (arg_1 >> 2) * 3;
}

/* VA 0x0040b99c, file offset 0x30b99c. Call at 0x003f7ab4. */
uintptr_t read_fields_40b99c(uintptr_t object) __asm__("text_sub_40b99c");
ORIGINAL_TEXT(text_sub_40b99c)
uintptr_t read_fields_40b99c(uintptr_t object)
{
    register uintptr_t argument __asm__("r4") = object;
    __asm__("" : "+r"(argument));
    register uintptr_t adjusted __asm__("r5") = object + 0x218;
    __asm__("" : "+r"(adjusted));
    register uintptr_t argument_2 __asm__("r0") = adjusted;
    __asm__("" : "+r"(argument_2));
    enter_critical_section(argument_2);
    register uintptr_t constant __asm__("r0") = 0x210;
    __asm__("" : "+r"(constant));
    register uintptr_t field __asm__("r4") = *(const int8_t *)(constant + argument);
    __asm__("" : "+r"(field));
    register uintptr_t argument_3 __asm__("r0") = adjusted;
    __asm__("" : "+r"(argument_3));
    leave_critical_section(argument_3);
    register uintptr_t argument_4 __asm__("r0") = field;
    __asm__("" : "+r"(argument_4));
    return argument_4;
}

/* VA 0x0041ef84, file offset 0x31ef84. Named RomFS export. */
ORIGINAL_TEXT(text_netevent_battlespot_battlespotevent_isenterbattlespot_41ef84)
uint32_t text_netevent_battlespot_battlespotevent_isenterbattlespot_41ef84(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_63e64c;
    __asm__("" : "+r"(address));
    return *(const int8_t *)address;
}

/* VA 0x0041ef94, file offset 0x31ef94. Named RomFS export. */
ORIGINAL_TEXT(text_netevent_battlespot_battlespotevent_issessionleftflag_41ef94)
uint32_t text_netevent_battlespot_battlespotevent_issessionleftflag_41ef94(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_63e64c;
    __asm__("" : "+r"(address));
    return *(const int8_t *)(address + 1);
}

/* VA 0x0042cf28, file offset 0x32cf28. Pointer at 0x005a6e0c. */
uintptr_t read_fields_42cf28(uintptr_t object, uintptr_t value) __asm__("text_sub_42cf28");
ORIGINAL_TEXT(text_sub_42cf28)
uintptr_t read_fields_42cf28(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x1000;
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(adjusted + 0xc8);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(field + (value << 2));
    __asm__("" : "+r"(field_2));
    return field_2;
}

/* VA 0x0042d228, file offset 0x32d228. Function pointer at 0x0061dfdc. */
uintptr_t read_fields_42d228(uintptr_t object, uintptr_t value) __asm__("text_sub_42d228");
ORIGINAL_TEXT(text_sub_42d228)
uintptr_t read_fields_42d228(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r0") = value + 1;
    __asm__("" : "+r"(adjusted));
    uintptr_t converted = (uint16_t)(adjusted);
    return converted;
}

/* VA 0x004349a4, file offset 0x3349a4. Named RomFS export. */
ORIGINAL_TEXT(text_poketool_pokemodel_getanimationtype_4349a4)
uintptr_t text_poketool_pokemodel_getanimationtype_4349a4(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x1000;
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(adjusted + 0x2b8);
    __asm__("" : "+r"(field));
    uintptr_t converted = (int8_t)(field);
    return converted;
}

/* VA 0x00434d78, file offset 0x334d78. Named RomFS export. */
ORIGINAL_TEXT(text_poketool_pokemodel_getanimationisloop_434d78)
uintptr_t text_poketool_pokemodel_getanimationisloop_434d78(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x1200;
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const int8_t *)(adjusted + 0xb5);
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x00436d68, file offset 0x336d68. Function pointer at 0x0061e0f0. */
uintptr_t read_fields_436d68(void) __asm__("text_sub_436d68");
ORIGINAL_TEXT(text_sub_436d68)
uintptr_t read_fields_436d68(void)
{
    uintptr_t constant = 0x36600;
    return constant;
}

/* VA 0x00464bc0, file offset 0x364bc0. Call at 0x00429424. */
uintptr_t read_fields_464bc0(uintptr_t object) __asm__("text_sub_464bc0");
ORIGINAL_TEXT(text_sub_464bc0)
uintptr_t read_fields_464bc0(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x2000;
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(adjusted + 0x190);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted_2 __asm__("r0") = field + 0x1000;
    __asm__("" : "+r"(adjusted_2));
    uintptr_t adjusted_3 = adjusted_2 + 0x2cc;
    return adjusted_3;
}

/* VA 0x00464c44, file offset 0x364c44. Call at 0x00429418. */
uintptr_t read_fields_464c44(uintptr_t object) __asm__("text_sub_464c44");
ORIGINAL_TEXT(text_sub_464c44)
uintptr_t read_fields_464c44(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x2000;
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(adjusted + 0x190);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted_2 __asm__("r0") = field + 0x1000;
    __asm__("" : "+r"(adjusted_2));
    uintptr_t adjusted_3 = adjusted_2 + 0x1c8;
    return adjusted_3;
}

/* VA 0x00475248, file offset 0x375248. Named RomFS export. */
ORIGINAL_TEXT(text_bsp_trainer_data_gettrtypeplural_475248)
uint8_t text_bsp_trainer_data_gettrtypeplural_475248(int arg_1)
{
    return *(uint8_t *)(arg_1 + 0xd) >> 4;
}

/* VA 0x00475358, file offset 0x375358. Function pointer at 0x0060ef6c. */
ORIGINAL_TEXT(text_read_state_field_475358)
uint64_t text_read_state_field_475358(int arg_1)
{
    return *(uint64_t *)(arg_1 + 0xc);
}

/* VA 0x004753a8, file offset 0x3753a8. Function pointer at 0x0060f05c. */
ORIGINAL_TEXT(text_read_state_field_4753a8)
uint64_t text_read_state_field_4753a8(int arg_1)
{
    return *(uint64_t *)(arg_1 + 8);
}

/* VA 0x004753f8, file offset 0x3753f8. Function pointer at 0x0060f0cc. */
ORIGINAL_TEXT(text_read_state_field_4753f8)
uint64_t text_read_state_field_4753f8(int arg_1)
{
    return *(uint64_t *)(arg_1 + 8);
}

/* VA 0x0047a610, file offset 0x37a610. Function pointer at 0x006103e4. */
uint32_t read_field_47a610(int arg_1) __asm__("text_sub_47a610");
ORIGINAL_TEXT(text_sub_47a610)
uint32_t read_field_47a610(int arg_1)
{
    return *(uint32_t *)(arg_1 + 200) >> 3;
}

/* VA 0x0047a8a0, file offset 0x37a8a0. Function pointer at 0x00610388. */
uint32_t read_indirect_field_47a8a0(uintptr_t base) __asm__("text_sub_47a8a0");
ORIGINAL_TEXT(text_sub_47a8a0)
uint32_t read_indirect_field_47a8a0(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 0x9c);
    __asm__("" : "+r"(address));
    register uintptr_t member_2 __asm__("r0") = *(const uint32_t *)address;
    __asm__("" : "+r"(member_2));
    return *(const uint32_t *)(member_2 + 0x18);
}

/* VA 0x0047fee4, file offset 0x37fee4. Function pointer at 0x006135cc. */
uint32_t read_field_47fee4(int arg_1) __asm__("text_sub_47fee4");
ORIGINAL_TEXT(text_sub_47fee4)
uint32_t read_field_47fee4(int arg_1)
{
    uint32_t value_1;

    value_1 = 0;
    if (*(int *)(arg_1 + 8) != 0) {
        value_1 = *(uint32_t *)(*(int *)(arg_1 + 8) + 0xc);
    }
    return value_1;
}

/* VA 0x0047ff44, file offset 0x37ff44. Function pointer at 0x00614378. */
uint32_t read_indirect_field_47ff44(uintptr_t base) __asm__("text_sub_47ff44");
ORIGINAL_TEXT(text_sub_47ff44)
uint32_t read_indirect_field_47ff44(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 0xfc);
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 0x14);
}

/* VA 0x004853e4, file offset 0x3853e4. Call at 0x00353068. */
uint32_t read_indirect_field_4853e4(uintptr_t base) __asm__("text_sub_4853e4");
ORIGINAL_TEXT(text_sub_4853e4)
uint32_t read_indirect_field_4853e4(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 0xc);
    __asm__("" : "+r"(address));
    return *(const uint16_t *)(address + 8);
}

/* VA 0x00485e3c, file offset 0x385e3c. Function pointer at 0x00616130. */
uint32_t read_field_485e3c(int arg_1, int arg_2) __asm__("text_sub_485e3c");
ORIGINAL_TEXT(text_sub_485e3c)
uint32_t read_field_485e3c(int arg_1, int arg_2)
{
    uint32_t value_1;

    if (arg_2 == 0) {
        value_1 = *(uint32_t *)(arg_1 + 0xa4);
    }
    else {
        value_1 = 0;
    }
    return value_1;
}

/* VA 0x00485e74, file offset 0x385e74. Function pointer at 0x0061612c. */
uint32_t has_field_value_485e74(const uint8_t *object) __asm__("text_sub_485e74");
ORIGINAL_TEXT(text_sub_485e74)
uint32_t has_field_value_485e74(const uint8_t *object)
{
    uint32_t value = *(const uint32_t *)(object + 0xa4);
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x00485ea8, file offset 0x385ea8. Function pointer at 0x00616190. */
uint32_t read_field_485ea8(int arg_1, int arg_2) __asm__("text_sub_485ea8");
ORIGINAL_TEXT(text_sub_485ea8)
uint32_t read_field_485ea8(int arg_1, int arg_2)
{
    uint32_t value_1;

    if (arg_2 == 0) {
        value_1 = *(uint32_t *)(arg_1 + 0xf4);
    }
    else {
        value_1 = 0;
    }
    return value_1;
}

/* VA 0x00485f80, file offset 0x385f80. Function pointer at 0x0061618c. */
uint32_t has_field_value_485f80(const uint8_t *object) __asm__("text_sub_485f80");
ORIGINAL_TEXT(text_sub_485f80)
uint32_t has_field_value_485f80(const uint8_t *object)
{
    uint32_t value = *(const uint32_t *)(object + 0xf4);
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x00486224, file offset 0x386224. Call at 0x0049bb88. */
uintptr_t read_fields_486224(uintptr_t object, uintptr_t value) __asm__("text_sub_486224");
ORIGINAL_TEXT(text_sub_486224)
uintptr_t read_fields_486224(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r0") = object + (value << 4);
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(adjusted + 8);
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x00486230, file offset 0x386230. Call at 0x002b6518. */
uint32_t has_field_value_486230(const uint8_t *object) __asm__("text_sub_486230");
ORIGINAL_TEXT(text_sub_486230)
uint32_t has_field_value_486230(const uint8_t *object)
{
    uint32_t value = *(const uint32_t *)(object + 4);
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x00486fb4, file offset 0x386fb4. Call at 0x00488d4c. */
uintptr_t read_fields_486fb4(uintptr_t object) __asm__("text_sub_486fb4");
ORIGINAL_TEXT(text_sub_486fb4)
uintptr_t read_fields_486fb4(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 4);
    __asm__("" : "+r"(field));
    uintptr_t adjusted = object + field;
    return adjusted;
}

/* VA 0x00487030, file offset 0x387030. Call at 0x00488df4. */
uintptr_t read_fields_487030(uintptr_t object) __asm__("text_sub_487030");
ORIGINAL_TEXT(text_sub_487030)
uintptr_t read_fields_487030(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 4);
    __asm__("" : "+r"(field));
    uintptr_t adjusted = object + field;
    return adjusted;
}

/* VA 0x004882c4, file offset 0x3882c4. Call at 0x004892bc. */
uintptr_t read_fields_4882c4(uintptr_t object) __asm__("text_sub_4882c4");
ORIGINAL_TEXT(text_sub_4882c4)
uintptr_t read_fields_4882c4(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 0x34);
    __asm__("" : "+r"(field));
    uintptr_t adjusted = object + field;
    return adjusted;
}

/* VA 0x004882d0, file offset 0x3882d0. Call at 0x00489b84. */
uintptr_t read_fields_4882d0(uintptr_t object) __asm__("text_sub_4882d0");
ORIGINAL_TEXT(text_sub_4882d0)
uintptr_t read_fields_4882d0(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 0x3c);
    __asm__("" : "+r"(field));
    uintptr_t adjusted = object + field;
    return adjusted;
}

/* VA 0x004882dc, file offset 0x3882dc. Call at 0x004893d8. */
uintptr_t read_fields_4882dc(uintptr_t object) __asm__("text_sub_4882dc");
ORIGINAL_TEXT(text_sub_4882dc)
uintptr_t read_fields_4882dc(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 0x24);
    __asm__("" : "+r"(field));
    uintptr_t adjusted = object + field;
    return adjusted;
}

/* VA 0x004882e8, file offset 0x3882e8. Call at 0x00489504. */
uintptr_t read_fields_4882e8(uintptr_t object) __asm__("text_sub_4882e8");
ORIGINAL_TEXT(text_sub_4882e8)
uintptr_t read_fields_4882e8(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 0x2c);
    __asm__("" : "+r"(field));
    uintptr_t adjusted = object + field;
    return adjusted;
}

/* VA 0x004882f4, file offset 0x3882f4. Call at 0x00489aac. */
uintptr_t read_fields_4882f4(uintptr_t object) __asm__("text_sub_4882f4");
ORIGINAL_TEXT(text_sub_4882f4)
uintptr_t read_fields_4882f4(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 0xc);
    __asm__("" : "+r"(field));
    uintptr_t adjusted = object + field;
    return adjusted;
}

/* VA 0x00488300, file offset 0x388300. Call at 0x00489664. */
uintptr_t read_fields_488300(uintptr_t object) __asm__("text_sub_488300");
ORIGINAL_TEXT(text_sub_488300)
uintptr_t read_fields_488300(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 0x1c);
    __asm__("" : "+r"(field));
    uintptr_t adjusted = object + field;
    return adjusted;
}

/* VA 0x00488360, file offset 0x388360. Call at 0x004896fc. */
uintptr_t read_fields_488360(uintptr_t object) __asm__("text_sub_488360");
ORIGINAL_TEXT(text_sub_488360)
uintptr_t read_fields_488360(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 0x14);
    __asm__("" : "+r"(field));
    uintptr_t adjusted = object + field;
    return adjusted;
}

/* VA 0x0048880c, file offset 0x38880c. Call at 0x004895d8. */
uintptr_t read_fields_48880c(uintptr_t object) __asm__("text_sub_48880c");
ORIGINAL_TEXT(text_sub_48880c)
uintptr_t read_fields_48880c(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 0x10);
    __asm__("" : "+r"(field));
    uintptr_t adjusted = object + field;
    return adjusted;
}

/* VA 0x00488840, file offset 0x388840. Call at 0x0048997c. */
uintptr_t read_fields_488840(uintptr_t object) __asm__("text_sub_488840");
ORIGINAL_TEXT(text_sub_488840)
uintptr_t read_fields_488840(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 0x10);
    __asm__("" : "+r"(field));
    uintptr_t adjusted = object + field;
    return adjusted;
}

/* VA 0x0048884c, file offset 0x38884c. Call at 0x00489b30. */
uintptr_t read_fields_48884c(uintptr_t object) __asm__("text_sub_48884c");
ORIGINAL_TEXT(text_sub_48884c)
uintptr_t read_fields_48884c(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 0x10);
    __asm__("" : "+r"(field));
    uintptr_t adjusted = object + field;
    return adjusted;
}

/* VA 0x00488858, file offset 0x388858. Call at 0x004899c0. */
uintptr_t read_fields_488858(uintptr_t object) __asm__("text_sub_488858");
ORIGINAL_TEXT(text_sub_488858)
uintptr_t read_fields_488858(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 0x10);
    __asm__("" : "+r"(field));
    uintptr_t adjusted = object + field;
    return adjusted;
}

/* VA 0x00489ce4, file offset 0x389ce4. Call at 0x00489d40. */
uintptr_t read_fields_489ce4(uintptr_t object) __asm__("text_sub_489ce4");
ORIGINAL_TEXT(text_sub_489ce4)
uintptr_t read_fields_489ce4(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 0x10);
    __asm__("" : "+r"(field));
    uintptr_t adjusted = object + field;
    return adjusted;
}

/* VA 0x0048b7b4, file offset 0x38b7b4. Call at 0x0048747c. */
uintptr_t read_fields_48b7b4(uintptr_t object) __asm__("text_sub_48b7b4");
ORIGINAL_TEXT(text_sub_48b7b4)
uintptr_t read_fields_48b7b4(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 4);
    __asm__("" : "+r"(field));
    uintptr_t adjusted = object + field;
    return adjusted;
}

/* VA 0x0048b7c0, file offset 0x38b7c0. Call at 0x00487430. */
uintptr_t read_fields_48b7c0(uintptr_t object) __asm__("text_sub_48b7c0");
ORIGINAL_TEXT(text_sub_48b7c0)
uintptr_t read_fields_48b7c0(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 0xc);
    __asm__("" : "+r"(field));
    uintptr_t adjusted = object + field;
    return adjusted;
}

/* VA 0x0048bbe4, file offset 0x38bbe4. Call at 0x0048765c. */
uintptr_t read_fields_48bbe4(uintptr_t object) __asm__("text_sub_48bbe4");
ORIGINAL_TEXT(text_sub_48bbe4)
uintptr_t read_fields_48bbe4(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 0xc);
    __asm__("" : "+r"(field));
    uintptr_t adjusted = object + field;
    return adjusted;
}

/* VA 0x0048bbf0, file offset 0x38bbf0. Call at 0x00487688. */
uintptr_t read_fields_48bbf0(uintptr_t object, uintptr_t value) __asm__("text_sub_48bbf0");
ORIGINAL_TEXT(text_sub_48bbf0)
uintptr_t read_fields_48bbf0(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(object + 4);
    __asm__("" : "+r"(field));
    uintptr_t adjusted = field + value;
    return adjusted;
}

/* VA 0x0048bf34, file offset 0x38bf34. Function pointer at 0x006169b8. */
uint32_t read_indirect_field_48bf34(uintptr_t base) __asm__("text_sub_48bf34");
ORIGINAL_TEXT(text_sub_48bf34)
uint32_t read_indirect_field_48bf34(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 0xc);
    __asm__("" : "+r"(address));
    return *(const int16_t *)(address + 4);
}

/* VA 0x0048bf40, file offset 0x38bf40. Function pointer at 0x006169ec. */
uint32_t read_indirect_field_48bf40(uintptr_t base) __asm__("text_sub_48bf40");
ORIGINAL_TEXT(text_sub_48bf40)
uint32_t read_indirect_field_48bf40(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 0xc);
    __asm__("" : "+r"(address));
    register uintptr_t member_2 __asm__("r0") = *(const uint32_t *)(address + 0xc);
    __asm__("" : "+r"(member_2));
    return *(const uint8_t *)member_2;
}

/* VA 0x0048bf6c, file offset 0x38bf6c. Function pointer at 0x006169e8. */
uint32_t read_indirect_field_48bf6c(uintptr_t base) __asm__("text_sub_48bf6c");
ORIGINAL_TEXT(text_sub_48bf6c)
uint32_t read_indirect_field_48bf6c(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 0xc);
    __asm__("" : "+r"(address));
    register uintptr_t member_2 __asm__("r0") = *(const uint32_t *)(address + 0xc);
    __asm__("" : "+r"(member_2));
    return *(const uint8_t *)(member_2 + 1);
}

/* VA 0x0048c0ec, file offset 0x38c0ec. Function pointer at 0x006169ac. */
uint32_t read_indirect_field_48c0ec(uintptr_t base) __asm__("text_sub_48c0ec");
ORIGINAL_TEXT(text_sub_48c0ec)
uint32_t read_indirect_field_48c0ec(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 0xc);
    __asm__("" : "+r"(address));
    register uintptr_t member_2 __asm__("r0") = *(const uint32_t *)(address + 0xc);
    __asm__("" : "+r"(member_2));
    return *(const uint8_t *)(member_2 + 3);
}

/* VA 0x0048c0fc, file offset 0x38c0fc. Function pointer at 0x006169e0. */
uint32_t read_indirect_field_48c0fc(uintptr_t base) __asm__("text_sub_48c0fc");
ORIGINAL_TEXT(text_sub_48c0fc)
uint32_t read_indirect_field_48c0fc(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 0xc);
    __asm__("" : "+r"(address));
    return *(const uint8_t *)(address + 0xb);
}

/* VA 0x0048c108, file offset 0x38c108. Function pointer at 0x006169b4. */
uint32_t read_indirect_field_48c108(uintptr_t base) __asm__("text_sub_48c108");
ORIGINAL_TEXT(text_sub_48c108)
uint32_t read_indirect_field_48c108(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 0xc);
    __asm__("" : "+r"(address));
    register uintptr_t member_2 __asm__("r0") = *(const uint32_t *)(address + 0xc);
    __asm__("" : "+r"(member_2));
    return *(const uint16_t *)(member_2 + 0xa);
}

/* VA 0x0048c274, file offset 0x38c274. Function pointer at 0x006169bc. */
uint32_t read_indirect_field_48c274(uintptr_t base) __asm__("text_sub_48c274");
ORIGINAL_TEXT(text_sub_48c274)
uint32_t read_indirect_field_48c274(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 0xc);
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 8);
}

/* VA 0x0048c2d0, file offset 0x38c2d0. Function pointer at 0x0061699c. */
uint32_t read_indirect_field_48c2d0(uintptr_t base) __asm__("text_sub_48c2d0");
ORIGINAL_TEXT(text_sub_48c2d0)
uint32_t read_indirect_field_48c2d0(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 0xc);
    __asm__("" : "+r"(address));
    return *(const uint8_t *)(address + 2);
}

/* VA 0x0048c2f8, file offset 0x38c2f8. Function pointer at 0x006169a4. */
uint32_t read_indirect_field_48c2f8(uintptr_t base) __asm__("text_sub_48c2f8");
ORIGINAL_TEXT(text_sub_48c2f8)
uint32_t read_indirect_field_48c2f8(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 0xc);
    __asm__("" : "+r"(address));
    return *(const uint8_t *)(address + 3);
}

/* VA 0x0048c304, file offset 0x38c304. Function pointer at 0x006169a0. */
uint32_t read_indirect_field_48c304(uintptr_t base) __asm__("text_sub_48c304");
ORIGINAL_TEXT(text_sub_48c304)
uint32_t read_indirect_field_48c304(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 0xc);
    __asm__("" : "+r"(address));
    return *(const uint8_t *)(address + 1);
}

/* VA 0x0048cd64, file offset 0x38cd64. Call at 0x002e5f54. */
uint32_t read_indirect_field_48cd64(uintptr_t base) __asm__("text_sub_48cd64");
ORIGINAL_TEXT(text_sub_48cd64)
uint32_t read_indirect_field_48cd64(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 4);
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 8);
}

/* VA 0x0048ce5c, file offset 0x38ce5c. Call at 0x002e5818. */
uintptr_t read_fields_48ce5c(uintptr_t object, uintptr_t value) __asm__("text_sub_48ce5c");
ORIGINAL_TEXT(text_sub_48ce5c)
uintptr_t read_fields_48ce5c(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r0") = object + value;
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const uint8_t *)(adjusted + 0x50);
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x0048d0f8, file offset 0x38d0f8. Call at 0x002e5364. */
uintptr_t read_fields_48d0f8(uintptr_t object, uintptr_t value) __asm__("text_sub_48d0f8");
ORIGINAL_TEXT(text_sub_48d0f8)
uintptr_t read_fields_48d0f8(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r0") = object + value;
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const uint8_t *)(adjusted + 0x64);
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x0048d13c, file offset 0x38d13c. Call at 0x002e3d78. */
uintptr_t read_fields_48d13c(uintptr_t object, uintptr_t value) __asm__("text_sub_48d13c");
ORIGINAL_TEXT(text_sub_48d13c)
uintptr_t read_fields_48d13c(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r0") = object + value;
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const uint8_t *)(adjusted + 0x6a);
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x0048d254, file offset 0x38d254. Call at 0x002e0570. */
uintptr_t read_fields_48d254(uintptr_t object) __asm__("text_sub_48d254");
ORIGINAL_TEXT(text_sub_48d254)
uintptr_t read_fields_48d254(uintptr_t object)
{
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(object + 4);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(field + 0x24);
    __asm__("" : "+r"(field_2));
    register uintptr_t field_3 __asm__("r0") = *(const uint32_t *)(field_2 + 4);
    __asm__("" : "+r"(field_3));
    uintptr_t adjusted = field_3 + 8;
    return adjusted;
}

/* VA 0x0048d748, file offset 0x38d748. Call at 0x00302c40. */
uint32_t has_field_value_48d748(const uint8_t *object) __asm__("text_sub_48d748");
ORIGINAL_TEXT(text_sub_48d748)
uint32_t has_field_value_48d748(const uint8_t *object)
{
    uint32_t value = object[0xa9];
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x0048dfbc, file offset 0x38dfbc. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_cursormanager_getid_48dfbc)
uintptr_t text_app_tool_cursormanager_getid_48dfbc(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(field + (value << 3));
    __asm__("" : "+r"(field_2));
    return field_2;
}

/* VA 0x0048dfc8, file offset 0x38dfc8. Named RomFS export. */
ORIGINAL_TEXT(text_app_tool_cursormanager_getid_48dfc8)
uintptr_t text_app_tool_cursormanager_getid_48dfc8(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint8_t *)(object + 0x14);
    __asm__("" : "+r"(field_2));
    register uintptr_t field_3 __asm__("r0") = *(const uint32_t *)(field + (field_2 << 3));
    __asm__("" : "+r"(field_3));
    return field_3;
}

/* VA 0x0048ee3c, file offset 0x38ee3c. Named RomFS export. */
ORIGINAL_TEXT(text_app_util_g2dutil_getlayoutwork_48ee3c)
uintptr_t text_app_util_g2dutil_getlayoutwork_48ee3c(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(object + 0x14);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(field + (value << 3));
    __asm__("" : "+r"(field_2));
    return field_2;
}

/* VA 0x0049103c, file offset 0x39103c. Call at 0x0031b6f0. */
uint32_t has_field_value_49103c(const uint8_t *object) __asm__("text_sub_49103c");
ORIGINAL_TEXT(text_sub_49103c)
uint32_t has_field_value_49103c(const uint8_t *object)
{
    uint32_t value = *(const uint32_t *)(object + 4);
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x004947ec, file offset 0x3947ec. Call at 0x0032ae50. */
uintptr_t read_fields_4947ec(uintptr_t object, uintptr_t value) __asm__("text_sub_4947ec");
ORIGINAL_TEXT(text_sub_4947ec)
uintptr_t read_fields_4947ec(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(object + 0xf8);
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r2") = value + (value << 1);
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r1") = adjusted + (value << 6);
    __asm__("" : "+r"(adjusted_2));
    uintptr_t adjusted_3 = field + (adjusted_2 << 2);
    return adjusted_3;
}

/* VA 0x00494a6c, file offset 0x394a6c. Call at 0x00336d20. */
uintptr_t read_fields_494a6c(uintptr_t object) __asm__("text_sub_494a6c");
ORIGINAL_TEXT(text_sub_494a6c)
uintptr_t read_fields_494a6c(uintptr_t object)
{
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(object + 0x134);
    __asm__("" : "+r"(field));
    register uintptr_t constant __asm__("r1") = 1;
    __asm__("" : "+r"(constant));
    uintptr_t adjusted = constant & ~(uint32_t)((field >> 6));
    return adjusted;
}

/* VA 0x00496824, file offset 0x396824. Function pointer at 0x006197a0. */
uint32_t has_field_value_496824(const uint8_t *object) __asm__("text_sub_496824");
ORIGINAL_TEXT(text_sub_496824)
uint32_t has_field_value_496824(const uint8_t *object)
{
    uint32_t value = *(const uint32_t *)(object + 0x20);
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x00496c04, file offset 0x396c04. Function pointer at 0x00619878. */
uint32_t has_field_value_496c04(const uint8_t *object) __asm__("text_sub_496c04");
ORIGINAL_TEXT(text_sub_496c04)
uint32_t has_field_value_496c04(const uint8_t *object)
{
    uint32_t value = *(const uint32_t *)(object + 0x20);
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x00497aa4, file offset 0x397aa4. Call at 0x00341bc8. */
uint32_t read_indirect_field_497aa4(uintptr_t base) __asm__("text_sub_497aa4");
ORIGINAL_TEXT(text_sub_497aa4)
uint32_t read_indirect_field_497aa4(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)base;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 8);
}

/* VA 0x00497ab0, file offset 0x397ab0. Call at 0x00497958. */
uintptr_t read_fields_497ab0(uintptr_t object, uintptr_t value) __asm__("text_sub_497ab0");
ORIGINAL_TEXT(text_sub_497ab0)
uintptr_t read_fields_497ab0(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r0") = *(const uint32_t *)object;
    __asm__("" : "+r"(field));
    register uintptr_t adjusted __asm__("r0") = field + 0xc;
    __asm__("" : "+r"(adjusted));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(adjusted + (value << 2));
    __asm__("" : "+r"(field_2));
    return field_2;
}

/* VA 0x00497ac8, file offset 0x397ac8. Call at 0x00341bb0. */
uint32_t read_indirect_field_497ac8(uintptr_t base) __asm__("text_sub_497ac8");
ORIGINAL_TEXT(text_sub_497ac8)
uint32_t read_indirect_field_497ac8(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)base;
    __asm__("" : "+r"(address));
    return *(const uint16_t *)(address + 8);
}

/* VA 0x004987a4, file offset 0x3987a4. Call at 0x003e5b28. */
uint32_t read_indirect_field_4987a4(uintptr_t base) __asm__("text_sub_4987a4");
ORIGINAL_TEXT(text_sub_4987a4)
uint32_t read_indirect_field_4987a4(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 0x30);
    __asm__("" : "+r"(address));
    return *(const int8_t *)address;
}

/* VA 0x004988c0, file offset 0x3988c0. Function pointer at 0x00619ba0. */
float read_scalar_field_4988c0(uintptr_t object) __asm__("text_sub_4988c0");
ORIGINAL_TEXT(text_sub_4988c0)
float read_scalar_field_4988c0(uintptr_t object)
{
    float field = *(const float *)(object + 0x18);
    return field;
}

/* VA 0x00498a54, file offset 0x398a54. Function pointer at 0x00619c84. */
uint32_t read_indirect_field_498a54(uintptr_t base) __asm__("text_sub_498a54");
ORIGINAL_TEXT(text_sub_498a54)
uint32_t read_indirect_field_498a54(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 4);
    __asm__("" : "+r"(address));
    return *(const int16_t *)(address + 4);
}

/* VA 0x00498a60, file offset 0x398a60. Function pointer at 0x00619c8c. */
uint32_t read_indirect_field_498a60(uintptr_t base) __asm__("text_sub_498a60");
ORIGINAL_TEXT(text_sub_498a60)
uint32_t read_indirect_field_498a60(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 4);
    __asm__("" : "+r"(address));
    return *(const int16_t *)(address + 6);
}

/* VA 0x004996f8, file offset 0x3996f8. Call at 0x00352b48. */
uintptr_t read_fields_4996f8(uintptr_t object, uintptr_t value) __asm__("text_sub_4996f8");
ORIGINAL_TEXT(text_sub_4996f8)
uintptr_t read_fields_4996f8(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(object + 4);
    __asm__("" : "+r"(field));
    register uintptr_t constant __asm__("r2") = 0xc;
    __asm__("" : "+r"(constant));
    register uintptr_t adjusted __asm__("r1") = constant + (value << 5);
    __asm__("" : "+r"(adjusted));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(field + adjusted);
    __asm__("" : "+r"(field_2));
    register uintptr_t field_3 __asm__("r0") = *(const uint32_t *)field_2;
    __asm__("" : "+r"(field_3));
    return field_3;
}

/* VA 0x0049a978, file offset 0x39a978. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_str_msgdata_getstrcount_49a978)
uint32_t text_gfl2_str_msgdata_getstrcount_49a978(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 0x14);
    __asm__("" : "+r"(address));
    return *(const uint16_t *)(address + 2);
}

/* VA 0x0049bba4, file offset 0x39bba4. Call at 0x003ac354. */
uintptr_t read_fields_49bba4(uintptr_t object) __asm__("text_sub_49bba4");
ORIGINAL_TEXT(text_sub_49bba4)
uintptr_t read_fields_49bba4(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x600;
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const int8_t *)(adjusted + 0x5c);
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x0049be80, file offset 0x39be80. Function pointer at 0x005b954c. */
float read_scalar_field_49be80(uintptr_t object) __asm__("text_sub_49be80");
ORIGINAL_TEXT(text_sub_49be80)
float read_scalar_field_49be80(uintptr_t object)
{
    float field = *(const float *)(object + 4);
    return field;
}

/* VA 0x0049be88, file offset 0x39be88. Function pointer at 0x005b956c. */
float read_scalar_field_49be88(uintptr_t object) __asm__("text_sub_49be88");
ORIGINAL_TEXT(text_sub_49be88)
float read_scalar_field_49be88(uintptr_t object)
{
    float field = *(const float *)(object + 0x1c);
    return field;
}

/* VA 0x0049be90, file offset 0x39be90. Function pointer at 0x005b955c. */
float read_scalar_field_49be90(uintptr_t object) __asm__("text_sub_49be90");
ORIGINAL_TEXT(text_sub_49be90)
float read_scalar_field_49be90(uintptr_t object)
{
    float field = *(const float *)(object + 0x18);
    return field;
}

/* VA 0x0049bea0, file offset 0x39bea0. Function pointer at 0x005b952c. */
uint32_t has_field_value_49bea0(const uint8_t *object) __asm__("text_sub_49bea0");
ORIGINAL_TEXT(text_sub_49bea0)
uint32_t has_field_value_49bea0(const uint8_t *object)
{
    uint32_t value = object[0x14];
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x0049beb0, file offset 0x39beb0. Function pointer at 0x005b953c. */
float read_scalar_field_49beb0(uintptr_t object) __asm__("text_sub_49beb0");
ORIGINAL_TEXT(text_sub_49beb0)
float read_scalar_field_49beb0(uintptr_t object)
{
    float field = *(const float *)(object + 8);
    return field;
}

/* VA 0x0049c1a0, file offset 0x39c1a0. Call at 0x003e47f8. */
uintptr_t update_scalar_fields_49c1a0(uintptr_t first) __asm__("text_sub_49c1a0");
ORIGINAL_TEXT(text_sub_49c1a0)
uintptr_t update_scalar_fields_49c1a0(uintptr_t first)
{
    float scalar_0;
    float scalar_1;
    float compare_scalar_left;
    float compare_scalar_right;

    {
        register float scalar_field_00 __asm__("s0") = *(const float *)(first + 0x164);
        __asm__("" : "+t"(scalar_field_00));
        scalar_0 = scalar_field_00;
    }
    {
        register float scalar_constant_04 __asm__("s1") = 0x0.0p+0f;
        __asm__("" : "+t"(scalar_constant_04));
        scalar_1 = scalar_constant_04;
    }
    compare_scalar_left = scalar_0;
    compare_scalar_right = scalar_1;
    if (compare_scalar_left > compare_scalar_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 1;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    if (!(compare_scalar_left > compare_scalar_right)) {
        {
            register uintptr_t value_14 __asm__("r0") = 0;
            __asm__("" : "+r"(value_14));
            first = value_14;
        }
    }
    return first;
}

/* VA 0x0049c1c0, file offset 0x39c1c0. Call at 0x003e4814. */
uintptr_t update_scalar_fields_49c1c0(uintptr_t first) __asm__("text_sub_49c1c0");
ORIGINAL_TEXT(text_sub_49c1c0)
uintptr_t update_scalar_fields_49c1c0(uintptr_t first)
{
    float scalar_0;
    float scalar_1;
    float compare_scalar_left;
    float compare_scalar_right;

    {
        register float scalar_field_00 __asm__("s0") = *(const float *)(first + 0x1dc);
        __asm__("" : "+t"(scalar_field_00));
        scalar_0 = scalar_field_00;
    }
    {
        register float scalar_constant_04 __asm__("s1") = 0x0.0p+0f;
        __asm__("" : "+t"(scalar_constant_04));
        scalar_1 = scalar_constant_04;
    }
    compare_scalar_left = scalar_0;
    compare_scalar_right = scalar_1;
    if (compare_scalar_left > compare_scalar_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 1;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    if (!(compare_scalar_left > compare_scalar_right)) {
        {
            register uintptr_t value_14 __asm__("r0") = 0;
            __asm__("" : "+r"(value_14));
            first = value_14;
        }
    }
    return first;
}

/* VA 0x0049c1e0, file offset 0x39c1e0. Call at 0x003e47e4. */
uintptr_t update_scalar_fields_49c1e0(uintptr_t first) __asm__("text_sub_49c1e0");
ORIGINAL_TEXT(text_sub_49c1e0)
uintptr_t update_scalar_fields_49c1e0(uintptr_t first)
{
    float scalar_0;
    float scalar_1;
    float compare_scalar_left;
    float compare_scalar_right;

    {
        register float scalar_field_00 __asm__("s0") = *(const float *)(first + 0x74);
        __asm__("" : "+t"(scalar_field_00));
        scalar_0 = scalar_field_00;
    }
    {
        register float scalar_constant_04 __asm__("s1") = 0x0.0p+0f;
        __asm__("" : "+t"(scalar_constant_04));
        scalar_1 = scalar_constant_04;
    }
    compare_scalar_left = scalar_0;
    compare_scalar_right = scalar_1;
    if (compare_scalar_left > compare_scalar_right) {
        {
            register uintptr_t value_10 __asm__("r0") = 1;
            __asm__("" : "+r"(value_10));
            first = value_10;
        }
    }
    if (!(compare_scalar_left > compare_scalar_right)) {
        {
            register uintptr_t value_14 __asm__("r0") = 0;
            __asm__("" : "+r"(value_14));
            first = value_14;
        }
    }
    return first;
}

/* VA 0x0049c5b4, file offset 0x39c5b4. Function pointer at 0x0061aaf0. */
uintptr_t compute_value_49c5b4(uintptr_t first, uintptr_t second) __asm__("text_sub_49c5b4");
ORIGINAL_TEXT(text_sub_49c5b4)
uintptr_t compute_value_49c5b4(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = first;
    if (condition_left == condition_right) {
        {
            register uintptr_t value_04 __asm__("r0") = 1;
            __asm__("" : "+r"(value_04));
            first = value_04;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_08 __asm__("r0") = 0;
            __asm__("" : "+r"(value_08));
            first = value_08;
        }
    }
    return first;
}

/* VA 0x0049cfb4, file offset 0x39cfb4. Call at 0x0038c2d0. */
uint32_t has_field_value_49cfb4(const uint8_t *object) __asm__("text_sub_49cfb4");
ORIGINAL_TEXT(text_sub_49cfb4)
uint32_t has_field_value_49cfb4(const uint8_t *object)
{
    uint32_t value = *(const uint32_t *)(object + 0x50);
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x0049ea40, file offset 0x39ea40. Call at 0x0038acd0. */
uintptr_t read_fields_49ea40(uintptr_t object) __asm__("text_sub_49ea40");
ORIGINAL_TEXT(text_sub_49ea40)
uintptr_t read_fields_49ea40(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x400;
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const int8_t *)(adjusted + 0xe8);
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x0049fc2c, file offset 0x39fc2c. Call at 0x003aa7bc. */
uint32_t has_field_value_49fc2c(const uint8_t *object) __asm__("text_sub_49fc2c");
ORIGINAL_TEXT(text_sub_49fc2c)
uint32_t has_field_value_49fc2c(const uint8_t *object)
{
    uint32_t value = *(const uint32_t *)(object + 0x18);
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x004a0bb8, file offset 0x3a0bb8. Call at 0x003b0b38. */
uint32_t has_field_value_4a0bb8(const uint8_t *object) __asm__("text_sub_4a0bb8");
ORIGINAL_TEXT(text_sub_4a0bb8)
uint32_t has_field_value_4a0bb8(const uint8_t *object)
{
    uint32_t value = *(const uint32_t *)object;
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x004a0d00, file offset 0x3a0d00. Function pointer at 0x0061be10. */
uintptr_t read_fields_4a0d00(uintptr_t object) __asm__("text_sub_4a0d00");
ORIGINAL_TEXT(text_sub_4a0d00)
uintptr_t read_fields_4a0d00(uintptr_t object)
{
    register uintptr_t field __asm__("r1") = *(const uint32_t *)(object + 4);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(object + 8);
    __asm__("" : "+r"(field_2));
    register uintptr_t field_3 __asm__("r1") = *(const uint32_t *)(field + 0x18);
    __asm__("" : "+r"(field_3));
    register uintptr_t adjusted __asm__("r0") = field_2 + 4;
    __asm__("" : "+r"(adjusted));
    uintptr_t adjusted_2 = adjusted + field_3;
    return adjusted_2;
}

/* VA 0x004a0f14, file offset 0x3a0f14. Call at 0x003bad00. */
uintptr_t read_fields_4a0f14(uintptr_t object, uintptr_t value) __asm__("text_sub_4a0f14");
ORIGINAL_TEXT(text_sub_4a0f14)
uintptr_t read_fields_4a0f14(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r0") = object + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(adjusted + 0x10);
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x004a1930, file offset 0x3a1930. Call at 0x003b9e0c. */
uintptr_t read_fields_4a1930(uintptr_t object, uintptr_t value) __asm__("text_sub_4a1930");
ORIGINAL_TEXT(text_sub_4a1930)
uintptr_t read_fields_4a1930(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r0") = object + (value << 2);
    __asm__("" : "+r"(adjusted));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(adjusted + 0x30);
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x004a3018, file offset 0x3a3018. Function pointer at 0x0061cb88. */
uintptr_t compute_value_4a3018(uintptr_t first, uintptr_t second) __asm__("text_sub_4a3018");
ORIGINAL_TEXT(text_sub_4a3018)
uintptr_t compute_value_4a3018(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 0xe5;
    if (condition_left == condition_right) {
        {
            register uintptr_t value_04 __asm__("r0") = 1;
            __asm__("" : "+r"(value_04));
            first = value_04;
        }
    }
    if (condition_left != condition_right) {
        {
            register uintptr_t value_08 __asm__("r0") = 0;
            __asm__("" : "+r"(value_08));
            first = value_08;
        }
    }
    return first;
}

/* VA 0x004a30f0, file offset 0x3a30f0. Named RomFS export. */
ORIGINAL_TEXT(text_system_skybox_skybox_iscreateresource_4a30f0)
uint32_t text_system_skybox_skybox_iscreateresource_4a30f0(const uint8_t *object)
{
    uint32_t value = object[0x20];
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x004a3118, file offset 0x3a3118. Call at 0x003ebd28. */
uintptr_t read_fields_4a3118(uintptr_t object, uintptr_t value) __asm__("text_sub_4a3118");
ORIGINAL_TEXT(text_sub_4a3118)
uintptr_t read_fields_4a3118(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(object + 0x18);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(field + (value << 2));
    __asm__("" : "+r"(field_2));
    return field_2;
}

/* VA 0x004a3220, file offset 0x3a3220. Named RomFS export. */
ORIGINAL_TEXT(text_gamesys_gamemanager_getasyncfilemanager_4a3220)
uint32_t text_gamesys_gamemanager_getasyncfilemanager_4a3220(void)
{
    register uintptr_t address __asm__("r0") = 0x673be0;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 8);
}

/* VA 0x004a3230, file offset 0x3a3230. Named RomFS export. */
ORIGINAL_TEXT(text_gamesys_gamemanager_getnijiextsavesystem_4a3230)
uint32_t text_gamesys_gamemanager_getnijiextsavesystem_4a3230(void)
{
    register uintptr_t address __asm__("r0") = 0x673be0;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 0x1c);
}

/* VA 0x004a32c0, file offset 0x3a32c0. Call at 0x003ef1e8. */
uint32_t has_field_value_4a32c0(const uint8_t *object) __asm__("text_sub_4a32c0");
ORIGINAL_TEXT(text_sub_4a32c0)
uint32_t has_field_value_4a32c0(const uint8_t *object)
{
    uint32_t value = *(const uint32_t *)object;
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x004a3588, file offset 0x3a3588. Call at 0x0040aca4. */
uintptr_t read_fields_4a3588(uintptr_t object) __asm__("text_sub_4a3588");
ORIGINAL_TEXT(text_sub_4a3588)
uintptr_t read_fields_4a3588(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x400;
    __asm__("" : "+r"(adjusted));
    uintptr_t adjusted_2 = adjusted + 0x64;
    return adjusted_2;
}

/* VA 0x004a3594, file offset 0x3a3594. Call at 0x0040af28. */
uintptr_t read_fields_4a3594(uintptr_t object) __asm__("text_sub_4a3594");
ORIGINAL_TEXT(text_sub_4a3594)
uintptr_t read_fields_4a3594(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x400;
    __asm__("" : "+r"(adjusted));
    uintptr_t adjusted_2 = adjusted + 0x84;
    return adjusted_2;
}

/* VA 0x004a5d10, file offset 0x3a5d10. Function pointer at 0x0061d418. */
uint32_t read_indirect_field_4a5d10(uintptr_t base) __asm__("text_sub_4a5d10");
ORIGINAL_TEXT(text_sub_4a5d10)
uint32_t read_indirect_field_4a5d10(uintptr_t base)
{
    register uintptr_t address __asm__("r0") = *(const uint32_t *)(base + 4);
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 0xb4);
}

/* VA 0x004a7608, file offset 0x3a7608. Call at 0x0045c14c. */
uintptr_t read_fields_4a7608(uintptr_t object) __asm__("text_sub_4a7608");
ORIGINAL_TEXT(text_sub_4a7608)
uintptr_t read_fields_4a7608(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x2c00;
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r0") = adjusted + 0x284;
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)adjusted_2;
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x004a7820, file offset 0x3a7820. Call at 0x0043b48c. */
uintptr_t read_fields_4a7820(uintptr_t object) __asm__("text_sub_4a7820");
ORIGINAL_TEXT(text_sub_4a7820)
uintptr_t read_fields_4a7820(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x6400;
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r0") = adjusted + 8;
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)adjusted_2;
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x004aaeb8, file offset 0x3aaeb8. Call at 0x0044bb78. */
uint32_t has_field_value_4aaeb8(const uint8_t *object) __asm__("text_sub_4aaeb8");
ORIGINAL_TEXT(text_sub_4aaeb8)
uint32_t has_field_value_4aaeb8(const uint8_t *object)
{
    uint32_t value = object[0x203];
    if (value) {
        __asm__("" : "+r"(value));
        value = 1;
    }
    return value;
}

/* VA 0x004ae7a0, file offset 0x3ae7a0. Function pointer at 0x00613704. */
uint32_t read_field_4ae7a0(int arg_1) __asm__("text_sub_4ae7a0");
ORIGINAL_TEXT(text_sub_4ae7a0)
uint32_t read_field_4ae7a0(int arg_1)
{
    uint32_t value_1;

    value_1 = 0;
    if (*(int *)(arg_1 - 8) != 0) {
        value_1 = *(uint32_t *)(*(int *)(arg_1 - 8) + 0xc);
    }
    return value_1;
}

/* VA 0x004b5140, file offset 0x3b5140. Call at 0x005247b8. */
uintptr_t read_fields_4b5140(void) __asm__("text_sub_4b5140");
ORIGINAL_TEXT(text_sub_4b5140)
uintptr_t read_fields_4b5140(void)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_65eec0;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)address;
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r0") = *(const uint32_t *)(field + 8);
    __asm__("" : "+r"(field_2));
    register uintptr_t field_3 __asm__("r0") = *(const uint32_t *)(field_2 + 0xc);
    __asm__("" : "+r"(field_3));
    return field_3;
}

/* VA 0x00533d04, file offset 0x433d04. Pointer at 0x0066aff8. */
ORIGINAL_TEXT(text_get_registration_method_table_533d04)
uintptr_t text_get_registration_method_table_533d04(void)
{
    return (uintptr_t)registration_method_table_5d9f2c;
}

/* VA 0x00535f94, file offset 0x435f94. Pointer at 0x0066b020. */
ORIGINAL_TEXT(text_get_registration_method_table_535f94)
uintptr_t text_get_registration_method_table_535f94(void)
{
    return (uintptr_t)registration_method_table_5d9ccc;
}

/* VA 0x00535fa0, file offset 0x435fa0. Pointer at 0x0066b048. */
ORIGINAL_TEXT(text_get_registration_method_table_535fa0)
uintptr_t text_get_registration_method_table_535fa0(void)
{
    return (uintptr_t)registration_method_table_5d9d24;
}

/* VA 0x00535fac, file offset 0x435fac. Pointer at 0x0066b070. */
ORIGINAL_TEXT(text_get_registration_method_table_535fac)
uintptr_t text_get_registration_method_table_535fac(void)
{
    return (uintptr_t)registration_method_table_5d9cf8;
}

}
