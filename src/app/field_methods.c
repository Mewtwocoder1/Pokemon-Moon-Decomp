#include "runtime/original_text.h"
#include <stdint.h>

extern _Bool invoke_4aabac(int param_1) __asm__("festa_personal_data_is_open_attraction");
extern int invoke_1788d0(void) __asm__("text_sub_1788d0");
extern int invoke_27882c(uint32_t param_1) __asm__("text_nngxgetphysicaladdr_27882c");
extern uint32_t invoke_107374(int param_1) __asm__("text_gfl2_heap_manager_getheapbyheapid_107374");
extern uint32_t invoke_141300(void) __asm__("text_sub_141300");
extern uint32_t invoke_357708(void) __asm__("text_gfl2_base_singletonaccessor_gflnet2_nex_nexmanager_getinstance_357708");
extern uint32_t invoke_357718(void) __asm__("text_gfl2_base_singletonaccessor_gflnet2_nex_nexmatchmakingclient_getinstance_357718");
extern uint32_t invoke_487bf0(int param_1) __asm__("text_sub_487bf0");
extern uint64_t invoke_35e79c(int param_1,uint32_t param_2,uint32_t param_3) __asm__("text_sub_35e79c");
extern uintptr_t call_1054dc(uintptr_t) __asm__("text_sub_1054dc");
extern uintptr_t call_15c308(void) __asm__("text_extsavedata_regulationextsavedata_update_15c308");
extern uintptr_t call_188fe8(void) __asm__("text_sub_188fe8");
extern uintptr_t call_1b6330(uintptr_t) __asm__("text_sub_1b6330");
extern uintptr_t call_236f84(uintptr_t) __asm__("text_nn_nex_string_string_236f84");
extern uintptr_t call_2585ac(uintptr_t) __asm__("text_sub_2585ac");
extern uintptr_t call_258d9c(uintptr_t) __asm__("text_sub_258d9c");
extern uintptr_t call_2b6a98(uintptr_t) __asm__("text_sub_2b6a98");
extern uintptr_t call_2c600c(uintptr_t) __asm__("text_sub_2c600c");
extern uintptr_t call_42ae28(uintptr_t) __asm__("text_poketool_battleparty_battleparty_42ae28");
extern uintptr_t call_4489ec(uintptr_t) __asm__("text_net_app_lib_join_festa_ui_join_festa_player_data_join_festa_player_data_4489ec");
extern uintptr_t call_469354(uintptr_t) __asm__("text_netapplib_joinfestaui_joinfestaattractiondata_joinfestaattractiondata_469354");
extern uintptr_t call_4917f0(uintptr_t) __asm__("text_sub_4917f0");
extern unsigned char mapped_pointer_slots_60f3c4[];
extern unsigned char mapped_pointer_slots_6133a0[];
extern unsigned char mapped_pointer_slots_6159e4[];
extern unsigned char mapped_pointer_slots_61a590[];
extern unsigned char virtual_method_611010[];
extern unsigned char virtual_method_6151c8[];
extern unsigned char virtual_method_61a7a8[];
extern unsigned char virtual_method_61b114[];
extern void invoke_106398(int param_1) __asm__("text_nn_os_criticalsection_initialize_106398");
extern void invoke_357cd8(int param_1) __asm__("text_operator_delete_357cd8");
extern void invoke_358090(int param_1) __asm__("text_gfl2_heap_gflheapfreememoryblock_358090");

/* VA 0x00107bd8, file offset 0x007bd8. */
void * write_field_107bd8(uint8_t *object) __asm__("text_sub_107bd8");
ORIGINAL_TEXT(text_sub_107bd8)
void * write_field_107bd8(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    return object;
}

/* VA 0x00138a2c, file offset 0x038a2c. Call at 0x00139450. */
void * write_field_138a2c(uint8_t *object) __asm__("text_sub_138a2c");
ORIGINAL_TEXT(text_sub_138a2c)
void * write_field_138a2c(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    *(uint32_t *)(object + 0xc) = stored_value;
    *(uint32_t *)(object + 0x10) = stored_value;
    *(uint32_t *)(object + 0x14) = stored_value;
    *(uint32_t *)(object + 0x18) = stored_value;
    *(uint32_t *)(object + 0x1c) = stored_value;
    *(uint32_t *)(object + 0x20) = stored_value;
    *(uint32_t *)(object + 0x24) = stored_value;
    *(uint32_t *)(object + 0x28) = stored_value;
    *(uint32_t *)(object + 0x2c) = stored_value;
    *(uint32_t *)(object + 0x30) = stored_value;
    return object;
}

/* VA 0x00140bd0, file offset 0x040bd0. */
uint32_t call_with_fields_140bd0(uint32_t arg_1, uint32_t *arg_2) __asm__("text_sub_140bd0");
ORIGINAL_TEXT(text_sub_140bd0)
uint32_t call_with_fields_140bd0(uint32_t arg_1, uint32_t *arg_2)
{
    uint32_t value_1;
    
    value_1 = invoke_141300();
    *arg_2 = value_1;
    return 0;
}

/* VA 0x00146bc8, file offset 0x046bc8. Call at 0x00537e8c. */
uint32_t read_nullable_field_146bc8(int arg_1) __asm__("text_sub_146bc8");
ORIGINAL_TEXT(text_sub_146bc8)
uint32_t read_nullable_field_146bc8(int arg_1)
{
    uint32_t value_1;
    
    if (arg_1 == 0) {
        value_1 = 0xffffffff;
    }
    else {
        value_1 = *(uint32_t *)(arg_1 + 8);
    }
    return value_1;
}

/* VA 0x00146bd8, file offset 0x046bd8. Call at 0x00537e64. */
uint32_t read_nullable_field_146bd8(uint32_t *arg_1) __asm__("text_sub_146bd8");
ORIGINAL_TEXT(text_sub_146bd8)
uint32_t read_nullable_field_146bd8(uint32_t *arg_1)
{
    uint32_t value_1;
    
    if (arg_1 == (uint32_t *)0x0) {
        value_1 = 0xffffffff;
    }
    else {
        value_1 = *arg_1;
    }
    return value_1;
}

/* VA 0x00146c00, file offset 0x046c00. Call at 0x00537ea0. */
uint32_t read_nullable_field_146c00(int arg_1) __asm__("text_sub_146c00");
ORIGINAL_TEXT(text_sub_146c00)
uint32_t read_nullable_field_146c00(int arg_1)
{
    uint32_t value_1;
    
    if (arg_1 == 0) {
        value_1 = 0xffffffff;
    }
    else {
        value_1 = *(uint32_t *)(arg_1 + 0xc);
    }
    return value_1;
}

/* VA 0x00146c10, file offset 0x046c10. Call at 0x00537eb4. */
uint32_t read_nullable_field_146c10(int arg_1) __asm__("text_sub_146c10");
ORIGINAL_TEXT(text_sub_146c10)
uint32_t read_nullable_field_146c10(int arg_1)
{
    uint32_t value_1;
    
    if (arg_1 == 0) {
        value_1 = 0xffffffff;
    }
    else {
        value_1 = *(uint32_t *)(arg_1 + 0x14);
    }
    return value_1;
}

/* VA 0x00146c20, file offset 0x046c20. Call at 0x00537e78. */
uint32_t read_nullable_field_146c20(int arg_1) __asm__("text_sub_146c20");
ORIGINAL_TEXT(text_sub_146c20)
uint32_t read_nullable_field_146c20(int arg_1)
{
    uint32_t value_1;
    
    if (arg_1 == 0) {
        value_1 = 0xffffffff;
    }
    else {
        value_1 = *(uint32_t *)(arg_1 + 4);
    }
    return value_1;
}

/* VA 0x001541e0, file offset 0x0541e0. Call at 0x00313b84. */
void * write_field_1541e0(uint8_t *object) __asm__("text_sub_1541e0");
ORIGINAL_TEXT(text_sub_1541e0)
void * write_field_1541e0(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)object = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    return object;
}

/* VA 0x00154f30, file offset 0x054f30. */
void * write_field_154f30(uint8_t *object) __asm__("text_sub_154f30");
ORIGINAL_TEXT(text_sub_154f30)
void * write_field_154f30(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x329) = stored_value;
    return object;
}

/* VA 0x00155254, file offset 0x055254. */
void * write_field_155254(uint8_t *object) __asm__("text_sub_155254");
ORIGINAL_TEXT(text_sub_155254)
void * write_field_155254(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x32a) = stored_value;
    return object;
}

/* VA 0x00158d00, file offset 0x058d00. BattleInst::BattleInst::SetNoEntryTrainer(int, int). */
ORIGINAL_TEXT(text_battleinst_battleinst_setnoentrytrainer_158d00)
uintptr_t text_battleinst_battleinst_setnoentrytrainer_158d00(uintptr_t base, uintptr_t value, uintptr_t third)
{
    *(uint32_t *)(((base + (value << 2)) + 0x1000) + 0x320) = third;
    return ((base + (value << 2)) + 0x1000);
}

/* VA 0x0015c2f8, file offset 0x05c2f8. Function pointer at 0x0060eea0. */
uintptr_t adjust_value_15c2f8(void) __asm__("text_sub_15c2f8");
ORIGINAL_TEXT(text_sub_15c2f8)
uintptr_t adjust_value_15c2f8(void)
{
    return (call_15c308() ^ 1);
}

/* VA 0x0015e094, file offset 0x05e094. Call at 0x00458ca0. */
int call_with_fields_15e094(int arg_1) __asm__("text_sub_15e094");
ORIGINAL_TEXT(text_sub_15e094)
int call_with_fields_15e094(int arg_1)
{
    invoke_358090(*(uint32_t *)(arg_1 + 8));
    return arg_1;
}

/* VA 0x00161428, file offset 0x061428. Function pointer at 0x0060eda0. */
uintptr_t adjust_value_161428(uintptr_t base) __asm__("text_sub_161428");
ORIGINAL_TEXT(text_sub_161428)
uintptr_t adjust_value_161428(uintptr_t base)
{
    return base + 0x38;
}

/* VA 0x00161af4, file offset 0x061af4. Function pointer at 0x0060edd0. */
uintptr_t adjust_value_161af4(uintptr_t base) __asm__("text_sub_161af4");
ORIGINAL_TEXT(text_sub_161af4)
uintptr_t adjust_value_161af4(uintptr_t base)
{
    return base + 0x38;
}

/* VA 0x0016be3c, file offset 0x06be3c. */
void * write_field_16be3c(uint8_t *object) __asm__("text_sub_16be3c");
ORIGINAL_TEXT(text_sub_16be3c)
void * write_field_16be3c(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 4) = stored_value;
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    *(uint32_t *)(object + 0xc) = stored_value;
    return object;
}

/* VA 0x0016e3ac, file offset 0x06e3ac. */
void * write_field_16e3ac(uint8_t *object) __asm__("text_sub_16e3ac");
ORIGINAL_TEXT(text_sub_16e3ac)
void * write_field_16e3ac(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)object = stored_value;
    return object;
}

/* VA 0x00171798, file offset 0x071798. */
void * write_field_171798(uint8_t *object) __asm__("text_sub_171798");
ORIGINAL_TEXT(text_sub_171798)
void * write_field_171798(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    return object;
}

/* VA 0x001717cc, file offset 0x0717cc. */
void * write_field_1717cc(uint8_t *object) __asm__("text_sub_1717cc");
ORIGINAL_TEXT(text_sub_1717cc)
void * write_field_1717cc(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    return object;
}

/* VA 0x001758f8, file offset 0x0758f8. Call at 0x00175568. */
void * write_field_1758f8(uint8_t *object, uintptr_t value) __asm__("text_sub_1758f8");
ORIGINAL_TEXT(text_sub_1758f8)
void * write_field_1758f8(uint8_t *object, uintptr_t value)
{
    *(uint16_t *)(object + 0xa) = value;
    *(uint32_t *)object = 0;
    *(uint32_t *)(object + 4) = 0;
    *(uint16_t *)(object + 8) = 0;
    return object;
}

/* VA 0x00177ed8, file offset 0x077ed8. Call at 0x0017703c. */
void * write_field_177ed8(uint8_t *object) __asm__("text_sub_177ed8");
ORIGINAL_TEXT(text_sub_177ed8)
void * write_field_177ed8(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x49) = stored_value;
    return object;
}

/* VA 0x001784f8, file offset 0x0784f8. Call at 0x00177a48. */
uint32_t call_with_fields_1784f8(uint32_t arg_1) __asm__("text_sub_1784f8");
ORIGINAL_TEXT(text_sub_1784f8)
uint32_t call_with_fields_1784f8(uint32_t arg_1)
{
    invoke_1788d0();
    return arg_1;
}

/* VA 0x0017a240, file offset 0x07a240. Function pointer at 0x0060f4a8. */
void * write_field_17a240(uint8_t *object) __asm__("text_sub_17a240");
ORIGINAL_TEXT(text_sub_17a240)
void * write_field_17a240(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 4) = stored_value;
    return object;
}

/* VA 0x0017be20, file offset 0x07be20. Call at 0x0018f99c. */
void * write_field_17be20(uint8_t *object) __asm__("text_sub_17be20");
ORIGINAL_TEXT(text_sub_17be20)
void * write_field_17be20(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x211) = stored_value;
    return object;
}

/* VA 0x0017d834, file offset 0x07d834. Call at 0x001d4d14. */
void compute_value_17d834(int arg_1, uint32_t arg_2) __asm__("text_sub_17d834");
ORIGINAL_TEXT(text_sub_17d834)
void compute_value_17d834(int arg_1, uint32_t arg_2)
{
    *(uint32_t *)(arg_1 + 8) =
              arg_2 << 0x18 | (arg_2 >> 8 & 0xff) << 0x10 | (arg_2 >> 0x10 & 0xff) << 8 |
              arg_2 >> 0x18;
}

/* VA 0x00187ce4, file offset 0x087ce4. Function pointer at 0x0060fdac. */
uintptr_t write_field_187ce4(uintptr_t base, uintptr_t value) __asm__("text_sub_187ce4");
ORIGINAL_TEXT(text_sub_187ce4)
uintptr_t write_field_187ce4(uintptr_t base, uintptr_t value)
{
    *(uint16_t *)value = 0;
    return 0;
}

/* VA 0x0018ce0c, file offset 0x08ce0c. Function pointer at 0x0060ffa0. */
uintptr_t write_field_18ce0c(uintptr_t base) __asm__("text_sub_18ce0c");
ORIGINAL_TEXT(text_sub_18ce0c)
uintptr_t write_field_18ce0c(uintptr_t base)
{
    *(uint32_t *)base = (uintptr_t)virtual_method_611010;
    *(uint32_t *)(base + 0x20) = (uintptr_t)(mapped_pointer_slots_6133a0 + 8);
    return base;
}

/* VA 0x0018cedc, file offset 0x08cedc. Call at 0x001bb89c. */
void * write_field_18cedc(uint8_t *object) __asm__("text_sub_18cedc");
ORIGINAL_TEXT(text_sub_18cedc)
void * write_field_18cedc(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    *(uint32_t *)(object + 0xc) = stored_value;
    *(uint32_t *)(object + 0x10) = stored_value;
    *(uint32_t *)(object + 0x14) = stored_value;
    *(uint32_t *)(object + 0x18) = stored_value;
    *(uint32_t *)(object + 0x1c) = stored_value;
    *(uint32_t *)(object + 0x20) = stored_value;
    *(uint32_t *)(object + 0x24) = stored_value;
    *(uint32_t *)(object + 0x28) = stored_value;
    *(uint32_t *)(object + 0x2c) = stored_value;
    *(uint32_t *)(object + 0x30) = stored_value;
    *(uint32_t *)(object + 0x34) = stored_value;
    *(uint32_t *)(object + 0x38) = stored_value;
    *(uint32_t *)(object + 0x3c) = stored_value;
    *(uint16_t *)(object + 0x40) = stored_value;
    return object;
}

/* VA 0x00190d64, file offset 0x090d64. */
uintptr_t adjust_value_190d64(uintptr_t base) __asm__("text_sub_190d64");
ORIGINAL_TEXT(text_sub_190d64)
uintptr_t adjust_value_190d64(uintptr_t base)
{
    return (call_236f84(base) - 0x10);
}

/* VA 0x00191fe0, file offset 0x091fe0. Function pointer at 0x00610408. */
uintptr_t adjust_value_191fe0(uintptr_t base) __asm__("text_sub_191fe0");
ORIGINAL_TEXT(text_sub_191fe0)
uintptr_t adjust_value_191fe0(uintptr_t base)
{
    return base + 0x220;
}

/* VA 0x001921e4, file offset 0x0921e4. Function pointer at 0x006103c4. */
void * write_field_1921e4(uint8_t *object) __asm__("text_sub_1921e4");
ORIGINAL_TEXT(text_sub_1921e4)
void * write_field_1921e4(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0xbd) = stored_value;
    return object;
}

/* VA 0x001936fc, file offset 0x0936fc. Function pointer at 0x006103c8. */
void * write_field_1936fc(uint8_t *object) __asm__("text_sub_1936fc");
ORIGINAL_TEXT(text_sub_1936fc)
void * write_field_1936fc(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0xbd) = stored_value;
    return object;
}

/* VA 0x001b0c48, file offset 0x0b0c48. Function pointer at 0x00612174. */
void * write_field_1b0c48(uint8_t *object) __asm__("text_sub_1b0c48");
ORIGINAL_TEXT(text_sub_1b0c48)
void * write_field_1b0c48(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 4) = stored_value;
    return object;
}

/* VA 0x001b4454, file offset 0x0b4454. */
uintptr_t write_field_1b4454(uintptr_t base) __asm__("text_sub_1b4454");
ORIGINAL_TEXT(text_sub_1b4454)
uintptr_t write_field_1b4454(uintptr_t base)
{
    uintptr_t field = call_1b6330(base);
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(field + 0x10) = stored_value;
    return field;
}

/* VA 0x001b8918, file offset 0x0b8918. Function pointer at 0x00610084. */
void * write_field_1b8918(uint8_t *object) __asm__("text_sub_1b8918");
ORIGINAL_TEXT(text_sub_1b8918)
void * write_field_1b8918(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x150) = stored_value;
    return object;
}

/* VA 0x001b91d4, file offset 0x0b91d4. Function pointer at 0x00610070. */
uintptr_t adjust_value_1b91d4(uintptr_t base) __asm__("text_sub_1b91d4");
ORIGINAL_TEXT(text_sub_1b91d4)
uintptr_t adjust_value_1b91d4(uintptr_t base)
{
    return base + 0x214;
}

/* VA 0x001b91dc, file offset 0x0b91dc. Function pointer at 0x0061006c. */
uintptr_t adjust_value_1b91dc(uintptr_t base) __asm__("text_sub_1b91dc");
ORIGINAL_TEXT(text_sub_1b91dc)
uintptr_t adjust_value_1b91dc(uintptr_t base)
{
    return base + 0x204;
}

/* VA 0x001c29a8, file offset 0x0c29a8. Function pointer at 0x00611010. */
uintptr_t write_field_1c29a8(uintptr_t base) __asm__("text_sub_1c29a8");
ORIGINAL_TEXT(text_sub_1c29a8)
uintptr_t write_field_1c29a8(uintptr_t base)
{
    *(uint32_t *)base = (uintptr_t)virtual_method_611010;
    *(uint32_t *)(base + 0x20) = (uintptr_t)(mapped_pointer_slots_6133a0 + 8);
    return base;
}

/* VA 0x001c6150, file offset 0x0c6150. Call at 0x003fdd40. */
uintptr_t write_field_1c6150(uint8_t *object, uintptr_t value, uintptr_t third) __asm__("text_sub_1c6150");
ORIGINAL_TEXT(text_sub_1c6150)
uintptr_t write_field_1c6150(uint8_t *object, uintptr_t value, uintptr_t third)
{
    uint32_t field = *(uint32_t *)(object + 0x38);
    *(uint32_t *)(field + (value << 2)) = third;
    return field;
}

/* VA 0x001cbb68, file offset 0x0cbb68. Function pointer at 0x006115d0. */
uintptr_t write_field_1cbb68(uintptr_t base, uintptr_t value) __asm__("text_sub_1cbb68");
ORIGINAL_TEXT(text_sub_1cbb68)
uintptr_t write_field_1cbb68(uintptr_t base, uintptr_t value)
{
    *(uint32_t *)((base + 0x1000) + 0xb0) = value;
    return base + 0x1000;
}

/* VA 0x001d1838, file offset 0x0d1838. Call at 0x00186714. */
void * write_field_1d1838(uint8_t *object) __asm__("text_sub_1d1838");
ORIGINAL_TEXT(text_sub_1d1838)
void * write_field_1d1838(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x24) = stored_value;
    return object;
}

/* VA 0x001e4080, file offset 0x0e4080. Function pointer at 0x00611e3c. */
void * write_field_1e4080(uint8_t *object) __asm__("text_sub_1e4080");
ORIGINAL_TEXT(text_sub_1e4080)
void * write_field_1e4080(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x68) = stored_value;
    return object;
}

/* VA 0x001e6afc, file offset 0x0e6afc. Call at 0x001a9084. */
uint32_t read_nullable_field_1e6afc(int arg_1) __asm__("text_sub_1e6afc");
ORIGINAL_TEXT(text_sub_1e6afc)
uint32_t read_nullable_field_1e6afc(int arg_1)
{
    uint32_t value_1;
    
    value_1 = 0;
    if (*(int *)(arg_1 + 0x38) != 0) {
        value_1 = *(uint32_t *)(*(int *)(arg_1 + 0x38) + 8);
    }
    return value_1;
}

/* VA 0x001eb9c0, file offset 0x0eb9c0. */
void * write_field_1eb9c0(uint8_t *object) __asm__("text_sub_1eb9c0");
ORIGINAL_TEXT(text_sub_1eb9c0)
void * write_field_1eb9c0(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    *(uint32_t *)(object + 0x10) = stored_value;
    return object;
}

/* VA 0x001f6f1c, file offset 0x0f6f1c. */
void * write_field_1f6f1c(uint8_t *object) __asm__("text_sub_1f6f1c");
ORIGINAL_TEXT(text_sub_1f6f1c)
void * write_field_1f6f1c(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    return object;
}

/* VA 0x00223514, file offset 0x123514. Function pointer at 0x006147e4. */
void * write_field_223514(uint8_t *object, uintptr_t value, uintptr_t third) __asm__("text_sub_223514");
ORIGINAL_TEXT(text_sub_223514)
void * write_field_223514(uint8_t *object, uintptr_t value, uintptr_t third)
{
    *(uint32_t *)(object + 0x15c) = third;
    return object;
}

/* VA 0x002265c8, file offset 0x1265c8. Call at 0x003fcb80. */
void * write_field_2265c8(uint8_t *object, uintptr_t value) __asm__("text_sub_2265c8");
ORIGINAL_TEXT(text_sub_2265c8)
void * write_field_2265c8(uint8_t *object, uintptr_t value)
{
    *(uint8_t *)(object + 0x34) = value;
    *(uint16_t *)(object + 0x3c) = 1;
    return object;
}

/* VA 0x00230b20, file offset 0x130b20. Call at 0x00588e38. */
void * write_field_230b20(uint8_t *object) __asm__("text_sub_230b20");
ORIGINAL_TEXT(text_sub_230b20)
void * write_field_230b20(uint8_t *object)
{
    register uint32_t stored_value __asm__("r2") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x210) = stored_value;
    register uint32_t stored_value_3 __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value_3));
    *(uint8_t *)(object + 0x213) = stored_value_3;
    return object;
}

/* VA 0x00234ec0, file offset 0x134ec0. Function pointer at 0x006151c8. */
uintptr_t write_field_234ec0(uintptr_t base) __asm__("text_sub_234ec0");
ORIGINAL_TEXT(text_sub_234ec0)
uintptr_t write_field_234ec0(uintptr_t base)
{
    *(uint32_t *)base = (uintptr_t)virtual_method_6151c8;
    *(uint32_t *)(base + 8) = (uintptr_t)(mapped_pointer_slots_60f3c4 + 0x78);
    return base;
}

/* VA 0x002406d4, file offset 0x1406d4. Call at 0x001a0180. */
void * write_field_2406d4(uint8_t *object, uintptr_t value) __asm__("text_sub_2406d4");
ORIGINAL_TEXT(text_sub_2406d4)
void * write_field_2406d4(uint8_t *object, uintptr_t value)
{
    *(uint8_t *)object = value;
    *(uint8_t *)(object + 8) = 3;
    return object;
}

/* VA 0x002406f4, file offset 0x1406f4. Call at 0x001e8e00. */
void * write_field_2406f4(uint8_t *object) __asm__("text_sub_2406f4");
ORIGINAL_TEXT(text_sub_2406f4)
void * write_field_2406f4(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 8) = stored_value;
    return object;
}

/* VA 0x00241568, file offset 0x141568. Function pointer at 0x0060f7ec. */
void * write_field_241568(uint8_t *object) __asm__("text_sub_241568");
ORIGINAL_TEXT(text_sub_241568)
void * write_field_241568(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    return object;
}

/* VA 0x0024203c, file offset 0x14203c. Function pointer at 0x006103fc. */
void * write_field_24203c(uint8_t *object) __asm__("text_sub_24203c");
ORIGINAL_TEXT(text_sub_24203c)
void * write_field_24203c(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x88) = stored_value;
    return object;
}

/* VA 0x00245760, file offset 0x145760. Call at 0x00186128. */
void * write_field_245760(uint8_t *object) __asm__("text_sub_245760");
ORIGINAL_TEXT(text_sub_245760)
void * write_field_245760(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 8) = stored_value;
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    return object;
}

/* VA 0x00250c14, file offset 0x150c14. Tail branch at 0x00484b84. */
ORIGINAL_TEXT(text_clear_nine_word_state_250c14)
void * text_clear_nine_word_state_250c14(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 4) = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    *(uint32_t *)(object + 0xc) = stored_value;
    *(uint32_t *)(object + 0x10) = stored_value;
    *(uint32_t *)(object + 0x14) = stored_value;
    *(uint32_t *)(object + 0x18) = stored_value;
    *(uint32_t *)(object + 0x1c) = stored_value;
    *(uint32_t *)(object + 0x20) = stored_value;
    *(uint32_t *)object = stored_value;
    return object;
}

/* VA 0x00250e2c, file offset 0x150e2c. Call at 0x00253740. */
int compute_value_250e2c(int arg_1, int arg_2) __asm__("text_sub_250e2c");
ORIGINAL_TEXT(text_sub_250e2c)
int compute_value_250e2c(int arg_1, int arg_2)
{
    return arg_1 + arg_2 + 0x14;
}

/* VA 0x00256e24, file offset 0x156e24. Call at 0x00252fa4. */
uintptr_t write_field_256e24(uintptr_t base) __asm__("text_sub_256e24");
ORIGINAL_TEXT(text_sub_256e24)
uintptr_t write_field_256e24(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)((base + 0x1000) + 0x168) = stored_value;
    *(uint32_t *)((base + 0x1000) + 0x16c) = stored_value;
    return base + 0x1000;
}

/* VA 0x002580a4, file offset 0x1580a4. Call at 0x00257c34. */
uintptr_t write_field_2580a4(uintptr_t base) __asm__("text_sub_2580a4");
ORIGINAL_TEXT(text_sub_2580a4)
uintptr_t write_field_2580a4(uintptr_t base)
{
    *(uint32_t *)base = (uintptr_t)(mapped_pointer_slots_6159e4 + 0x64);
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint16_t *)(base + 0xc) = stored_value;
    *(uint8_t *)(base + 0xe) = stored_value;
    return base;
}

/* VA 0x00258558, file offset 0x158558. Call at 0x002585b8. */
void * write_field_258558(uint8_t *object) __asm__("text_sub_258558");
ORIGINAL_TEXT(text_sub_258558)
void * write_field_258558(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    *(uint16_t *)(object + 4) = stored_value;
    return object;
}

/* VA 0x00258580, file offset 0x158580. Call at 0x00257038. */
uintptr_t adjust_value_258580(uintptr_t base, uintptr_t value, uintptr_t third) __asm__("text_sub_258580");
ORIGINAL_TEXT(text_sub_258580)
uintptr_t adjust_value_258580(uintptr_t base, uintptr_t value, uintptr_t third)
{
    return (*(uint32_t *)third & 0x3fc00);
}

/* VA 0x00258788, file offset 0x158788. */
uintptr_t adjust_value_258788(uintptr_t base) __asm__("text_sub_258788");
ORIGINAL_TEXT(text_sub_258788)
uintptr_t adjust_value_258788(uintptr_t base)
{
    return (call_258d9c((call_258d9c((call_2585ac(base) + 0x10)) + 0xdc)) - 0xf0);
}

/* VA 0x00258d9c, file offset 0x158d9c. Call at 0x002586d0. */
void * write_field_258d9c(uint8_t *object) __asm__("text_sub_258d9c");
ORIGINAL_TEXT(text_sub_258d9c)
void * write_field_258d9c(uint8_t *object)
{
    *(uint32_t *)object = 0;
    return object;
}

/* VA 0x00261a8c, file offset 0x161a8c. */
void * write_field_261a8c(uint8_t *object) __asm__("text_sub_261a8c");
ORIGINAL_TEXT(text_sub_261a8c)
void * write_field_261a8c(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    return object;
}

/* VA 0x00262de4, file offset 0x162de4. Call at 0x0040b098. */
void * write_field_262de4(uint8_t *object) __asm__("text_sub_262de4");
ORIGINAL_TEXT(text_sub_262de4)
void * write_field_262de4(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint16_t *)(object + 6) = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    return object;
}

/* VA 0x00281f84, file offset 0x181f84. */
void * write_field_281f84(uint8_t *object) __asm__("text_sub_281f84");
ORIGINAL_TEXT(text_sub_281f84)
void * write_field_281f84(uint8_t *object)
{
    register uint32_t stored_value __asm__("r2") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    return object;
}

/* VA 0x00283d38, file offset 0x183d38. Call at 0x00281854. */
int compute_value_283d38(int arg_1) __asm__("text_sub_283d38");
ORIGINAL_TEXT(text_sub_283d38)
int compute_value_283d38(int arg_1)
{
    return arg_1 * 0xc;
}

/* VA 0x0028b228, file offset 0x18b228. Function pointer at 0x00615dd8. */
uintptr_t return_input_28b228(uintptr_t base, uintptr_t value) __asm__("text_sub_28b228");
ORIGINAL_TEXT(text_sub_28b228)
uintptr_t return_input_28b228(uintptr_t base, uintptr_t value)
{
    return value;
}

/* VA 0x0028ce54, file offset 0x18ce54. Function pointer at 0x00615ddc. */
uintptr_t return_input_28ce54(uintptr_t base, uintptr_t value) __asm__("text_sub_28ce54");
ORIGINAL_TEXT(text_sub_28ce54)
uintptr_t return_input_28ce54(uintptr_t base, uintptr_t value)
{
    return value;
}

/* VA 0x00292ac4, file offset 0x192ac4. Call at 0x0029707c. */
void * write_field_292ac4(uint8_t *object) __asm__("text_sub_292ac4");
ORIGINAL_TEXT(text_sub_292ac4)
void * write_field_292ac4(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 4) = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    *(uint32_t *)(object + 0xc) = stored_value;
    *(uint32_t *)(object + 0x10) = stored_value;
    return object;
}

/* VA 0x00294ef4, file offset 0x194ef4. Call at 0x0029b688. */
uintptr_t write_field_294ef4(uintptr_t base, uintptr_t value, uintptr_t third) __asm__("text_sub_294ef4");
ORIGINAL_TEXT(text_sub_294ef4)
uintptr_t write_field_294ef4(uintptr_t base, uintptr_t value, uintptr_t third)
{
    *(uint8_t *)((base + third) + 0x20) = value;
    return base + third;
}

/* VA 0x00294f8c, file offset 0x194f8c. Call at 0x0029b458. */
void * write_field_294f8c(uint8_t *object, uintptr_t value) __asm__("text_sub_294f8c");
ORIGINAL_TEXT(text_sub_294f8c)
void * write_field_294f8c(uint8_t *object, uintptr_t value)
{
    *(uint32_t *)(object + 0x18) = value;
    *(uint8_t *)(object + 0x20) = 0;
    *(uint8_t *)(object + 0x21) = 0;
    return object;
}

/* VA 0x00297044, file offset 0x197044. Call at 0x0029b294. */
uintptr_t write_field_297044(uint8_t *object, uintptr_t value) __asm__("text_sub_297044");
ORIGINAL_TEXT(text_sub_297044)
uintptr_t write_field_297044(uint8_t *object, uintptr_t value)
{
    uint32_t field = *(uint32_t *)(object + 0x10);
    *(uint32_t *)(field + 0xcc) = value;
    return field;
}

/* VA 0x0029e2e4, file offset 0x19e2e4. Call at 0x00351cb0. */
void * write_field_29e2e4(uint8_t *object) __asm__("text_sub_29e2e4");
ORIGINAL_TEXT(text_sub_29e2e4)
void * write_field_29e2e4(uint8_t *object)
{
    *(uint32_t *)(object + 0xc) = 0;
    *(uint32_t *)(object + 0x10) = 0;
    return object;
}

/* VA 0x0029ff40, file offset 0x19ff40. Function pointer at 0x00615f20. */
void * write_field_29ff40(uint8_t *object) __asm__("text_sub_29ff40");
ORIGINAL_TEXT(text_sub_29ff40)
void * write_field_29ff40(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint16_t *)(object + 0x20) = stored_value;
    return object;
}

/* VA 0x002ab2d8, file offset 0x1ab2d8. */
void * write_field_2ab2d8(uint8_t *object) __asm__("text_sub_2ab2d8");
ORIGINAL_TEXT(text_sub_2ab2d8)
void * write_field_2ab2d8(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    return object;
}

/* VA 0x002ac160, file offset 0x1ac160. Call at 0x002ad7b0. */
void update_fields_2ac160(int arg_1, uint32_t arg_2) __asm__("text_sub_2ac160");
ORIGINAL_TEXT(text_sub_2ac160)
void update_fields_2ac160(int arg_1, uint32_t arg_2)
{
    uint32_t value_1;
    
    *(uint32_t *)(arg_1 + 4) = arg_2;
    value_1 = invoke_487bf0(arg_2);
    *(uint32_t *)(arg_1 + 0x10c) = value_1;
    invoke_106398(arg_1 + 0x110);
}

/* VA 0x002b163c, file offset 0x1b163c. Call at 0x002ae884. */
void * write_field_2b163c(uint8_t *object, uintptr_t value, uintptr_t third) __asm__("text_sub_2b163c");
ORIGINAL_TEXT(text_sub_2b163c)
void * write_field_2b163c(uint8_t *object, uintptr_t value, uintptr_t third)
{
    *(uint32_t *)(object + 0x50) = third;
    *(uint8_t *)(object + 0x9d) = value;
    return object;
}

/* VA 0x002b1800, file offset 0x1b1800. */
void * write_field_2b1800(uint8_t *object) __asm__("text_sub_2b1800");
ORIGINAL_TEXT(text_sub_2b1800)
void * write_field_2b1800(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x98) = stored_value;
    return object;
}

/* VA 0x002b18fc, file offset 0x1b18fc. Call at 0x002b6d00. */
void * write_field_2b18fc(uint8_t *object) __asm__("text_sub_2b18fc");
ORIGINAL_TEXT(text_sub_2b18fc)
void * write_field_2b18fc(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x14) = stored_value;
    return object;
}

/* VA 0x002b2fdc, file offset 0x1b2fdc. Function pointer at 0x00616478. */
uintptr_t adjust_value_2b2fdc(uintptr_t base) __asm__("text_sub_2b2fdc");
ORIGINAL_TEXT(text_sub_2b2fdc)
uintptr_t adjust_value_2b2fdc(uintptr_t base)
{
    return base + 0x118;
}

/* VA 0x002b463c, file offset 0x1b463c. Function pointer at 0x00616544. */
uintptr_t adjust_value_2b463c(uintptr_t base) __asm__("text_sub_2b463c");
ORIGINAL_TEXT(text_sub_2b463c)
uintptr_t adjust_value_2b463c(uintptr_t base)
{
    return base + 0x128;
}

/* VA 0x002b4e0c, file offset 0x1b4e0c. Function pointer at 0x00616620. */
void * write_field_2b4e0c(uint8_t *object) __asm__("text_sub_2b4e0c");
ORIGINAL_TEXT(text_sub_2b4e0c)
void * write_field_2b4e0c(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x14) = stored_value;
    *(uint32_t *)(object + 0x18) = stored_value;
    *(uint32_t *)(object + 0x1c) = stored_value;
    return object;
}

/* VA 0x002b7cd0, file offset 0x1b7cd0. */
void * write_field_2b7cd0(uint8_t *object) __asm__("text_sub_2b7cd0");
ORIGINAL_TEXT(text_sub_2b7cd0)
void * write_field_2b7cd0(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    *(uint8_t *)(object + 0xc) = stored_value;
    return object;
}

/* VA 0x002b7d50, file offset 0x1b7d50. Call at 0x002ad7d0. */
void * write_field_2b7d50(uint8_t *object, uintptr_t value) __asm__("text_sub_2b7d50");
ORIGINAL_TEXT(text_sub_2b7d50)
void * write_field_2b7d50(uint8_t *object, uintptr_t value)
{
    *(uint32_t *)(object + 0x3c) = (value + 8);
    return object;
}

/* VA 0x002b7d5c, file offset 0x1b7d5c. Call at 0x002ad7fc. */
void * write_field_2b7d5c(uint8_t *object, uintptr_t value) __asm__("text_sub_2b7d5c");
ORIGINAL_TEXT(text_sub_2b7d5c)
void * write_field_2b7d5c(uint8_t *object, uintptr_t value)
{
    *(uint32_t *)(object + 0x38) = (value + 8);
    return object;
}

/* VA 0x002b7d7c, file offset 0x1b7d7c. Call at 0x002ad89c. */
void * write_field_2b7d7c(uint8_t *object) __asm__("text_sub_2b7d7c");
ORIGINAL_TEXT(text_sub_2b7d7c)
void * write_field_2b7d7c(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x38) = stored_value;
    *(uint32_t *)(object + 0x3c) = stored_value;
    *(uint32_t *)(object + 0x40) = stored_value;
    return object;
}

/* VA 0x002bb5f8, file offset 0x1bb5f8. */
void * write_field_2bb5f8(uint8_t *object) __asm__("text_sub_2bb5f8");
ORIGINAL_TEXT(text_sub_2bb5f8)
void * write_field_2bb5f8(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    *(uint8_t *)(object + 4) = stored_value;
    return object;
}

/* VA 0x002c1084, file offset 0x1c1084. Call at 0x002b4008. */
uintptr_t write_field_2c1084(uintptr_t base, uintptr_t value, uintptr_t third) __asm__("text_sub_2c1084");
ORIGINAL_TEXT(text_sub_2c1084)
uintptr_t write_field_2c1084(uintptr_t base, uintptr_t value, uintptr_t third)
{
    *(uint16_t *)((base + (value << 1)) + 0xd0) = third;
    return (base + (value << 1));
}

/* VA 0x002c150c, file offset 0x1c150c. Function pointer at 0x0061687c. */
void * write_field_2c150c(uint8_t *object) __asm__("text_sub_2c150c");
ORIGINAL_TEXT(text_sub_2c150c)
void * write_field_2c150c(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0xd) = stored_value;
    return object;
}

/* VA 0x002c2ed8, file offset 0x1c2ed8. Call at 0x002bd5e4. */
void * write_field_2c2ed8(uint8_t *object, uintptr_t value) __asm__("text_sub_2c2ed8");
ORIGINAL_TEXT(text_sub_2c2ed8)
void * write_field_2c2ed8(uint8_t *object, uintptr_t value)
{
    *(uint32_t *)value = *(uint32_t *)object;
    *(uint32_t *)object = value;
    return object;
}

/* VA 0x002c357c, file offset 0x1c357c. Function pointer at 0x00616938. */
uintptr_t adjust_value_2c357c(uintptr_t base) __asm__("text_sub_2c357c");
ORIGINAL_TEXT(text_sub_2c357c)
uintptr_t adjust_value_2c357c(uintptr_t base)
{
    return base + 0x124;
}

/* VA 0x002c3eb4, file offset 0x1c3eb4. Call at 0x002a8270. */
uintptr_t adjust_value_2c3eb4(uintptr_t base) __asm__("text_sub_2c3eb4");
ORIGINAL_TEXT(text_sub_2c3eb4)
uintptr_t adjust_value_2c3eb4(uintptr_t base)
{
    return (call_2c600c(base) + 0x48);
}

/* VA 0x002c5b80, file offset 0x1c5b80. Function pointer at 0x006169c0. */
uintptr_t write_field_2c5b80(uint8_t *object, uintptr_t value) __asm__("text_sub_2c5b80");
ORIGINAL_TEXT(text_sub_2c5b80)
uintptr_t write_field_2c5b80(uint8_t *object, uintptr_t value)
{
    uint32_t field = *(uint32_t *)(object + 0xc);
    *(uint16_t *)(field + 4) = (int8_t)value;
    return field;
}

/* VA 0x002c6a58, file offset 0x1c6a58. Call at 0x00557878. */
void * write_field_2c6a58(uint8_t *object) __asm__("text_sub_2c6a58");
ORIGINAL_TEXT(text_sub_2c6a58)
void * write_field_2c6a58(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x11) = stored_value;
    return object;
}

/* VA 0x002c97ac, file offset 0x1c97ac. App::Tool::MapManager::GetCenterPos(float*, float*). */
ORIGINAL_TEXT(text_app_tool_mapmanager_getcenterpos_2c97ac)
uintptr_t text_app_tool_mapmanager_getcenterpos_2c97ac(uint8_t *object, uintptr_t value, uintptr_t third)
{
    *(uint32_t *)value = *(uint32_t *)(object + 0x174);
    uint32_t field_2 = *(uint32_t *)(object + 0x178);
    *(uint32_t *)third = field_2;
    return field_2;
}

/* VA 0x002cc1bc, file offset 0x1cc1bc. App::Tool::NewPaneList::SetupInputMode(bool, bool, bool). */
ORIGINAL_TEXT(text_app_tool_newpanelist_setupinputmode_2cc1bc)
void * text_app_tool_newpanelist_setupinputmode_2cc1bc(uint8_t *object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(uint8_t *)(object + 0xd9) = value;
    *(uint8_t *)(object + 0xda) = third;
    *(uint8_t *)(object + 0xdb) = fourth;
    return object;
}

/* VA 0x002cdf54, file offset 0x1cdf54. Call at 0x003ae6c8. */
void * write_field_2cdf54(uint8_t *object) __asm__("text_sub_2cdf54");
ORIGINAL_TEXT(text_sub_2cdf54)
void * write_field_2cdf54(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x1c) = stored_value;
    return object;
}

/* VA 0x002ce0f8, file offset 0x1ce0f8. App::Tool::MessageMenuView::SetYNListMode(bool, unsigned int). */
ORIGINAL_TEXT(text_app_tool_messagemenuview_setynlistmode_2ce0f8)
void text_app_tool_messagemenuview_setynlistmode_2ce0f8(int arg_1, uint8_t arg_2, uint32_t arg_3)
{
    *(uint8_t *)(arg_1 + 0xa4) = arg_2;
    *(uint32_t *)(arg_1 + 0xa0) = arg_3 & 1;
}

/* VA 0x002d6ec8, file offset 0x1d6ec8. Call at 0x00379350. */
void * write_field_2d6ec8(uint8_t *object, uintptr_t value) __asm__("text_sub_2d6ec8");
ORIGINAL_TEXT(text_sub_2d6ec8)
void * write_field_2d6ec8(uint8_t *object, uintptr_t value)
{
    *(uint32_t *)(object + 0x1c) = value;
    *(uint8_t *)(object + 0x18) = 1;
    return object;
}

/* VA 0x002d726c, file offset 0x1d726c. Function pointer at 0x0061715c. */
void * write_field_2d726c(uint8_t *object) __asm__("text_sub_2d726c");
ORIGINAL_TEXT(text_sub_2d726c)
void * write_field_2d726c(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x18) = stored_value;
    return object;
}

/* VA 0x002d7554, file offset 0x1d7554. Function pointer at 0x00617180. */
void * write_field_2d7554(uint8_t *object) __asm__("text_sub_2d7554");
ORIGINAL_TEXT(text_sub_2d7554)
void * write_field_2d7554(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x20) = stored_value;
    return object;
}

/* VA 0x002d7f64, file offset 0x1d7f64. Call at 0x00420418. */
void * write_field_2d7f64(uint8_t *object, uintptr_t value, uintptr_t third) __asm__("text_sub_2d7f64");
ORIGINAL_TEXT(text_sub_2d7f64)
void * write_field_2d7f64(uint8_t *object, uintptr_t value, uintptr_t third)
{
    *(uint8_t *)(object + 0x54) = value;
    *(uint8_t *)(object + 0x86) = third;
    return object;
}

/* VA 0x002da164, file offset 0x1da164. Call at 0x002e15bc. */
uintptr_t write_field_2da164(uint8_t *object, uintptr_t value) __asm__("text_sub_2da164");
ORIGINAL_TEXT(text_sub_2da164)
uintptr_t write_field_2da164(uint8_t *object, uintptr_t value)
{
    uint32_t field = *(uint32_t *)(object + 0x78);
    *(uint8_t *)(field + 0xe3) = value;
    return field;
}

/* VA 0x002da2d0, file offset 0x1da2d0. Call at 0x002d8cbc. */
uintptr_t write_field_2da2d0(uintptr_t base, uintptr_t value, uintptr_t third) __asm__("text_sub_2da2d0");
ORIGINAL_TEXT(text_sub_2da2d0)
uintptr_t write_field_2da2d0(uintptr_t base, uintptr_t value, uintptr_t third)
{
    *(uint8_t *)((base + value) + 0x50) = third;
    return base + value;
}

/* VA 0x002da960, file offset 0x1da960. Function pointer at 0x005b9b28. */
void * write_field_2da960(uint8_t *object, uintptr_t value) __asm__("text_sub_2da960");
ORIGINAL_TEXT(text_sub_2da960)
void * write_field_2da960(uint8_t *object, uintptr_t value)
{
    *(uint32_t *)(object + 0x2c) = (value + 0xe4);
    return object;
}

/* VA 0x002da9f4, file offset 0x1da9f4. Function pointer at 0x005b9b38. */
void * write_field_2da9f4(uint8_t *object, uintptr_t value) __asm__("text_sub_2da9f4");
ORIGINAL_TEXT(text_sub_2da9f4)
void * write_field_2da9f4(uint8_t *object, uintptr_t value)
{
    *(uint32_t *)(object + 0x2c) = (value + 0xe4);
    return object;
}

/* VA 0x002e32e0, file offset 0x1e32e0. Function pointer at 0x00617580. */
void * write_field_2e32e0(uint8_t *object) __asm__("text_sub_2e32e0");
ORIGINAL_TEXT(text_sub_2e32e0)
void * write_field_2e32e0(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 4) = stored_value;
    return object;
}

/* VA 0x002e4794, file offset 0x1e4794. Function pointer at 0x00617710. */
void * write_field_2e4794(uint8_t *object) __asm__("text_sub_2e4794");
ORIGINAL_TEXT(text_sub_2e4794)
void * write_field_2e4794(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x66) = stored_value;
    return object;
}

/* VA 0x002e4a60, file offset 0x1e4a60. Call at 0x002e3350. */
void * write_field_2e4a60(uint8_t *object) __asm__("text_sub_2e4a60");
ORIGINAL_TEXT(text_sub_2e4a60)
void * write_field_2e4a60(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 4;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x8c) = stored_value;
    return object;
}

/* VA 0x002e57d4, file offset 0x1e57d4. Function pointer at 0x00617878. */
void * write_field_2e57d4(uint8_t *object) __asm__("text_sub_2e57d4");
ORIGINAL_TEXT(text_sub_2e57d4)
void * write_field_2e57d4(uint8_t *object)
{
    uint32_t field = *(uint32_t *)(object + 0x30);
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(field + 0xe4) = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    return object;
}

/* VA 0x002e5df0, file offset 0x1e5df0. Call at 0x002dbff0. */
void * write_field_2e5df0(uint8_t *object) __asm__("text_sub_2e5df0");
ORIGINAL_TEXT(text_sub_2e5df0)
void * write_field_2e5df0(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x28) = stored_value;
    return object;
}

/* VA 0x002e7150, file offset 0x1e7150. Call at 0x002e74f4. */
_Bool compute_value_2e7150(int arg_1, int arg_2) __asm__("text_sub_2e7150");
ORIGINAL_TEXT(text_sub_2e7150)
_Bool compute_value_2e7150(int arg_1, int arg_2)
{
    return *(int *)(arg_1 + 0x80) == 0 || *(int *)(arg_1 + 0x80) == arg_2;
}

/* VA 0x002e7720, file offset 0x1e7720. app::ui::UIView::CreateGraphicsSystem(app::util::Heap*, bool). */
ORIGINAL_TEXT(text_app_ui_uiview_creategraphicssystem_2e7720)
void text_app_ui_uiview_creategraphicssystem_2e7720(int arg_1, uint32_t arg_2, int arg_3)
{
    if (arg_3 != 0) {
        *(char *)(arg_1 + 0x70) = (char)arg_3;
    }
}

/* VA 0x002eb198, file offset 0x1eb198. */
void * write_field_2eb198(uint8_t *object) __asm__("text_sub_2eb198");
ORIGINAL_TEXT(text_sub_2eb198)
void * write_field_2eb198(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x1b) = stored_value;
    return object;
}

/* VA 0x002eb20c, file offset 0x1eb20c. Call at 0x002f5754. */
void * write_field_2eb20c(uint8_t *object) __asm__("text_sub_2eb20c");
ORIGINAL_TEXT(text_sub_2eb20c)
void * write_field_2eb20c(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x18) = stored_value;
    *(uint16_t *)(object + 0x14) = stored_value;
    return object;
}

/* VA 0x002ec3bc, file offset 0x1ec3bc. Call at 0x002e6d7c. */
void * write_field_2ec3bc(uint8_t *object) __asm__("text_sub_2ec3bc");
ORIGINAL_TEXT(text_sub_2ec3bc)
void * write_field_2ec3bc(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x24) = stored_value;
    return object;
}

/* VA 0x002ef1fc, file offset 0x1ef1fc. */
void * write_field_2ef1fc(uint8_t *object) __asm__("text_sub_2ef1fc");
ORIGINAL_TEXT(text_sub_2ef1fc)
void * write_field_2ef1fc(uint8_t *object)
{
    *(uint32_t *)object = ~0U;
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint16_t *)(object + 4) = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    return object;
}

/* VA 0x002f3014, file offset 0x1f3014. */
void * write_field_2f3014(uint8_t *object) __asm__("text_sub_2f3014");
ORIGINAL_TEXT(text_sub_2f3014)
void * write_field_2f3014(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    return object;
}

/* VA 0x002f87e0, file offset 0x1f87e0. */
void * write_field_2f87e0(uint8_t *object) __asm__("text_sub_2f87e0");
ORIGINAL_TEXT(text_sub_2f87e0)
void * write_field_2f87e0(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 4) = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    *(uint32_t *)(object + 0xc) = stored_value;
    *(uint8_t *)object = stored_value;
    return object;
}

/* VA 0x002fc70c, file offset 0x1fc70c. */
void * write_field_2fc70c(uint8_t *object) __asm__("text_sub_2fc70c");
ORIGINAL_TEXT(text_sub_2fc70c)
void * write_field_2fc70c(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0xc0) = stored_value;
    return object;
}

/* VA 0x003066b8, file offset 0x2066b8. */
void * write_field_3066b8(uint8_t *object) __asm__("text_sub_3066b8");
ORIGINAL_TEXT(text_sub_3066b8)
void * write_field_3066b8(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    *(uint32_t *)(object + 0xc) = stored_value;
    *(uint32_t *)(object + 0x10) = stored_value;
    *(uint32_t *)(object + 0x14) = stored_value;
    return object;
}

/* VA 0x00307088, file offset 0x207088. app::util::GetPaneHelper::Clear(). */
ORIGINAL_TEXT(text_app_util_getpanehelper_clear_307088)
void * text_app_util_getpanehelper_clear_307088(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0xc) = stored_value;
    *(uint32_t *)(object + 0x10) = stored_value;
    *(uint32_t *)(object + 0x14) = stored_value;
    *(uint32_t *)(object + 0x18) = stored_value;
    *(uint32_t *)(object + 0x1c) = stored_value;
    *(uint32_t *)(object + 0x20) = stored_value;
    *(uint32_t *)(object + 0x24) = stored_value;
    *(uint32_t *)(object + 0x28) = stored_value;
    *(uint32_t *)(object + 0x2c) = stored_value;
    return object;
}

/* VA 0x0030cb08, file offset 0x20cb08. Call at 0x0048e8d0. */
void * write_field_30cb08(uint8_t *object) __asm__("text_sub_30cb08");
ORIGINAL_TEXT(text_sub_30cb08)
void * write_field_30cb08(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 4) = stored_value;
    *(uint16_t *)(object + 8) = stored_value;
    *(uint32_t *)(object + 0xc) = stored_value;
    *(uint32_t *)(object + 0x10) = stored_value;
    *(uint32_t *)(object + 0x14) = stored_value;
    *(uint32_t *)(object + 0x18) = stored_value;
    return object;
}

/* VA 0x0030d9d8, file offset 0x20d9d8. Function pointer at 0x00618318. */
void * write_field_30d9d8(uint8_t *object) __asm__("text_sub_30d9d8");
ORIGINAL_TEXT(text_sub_30d9d8)
void * write_field_30d9d8(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x38) = stored_value;
    return object;
}

/* VA 0x0030e494, file offset 0x20e494. Call at 0x00309654. */
void * write_field_30e494(uint8_t *object) __asm__("text_sub_30e494");
ORIGINAL_TEXT(text_sub_30e494)
void * write_field_30e494(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x9c) = stored_value;
    return object;
}

/* VA 0x0030e4d8, file offset 0x20e4d8. Call at 0x00309e4c. */
void * write_field_30e4d8(uint8_t *object) __asm__("text_sub_30e4d8");
ORIGINAL_TEXT(text_sub_30e4d8)
void * write_field_30e4d8(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x94) = stored_value;
    *(uint32_t *)(object + 0x98) = stored_value;
    *(uint8_t *)(object + 0x90) = stored_value;
    return object;
}

/* VA 0x0030eb04, file offset 0x20eb04. Call at 0x00307ca0. */
void * write_field_30eb04(uint8_t *object) __asm__("text_sub_30eb04");
ORIGINAL_TEXT(text_sub_30eb04)
void * write_field_30eb04(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0xb0) = stored_value;
    return object;
}

/* VA 0x0030ec14, file offset 0x20ec14. Call at 0x00308c18. */
void * write_field_30ec14(uint8_t *object) __asm__("text_sub_30ec14");
ORIGINAL_TEXT(text_sub_30ec14)
void * write_field_30ec14(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0xa8) = stored_value;
    return object;
}

/* VA 0x0030fd1c, file offset 0x20fd1c. app::util::G2DUtil::SetMessageData(gfl2::str::MsgData*, print::WordSet*). */
ORIGINAL_TEXT(text_app_util_g2dutil_setmessagedata_30fd1c)
void * text_app_util_g2dutil_setmessagedata_30fd1c(uint8_t *object, uintptr_t value, uintptr_t third)
{
    *(uint32_t *)(object + 0x20) = value;
    register uint32_t stored_value __asm__("r3") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x40) = stored_value;
    *(uint32_t *)(object + 0x28) = third;
    return object;
}

/* VA 0x00310a58, file offset 0x210a58. app::util::G2DUtil::SetMessageCallback(print::MsgCallback*). */
ORIGINAL_TEXT(text_app_util_g2dutil_setmessagecallback_310a58)
uintptr_t text_app_util_g2dutil_setmessagecallback_310a58(uint8_t *object, uintptr_t value)
{
    uint32_t field = *(uint32_t *)(object + 0x34);
    *(uint32_t *)(field + 0xe8) = value;
    return field;
}

/* VA 0x00310dc8, file offset 0x210dc8. Call at 0x002e7db4. */
void * write_field_310dc8(uint8_t *object, uintptr_t value) __asm__("text_sub_310dc8");
ORIGINAL_TEXT(text_sub_310dc8)
void * write_field_310dc8(uint8_t *object, uintptr_t value)
{
    *(uint32_t *)(object + 8) = value;
    *(uint8_t *)(object + 0x41) = 1;
    return object;
}

/* VA 0x00315040, file offset 0x215040. Call at 0x0042ddfc. */
int call_with_fields_315040(int arg_1) __asm__("text_sub_315040");
ORIGINAL_TEXT(text_sub_315040)
int call_with_fields_315040(int arg_1)
{
    invoke_358090(*(uint32_t *)(arg_1 + 4));
    return arg_1;
}

/* VA 0x00322724, file offset 0x222724. */
void * write_field_322724(uint8_t *object) __asm__("text_sub_322724");
ORIGINAL_TEXT(text_sub_322724)
void * write_field_322724(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    return object;
}

/* VA 0x0033b518, file offset 0x23b518. Call at 0x00340b60. */
void * write_field_33b518(uint8_t *object) __asm__("text_sub_33b518");
ORIGINAL_TEXT(text_sub_33b518)
void * write_field_33b518(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 8) = stored_value;
    return object;
}

/* VA 0x00340f18, file offset 0x240f18. gfl2::fs::BinLinkerAccessor::BinLinkerAccessor(). */
ORIGINAL_TEXT(text_gfl2_fs_binlinkeraccessor_binlinkeraccessor_340f18)
void * text_gfl2_fs_binlinkeraccessor_binlinkeraccessor_340f18(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    return object;
}

/* VA 0x003452d8, file offset 0x2452d8. Call at 0x003457ac. */
void * write_field_3452d8(uint8_t *object) __asm__("text_sub_3452d8");
ORIGINAL_TEXT(text_sub_3452d8)
void * write_field_3452d8(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0xc) = stored_value;
    return object;
}

/* VA 0x003452e4, file offset 0x2452e4. Call at 0x00345768. */
void * write_field_3452e4(uint8_t *object) __asm__("text_sub_3452e4");
ORIGINAL_TEXT(text_sub_3452e4)
void * write_field_3452e4(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0xc) = stored_value;
    return object;
}

/* VA 0x0034744c, file offset 0x24744c. Function pointer at 0x00619ed8. */
void * write_field_34744c(uint8_t *object, uintptr_t value, uintptr_t third) __asm__("text_sub_34744c");
ORIGINAL_TEXT(text_sub_34744c)
void * write_field_34744c(uint8_t *object, uintptr_t value, uintptr_t third)
{
    *(uint8_t *)(object + 0x1c) = value;
    *(uint8_t *)(object + 0x1d) = third;
    return object;
}

/* VA 0x003474fc, file offset 0x2474fc. Function pointer at 0x00619ec4. */
uintptr_t write_field_3474fc(uintptr_t base, uintptr_t value, uintptr_t third) __asm__("text_sub_3474fc");
ORIGINAL_TEXT(text_sub_3474fc)
uintptr_t write_field_3474fc(uintptr_t base, uintptr_t value, uintptr_t third)
{
    *(uint8_t *)((base + value) + 0x22) = third;
    return base + value;
}

/* VA 0x00347970, file offset 0x247970. Function pointer at 0x00619ff8. */
void update_fields_347970(int arg_1, uint32_t arg_2) __asm__("text_sub_347970");
ORIGINAL_TEXT(text_sub_347970)
void update_fields_347970(int arg_1, uint32_t arg_2)
{
    uint32_t value_1;
    
    *(uint32_t *)(arg_1 + 0x48) = arg_2;
    value_1 = invoke_27882c(arg_2);
    *(uint32_t *)(arg_1 + 0x4c) = value_1;
}

/* VA 0x00348e8c, file offset 0x248e8c. Function pointer at 0x0061a104. */
void * write_field_348e8c(uint8_t *object, uintptr_t value) __asm__("text_sub_348e8c");
ORIGINAL_TEXT(text_sub_348e8c)
void * write_field_348e8c(uint8_t *object, uintptr_t value)
{
    *(uint8_t *)(object + 0xc) = value;
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x54) = stored_value;
    return object;
}

/* VA 0x0034968c, file offset 0x24968c. Function pointer at 0x0061a194. */
void * write_field_34968c(uint8_t *object, uintptr_t value) __asm__("text_sub_34968c");
ORIGINAL_TEXT(text_sub_34968c)
void * write_field_34968c(uint8_t *object, uintptr_t value)
{
    *(uint8_t *)(object + 8) = value;
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x54) = stored_value;
    return object;
}

/* VA 0x00349774, file offset 0x249774. Function pointer at 0x0061a1b4. */
void * write_field_349774(uint8_t *object, uintptr_t value) __asm__("text_sub_349774");
ORIGINAL_TEXT(text_sub_349774)
void * write_field_349774(uint8_t *object, uintptr_t value)
{
    *(uint8_t *)(object + 0x18) = value;
    *(uint32_t *)(object + 0x54) = 0;
    return object;
}

/* VA 0x0034f638, file offset 0x24f638. */
void * write_field_34f638(uint8_t *object) __asm__("text_sub_34f638");
ORIGINAL_TEXT(text_sub_34f638)
void * write_field_34f638(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)object = stored_value;
    return object;
}

/* VA 0x00350a80, file offset 0x250a80. Call at 0x0030c3ac. */
void * write_field_350a80(uint8_t *object) __asm__("text_sub_350a80");
ORIGINAL_TEXT(text_sub_350a80)
void * write_field_350a80(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 4) = stored_value;
    *(uint16_t *)(object + 8) = stored_value;
    *(uint32_t *)(object + 0xc) = stored_value;
    *(uint32_t *)(object + 0x10) = stored_value;
    return object;
}

/* VA 0x00354f58, file offset 0x254f58. Call at 0x003bf2f0. */
void update_fields_354f58(int arg_1, uint8_t arg_2, uint8_t arg_3) __asm__("text_sub_354f58");
ORIGINAL_TEXT(text_sub_354f58)
void update_fields_354f58(int arg_1, uint8_t arg_2, uint8_t arg_3)
{
    *(uint8_t *)(arg_1 + 0x23) = arg_2;
    *(uint8_t *)(arg_1 + 0x2b) = arg_2;
    *(uint8_t *)(arg_1 + 0x2a) = arg_3;
    *(uint8_t *)(arg_1 + 0x2c) = arg_3;
}

/* VA 0x00355084, file offset 0x255084. Call at 0x003bedbc. */
void * write_field_355084(uint8_t *object, uintptr_t value, uintptr_t third) __asm__("text_sub_355084");
ORIGINAL_TEXT(text_sub_355084)
void * write_field_355084(uint8_t *object, uintptr_t value, uintptr_t third)
{
    *(uint8_t *)(object + 0x23) = value;
    *(uint8_t *)(object + 0x2a) = third;
    return object;
}

/* VA 0x0035a818, file offset 0x25a818. gfl2::proc::Manager::GetBaseProcess(). */
ORIGINAL_TEXT(text_gfl2_proc_manager_getbaseprocess_35a818)
uint32_t text_gfl2_proc_manager_getbaseprocess_35a818(int arg_1)
{
    uint32_t value_1;
    
    value_1 = 0;
    if (*(int *)(arg_1 + 0x10) != 0) {
        value_1 = *(uint32_t *)(*(int *)(arg_1 + 0x10) + 0xc);
    }
    return value_1;
}

/* VA 0x0035b2b4, file offset 0x25b2b4. gfl2::util::GLHeapAllocator::GLHeapAllocator(gfl2::heap::CtrHeapBase*). */
ORIGINAL_TEXT(text_gfl2_util_glheapallocator_glheapallocator_35b2b4)
uintptr_t text_gfl2_util_glheapallocator_glheapallocator_35b2b4(uintptr_t base, uintptr_t value)
{
    *(uint32_t *)(base + 4) = value;
    *(uint32_t *)base = (uintptr_t)(mapped_pointer_slots_61a590 + 0x10);
    return base;
}

/* VA 0x0035bd70, file offset 0x25bd70. */
uintptr_t adjust_value_35bd70(uintptr_t base) __asm__("text_sub_35bd70");
ORIGINAL_TEXT(text_sub_35bd70)
uintptr_t adjust_value_35bd70(uintptr_t base)
{
    return (call_4489ec(base) - 8);
}

/* VA 0x0035bd84, file offset 0x25bd84. */
uintptr_t adjust_value_35bd84(uintptr_t base) __asm__("text_sub_35bd84");
ORIGINAL_TEXT(text_sub_35bd84)
uintptr_t adjust_value_35bd84(uintptr_t base)
{
    return (call_469354(base) - 8);
}

/* VA 0x0035dea4, file offset 0x25dea4. */
void * write_field_35dea4(uint8_t *object) __asm__("text_sub_35dea4");
ORIGINAL_TEXT(text_sub_35dea4)
void * write_field_35dea4(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    return object;
}

/* VA 0x0035e4d0, file offset 0x25e4d0. Function pointer at 0x0061a7b0. */
void update_fields_35e4d0(int arg_1) __asm__("text_sub_35e4d0");
ORIGINAL_TEXT(text_sub_35e4d0)
void update_fields_35e4d0(int arg_1)
{
    uint8_t value_1;
    
    value_1 = invoke_35e79c(*(uint32_t *)(arg_1 + 8), *(uint32_t *)(arg_1 + 0xc),
                                              *(uint32_t *)(arg_1 + 0x10));
    *(uint8_t *)(arg_1 + 4) = value_1;
}

/* VA 0x0035e4ec, file offset 0x25e4ec. */
uintptr_t write_field_35e4ec(uintptr_t base) __asm__("text_sub_35e4ec");
ORIGINAL_TEXT(text_sub_35e4ec)
uintptr_t write_field_35e4ec(uintptr_t base)
{
    *(uint32_t *)base = (uintptr_t)virtual_method_61a7a8;
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(base + 4) = stored_value;
    *(uint32_t *)(base + 8) = stored_value;
    *(uint32_t *)(base + 0xc) = stored_value;
    *(uint32_t *)(base + 0x10) = stored_value;
    return base;
}

/* VA 0x0035f83c, file offset 0x25f83c. gfl2::imagedb::ImageDBAccessor::GetResultDetail(). */
ORIGINAL_TEXT(text_gfl2_imagedb_imagedbaccessor_getresultdetail_35f83c)
uintptr_t text_gfl2_imagedb_imagedbaccessor_getresultdetail_35f83c(const uint8_t *object)
{
    return *(int8_t *)(object + 0x2d);
}

/* VA 0x0035fa6c, file offset 0x25fa6c. Function pointer at 0x00672290. */
ORIGINAL_TEXT(text_read_member_value_35fa6c)
uintptr_t text_read_member_value_35fa6c(uint8_t *object, uintptr_t value)
{
    uint32_t field = *(uint32_t *)(object + 0x28);
    *(uint32_t *)value = field;
    return field;
}

/* VA 0x0035fbe8, file offset 0x25fbe8. Call at 0x003601c0. */
void * write_field_35fbe8(uint8_t *object) __asm__("text_sub_35fbe8");
ORIGINAL_TEXT(text_sub_35fbe8)
void * write_field_35fbe8(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    *(uint32_t *)(object + 0xc) = stored_value;
    return object;
}

/* VA 0x00360e40, file offset 0x260e40. Call at 0x003601b8. */
void * write_field_360e40(uint8_t *object) __asm__("text_sub_360e40");
ORIGINAL_TEXT(text_sub_360e40)
void * write_field_360e40(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    *(uint32_t *)(object + 0xc) = stored_value;
    *(uint8_t *)(object + 0x18) = stored_value;
    *(uint32_t *)(object + 0x10) = stored_value;
    *(uint32_t *)(object + 0x14) = stored_value;
    return object;
}

/* VA 0x00361cd0, file offset 0x261cd0. */
void * write_field_361cd0(uint8_t *object) __asm__("text_sub_361cd0");
ORIGINAL_TEXT(text_sub_361cd0)
void * write_field_361cd0(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    return object;
}

/* VA 0x0036e300, file offset 0x26e300. Function pointer at 0x0061aa50. */
uintptr_t return_input_36e300(uintptr_t base, uintptr_t value, uintptr_t third) __asm__("text_sub_36e300");
ORIGINAL_TEXT(text_sub_36e300)
uintptr_t return_input_36e300(uintptr_t base, uintptr_t value, uintptr_t third)
{
    return third;
}

/* VA 0x00371368, file offset 0x271368. Call at 0x004c9694. */
void * write_field_371368(uint8_t *object) __asm__("text_sub_371368");
ORIGINAL_TEXT(text_sub_371368)
void * write_field_371368(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    *(uint8_t *)(object + 8) = stored_value;
    return object;
}

/* VA 0x003738a8, file offset 0x2738a8. Function pointer at 0x0061ade0. */
void * write_field_3738a8(uint8_t *object) __asm__("text_sub_3738a8");
ORIGINAL_TEXT(text_sub_3738a8)
void * write_field_3738a8(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x30) = stored_value;
    return object;
}

/* VA 0x003738c4, file offset 0x2738c4. Field::EventXMenu::SetFieldMenuProc(App::FieldMenu::FieldMenuSubWindowProc*, Field::SubScreen::FieldMenuOutRequestID). */
ORIGINAL_TEXT(text_field_eventxmenu_setfieldmenuproc_3738c4)
void * text_field_eventxmenu_setfieldmenuproc_3738c4(uint8_t *object, uintptr_t value, uintptr_t third)
{
    *(uint32_t *)(object + 0x34) = value;
    *(uint8_t *)(object + 0x38) = third;
    return object;
}

/* VA 0x0037ffec, file offset 0x27ffec. Field::FieldScript::FieldScriptSystem::GetBgPartsInfo(). */
ORIGINAL_TEXT(text_field_fieldscript_fieldscriptsystem_getbgpartsinfo_37ffec)
uintptr_t text_field_fieldscript_fieldscriptsystem_getbgpartsinfo_37ffec(uintptr_t base)
{
    return base + 0xb0;
}

/* VA 0x00380620, file offset 0x280620. Field::FieldScript::FieldScriptSystem::ClearBgPartsParam(). */
ORIGINAL_TEXT(text_field_fieldscript_fieldscriptsystem_clearbgpartsparam_380620)
void * text_field_fieldscript_fieldscriptsystem_clearbgpartsparam_380620(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0xb0) = stored_value;
    *(uint32_t *)(object + 0xb4) = stored_value;
    *(uint32_t *)(object + 0xb8) = stored_value;
    *(uint32_t *)(object + 0xbc) = stored_value;
    *(uint32_t *)(object + 0xc0) = stored_value;
    return object;
}

/* VA 0x00380778, file offset 0x280778. Field::FieldScript::FieldScriptSystem::FinalizeZoneScript(). */
ORIGINAL_TEXT(text_field_fieldscript_fieldscriptsystem_finalizezonescript_380778)
void * text_field_fieldscript_fieldscriptsystem_finalizezonescript_380778(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x5c) = stored_value;
    *(uint32_t *)(object + 0x60) = stored_value;
    return object;
}

/* VA 0x00381040, file offset 0x281040. Field::FieldScript::FieldScriptSystem::ClearTerrainBlockControlPosition(). */
ORIGINAL_TEXT(text_field_fieldscript_fieldscriptsystem_clearterrainblockcontrolposition_381040)
void * text_field_fieldscript_fieldscriptsystem_clearterrainblockcontrolposition_381040(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0xa0) = stored_value;
    return object;
}

/* VA 0x00383324, file offset 0x283324. Call at 0x0037f5e4. */
void * write_field_383324(uint8_t *object, uintptr_t value, uintptr_t third) __asm__("text_sub_383324");
ORIGINAL_TEXT(text_sub_383324)
void * write_field_383324(uint8_t *object, uintptr_t value, uintptr_t third)
{
    *(uint32_t *)(object + 0x14) = value;
    *(uint8_t *)(object + 0x18) = third;
    return object;
}

/* VA 0x00389ff8, file offset 0x289ff8. Function pointer at 0x0061afe8. */
void update_fields_389ff8(int arg_1) __asm__("text_sub_389ff8");
ORIGINAL_TEXT(text_sub_389ff8)
void update_fields_389ff8(int arg_1)
{
    uint32_t value_1;
    
    value_1 = invoke_107374(0xb);
    *(uint32_t *)(arg_1 + 0x68) = value_1;
}

/* VA 0x0038d544, file offset 0x28d544. Field::ZoneDataAccessor::ZoneDataAccessor(void*). */
ORIGINAL_TEXT(text_field_zonedataaccessor_zonedataaccessor_38d544)
uintptr_t text_field_zonedataaccessor_zonedataaccessor_38d544(uintptr_t base, uintptr_t value)
{
    *(uint32_t *)(base + 4) = value;
    *(uint32_t *)base = (uintptr_t)virtual_method_61b114;
    return base;
}

/* VA 0x0038e2f0, file offset 0x28e2f0. Function pointer at 0x0061b15c. */
uintptr_t write_field_38e2f0(uintptr_t base, uintptr_t value) __asm__("text_sub_38e2f0");
ORIGINAL_TEXT(text_sub_38e2f0)
uintptr_t write_field_38e2f0(uintptr_t base, uintptr_t value)
{
    *(uint8_t *)(value + 0x46) = 0;
    return 0;
}

/* VA 0x00396cf8, file offset 0x296cf8. Field::Encount::EncountWork::GetPokeSet(). */
ORIGINAL_TEXT(text_field_encount_encountwork_getpokeset_396cf8)
uintptr_t text_field_encount_encountwork_getpokeset_396cf8(uintptr_t base)
{
    return base + 0x10;
}

/* VA 0x00396ff4, file offset 0x296ff4. Call at 0x0038dc94. */
void * write_field_396ff4(uint8_t *object) __asm__("text_sub_396ff4");
ORIGINAL_TEXT(text_sub_396ff4)
void * write_field_396ff4(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint16_t *)(object + 0xc) = stored_value;
    return object;
}

/* VA 0x00399af4, file offset 0x299af4. */
void * write_field_399af4(uint8_t *object) __asm__("text_sub_399af4");
ORIGINAL_TEXT(text_sub_399af4)
void * write_field_399af4(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 4) = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 0xc) = stored_value;
    *(uint32_t *)(object + 0x10) = stored_value;
    return object;
}

/* VA 0x0039a7b8, file offset 0x29a7b8. Function pointer at 0x0061b378. */
uintptr_t adjust_value_39a7b8(uintptr_t base) __asm__("text_sub_39a7b8");
ORIGINAL_TEXT(text_sub_39a7b8)
uintptr_t adjust_value_39a7b8(uintptr_t base)
{
    return base + 4;
}

/* VA 0x003a2224, file offset 0x2a2224. Tail branch at 0x0037d7e8. */
void * write_field_3a2224(uint8_t *object) __asm__("text_sub_3a2224");
ORIGINAL_TEXT(text_sub_3a2224)
void * write_field_3a2224(uint8_t *object)
{
    register uint32_t stored_value __asm__("r2") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x77d) = stored_value;
    register uint32_t stored_value_3 __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value_3));
    *(uint8_t *)(object + 0x77e) = stored_value_3;
    return object;
}

/* VA 0x003a2238, file offset 0x2a2238. Call at 0x0037dc2c. */
void * write_field_3a2238(uint8_t *object) __asm__("text_sub_3a2238");
ORIGINAL_TEXT(text_sub_3a2238)
void * write_field_3a2238(uint8_t *object)
{
    register uint32_t stored_value __asm__("r2") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x77d) = stored_value;
    register uint32_t stored_value_3 __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value_3));
    *(uint8_t *)(object + 0x77e) = stored_value_3;
    return object;
}

/* VA 0x003a24b8, file offset 0x2a24b8. */
void * write_field_3a24b8(uint8_t *object) __asm__("text_sub_3a24b8");
ORIGINAL_TEXT(text_sub_3a24b8)
void * write_field_3a24b8(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    return object;
}

/* VA 0x003a62ec, file offset 0x2a62ec. Call at 0x0039e220. */
void * write_field_3a62ec(uint8_t *object, uintptr_t value) __asm__("text_sub_3a62ec");
ORIGINAL_TEXT(text_sub_3a62ec)
void * write_field_3a62ec(uint8_t *object, uintptr_t value)
{
    *(uint32_t *)object = value;
    *(uint8_t *)(object + 4) = 0;
    *(uint32_t *)(object + 8) = 0;
    return object;
}

/* VA 0x003a84bc, file offset 0x2a84bc. */
void * write_field_3a84bc(uint8_t *object) __asm__("text_sub_3a84bc");
ORIGINAL_TEXT(text_sub_3a84bc)
void * write_field_3a84bc(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    return object;
}

/* VA 0x003a8a58, file offset 0x2a8a58. Call at 0x003a96e4. */
void * write_field_3a8a58(uint8_t *object) __asm__("text_sub_3a8a58");
ORIGINAL_TEXT(text_sub_3a8a58)
void * write_field_3a8a58(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x18) = stored_value;
    *(uint32_t *)(object + 0x20) = stored_value;
    *(uint32_t *)(object + 0x24) = stored_value;
    *(uint32_t *)(object + 0x28) = stored_value;
    *(uint32_t *)(object + 0x2c) = stored_value;
    *(uint32_t *)(object + 0x34) = stored_value;
    *(uint32_t *)(object + 0x38) = stored_value;
    *(uint32_t *)(object + 0x3c) = stored_value;
    *(uint32_t *)(object + 0x40) = stored_value;
    *(uint32_t *)(object + 0x44) = stored_value;
    *(uint32_t *)(object + 0x48) = stored_value;
    return object;
}

/* VA 0x003a92e0, file offset 0x2a92e0. Call at 0x003aa710. */
int call_with_fields_3a92e0(int arg_1) __asm__("text_sub_3a92e0");
ORIGINAL_TEXT(text_sub_3a92e0)
int call_with_fields_3a92e0(int arg_1)
{
    invoke_357cd8(*(uint32_t *)(arg_1 + 0xc));
    return arg_1;
}

/* VA 0x003b0400, file offset 0x2b0400. Function pointer at 0x0061bd90. */
ORIGINAL_TEXT(text_state_flag_initialize_3b0400)
void * text_state_flag_initialize_3b0400(uint8_t *object)
{
    register uint32_t stored_value __asm__("r2") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint16_t *)(object + 6) = stored_value;
    register uint32_t stored_value_3 __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value_3));
    *(uint8_t *)(object + 4) = stored_value_3;
    return object;
}

/* VA 0x003b24b8, file offset 0x2b24b8. Call at 0x003b9ec4. */
int compute_value_3b24b8(int arg_1, int arg_2) __asm__("text_sub_3b24b8");
ORIGINAL_TEXT(text_sub_3b24b8)
int compute_value_3b24b8(int arg_1, int arg_2)
{
    return arg_1 + arg_2 * 0x12 + 8;
}

/* VA 0x003b62a4, file offset 0x2b62a4. Call at 0x003b8d1c. */
void * write_field_3b62a4(uint8_t *object, uintptr_t value) __asm__("text_sub_3b62a4");
ORIGINAL_TEXT(text_sub_3b62a4)
void * write_field_3b62a4(uint8_t *object, uintptr_t value)
{
    *(uint32_t *)(object + 0x48) = value;
    *(uint8_t *)(object + 0x78) = 1;
    return object;
}

/* VA 0x003b641c, file offset 0x2b641c. Call at 0x003b4cd8. */
uintptr_t adjust_value_3b641c(uintptr_t base) __asm__("text_sub_3b641c");
ORIGINAL_TEXT(text_sub_3b641c)
uintptr_t adjust_value_3b641c(uintptr_t base)
{
    return ((base + 7) & ~3);
}

/* VA 0x003b64a8, file offset 0x2b64a8. Call at 0x003b5c1c. */
void * write_field_3b64a8(uint8_t *object) __asm__("text_sub_3b64a8");
ORIGINAL_TEXT(text_sub_3b64a8)
void * write_field_3b64a8(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    return object;
}

/* VA 0x003b6914, file offset 0x2b6914. Call at 0x003b163c. */
void * write_field_3b6914(uint8_t *object) __asm__("text_sub_3b6914");
ORIGINAL_TEXT(text_sub_3b6914)
void * write_field_3b6914(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)object = stored_value;
    return object;
}

/* VA 0x003bb714, file offset 0x2bb714. Call at 0x003b03dc. */
void * write_field_3bb714(uint8_t *object) __asm__("text_sub_3bb714");
ORIGINAL_TEXT(text_sub_3bb714)
void * write_field_3bb714(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 4) = stored_value;
    return object;
}

/* VA 0x003bbc84, file offset 0x2bbc84. Call at 0x003b0708. */
void * write_field_3bbc84(uint8_t *object) __asm__("text_sub_3bbc84");
ORIGINAL_TEXT(text_sub_3bbc84)
void * write_field_3bbc84(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    *(uint32_t *)(object + 0xc) = stored_value;
    *(uint16_t *)(object + 0x10) = stored_value;
    return object;
}

/* VA 0x003bbca0, file offset 0x2bbca0. */
void * write_field_3bbca0(uint8_t *object) __asm__("text_sub_3bbca0");
ORIGINAL_TEXT(text_sub_3bbca0)
void * write_field_3bbca0(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    return object;
}

/* VA 0x003bc3f4, file offset 0x2bc3f4. Call at 0x003b323c. */
void * write_field_3bc3f4(uint8_t *object) __asm__("text_sub_3bc3f4");
ORIGINAL_TEXT(text_sub_3bc3f4)
void * write_field_3bc3f4(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    return object;
}

/* VA 0x003bdd60, file offset 0x2bdd60. Call at 0x003c00bc. */
void * write_field_3bdd60(uint8_t *object) __asm__("text_sub_3bdd60");
ORIGINAL_TEXT(text_sub_3bdd60)
void * write_field_3bdd60(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x24) = stored_value;
    *(uint8_t *)(object + 0x1c) = stored_value;
    return object;
}

/* VA 0x003be818, file offset 0x2be818. Function pointer at 0x0061c048. */
void * write_field_3be818(uint8_t *object) __asm__("text_sub_3be818");
ORIGINAL_TEXT(text_sub_3be818)
void * write_field_3be818(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0xc0) = stored_value;
    *(uint8_t *)(object + 0xb8) = stored_value;
    return object;
}

/* VA 0x003becb0, file offset 0x2becb0. print::MessageWindow::SetMessageAutoOnce(). */
ORIGINAL_TEXT(text_print_messagewindow_setmessageautoonce_3becb0)
void * text_print_messagewindow_setmessageautoonce_3becb0(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0xda) = stored_value;
    return object;
}

/* VA 0x003c08b8, file offset 0x2c08b8. print::SystemFont_SetLoadBattleFont(gfl2::heap::CtrHeapBase*). */
ORIGINAL_TEXT(text_print_systemfont_setloadbattlefont_3c08b8)
void text_print_systemfont_setloadbattlefont_3c08b8(void)
{
}

/* VA 0x003c309c, file offset 0x2c309c. Function pointer at 0x0061c088. */
void * write_field_3c309c(uint8_t *object) __asm__("text_sub_3c309c");
ORIGINAL_TEXT(text_sub_3c309c)
void * write_field_3c309c(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x70) = stored_value;
    return object;
}

/* VA 0x003c3ddc, file offset 0x2c3ddc. */
void * write_field_3c3ddc(uint8_t *object) __asm__("text_sub_3c3ddc");
ORIGINAL_TEXT(text_sub_3c3ddc)
void * write_field_3c3ddc(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x14) = stored_value;
    return object;
}

/* VA 0x003ca70c, file offset 0x2ca70c. Function pointer at 0x0061c290. */
void * write_field_3ca70c(uint8_t *object) __asm__("text_sub_3ca70c");
ORIGINAL_TEXT(text_sub_3ca70c)
void * write_field_3ca70c(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 2;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x14) = stored_value;
    return object;
}

/* VA 0x003cb248, file offset 0x2cb248. Function pointer at 0x0061c354. */
void * write_field_3cb248(uint8_t *object) __asm__("text_sub_3cb248");
ORIGINAL_TEXT(text_sub_3cb248)
void * write_field_3cb248(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x20) = stored_value;
    return object;
}

/* VA 0x003cba80, file offset 0x2cba80. Function pointer at 0x0061c370. */
void * write_field_3cba80(uint8_t *object) __asm__("text_sub_3cba80");
ORIGINAL_TEXT(text_sub_3cba80)
void * write_field_3cba80(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 5;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x14) = stored_value;
    return object;
}

/* VA 0x003cc4f0, file offset 0x2cc4f0. Function pointer at 0x0061c3e4. */
void * write_field_3cc4f0(uint8_t *object) __asm__("text_sub_3cc4f0");
ORIGINAL_TEXT(text_sub_3cc4f0)
void * write_field_3cc4f0(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x1c) = stored_value;
    return object;
}

/* VA 0x003d2b38, file offset 0x2d2b38. Call at 0x003d6274. */
void * write_field_3d2b38(uint8_t *object) __asm__("text_sub_3d2b38");
ORIGINAL_TEXT(text_sub_3d2b38)
void * write_field_3d2b38(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 8) = stored_value;
    return object;
}

/* VA 0x003d6da0, file offset 0x2d6da0. Call at 0x003d1bec. */
void * write_field_3d6da0(uint8_t *object) __asm__("text_sub_3d6da0");
ORIGINAL_TEXT(text_sub_3d6da0)
void * write_field_3d6da0(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x84) = stored_value;
    return object;
}

/* VA 0x003d6ee4, file offset 0x2d6ee4. Function pointer at 0x0061c570. */
void * write_field_3d6ee4(uint8_t *object) __asm__("text_sub_3d6ee4");
ORIGINAL_TEXT(text_sub_3d6ee4)
void * write_field_3d6ee4(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x54) = stored_value;
    return object;
}

/* VA 0x003d6ef0, file offset 0x2d6ef0. Function pointer at 0x0061c560. */
void * write_field_3d6ef0(uint8_t *object) __asm__("text_sub_3d6ef0");
ORIGINAL_TEXT(text_sub_3d6ef0)
void * write_field_3d6ef0(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x18c) = stored_value;
    return object;
}

/* VA 0x003da2f4, file offset 0x2da2f4. Function pointer at 0x0061c628. */
void * write_field_3da2f4(uint8_t *object, uintptr_t value, uintptr_t third) __asm__("text_sub_3da2f4");
ORIGINAL_TEXT(text_sub_3da2f4)
void * write_field_3da2f4(uint8_t *object, uintptr_t value, uintptr_t third)
{
    *(uint32_t *)(object + 0xc) = third;
    return object;
}

/* VA 0x003da670, file offset 0x2da670. Function pointer at 0x0061c67c. */
void * write_field_3da670(uint8_t *object) __asm__("text_sub_3da670");
ORIGINAL_TEXT(text_sub_3da670)
void * write_field_3da670(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x48) = stored_value;
    return object;
}

/* VA 0x003da67c, file offset 0x2da67c. Function pointer at 0x0061c658. */
void * write_field_3da67c(uint8_t *object, uintptr_t value, uintptr_t third) __asm__("text_sub_3da67c");
ORIGINAL_TEXT(text_sub_3da67c)
void * write_field_3da67c(uint8_t *object, uintptr_t value, uintptr_t third)
{
    *(uint32_t *)(object + 0x1c) = third;
    *(uint8_t *)(object + 0xd) = 1;
    return object;
}

/* VA 0x003da6c0, file offset 0x2da6c0. Function pointer at 0x0061c660. */
void * write_field_3da6c0(uint8_t *object, uintptr_t value, uintptr_t third) __asm__("text_sub_3da6c0");
ORIGINAL_TEXT(text_sub_3da6c0)
void * write_field_3da6c0(uint8_t *object, uintptr_t value, uintptr_t third)
{
    *(uint32_t *)(object + 0x1c) = third;
    *(uint8_t *)(object + 0xd) = 1;
    return object;
}

/* VA 0x003da73c, file offset 0x2da73c. Function pointer at 0x0061c65c. */
void * write_field_3da73c(uint8_t *object) __asm__("text_sub_3da73c");
ORIGINAL_TEXT(text_sub_3da73c)
void * write_field_3da73c(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x12) = stored_value;
    return object;
}

/* VA 0x003da748, file offset 0x2da748. Function pointer at 0x0061c668. */
void * write_field_3da748(uint8_t *object, uintptr_t value, uintptr_t third) __asm__("text_sub_3da748");
ORIGINAL_TEXT(text_sub_3da748)
void * write_field_3da748(uint8_t *object, uintptr_t value, uintptr_t third)
{
    *(uint32_t *)(object + 0x1c) = third;
    *(uint8_t *)(object + 0xd) = 1;
    return object;
}

/* VA 0x003dbe08, file offset 0x2dbe08. Function pointer at 0x005a65c4. */
void * write_field_3dbe08(uint8_t *object) __asm__("text_sub_3dbe08");
ORIGINAL_TEXT(text_sub_3dbe08)
void * write_field_3dbe08(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x39f) = stored_value;
    register uint32_t stored_value_3 __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value_3));
    *(uint8_t *)(object + 9) = stored_value_3;
    *(uint32_t *)(object + 0x390) = stored_value_3;
    return object;
}

/* VA 0x003dff40, file offset 0x2dff40. Tail branch at 0x003d1c70. */
void * write_field_3dff40(uint8_t *object) __asm__("text_sub_3dff40");
ORIGINAL_TEXT(text_sub_3dff40)
void * write_field_3dff40(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 4) = stored_value;
    return object;
}

/* VA 0x003e19b0, file offset 0x2e19b0. Function pointer at 0x0061c924. */
void * write_field_3e19b0(uint8_t *object) __asm__("text_sub_3e19b0");
ORIGINAL_TEXT(text_sub_3e19b0)
void * write_field_3e19b0(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x18) = stored_value;
    return object;
}

/* VA 0x003e3924, file offset 0x2e3924. Function pointer at 0x0061ca3c. */
uintptr_t adjust_value_3e3924(uintptr_t base) __asm__("text_sub_3e3924");
ORIGINAL_TEXT(text_sub_3e3924)
uintptr_t adjust_value_3e3924(uintptr_t base)
{
    return base + 0x44;
}

/* VA 0x003e3a2c, file offset 0x2e3a2c. Function pointer at 0x0061ca30. */
uintptr_t adjust_value_3e3a2c(uintptr_t base) __asm__("text_sub_3e3a2c");
ORIGINAL_TEXT(text_sub_3e3a2c)
uintptr_t adjust_value_3e3a2c(uintptr_t base)
{
    return base + 0xec;
}

/* VA 0x003e5454, file offset 0x2e5454. System::ModelRenderPath::DrawableNodeOverride(). */
ORIGINAL_TEXT(text_system_modelrenderpath_drawablenodeoverride_3e5454)
uintptr_t text_system_modelrenderpath_drawablenodeoverride_3e5454(uintptr_t base)
{
    return base + 0x38;
}

/* VA 0x003e7bf8, file offset 0x2e7bf8. Call at 0x003df8c4. */
void * write_field_3e7bf8(uint8_t *object) __asm__("text_sub_3e7bf8");
ORIGINAL_TEXT(text_sub_3e7bf8)
void * write_field_3e7bf8(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    return object;
}

/* VA 0x003ece68, file offset 0x2ece68. Call at 0x003ec62c. */
void * write_field_3ece68(uint8_t *object) __asm__("text_sub_3ece68");
ORIGINAL_TEXT(text_sub_3ece68)
void * write_field_3ece68(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x11) = stored_value;
    return object;
}

/* VA 0x003f0c08, file offset 0x2f0c08. GameSys::GameEventManager::CallEvent(GameSys::GameEvent*). */
ORIGINAL_TEXT(text_gamesys_gameeventmanager_callevent_3f0c08)
void * text_gamesys_gameeventmanager_callevent_3f0c08(uint8_t *object, uintptr_t value)
{
    *(uint32_t *)(value + 4) = *(uint32_t *)object;
    *(uint32_t *)object = value;
    return object;
}

/* VA 0x003f61a4, file offset 0x2f61a4. Call at 0x004034b4. */
uintptr_t adjust_value_3f61a4(uintptr_t base, uintptr_t value) __asm__("text_sub_3f61a4");
ORIGINAL_TEXT(text_sub_3f61a4)
uintptr_t adjust_value_3f61a4(uintptr_t base, uintptr_t value)
{
    return (base + ((value + (value << 5)) << 3));
}

/* VA 0x003f6d1c, file offset 0x2f6d1c. Function pointer at 0x0061cdcc. */
uintptr_t return_input_3f6d1c(uintptr_t base) __asm__("text_sub_3f6d1c");
ORIGINAL_TEXT(text_sub_3f6d1c)
uintptr_t return_input_3f6d1c(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(base + 0x64) = stored_value;
    return stored_value;
}

/* VA 0x0040030c, file offset 0x30030c. */
void * write_field_40030c(uint8_t *object) __asm__("text_sub_40030c");
ORIGINAL_TEXT(text_sub_40030c)
void * write_field_40030c(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x78) = stored_value;
    return object;
}

/* VA 0x00404f58, file offset 0x304f58. Function pointer at 0x0061d0c4. */
void * write_field_404f58(uint8_t *object) __asm__("text_sub_404f58");
ORIGINAL_TEXT(text_sub_404f58)
void * write_field_404f58(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x19b) = stored_value;
    return object;
}

/* VA 0x00404f64, file offset 0x304f64. Function pointer at 0x0061d0cc. */
void * write_field_404f64(uint8_t *object) __asm__("text_sub_404f64");
ORIGINAL_TEXT(text_sub_404f64)
void * write_field_404f64(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x19c) = stored_value;
    return object;
}

/* VA 0x00405408, file offset 0x305408. Function pointer at 0x0061d160. */
void * write_field_405408(uint8_t *object) __asm__("text_sub_405408");
ORIGINAL_TEXT(text_sub_405408)
void * write_field_405408(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x38) = stored_value;
    return object;
}

/* VA 0x004066f4, file offset 0x3066f4. Function pointer at 0x0061d1f8. */
void * write_field_4066f4(uint8_t *object) __asm__("text_sub_4066f4");
ORIGINAL_TEXT(text_sub_4066f4)
void * write_field_4066f4(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0xf8) = stored_value;
    return object;
}

/* VA 0x00406700, file offset 0x306700. Function pointer at 0x0061d1fc. */
void * write_field_406700(uint8_t *object) __asm__("text_sub_406700");
ORIGINAL_TEXT(text_sub_406700)
void * write_field_406700(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0xf9) = stored_value;
    return object;
}

/* VA 0x0040670c, file offset 0x30670c. Function pointer at 0x0061d200. */
void * write_field_40670c(uint8_t *object) __asm__("text_sub_40670c");
ORIGINAL_TEXT(text_sub_40670c)
void * write_field_40670c(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0xfa) = stored_value;
    return object;
}

/* VA 0x00406c2c, file offset 0x306c2c. Function pointer at 0x0061d278. */
uint32_t call_with_fields_406c2c(int arg_1) __asm__("text_sub_406c2c");
ORIGINAL_TEXT(text_sub_406c2c)
uint32_t call_with_fields_406c2c(int arg_1)
{
    uint32_t value_1;
    
    value_1 = invoke_357708();
    *(uint32_t *)(arg_1 + 0x2c) = value_1;
    value_1 = invoke_357718();
    *(uint32_t *)(arg_1 + 0x30) = value_1;
    return 1;
}

/* VA 0x0040b9c8, file offset 0x30b9c8. Call at 0x003d1994. */
void * write_field_40b9c8(uint8_t *object) __asm__("text_sub_40b9c8");
ORIGINAL_TEXT(text_sub_40b9c8)
void * write_field_40b9c8(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x20c) = stored_value;
    return object;
}

/* VA 0x004100d8, file offset 0x3100d8. Call at 0x00434a40. */
uintptr_t write_field_4100d8(uintptr_t base, uintptr_t value, uintptr_t third) __asm__("text_sub_4100d8");
ORIGINAL_TEXT(text_sub_4100d8)
uintptr_t write_field_4100d8(uintptr_t base, uintptr_t value, uintptr_t third)
{
    *(uint32_t *)((base + (value << 2)) + 0x140) = third;
    return (base + (value << 2));
}

/* VA 0x004100e4, file offset 0x3100e4. Call at 0x00434f80. */
uintptr_t write_field_4100e4(uintptr_t base, uintptr_t value) __asm__("text_sub_4100e4");
ORIGINAL_TEXT(text_sub_4100e4)
uintptr_t write_field_4100e4(uintptr_t base, uintptr_t value)
{
    register uint32_t stored_value __asm__("r0") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)((base + (value << 2)) + 0x12c) = stored_value;
    return stored_value;
}

/* VA 0x00410664, file offset 0x310664. */
void * write_field_410664(uint8_t *object) __asm__("text_sub_410664");
ORIGINAL_TEXT(text_sub_410664)
void * write_field_410664(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    register uint32_t stored_value_3 __asm__("r2") = 0xff;
    __asm__("" : "+r"(stored_value_3));
    *(uint8_t *)(object + 3) = stored_value_3;
    register uint32_t stored_value_6 __asm__("r2") = 0xf8000000;
    __asm__("" : "+r"(stored_value_6));
    *(uint32_t *)(object + 4) = stored_value_6;
    return object;
}

/* VA 0x00411168, file offset 0x311168. Call at 0x00417df4. */
uintptr_t write_field_411168(uint8_t *object, uintptr_t value) __asm__("text_sub_411168");
ORIGINAL_TEXT(text_sub_411168)
uintptr_t write_field_411168(uint8_t *object, uintptr_t value)
{
    uint32_t field = *(uint32_t *)object;
    *(uint8_t *)(field + 0x260) = value;
    return field;
}

/* VA 0x004127b4, file offset 0x3127b4. Call at 0x00418218. */
uintptr_t write_field_4127b4(uint8_t *object, uintptr_t value) __asm__("text_sub_4127b4");
ORIGINAL_TEXT(text_sub_4127b4)
uintptr_t write_field_4127b4(uint8_t *object, uintptr_t value)
{
    uint32_t field = *(uint32_t *)(object + 4);
    *(uint8_t *)(field + 0x80) = value;
    return field;
}

/* VA 0x0041429c, file offset 0x31429c. */
void * write_field_41429c(uint8_t *object) __asm__("text_sub_41429c");
ORIGINAL_TEXT(text_sub_41429c)
void * write_field_41429c(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    *(uint32_t *)(object + 0xc) = stored_value;
    *(uint32_t *)(object + 0x10) = stored_value;
    *(uint32_t *)(object + 0x14) = stored_value;
    *(uint8_t *)(object + 0x18) = stored_value;
    return object;
}

/* VA 0x00416564, file offset 0x316564. Call at 0x003e671c. */
void * write_field_416564(uint8_t *object) __asm__("text_sub_416564");
ORIGINAL_TEXT(text_sub_416564)
void * write_field_416564(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    *(uint32_t *)(object + 0xc) = stored_value;
    *(uint32_t *)(object + 0x10) = stored_value;
    *(uint32_t *)(object + 0x14) = stored_value;
    *(uint32_t *)(object + 0x18) = stored_value;
    *(uint32_t *)(object + 0x1c) = stored_value;
    *(uint32_t *)(object + 0x20) = stored_value;
    *(uint32_t *)(object + 0x24) = stored_value;
    *(uint32_t *)(object + 0x28) = stored_value;
    *(uint32_t *)(object + 0x2c) = stored_value;
    *(uint32_t *)(object + 0x30) = stored_value;
    *(uint32_t *)(object + 0x34) = stored_value;
    *(uint32_t *)(object + 0x38) = stored_value;
    *(uint8_t *)(object + 0x3c) = stored_value;
    return object;
}

/* VA 0x0041b744, file offset 0x31b744. poke_3d::renderer::OutLinePostRenderPath::SetEdgeMapTexture(unsigned int, gfl2::gfx::Texture const*). */
ORIGINAL_TEXT(text_poke_3d_renderer_outlinepostrenderpath_setedgemaptexture_41b744)
uintptr_t text_poke_3d_renderer_outlinepostrenderpath_setedgemaptexture_41b744(uintptr_t base, uintptr_t value, uintptr_t third)
{
    *(uint32_t *)((base + (value << 2)) + 4) = third;
    return (base + (value << 2));
}

/* VA 0x0041bea0, file offset 0x31bea0. Function pointer at 0x0061cb18. */
uintptr_t adjust_value_41bea0(uintptr_t base) __asm__("text_sub_41bea0");
ORIGINAL_TEXT(text_sub_41bea0)
uintptr_t adjust_value_41bea0(uintptr_t base)
{
    return base + 0x6c;
}

/* VA 0x0041c8a8, file offset 0x31c8a8. Function pointer at 0x0061cb1c. */
uintptr_t adjust_value_41c8a8(uintptr_t base) __asm__("text_sub_41c8a8");
ORIGINAL_TEXT(text_sub_41c8a8)
uintptr_t adjust_value_41c8a8(uintptr_t base)
{
    return base + 0x38;
}

/* VA 0x0041cf60, file offset 0x31cf60. Function pointer at 0x0061d730. */
uintptr_t adjust_value_41cf60(uintptr_t base) __asm__("text_sub_41cf60");
ORIGINAL_TEXT(text_sub_41cf60)
uintptr_t adjust_value_41cf60(uintptr_t base)
{
    return base + 0x6c;
}

/* VA 0x0041cf90, file offset 0x31cf90. Function pointer at 0x0061d734. */
uintptr_t adjust_value_41cf90(uintptr_t base) __asm__("text_sub_41cf90");
ORIGINAL_TEXT(text_sub_41cf90)
uintptr_t adjust_value_41cf90(uintptr_t base)
{
    return base + 0x38;
}

/* VA 0x00422584, file offset 0x322584. */
void * write_field_422584(uint8_t *object) __asm__("text_sub_422584");
ORIGINAL_TEXT(text_sub_422584)
void * write_field_422584(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    *(uint8_t *)(object + 8) = stored_value;
    *(uint32_t *)(object + 0xc) = stored_value;
    return object;
}

/* VA 0x00429fd0, file offset 0x329fd0. */
void * write_field_429fd0(uint8_t *object) __asm__("text_sub_429fd0");
ORIGINAL_TEXT(text_sub_429fd0)
void * write_field_429fd0(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)object = stored_value;
    return object;
}

/* VA 0x0042edc4, file offset 0x32edc4. */
void * write_field_42edc4(uint8_t *object) __asm__("text_sub_42edc4");
ORIGINAL_TEXT(text_sub_42edc4)
void * write_field_42edc4(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    *(uint32_t *)(object + 0xc) = stored_value;
    *(uint32_t *)(object + 0x10) = stored_value;
    *(uint32_t *)(object + 0x14) = stored_value;
    *(uint32_t *)(object + 0x18) = stored_value;
    *(uint8_t *)(object + 0x1c) = stored_value;
    return object;
}

/* VA 0x00437a24, file offset 0x337a24. Function pointer at 0x0061e0ec. */
uintptr_t adjust_value_437a24(uintptr_t base) __asm__("text_sub_437a24");
ORIGINAL_TEXT(text_sub_437a24)
uintptr_t adjust_value_437a24(uintptr_t base)
{
    return base + 4;
}

/* VA 0x00437ba0, file offset 0x337ba0. Function pointer at 0x0061e10c. */
uintptr_t adjust_value_437ba0(uintptr_t base) __asm__("text_sub_437ba0");
ORIGINAL_TEXT(text_sub_437ba0)
uintptr_t adjust_value_437ba0(uintptr_t base)
{
    return base + 4;
}

/* VA 0x00439ccc, file offset 0x339ccc. Function pointer at 0x0061e12c. */
uintptr_t adjust_value_439ccc(uintptr_t base) __asm__("text_sub_439ccc");
ORIGINAL_TEXT(text_sub_439ccc)
uintptr_t adjust_value_439ccc(uintptr_t base)
{
    return base + 4;
}

/* VA 0x00439f50, file offset 0x339f50. Function pointer at 0x0061e14c. */
uintptr_t adjust_value_439f50(uintptr_t base) __asm__("text_sub_439f50");
ORIGINAL_TEXT(text_sub_439f50)
uintptr_t adjust_value_439f50(uintptr_t base)
{
    return base + 4;
}

/* VA 0x0043a080, file offset 0x33a080. Function pointer at 0x0061e168. */
uintptr_t adjust_value_43a080(uintptr_t base) __asm__("text_sub_43a080");
ORIGINAL_TEXT(text_sub_43a080)
uintptr_t adjust_value_43a080(uintptr_t base)
{
    return base + 4;
}

/* VA 0x0043a204, file offset 0x33a204. Function pointer at 0x0061e188. */
uintptr_t adjust_value_43a204(uintptr_t base) __asm__("text_sub_43a204");
ORIGINAL_TEXT(text_sub_43a204)
uintptr_t adjust_value_43a204(uintptr_t base)
{
    return base + 4;
}

/* VA 0x0043a578, file offset 0x33a578. Function pointer at 0x0061e1a4. */
uintptr_t adjust_value_43a578(uintptr_t base) __asm__("text_sub_43a578");
ORIGINAL_TEXT(text_sub_43a578)
uintptr_t adjust_value_43a578(uintptr_t base)
{
    return base + 4;
}

/* VA 0x0043a88c, file offset 0x33a88c. Function pointer at 0x0061e1c0. */
uintptr_t adjust_value_43a88c(uintptr_t base) __asm__("text_sub_43a88c");
ORIGINAL_TEXT(text_sub_43a88c)
uintptr_t adjust_value_43a88c(uintptr_t base)
{
    return base + 4;
}

/* VA 0x0043a9d4, file offset 0x33a9d4. Function pointer at 0x0061e1e0. */
uintptr_t adjust_value_43a9d4(uintptr_t base) __asm__("text_sub_43a9d4");
ORIGINAL_TEXT(text_sub_43a9d4)
uintptr_t adjust_value_43a9d4(uintptr_t base)
{
    return base + 4;
}

/* VA 0x0043adc0, file offset 0x33adc0. Function pointer at 0x0061e1fc. */
uintptr_t adjust_value_43adc0(uintptr_t base) __asm__("text_sub_43adc0");
ORIGINAL_TEXT(text_sub_43adc0)
uintptr_t adjust_value_43adc0(uintptr_t base)
{
    return base + 4;
}

/* VA 0x0043ae94, file offset 0x33ae94. Function pointer at 0x0061e21c. */
uintptr_t adjust_value_43ae94(uintptr_t base) __asm__("text_sub_43ae94");
ORIGINAL_TEXT(text_sub_43ae94)
uintptr_t adjust_value_43ae94(uintptr_t base)
{
    return base + 4;
}

/* VA 0x0043b40c, file offset 0x33b40c. Function pointer at 0x0061e25c. */
uintptr_t adjust_value_43b40c(uintptr_t base) __asm__("text_sub_43b40c");
ORIGINAL_TEXT(text_sub_43b40c)
uintptr_t adjust_value_43b40c(uintptr_t base)
{
    return base + 4;
}

/* VA 0x0043b8ac, file offset 0x33b8ac. Function pointer at 0x0061e294. */
uintptr_t adjust_value_43b8ac(uintptr_t base) __asm__("text_sub_43b8ac");
ORIGINAL_TEXT(text_sub_43b8ac)
uintptr_t adjust_value_43b8ac(uintptr_t base)
{
    return base + 4;
}

/* VA 0x0043da0c, file offset 0x33da0c. Function pointer at 0x0061e2b4. */
uintptr_t adjust_value_43da0c(uintptr_t base) __asm__("text_sub_43da0c");
ORIGINAL_TEXT(text_sub_43da0c)
uintptr_t adjust_value_43da0c(uintptr_t base)
{
    return base + 4;
}

/* VA 0x0043e078, file offset 0x33e078. Function pointer at 0x0061e2d0. */
uintptr_t adjust_value_43e078(uintptr_t base) __asm__("text_sub_43e078");
ORIGINAL_TEXT(text_sub_43e078)
uintptr_t adjust_value_43e078(uintptr_t base)
{
    return base + 8;
}

/* VA 0x0043f3c8, file offset 0x33f3c8. Function pointer at 0x0061e308. */
uintptr_t adjust_value_43f3c8(uintptr_t base) __asm__("text_sub_43f3c8");
ORIGINAL_TEXT(text_sub_43f3c8)
uintptr_t adjust_value_43f3c8(uintptr_t base)
{
    return base + 8;
}

/* VA 0x00440b60, file offset 0x340b60. Function pointer at 0x0061e398. */
uintptr_t adjust_value_440b60(uintptr_t base) __asm__("text_sub_440b60");
ORIGINAL_TEXT(text_sub_440b60)
uintptr_t adjust_value_440b60(uintptr_t base)
{
    return base + 8;
}

/* VA 0x00441974, file offset 0x341974. Function pointer at 0x0061e3ec. */
uintptr_t adjust_value_441974(uintptr_t base) __asm__("text_sub_441974");
ORIGINAL_TEXT(text_sub_441974)
uintptr_t adjust_value_441974(uintptr_t base)
{
    return base + 4;
}

/* VA 0x00441ae4, file offset 0x341ae4. Function pointer at 0x0061e40c. */
uintptr_t adjust_value_441ae4(uintptr_t base) __asm__("text_sub_441ae4");
ORIGINAL_TEXT(text_sub_441ae4)
uintptr_t adjust_value_441ae4(uintptr_t base)
{
    return base + 8;
}

/* VA 0x00442884, file offset 0x342884. Function pointer at 0x0061e42c. */
uintptr_t adjust_value_442884(uintptr_t base) __asm__("text_sub_442884");
ORIGINAL_TEXT(text_sub_442884)
uintptr_t adjust_value_442884(uintptr_t base)
{
    return base + 4;
}

/* VA 0x00442c00, file offset 0x342c00. Function pointer at 0x0061e44c. */
uintptr_t adjust_value_442c00(uintptr_t base) __asm__("text_sub_442c00");
ORIGINAL_TEXT(text_sub_442c00)
uintptr_t adjust_value_442c00(uintptr_t base)
{
    return base + 4;
}

/* VA 0x004433e0, file offset 0x3433e0. Function pointer at 0x0061e468. */
uintptr_t adjust_value_4433e0(uintptr_t base) __asm__("text_sub_4433e0");
ORIGINAL_TEXT(text_sub_4433e0)
uintptr_t adjust_value_4433e0(uintptr_t base)
{
    return base + 4;
}

/* VA 0x00443528, file offset 0x343528. Function pointer at 0x0061e488. */
uintptr_t adjust_value_443528(uintptr_t base) __asm__("text_sub_443528");
ORIGINAL_TEXT(text_sub_443528)
uintptr_t adjust_value_443528(uintptr_t base)
{
    return base + 8;
}

/* VA 0x0044387c, file offset 0x34387c. Function pointer at 0x0061e4a8. */
uintptr_t adjust_value_44387c(uintptr_t base) __asm__("text_sub_44387c");
ORIGINAL_TEXT(text_sub_44387c)
uintptr_t adjust_value_44387c(uintptr_t base)
{
    return base + 8;
}

/* VA 0x00443cb8, file offset 0x343cb8. Function pointer at 0x0061e4c8. */
uintptr_t adjust_value_443cb8(uintptr_t base) __asm__("text_sub_443cb8");
ORIGINAL_TEXT(text_sub_443cb8)
uintptr_t adjust_value_443cb8(uintptr_t base)
{
    return base + 8;
}

/* VA 0x00443ea8, file offset 0x343ea8. Function pointer at 0x0061e4f0. */
void * write_field_443ea8(uint8_t *object) __asm__("text_sub_443ea8");
ORIGINAL_TEXT(text_sub_443ea8)
void * write_field_443ea8(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 4) = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    return object;
}

/* VA 0x00443f4c, file offset 0x343f4c. Function pointer at 0x0061e4e8. */
uintptr_t adjust_value_443f4c(uintptr_t base) __asm__("text_sub_443f4c");
ORIGINAL_TEXT(text_sub_443f4c)
uintptr_t adjust_value_443f4c(uintptr_t base)
{
    return base + 4;
}

/* VA 0x00444be8, file offset 0x344be8. Function pointer at 0x0061e53c. */
uintptr_t adjust_value_444be8(uintptr_t base) __asm__("text_sub_444be8");
ORIGINAL_TEXT(text_sub_444be8)
uintptr_t adjust_value_444be8(uintptr_t base)
{
    return base + 8;
}

/* VA 0x00444f38, file offset 0x344f38. Function pointer at 0x0061e55c. */
uintptr_t adjust_value_444f38(uintptr_t base) __asm__("text_sub_444f38");
ORIGINAL_TEXT(text_sub_444f38)
uintptr_t adjust_value_444f38(uintptr_t base)
{
    return base + 4;
}

/* VA 0x00445724, file offset 0x345724. Function pointer at 0x0061e578. */
uintptr_t adjust_value_445724(uintptr_t base) __asm__("text_sub_445724");
ORIGINAL_TEXT(text_sub_445724)
uintptr_t adjust_value_445724(uintptr_t base)
{
    return base + 4;
}

/* VA 0x00445c98, file offset 0x345c98. Function pointer at 0x0061e598. */
uintptr_t adjust_value_445c98(uintptr_t base) __asm__("text_sub_445c98");
ORIGINAL_TEXT(text_sub_445c98)
uintptr_t adjust_value_445c98(uintptr_t base)
{
    return base + 4;
}

/* VA 0x00446c34, file offset 0x346c34. Function pointer at 0x0061e5b8. */
uintptr_t adjust_value_446c34(uintptr_t base) __asm__("text_sub_446c34");
ORIGINAL_TEXT(text_sub_446c34)
uintptr_t adjust_value_446c34(uintptr_t base)
{
    return base + 4;
}

/* VA 0x00456040, file offset 0x356040. Function pointer at 0x0061edec. */
void * write_field_456040(uint8_t *object) __asm__("text_sub_456040");
ORIGINAL_TEXT(text_sub_456040)
void * write_field_456040(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x24) = stored_value;
    return object;
}

/* VA 0x00456264, file offset 0x356264. Function pointer at 0x0061edcc. */
void * write_field_456264(uint8_t *object) __asm__("text_sub_456264");
ORIGINAL_TEXT(text_sub_456264)
void * write_field_456264(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 4;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x1c) = stored_value;
    return object;
}

/* VA 0x0045c120, file offset 0x35c120. */
uintptr_t adjust_value_45c120(uintptr_t base) __asm__("text_sub_45c120");
ORIGINAL_TEXT(text_sub_45c120)
uintptr_t adjust_value_45c120(uintptr_t base)
{
    return (call_42ae28(base) - 4);
}

/* VA 0x0045dda4, file offset 0x35dda4. Call at 0x004600f4. */
void * write_field_45dda4(uint8_t *object) __asm__("text_sub_45dda4");
ORIGINAL_TEXT(text_sub_45dda4)
void * write_field_45dda4(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x1a) = stored_value;
    return object;
}

/* VA 0x00463034, file offset 0x363034. Function pointer at 0x0061f378. */
void * write_field_463034(uint8_t *object) __asm__("text_sub_463034");
ORIGINAL_TEXT(text_sub_463034)
void * write_field_463034(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x20) = stored_value;
    return object;
}

/* VA 0x00463914, file offset 0x363914. Call at 0x00463928. */
uintptr_t read_field_463914(const uint8_t *object) __asm__("text_sub_463914");
ORIGINAL_TEXT(text_sub_463914)
uintptr_t read_field_463914(const uint8_t *object)
{
    return *(uint8_t *)((object + 0x1000) + 0x2f8);
}

/* VA 0x00468768, file offset 0x368768. Call at 0x0046e158. */
void * write_field_468768(uint8_t *object) __asm__("text_sub_468768");
ORIGINAL_TEXT(text_sub_468768)
void * write_field_468768(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x23c) = stored_value;
    return object;
}

/* VA 0x00468f3c, file offset 0x368f3c. Tail branch at 0x00472d24. */
void * write_field_468f3c(uint8_t *object) __asm__("text_sub_468f3c");
ORIGINAL_TEXT(text_sub_468f3c)
void * write_field_468f3c(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x23a) = stored_value;
    return object;
}

/* VA 0x0046a2cc, file offset 0x36a2cc. Call at 0x00471930. */
void update_fields_46a2cc(int arg_1, uint16_t arg_2) __asm__("text_sub_46a2cc");
ORIGINAL_TEXT(text_sub_46a2cc)
void update_fields_46a2cc(int arg_1, uint16_t arg_2)
{
    int number_1;
    
    number_1 = invoke_4aabac(*(int *)(arg_1 + 0x14) + 8);
    if (number_1 != 0) {
        *(uint16_t *)(arg_1 + 0x50) = arg_2;
    }
}

/* VA 0x00470938, file offset 0x370938. Function pointer at 0x0061f5c8. */
void * write_field_470938(uint8_t *object) __asm__("text_sub_470938");
ORIGINAL_TEXT(text_sub_470938)
void * write_field_470938(uint8_t *object)
{
    register uint32_t stored_value __asm__("r2") = 2;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 8) = stored_value;
    register uint32_t stored_value_3 __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value_3));
    *(uint8_t *)(object + 9) = stored_value_3;
    return object;
}

/* VA 0x00478e0c, file offset 0x378e0c. Call at 0x0049885c. */
uintptr_t write_field_478e0c(uint8_t *object, uintptr_t value) __asm__("text_sub_478e0c");
ORIGINAL_TEXT(text_sub_478e0c)
uintptr_t write_field_478e0c(uint8_t *object, uintptr_t value)
{
    uint8_t field = *(uint8_t *)(object + 0x785);
    *(uint8_t *)value = field;
    return field;
}

/* VA 0x00478f90, file offset 0x378f90. Call at 0x00498b1c. */
uintptr_t write_field_478f90(uint8_t *object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_478f90");
ORIGINAL_TEXT(text_sub_478f90)
uintptr_t write_field_478f90(uint8_t *object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(uint16_t *)value = *(uint16_t *)(object + 0xe);
    *(uint16_t *)third = *(uint16_t *)(object + 0x10);
    uint16_t field_3 = *(uint16_t *)(object + 0x12);
    *(uint16_t *)fourth = field_3;
    return field_3;
}

/* VA 0x004796ac, file offset 0x3796ac. Function pointer at 0x0060f648. */
void * write_field_4796ac(uint8_t *object) __asm__("text_sub_4796ac");
ORIGINAL_TEXT(text_sub_4796ac)
void * write_field_4796ac(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    return object;
}

/* VA 0x004796c0, file offset 0x3796c0. Call at 0x001ac49c. */
uint32_t compute_value_4796c0(int arg_1) __asm__("text_sub_4796c0");
ORIGINAL_TEXT(text_sub_4796c0)
uint32_t compute_value_4796c0(int arg_1)
{
    uint32_t value_1;
    
    value_1 = *(uint32_t *)(arg_1 + 8);
    return value_1 << 0x18 | (value_1 >> 8 & 0xff) << 0x10 | (value_1 >> 0x10 & 0xff) << 8 | value_1 >> 0x18;
}

/* VA 0x0047aaa4, file offset 0x37aaa4. Call at 0x005505d4. */
uintptr_t read_field_47aaa4(void) __asm__("text_sub_47aaa4");
ORIGINAL_TEXT(text_sub_47aaa4)
uintptr_t read_field_47aaa4(void)
{
    return *(uint32_t *)(call_188fe8() + 0xc);
}

/* VA 0x00484314, file offset 0x384314. Call at 0x003cca84. */
uintptr_t adjust_value_484314(uintptr_t base) __asm__("text_sub_484314");
ORIGINAL_TEXT(text_sub_484314)
uintptr_t adjust_value_484314(uintptr_t base)
{
    return (*(uint32_t *)base & 0x3f);
}

/* VA 0x00484894, file offset 0x384894. Call at 0x00484c08. */
uint32_t read_nullable_field_484894(int arg_1) __asm__("text_sub_484894");
ORIGINAL_TEXT(text_sub_484894)
uint32_t read_nullable_field_484894(int arg_1)
{
    uint32_t value_1;
    
    value_1 = 0;
    if (*(int *)(arg_1 + 4) != 0) {
        value_1 = *(uint32_t *)(*(int *)(arg_1 + 4) + 8);
    }
    return value_1;
}

/* VA 0x004848a4, file offset 0x3848a4. Call at 0x002606b0. */
uint8_t read_nullable_field_4848a4(int arg_1) __asm__("text_sub_4848a4");
ORIGINAL_TEXT(text_sub_4848a4)
uint8_t read_nullable_field_4848a4(int arg_1)
{
    uint8_t value_1;
    
    value_1 = 0;
    if (*(int *)(arg_1 + 4) != 0) {
        value_1 = *(uint8_t *)(*(int *)(arg_1 + 4) + 5);
    }
    return value_1;
}

/* VA 0x00484b88, file offset 0x384b88. Call at 0x00484bac. */
uintptr_t read_field_484b88(const uint8_t *object) __asm__("text_sub_484b88");
ORIGINAL_TEXT(text_sub_484b88)
uintptr_t read_field_484b88(const uint8_t *object)
{
    return *(uint32_t *)((object + 0x1000) + 0x150);
}

/* VA 0x00485180, file offset 0x385180. Function pointer at 0x00615d38. */
uintptr_t adjust_value_485180(uintptr_t base) __asm__("text_sub_485180");
ORIGINAL_TEXT(text_sub_485180)
uintptr_t adjust_value_485180(uintptr_t base)
{
    return base + 4;
}

/* VA 0x00485284, file offset 0x385284. Call at 0x002a6138. */
uint16_t read_nullable_field_485284(int arg_1) __asm__("text_sub_485284");
ORIGINAL_TEXT(text_sub_485284)
uint16_t read_nullable_field_485284(int arg_1)
{
    uint16_t value_1;
    
    value_1 = 0;
    if (*(int *)(arg_1 + 8) != 0) {
        value_1 = *(uint16_t *)(*(int *)(arg_1 + 8) + 10);
    }
    return value_1;
}

/* VA 0x004853ac, file offset 0x3853ac. Call at 0x002a6218. */
uint16_t read_nullable_field_4853ac(int arg_1) __asm__("text_sub_4853ac");
ORIGINAL_TEXT(text_sub_4853ac)
uint16_t read_nullable_field_4853ac(int arg_1)
{
    uint16_t value_1;
    
    value_1 = 0;
    if (*(int *)(arg_1 + 0xc) != 0) {
        value_1 = *(uint16_t *)(*(int *)(arg_1 + 0xc) + 0xc);
    }
    return value_1;
}

/* VA 0x00487758, file offset 0x387758. Call at 0x002b5b78. */
uint32_t read_nullable_field_487758(int arg_1) __asm__("text_sub_487758");
ORIGINAL_TEXT(text_sub_487758)
uint32_t read_nullable_field_487758(int arg_1)
{
    uint32_t value_1;
    
    value_1 = 0;
    if (*(uint32_t **)(arg_1 + 8) != (uint32_t *)0x0) {
        value_1 = **(uint32_t **)(arg_1 + 8);
    }
    return value_1;
}

/* VA 0x0048bc1c, file offset 0x38bc1c. Call at 0x003ac468. */
uintptr_t adjust_value_48bc1c(uintptr_t base) __asm__("text_sub_48bc1c");
ORIGINAL_TEXT(text_sub_48bc1c)
uintptr_t adjust_value_48bc1c(uintptr_t base)
{
    return (*(uint32_t *)(base + 4) - 1);
}

/* VA 0x0048d344, file offset 0x38d344. App::FieldMenu::PlayData::GetRideParam() const. */
ORIGINAL_TEXT(text_app_fieldmenu_playdata_getrideparam_48d344)
uintptr_t text_app_fieldmenu_playdata_getrideparam_48d344(uintptr_t base)
{
    return base + 0x2a;
}

/* VA 0x0048d34c, file offset 0x38d34c. app::ui::UIResponder::IsInputEnabled() const. */
ORIGINAL_TEXT(text_app_ui_uiresponder_isinputenabled_48d34c)
uintptr_t text_app_ui_uiresponder_isinputenabled_48d34c(const uint8_t *object)
{
    return *(int8_t *)(object + 0x2d);
}

/* VA 0x0048d460, file offset 0x38d460. app::ui::UIView::IsVisible() const. */
ORIGINAL_TEXT(text_app_ui_uiview_isvisible_48d460)
uintptr_t text_app_ui_uiview_isvisible_48d460(const uint8_t *object)
{
    return *(int8_t *)(object + 0x6c);
}

/* VA 0x0048d55c, file offset 0x38d55c. Call at 0x00441b1c. */
uint32_t compute_value_48d55c(int arg_1) __asm__("text_sub_48d55c");
ORIGINAL_TEXT(text_sub_48d55c)
uint32_t compute_value_48d55c(int arg_1)
{
    return *(uint32_t *)(arg_1 + 8) >> 1;
}

/* VA 0x0048d604, file offset 0x38d604. app::tool::LytTexData::GetTexInfo() const. */
ORIGINAL_TEXT(text_app_tool_lyttexdata_gettexinfo_48d604)
uintptr_t text_app_tool_lyttexdata_gettexinfo_48d604(uintptr_t base)
{
    return base + 8;
}

/* VA 0x0048e354, file offset 0x38e354. app::tool::ScrollPaneManager::GetScrollValue() const. */
ORIGINAL_TEXT(text_app_tool_scrollpanemanager_getscrollvalue_48e354)
uintptr_t text_app_tool_scrollpanemanager_getscrollvalue_48e354(const uint8_t *object)
{
    return *(int16_t *)(object + 0xe0);
}

/* VA 0x00492bb0, file offset 0x392bb0. Call at 0x004928e8. */
uintptr_t adjust_value_492bb0(uintptr_t base) __asm__("text_sub_492bb0");
ORIGINAL_TEXT(text_sub_492bb0)
uintptr_t adjust_value_492bb0(uintptr_t base)
{
    return (call_4917f0(*(uint32_t *)(base + 0xc)) ^ 1);
}

/* VA 0x00497fa0, file offset 0x397fa0. gfl2::ui::TouchPanel::IsTouchRelease() const. */
ORIGINAL_TEXT(text_gfl2_ui_touchpanel_istouchrelease_497fa0)
uintptr_t text_gfl2_ui_touchpanel_istouchrelease_497fa0(uintptr_t base)
{
    return *(int8_t *)(call_1054dc(base) + 0xa);
}

/* VA 0x00497fb0, file offset 0x397fb0. gfl2::ui::TouchPanel::IsTouchTrigger() const. */
ORIGINAL_TEXT(text_gfl2_ui_touchpanel_istouchtrigger_497fb0)
uintptr_t text_gfl2_ui_touchpanel_istouchtrigger_497fb0(uintptr_t base)
{
    return *(int8_t *)(call_1054dc(base) + 9);
}

/* VA 0x0049814c, file offset 0x39814c. gfl2::ui::TouchPanel::GetX() const. */
ORIGINAL_TEXT(text_gfl2_ui_touchpanel_getx_49814c)
uintptr_t text_gfl2_ui_touchpanel_getx_49814c(uintptr_t base)
{
    return *(uint16_t *)(call_1054dc(base));
}

/* VA 0x0049815c, file offset 0x39815c. gfl2::ui::TouchPanel::GetY() const. */
ORIGINAL_TEXT(text_gfl2_ui_touchpanel_gety_49815c)
uintptr_t text_gfl2_ui_touchpanel_gety_49815c(uintptr_t base)
{
    return *(uint16_t *)(call_1054dc(base) + 2);
}

/* VA 0x004981e0, file offset 0x3981e0. gfl2::ui::TouchPanel::IsTouch() const. */
ORIGINAL_TEXT(text_gfl2_ui_touchpanel_istouch_4981e0)
uintptr_t text_gfl2_ui_touchpanel_istouch_4981e0(uintptr_t base)
{
    return *(int8_t *)(call_1054dc(base) + 8);
}

/* VA 0x00498220, file offset 0x398220. gfl2::ui::TouchPanel::GetPrevX() const. */
ORIGINAL_TEXT(text_gfl2_ui_touchpanel_getprevx_498220)
uintptr_t text_gfl2_ui_touchpanel_getprevx_498220(uintptr_t base)
{
    return *(uint16_t *)(call_1054dc(base) + 4);
}

/* VA 0x00498230, file offset 0x398230. gfl2::ui::TouchPanel::GetPrevY() const. */
ORIGINAL_TEXT(text_gfl2_ui_touchpanel_getprevy_498230)
uintptr_t text_gfl2_ui_touchpanel_getprevy_498230(uintptr_t base)
{
    return *(uint16_t *)(call_1054dc(base) + 6);
}

/* VA 0x004983e8, file offset 0x3983e8. gfl2::ui::VectorDevice::GetTrigger() const. */
ORIGINAL_TEXT(text_gfl2_ui_vectordevice_gettrigger_4983e8)
uintptr_t text_gfl2_ui_vectordevice_gettrigger_4983e8(uintptr_t base)
{
    return *(uint32_t *)(call_1054dc(base) + 0xc);
}

/* VA 0x00498720, file offset 0x398720. Call at 0x002e69c8. */
uintptr_t read_field_498720(uintptr_t base) __asm__("text_sub_498720");
ORIGINAL_TEXT(text_sub_498720)
uintptr_t read_field_498720(uintptr_t base)
{
    return *(uint32_t *)(call_1054dc(base) + 8);
}

/* VA 0x004988b8, file offset 0x3988b8. Function pointer at 0x00619b98. */
uintptr_t adjust_value_4988b8(uintptr_t base) __asm__("text_sub_4988b8");
ORIGINAL_TEXT(text_sub_4988b8)
uintptr_t adjust_value_4988b8(uintptr_t base)
{
    return base + 0xc;
}

/* VA 0x00499130, file offset 0x399130. gfl2::ui::Gyroscope::IsValid() const. */
ORIGINAL_TEXT(text_gfl2_ui_gyroscope_isvalid_499130)
uintptr_t text_gfl2_ui_gyroscope_isvalid_499130(uintptr_t base)
{
    return *(int8_t *)(call_1054dc(base));
}

/* VA 0x00499140, file offset 0x399140. gfl2::ui::Gyroscope::GetAngle() const. */
ORIGINAL_TEXT(text_gfl2_ui_gyroscope_getangle_499140)
uintptr_t text_gfl2_ui_gyroscope_getangle_499140(uintptr_t base)
{
    return (call_1054dc(base) + 0x10);
}

/* VA 0x00499150, file offset 0x399150. gfl2::ui::Gyroscope::GetSpeed() const. */
ORIGINAL_TEXT(text_gfl2_ui_gyroscope_getspeed_499150)
uintptr_t text_gfl2_ui_gyroscope_getspeed_499150(uintptr_t base)
{
    return (call_1054dc(base) + 4);
}

/* VA 0x0049a964, file offset 0x39a964. Call at 0x003bed94. */
uintptr_t write_field_49a964(uint8_t *object, uintptr_t value, uintptr_t third) __asm__("text_sub_49a964");
ORIGINAL_TEXT(text_sub_49a964)
uintptr_t write_field_49a964(uint8_t *object, uintptr_t value, uintptr_t third)
{
    *(uint32_t *)value = *(uint8_t *)(object + 0x23);
    uint8_t field_2 = *(uint8_t *)(object + 0x2a);
    *(uint32_t *)third = field_2;
    return field_2;
}

/* VA 0x0049b7c0, file offset 0x39b7c0. Call at 0x003f0528. */
uint8_t read_nullable_field_49b7c0(int arg_1) __asm__("text_sub_49b7c0");
ORIGINAL_TEXT(text_sub_49b7c0)
uint8_t read_nullable_field_49b7c0(int arg_1)
{
    uint8_t value_1;
    
    value_1 = 0;
    if (*(uint8_t **)(arg_1 + 0x10) != (uint8_t *)0x0) {
        value_1 = **(uint8_t **)(arg_1 + 0x10);
    }
    return value_1;
}

/* VA 0x0049b834, file offset 0x39b834. Call at 0x003f0554. */
uint32_t read_nullable_field_49b834(int arg_1) __asm__("text_sub_49b834");
ORIGINAL_TEXT(text_sub_49b834)
uint32_t read_nullable_field_49b834(int arg_1)
{
    uint32_t value_1;
    
    value_1 = 0;
    if (*(int *)(arg_1 + 0x10) != 0) {
        value_1 = *(uint32_t *)(*(int *)(arg_1 + 0x10) + 0xc);
    }
    return value_1;
}

/* VA 0x0049cfac, file offset 0x39cfac. Field::FieldScript::FieldScriptSystem::IsCreated() const. */
ORIGINAL_TEXT(text_field_fieldscript_fieldscriptsystem_iscreated_49cfac)
uintptr_t text_field_fieldscript_fieldscriptsystem_iscreated_49cfac(const uint8_t *object)
{
    return *(int8_t *)(object + 0x4c);
}

/* VA 0x004a0c7c, file offset 0x3a0c7c. Call at 0x004a0328. */
uintptr_t adjust_value_4a0c7c(uintptr_t base, uintptr_t value) __asm__("text_sub_4a0c7c");
ORIGINAL_TEXT(text_sub_4a0c7c)
uintptr_t adjust_value_4a0c7c(uintptr_t base, uintptr_t value)
{
    return (*(uint32_t *)(base + 0xc) + ((value + (value << 1)) << 2));
}

/* VA 0x004a0d90, file offset 0x3a0d90. Call at 0x004a0308. */
uintptr_t adjust_value_4a0d90(uintptr_t base) __asm__("text_sub_4a0d90");
ORIGINAL_TEXT(text_sub_4a0d90)
uintptr_t adjust_value_4a0d90(uintptr_t base)
{
    return (*(uint32_t *)(base + 4) & 3);
}

/* VA 0x004a0d9c, file offset 0x3a0d9c. Call at 0x004a031c. */
uint32_t compute_value_4a0d9c(uint32_t *arg_1) __asm__("text_sub_4a0d9c");
ORIGINAL_TEXT(text_sub_4a0d9c)
uint32_t compute_value_4a0d9c(uint32_t *arg_1)
{
    return *arg_1 >> 0x12;
}

/* VA 0x004a0da8, file offset 0x3a0da8. Call at 0x004a0498. */
int compute_value_4a0da8(int *arg_1) __asm__("text_sub_4a0da8");
ORIGINAL_TEXT(text_sub_4a0da8)
int compute_value_4a0da8(int *arg_1)
{
    return (*arg_1 << 0xe) >> 0xe;
}

/* VA 0x004a1718, file offset 0x3a1718. Call at 0x003b9da4. */
uintptr_t adjust_value_4a1718(uintptr_t base) __asm__("text_sub_4a1718");
ORIGINAL_TEXT(text_sub_4a1718)
uintptr_t adjust_value_4a1718(uintptr_t base)
{
    return (*(uint32_t *)(base + 0x2c) & 0x1f);
}

/* VA 0x004a1724, file offset 0x3a1724. Call at 0x004a0340. */
uintptr_t adjust_value_4a1724(uintptr_t base) __asm__("text_sub_4a1724");
ORIGINAL_TEXT(text_sub_4a1724)
uintptr_t adjust_value_4a1724(uintptr_t base)
{
    return (*(uint32_t *)(base + 0x28) & 1);
}

/* VA 0x004a2fd4, file offset 0x3a2fd4. System::CTR::CountryNameCache::GetUnkownCountryName() const. */
ORIGINAL_TEXT(text_system_ctr_countrynamecache_getunkowncountryname_4a2fd4)
uintptr_t text_system_ctr_countrynamecache_getunkowncountryname_4a2fd4(uintptr_t base)
{
    return ((base + 0x8000) + 4);
}

/* VA 0x004a3100, file offset 0x3a3100. System::Skybox::Skybox::IsEnable() const. */
ORIGINAL_TEXT(text_system_skybox_skybox_isenable_4a3100)
uintptr_t text_system_skybox_skybox_isenable_4a3100(const uint8_t *object)
{
    return *(int8_t *)(object + 0x28);
}

/* VA 0x004a32e0, file offset 0x3a32e0. Function pointer at 0x0061cd00. */
uintptr_t adjust_value_4a32e0(uintptr_t base) __asm__("text_sub_4a32e0");
ORIGINAL_TEXT(text_sub_4a32e0)
uintptr_t adjust_value_4a32e0(uintptr_t base)
{
    return base + 8;
}

/* VA 0x004a3418, file offset 0x3a3418. Call at 0x00405694. */
uintptr_t adjust_value_4a3418(uintptr_t base) __asm__("text_sub_4a3418");
ORIGINAL_TEXT(text_sub_4a3418)
uintptr_t adjust_value_4a3418(uintptr_t base)
{
    return (*(uint32_t *)((base + 0x1000) + 0x90) + 0x74);
}

/* VA 0x004a6614, file offset 0x3a6614. trainer::TrainerTypeData::GetSex() const. */
ORIGINAL_TEXT(text_trainer_trainertypedata_getsex_4a6614)
uintptr_t text_trainer_trainertypedata_getsex_4a6614(uintptr_t base)
{
    return (*(uint8_t *)(base + 4) & 3);
}

/* VA 0x004a6b50, file offset 0x3a6b50. PokeTool::PokeModelSystem::GetPokeShaderPathNum() const. */
ORIGINAL_TEXT(text_poketool_pokemodelsystem_getpokeshaderpathnum_4a6b50)
uintptr_t text_poketool_pokemodelsystem_getpokeshaderpathnum_4a6b50(uintptr_t base)
{
    return (*(uint32_t *)(base + 0x3c) + 1);
}

/* VA 0x004a7bf8, file offset 0x3a7bf8. Call at 0x003f2d88. */
uintptr_t write_field_4a7bf8(uint8_t *object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_sub_4a7bf8");
ORIGINAL_TEXT(text_sub_4a7bf8)
uintptr_t write_field_4a7bf8(uint8_t *object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    *(uint32_t *)value = *(uint32_t *)(object + 0x128);
    *(uint32_t *)third = *(uint32_t *)(object + 0x12c);
    uint32_t field_3 = *(uint32_t *)(object + 0x130);
    *(uint32_t *)fourth = field_3;
    return field_3;
}

/* VA 0x004ac1e0, file offset 0x3ac1e0. Function pointer at 0x00614804. */
void * write_field_4ac1e0(uint8_t *object, uintptr_t value, uintptr_t third) __asm__("text_sub_4ac1e0");
ORIGINAL_TEXT(text_sub_4ac1e0)
void * write_field_4ac1e0(uint8_t *object, uintptr_t value, uintptr_t third)
{
    *(uint32_t *)(object + 0xf4) = third;
    return object;
}

/* VA 0x004acf4c, file offset 0x3acf4c. Function pointer at 0x00616380. */
uintptr_t adjust_value_4acf4c(uintptr_t base) __asm__("text_sub_4acf4c");
ORIGINAL_TEXT(text_sub_4acf4c)
uintptr_t adjust_value_4acf4c(uintptr_t base)
{
    return (call_2b6a98(base) - 0xc);
}

/* VA 0x004afa74, file offset 0x3afa74. Function pointer at 0x006175a0. */
uintptr_t write_field_4afa74(uintptr_t base) __asm__("text_sub_4afa74");
ORIGINAL_TEXT(text_sub_4afa74)
uintptr_t write_field_4afa74(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(base - 0x14) = stored_value;
    return base;
}

/* VA 0x004afafc, file offset 0x3afafc. Function pointer at 0x00617738. */
void * write_field_4afafc(uint8_t *object) __asm__("text_sub_4afafc");
ORIGINAL_TEXT(text_sub_4afafc)
void * write_field_4afafc(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x4e) = stored_value;
    return object;
}

/* VA 0x004afb08, file offset 0x3afb08. Function pointer at 0x00617898. */
uintptr_t write_field_4afb08(uintptr_t base) __asm__("text_sub_4afb08");
ORIGINAL_TEXT(text_sub_4afb08)
uintptr_t write_field_4afb08(uintptr_t base)
{
    uint32_t field = *(uint32_t *)(base + 0x18);
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(field + 0xe4) = stored_value;
    *(uint32_t *)(base - 0x14) = stored_value;
    return base;
}

/* VA 0x004afdf8, file offset 0x3afdf8. Function pointer at 0x0061c2c4. */
uintptr_t write_field_4afdf8(uintptr_t base) __asm__("text_sub_4afdf8");
ORIGINAL_TEXT(text_sub_4afdf8)
uintptr_t write_field_4afdf8(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 2;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(base - 4) = stored_value;
    return base;
}

/* VA 0x004b07e8, file offset 0x3b07e8. Function pointer at 0x0061c3c8. */
uintptr_t write_field_4b07e8(uintptr_t base) __asm__("text_sub_4b07e8");
ORIGINAL_TEXT(text_sub_4b07e8)
uintptr_t write_field_4b07e8(uintptr_t base)
{
    register uint32_t stored_value __asm__("r1") = 5;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(base - 8) = stored_value;
    return base;
}

/* VA 0x004b15b0, file offset 0x3b15b0. Function pointer at 0x0061d0ec. */
void * write_field_4b15b0(uint8_t *object) __asm__("text_sub_4b15b0");
ORIGINAL_TEXT(text_sub_4b15b0)
void * write_field_4b15b0(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x16f) = stored_value;
    return object;
}

/* VA 0x004b15bc, file offset 0x3b15bc. Function pointer at 0x0061d100. */
void * write_field_4b15bc(uint8_t *object) __asm__("text_sub_4b15bc");
ORIGINAL_TEXT(text_sub_4b15bc)
void * write_field_4b15bc(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x170) = stored_value;
    return object;
}

/* VA 0x004b15d4, file offset 0x3b15d4. Function pointer at 0x0061d17c. */
void * write_field_4b15d4(uint8_t *object) __asm__("text_sub_4b15d4");
ORIGINAL_TEXT(text_sub_4b15d4)
void * write_field_4b15d4(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0xc) = stored_value;
    return object;
}

/* VA 0x004b16a4, file offset 0x3b16a4. Function pointer at 0x0061d234. */
void * write_field_4b16a4(uint8_t *object) __asm__("text_sub_4b16a4");
ORIGINAL_TEXT(text_sub_4b16a4)
void * write_field_4b16a4(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0xcc) = stored_value;
    return object;
}

/* VA 0x004b16b0, file offset 0x3b16b0. Function pointer at 0x0061d238. */
void * write_field_4b16b0(uint8_t *object) __asm__("text_sub_4b16b0");
ORIGINAL_TEXT(text_sub_4b16b0)
void * write_field_4b16b0(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0xcd) = stored_value;
    return object;
}

/* VA 0x004b16bc, file offset 0x3b16bc. Function pointer at 0x0061d23c. */
void * write_field_4b16bc(uint8_t *object) __asm__("text_sub_4b16bc");
ORIGINAL_TEXT(text_sub_4b16bc)
void * write_field_4b16bc(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0xce) = stored_value;
    return object;
}

/* VA 0x004b1e38, file offset 0x3b1e38. Function pointer at 0x0061c58c. */
void * write_field_4b1e38(uint8_t *object) __asm__("text_sub_4b1e38");
ORIGINAL_TEXT(text_sub_4b1e38)
void * write_field_4b1e38(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 1;
    __asm__("" : "+r"(stored_value));
    *(uint8_t *)(object + 0x50) = stored_value;
    return object;
}

/* VA 0x004b3e8c, file offset 0x3b3e8c. Function pointer at 0x0061ee08. */
void * write_field_4b3e8c(uint8_t *object) __asm__("text_sub_4b3e8c");
ORIGINAL_TEXT(text_sub_4b3e8c)
void * write_field_4b3e8c(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x1c) = stored_value;
    return object;
}

/* VA 0x004b3ea0, file offset 0x3b3ea0. Function pointer at 0x0061edf8. */
uintptr_t adjust_value_4b3ea0(uintptr_t base) __asm__("text_sub_4b3ea0");
ORIGINAL_TEXT(text_sub_4b3ea0)
uintptr_t adjust_value_4b3ea0(uintptr_t base)
{
    return base - 8;
}

/* VA 0x00555a2c, file offset 0x455a2c. */
void * write_field_555a2c(uint8_t *object) __asm__("text_sub_555a2c");
ORIGINAL_TEXT(text_sub_555a2c)
void * write_field_555a2c(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    return object;
}

/* VA 0x0057fbcc, file offset 0x47fbcc. */
void * write_field_57fbcc(uint8_t *object) __asm__("text_sub_57fbcc");
ORIGINAL_TEXT(text_sub_57fbcc)
void * write_field_57fbcc(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    *(uint32_t *)(object + 0xc) = stored_value;
    *(uint32_t *)(object + 0x10) = stored_value;
    return object;
}

/* VA 0x0057ff40, file offset 0x47ff40. */
ORIGINAL_TEXT(text_small_state_reset_57ff40)
void * text_small_state_reset_57ff40(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    *(uint32_t *)(object + 0xc) = stored_value;
    *(uint32_t *)(object + 0x10) = stored_value;
    *(uint32_t *)(object + 0x14) = stored_value;
    *(uint32_t *)(object + 0x18) = stored_value;
    *(uint32_t *)(object + 0x1c) = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    *(uint8_t *)(object + 0x20) = stored_value;
    return object;
}

/* VA 0x0057fffc, file offset 0x47fffc. */
ORIGINAL_TEXT(text_small_state_reset_57fffc)
void * text_small_state_reset_57fffc(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)object = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    *(uint32_t *)(object + 8) = stored_value;
    *(uint8_t *)(object + 0xc) = stored_value;
    return object;
}

/* VA 0x00581394, file offset 0x481394. */
void * write_field_581394(uint8_t *object) __asm__("text_sub_581394");
ORIGINAL_TEXT(text_sub_581394)
void * write_field_581394(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(object + 0x30) = stored_value;
    return object;
}

/* VA 0x005896c0, file offset 0x4896c0. Function pointer at 0x0061a4f4. */
uintptr_t adjust_value_5896c0(uintptr_t base) __asm__("text_sub_5896c0");
ORIGINAL_TEXT(text_sub_5896c0)
uintptr_t adjust_value_5896c0(uintptr_t base)
{
    return base + 8;
}

/* VA 0x005896c8, file offset 0x4896c8. Function pointer at 0x0061a4f0. */
uintptr_t adjust_value_5896c8(uintptr_t base) __asm__("text_sub_5896c8");
ORIGINAL_TEXT(text_sub_5896c8)
uintptr_t adjust_value_5896c8(uintptr_t base)
{
    return base + 4;
}

/* VA 0x005896d0, file offset 0x4896d0. Function pointer at 0x0061a4ec. */
uintptr_t adjust_value_5896d0(uintptr_t base) __asm__("text_closed_leaf_5896d0");
ORIGINAL_TEXT(text_closed_leaf_5896d0)
uintptr_t adjust_value_5896d0(uintptr_t base)
{
    return base + 0xc;
}

/* VA 0x0058b9b0, file offset 0x48b9b0. */
void * write_field_58b9b0(uint8_t *object) __asm__("text_sub_58b9b0");
ORIGINAL_TEXT(text_sub_58b9b0)
void * write_field_58b9b0(uint8_t *object)
{
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint16_t *)object = stored_value;
    *(uint32_t *)(object + 4) = stored_value;
    return object;
}
