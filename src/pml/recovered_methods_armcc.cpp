#include "runtime/original_text.h"
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

extern "C" {

extern uint32_t call_314110(uint32_t, uint32_t, uint32_t, uint32_t) __asm__("text_sub_314110");
extern uint32_t call_318aa8(uint32_t, uint32_t) __asm__("text_sub_318aa8");
extern uint32_t call_318e38(uint32_t) __asm__("text_sub_318e38");
extern uint32_t call_3195a8(uint32_t) __asm__("text_sub_3195a8");
extern uint32_t call_319d88(uint32_t, uint32_t, uint32_t) __asm__("text_sub_319d88");
extern uint32_t call_31c764_abi_1(uint32_t, uint32_t) __asm__("text_sub_31c764");
extern uint32_t call_31def8(uint32_t, uint32_t, uint32_t) __asm__("text_sub_31def8");
extern uint32_t call_31e5fc(uint32_t, uint32_t) __asm__("text_pml_wazadata_getparam_31e5fc");
extern uint32_t call_491210(uint32_t) __asm__("text_pml_pokepara_coreparam_getpersonalrnd_491210");
extern uint32_t call_4920c4(uint32_t, uint32_t) __asm__("text_pml_pokepara_coreparam_endfastmode_4920c4");
extern uint32_t call_49255c(uint32_t) __asm__("text_pml_pokepara_coreparam_startfastmode_49255c");
extern uint32_t call_493c04(uint32_t, uint32_t, uint32_t) __asm__("text_pml_pokeparty_getmembercountex_493c04");
extern uintptr_t call_31679c(uintptr_t) __asm__("text_pml_personal_getminexp_31679c");
extern uintptr_t call_4909e8(uintptr_t) __asm__("text_sub_4909e8");
extern uintptr_t call_490a14(uintptr_t) __asm__("text_sub_490a14");
extern uintptr_t call_490afc(uintptr_t) __asm__("text_sub_490afc");
extern uintptr_t call_49103c(uintptr_t) __asm__("text_sub_49103c");
extern uintptr_t call_491824(uintptr_t) __asm__("text_sub_491824");
extern uintptr_t call_491a14(uintptr_t) __asm__("text_sub_491a14");
extern uintptr_t call_491be4(uintptr_t) __asm__("text_sub_491be4");
extern uintptr_t call_491ce8(uintptr_t) __asm__("text_sub_491ce8");
extern uintptr_t call_491ef8(uintptr_t) __asm__("pokemon_core_data_get_form_no");
extern uintptr_t call_491f88(uintptr_t) __asm__("text_sub_491f88");
extern uintptr_t call_491fb4(uintptr_t) __asm__("text_sub_491fb4");
extern unsigned char data_vtable_6185bc[] __asm__("vtable_6185bc");
extern void call_1074bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_runtime_terminal_callback_loop_1074bc");
extern void call_315158(uintptr_t, uintptr_t) __asm__("text_pml_personal_loadgrowtable_315158");
extern void call_317d8c(uintptr_t, uintptr_t) __asm__("text_pml_pokepara_pokemonparam_copyfrom_317d8c");
extern void call_319834(uintptr_t, uintptr_t) __asm__("text_sub_319834");
extern void call_31a828(uintptr_t, uintptr_t) __asm__("text_sub_31a828");
extern void call_31bb4c(uintptr_t, uintptr_t) __asm__("text_pml_pokepara_coreparam_changeformno_31bb4c");
extern void call_31c764_abi_2(uintptr_t, uintptr_t) __asm__("text_sub_31c764");
extern void call_490e40(uintptr_t, uintptr_t) __asm__("text_sub_490e40");

/* VA 0x0031423c, file offset 0x21423c. Named RomFS export. */
uint32_t forward_to_method_31423c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth) __asm__("text_pml_battle_typeaffinity_calcaffinityabout_31423c");
ORIGINAL_TEXT(text_pml_battle_typeaffinity_calcaffinityabout_31423c)
uint32_t forward_to_method_31423c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t v0 = call_314110(first, second, third, fourth);
    if (v0 > 7) {
        return 2;
    }
    if (v0 == 7) {
        return 1;
    }
    return (v0 != 0 ? 3 : v0);
}

/* VA 0x00314264, file offset 0x214264. Named RomFS export. */
uint32_t update_or_read_fields_314264(uint32_t first) __asm__("text_pml_battle_typeaffinity_convaboutaffinity_314264");
ORIGINAL_TEXT(text_pml_battle_typeaffinity_convaboutaffinity_314264)
uint32_t update_or_read_fields_314264(uint32_t first)
{
    if (first > 7) {
        return 2;
    }
    if (first == 7) {
        return 1;
    }
    return (first != 0 ? 3 : first);
}

/* VA 0x00317ea4, file offset 0x217ea4. Named RomFS export. */
uint32_t forward_to_method_317ea4(uint32_t first, uint32_t second, uint32_t third) __asm__("text_pml_pokepara_pokemonparam_pokemonparam_317ea4");
ORIGINAL_TEXT(text_pml_pokepara_pokemonparam_pokemonparam_317ea4)
uint32_t forward_to_method_317ea4(uint32_t first, uint32_t second, uint32_t third)
{
    uint32_t v0 = call_31def8(first, second, third);
    *(uint32_t *)((uint8_t *)v0) = (uint32_t)((uint8_t *)((uintptr_t)data_vtable_6185bc));
    uint32_t v2 = call_491210(v0);
    uint32_t v3 = call_318aa8(second, v2);
    *(uint32_t *)((uint8_t *)v0 + 8) = v3;
    call_319d88(*(uint32_t *)((uint8_t *)v0 + 12), *(uint32_t *)((uint8_t *)v0 + 4), v3);
    uint32_t v6 = call_49255c(v0);
    call_3195a8(*(uint32_t *)((uint8_t *)v0 + 12));
    call_31c764_abi_1(v0, (uint32_t)1);
    call_318e38(v0);
    call_4920c4(v0, v6);
    return v0;
}

/* VA 0x0031c4d4, file offset 0x21c4d4. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_setfamiliarity_31c4d4)
void text_pml_pokepara_coreparam_setfamiliarity_31c4d4(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = *(const uint32_t *)(first + 0xc);
    condition_left = second;
    condition_right = 0xff;
    if (condition_left <= condition_right) {
        goto block_14;
    }
    second = 0xff;
    call_319834(first, second);
    return;
    block_14:
    second = second & 0xff;
    call_319834(first, second);
    return;
}

/* VA 0x0031c664, file offset 0x21c664. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_resetmegaevolve_31c664)
void text_pml_pokepara_coreparam_resetmegaevolve_31c664(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0xc);
    first = call_490afc(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_3c;
    }
    first = *(const uint32_t *)(saved_first + 0xc);
    first = call_491824(first);
    second = first;
    first = saved_first;
    call_31bb4c(first, second);
    first = *(const uint32_t *)(saved_first + 0xc);
    second = 0;
    call_490e40(first, second);
    return;
    block_3c:
    return;
}

/* VA 0x0031d6c4, file offset 0x21d6c4. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_addexp_31d6c4)
void text_pml_pokepara_coreparam_addexp_31d6c4(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t saved_third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0xc);
    saved_second = second;
    first = call_491be4(first);
    saved_second = saved_second + first;
    first = *(const uint32_t *)(saved_first + 0xc);
    first = call_491f88(first);
    saved_third = first;
    first = *(const uint32_t *)(saved_first + 0xc);
    first = call_491ef8(first);
    second = first;
    first = saved_third;
    call_315158(first, second);
    first = 0x64;
    first = call_31679c(first);
    third = *(const uint32_t *)(saved_first + 0xc);
    condition_left = first;
    condition_right = saved_second;
    if (condition_left >= condition_right) {
        first = saved_second;
    }
    second = first;
    first = third;
    call_31a828(first, second);
    first = saved_first;
    second = 0;
    call_31c764_abi_2(first, second);
    return;
}

/* VA 0x0031e168, file offset 0x21e168. Named RomFS export. */
uint32_t forward_to_method_31e168(uint32_t first) __asm__("text_pml_wazadata_getcategory_31e168");
ORIGINAL_TEXT(text_pml_wazadata_getcategory_31e168)
uint32_t forward_to_method_31e168(uint32_t first)
{
    uint32_t v0 = call_31e5fc(first, (uint32_t)1);
    return (v0 & 0xFF);
}

/* VA 0x0031e1e8, file offset 0x21e1e8. Named RomFS export. */
uint32_t forward_to_method_31e1e8(uint32_t first) __asm__("text_pml_wazadata_isalwayshit_31e1e8");
ORIGINAL_TEXT(text_pml_wazadata_isalwayshit_31e1e8)
uint32_t forward_to_method_31e1e8(uint32_t first)
{
    uint32_t v0 = call_31e5fc(first, (uint32_t)0x1F);
    return (v0 != 0 ? 1 : v0);
}

/* VA 0x0031e200, file offset 0x21e200. Named RomFS export. */
uint32_t forward_to_method_31e200(uint32_t first) __asm__("text_pml_wazadata_getdamagetype_31e200");
ORIGINAL_TEXT(text_pml_wazadata_getdamagetype_31e200)
uint32_t forward_to_method_31e200(uint32_t first)
{
    uint32_t v0 = call_31e5fc(first, (uint32_t)2);
    return (v0 & 0xFF);
}

/* VA 0x0031e444, file offset 0x21e444. Named RomFS export. */
uint16_t forward_to_method_31e444(uint32_t first) __asm__("text_pml_wazadata_getzenryokuwazano_31e444");
ORIGINAL_TEXT(text_pml_wazadata_getzenryokuwazano_31e444)
uint16_t forward_to_method_31e444(uint32_t first)
{
    uint32_t v0 = call_31e5fc(first, (uint32_t)0x20);
    return (uint16_t)v0;
}

/* VA 0x0031e494, file offset 0x21e494. Named RomFS export. */
uint32_t forward_to_method_31e494(uint32_t first) __asm__("text_pml_wazadata_getzenryokuwazaeffect_31e494");
ORIGINAL_TEXT(text_pml_wazadata_getzenryokuwazaeffect_31e494)
uint32_t forward_to_method_31e494(uint32_t first)
{
    uint32_t v0 = call_31e5fc(first, (uint32_t)0x22);
    return (v0 & 0xFF);
}

/* VA 0x0031e524, file offset 0x21e524. Named RomFS export. */
uint32_t forward_to_method_31e524(uint32_t first) __asm__("text_pml_wazadata_gettype_31e524");
ORIGINAL_TEXT(text_pml_wazadata_gettype_31e524)
uint32_t forward_to_method_31e524(uint32_t first)
{
    uint32_t v0 = call_31e5fc(first, (uint32_t)0);
    return (v0 & 0xFF);
}

/* VA 0x0031e694, file offset 0x21e694. Named RomFS export. */
uint16_t forward_to_method_31e694(uint32_t first) __asm__("text_pml_wazadata_getpower_31e694");
ORIGINAL_TEXT(text_pml_wazadata_getpower_31e694)
uint16_t forward_to_method_31e694(uint32_t first)
{
    uint32_t v0 = call_31e5fc(first, (uint32_t)3);
    return (uint16_t)v0;
}

/* VA 0x0031e6a8, file offset 0x21e6a8. Named RomFS export. */
uint32_t forward_to_method_31e6a8(uint32_t first) __asm__("text_pml_wazadata_isdamage_31e6a8");
ORIGINAL_TEXT(text_pml_wazadata_isdamage_31e6a8)
uint32_t forward_to_method_31e6a8(uint32_t first)
{
    uint32_t v0 = call_31e5fc(first, (uint32_t)3);
    return (v0 != 0 ? 1 : v0);
}

/* VA 0x0031ef08, file offset 0x21ef08. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokeparty_getmemberpointer_31ef08)
uintptr_t text_pml_pokeparty_getmemberpointer_31ef08(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 6;
    if (condition_left < condition_right) {
        first = *(const uint32_t *)(first + (second << 2));
    }
    if (condition_left < condition_right) {
        return first;
    }
    third = 0;
    second = third;
    first = third;
    call_1074bc(first, second, third, fourth);
    first = 0;
    return first;
}

/* VA 0x0031f1e8, file offset 0x21f1e8. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokeparty_copyfrom_31f1e8)
void text_pml_pokeparty_copyfrom_31f1e8(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t saved_third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_third = first;
    saved_second = second;
    saved_first = 0;
    block_10:
    second = *(const uint32_t *)(saved_second + (saved_first << 2));
    first = *(const uint32_t *)(saved_third + (saved_first << 2));
    call_317d8c(first, second);
    saved_first = saved_first + 1;
    condition_left = saved_first;
    condition_right = 6;
    if (condition_left < condition_right) {
        goto block_10;
    }
    first = *(const uint8_t *)(saved_second + 0x18);
    *(uint8_t *)(saved_third + 0x18) = first;
    return;
}

/* VA 0x0031f35c, file offset 0x21f35c. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokeparty_pokeparty_31f35c)
uintptr_t text_pml_pokeparty_pokeparty_31f35c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t saved_third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = 0;
    saved_second = first;
    saved_third = saved_first;
    block_10:
    first = *(const uint32_t *)(saved_second + (saved_first << 2));
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 8);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    *(uint32_t *)(saved_second + (saved_first << 2)) = saved_third;
    block_2c:
    saved_first = saved_first + 1;
    condition_left = saved_first;
    condition_right = 6;
    if (condition_left < condition_right) {
        goto block_10;
    }
    first = saved_second;
    return first;
}

/* VA 0x0049206c, file offset 0x39206c. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_getseikaku_49206c)
uintptr_t text_pml_pokepara_coreparam_getseikaku_49206c(uintptr_t first)
{
    first = *(const uint32_t *)(first + 0xc);
    first = call_490a14(first);
    first = first & 0xff;
    return first;
}

/* VA 0x004923b4, file offset 0x3923b4. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_getparentsex_4923b4)
uintptr_t text_pml_pokepara_coreparam_getparentsex_4923b4(uintptr_t first)
{
    first = *(const uint32_t *)(first + 0xc);
    first = call_491fb4(first);
    first = first & 0xff;
    return first;
}

/* VA 0x004927bc, file offset 0x3927bc. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_havepokeruspast_4927bc)
uintptr_t text_pml_pokepara_coreparam_havepokeruspast_4927bc(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t condition_bits;

    saved_first = first;
    first = *(const uint32_t *)(first + 0xc);
    first = call_4909e8(first);
    condition_bits = first & 0xff;
    if (condition_bits == 0) {
        goto block_2c;
    }
    first = *(const uint32_t *)(saved_first + 0xc);
    first = call_4909e8(first);
    condition_bits = first & 0xf;
    if (condition_bits == 0) {
        first = 1;
    }
    if (condition_bits == 0) {
        goto block_30;
    }
    block_2c:
    first = 0;
    block_30:
    return first;
}

/* VA 0x00492dd4, file offset 0x392dd4. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_getsick_492dd4)
uintptr_t text_pml_pokepara_coreparam_getsick_492dd4(uintptr_t first)
{
    first = *(const uint32_t *)(first + 0xc);
    first = call_491ce8(first);
    first = first & 0xff;
    return first;
}

/* VA 0x00493470, file offset 0x393470. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_ishpzero_493470)
uintptr_t text_pml_pokepara_coreparam_ishpzero_493470(uintptr_t first)
{
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 0xc);
    first = call_49103c(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_2c;
    }
    first = *(const uint32_t *)(saved_first + 0xc);
    first = call_491a14(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 1;
    }
    if (condition_left != condition_right) {
        first = 0;
    }
    block_2c:
    return first;
}

/* VA 0x00493bcc, file offset 0x393bcc. Named RomFS export. */
void forward_to_method_493bcc(uint32_t first, uint32_t second) __asm__("text_pml_pokeparty_getmembercountex_493bcc");
ORIGINAL_TEXT(text_pml_pokeparty_getmembercountex_493bcc)
void forward_to_method_493bcc(uint32_t first, uint32_t second)
{
    call_493c04(first, second, (uint32_t)0);
}

/* VA 0x00493eb4, file offset 0x393eb4. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokeparty_getmemberpointerconst_493eb4)
uintptr_t text_pml_pokeparty_getmemberpointerconst_493eb4(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = second;
    condition_right = 6;
    if (condition_left < condition_right) {
        first = *(const uint32_t *)(first + (second << 2));
    }
    if (condition_left < condition_right) {
        return first;
    }
    third = 0;
    second = third;
    first = third;
    call_1074bc(first, second, third, fourth);
    first = 0;
    return first;
}

}
