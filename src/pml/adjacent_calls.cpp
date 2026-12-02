#include "runtime/original_text.h"
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

extern "C" {

extern uintptr_t call_31806c(uintptr_t, uintptr_t) __asm__("text_sub_31806c");
extern uintptr_t call_31e058(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_pml_pokepara_coreparam_coreparam_31e058");
extern uintptr_t call_4908b4(uintptr_t) __asm__("text_sub_4908b4");
extern uintptr_t call_490afc(uintptr_t) __asm__("text_sub_490afc");
extern uintptr_t call_491010(uintptr_t) __asm__("text_sub_491010");
extern uintptr_t call_491054(uintptr_t) __asm__("text_sub_491054");
extern uintptr_t call_4911bc(uintptr_t) __asm__("text_sub_4911bc");
extern uintptr_t call_4914b8(uintptr_t) __asm__("text_sub_4914b8");
extern uintptr_t call_4919bc(uintptr_t) __asm__("text_sub_4919bc");
extern uintptr_t call_491a68(uintptr_t) __asm__("text_sub_491a68");
extern uintptr_t call_491be4(uintptr_t) __asm__("text_sub_491be4");
extern uintptr_t call_491c44(uintptr_t) __asm__("text_sub_491c44");
extern uintptr_t call_491cac(uintptr_t) __asm__("text_sub_491cac");
extern uintptr_t call_491d80(uintptr_t) __asm__("text_sub_491d80");
extern uintptr_t call_491f88(uintptr_t) __asm__("text_sub_491f88");
extern void call_315fa0(uintptr_t) __asm__("text_pml_personal_loadmegaevolvetable_315fa0");
extern void call_3162c8(void) __asm__("text_pml_personal_getmegaevolveroutenum_3162c8");
extern void call_319e74(uintptr_t, uintptr_t) __asm__("text_sub_319e74");
extern void call_31a0bc(uintptr_t, uintptr_t) __asm__("text_sub_31a0bc");
extern void call_31a45c(uintptr_t, uintptr_t) __asm__("text_sub_31a45c");
extern void call_31a4b4(uintptr_t, uintptr_t) __asm__("text_sub_31a4b4");
extern void call_31aa40(uintptr_t, uintptr_t) __asm__("text_sub_31aa40");
extern void call_31aea0(uintptr_t, uintptr_t) __asm__("text_sub_31aea0");
extern void call_31aed8(uintptr_t, uintptr_t) __asm__("text_sub_31aed8");
extern void call_490d84(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_490d84");
extern void call_492728(uintptr_t) __asm__("text_pml_pokepara_coreparam_serialize_core_492728");

/* VA 0x003162b0, file offset 0x2162b0. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_getmegaformcount_3162b0)
void text_pml_pokepara_coreparam_getmegaformcount_3162b0(uintptr_t first)
{
    first = *(const uint32_t *)(first + 0xc);
    first = call_491f88(first);
    call_315fa0(first);
    call_3162c8();
    return;
}

/* VA 0x00318050, file offset 0x218050. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_getboxmark_318050)
uintptr_t text_pml_pokepara_coreparam_getboxmark_318050(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;

    first = *(const uint32_t *)(first + 0xc);
    saved_first = second;
    first = call_4908b4(first);
    second = saved_first;
    return call_31806c(first, second);
}

/* VA 0x00319e6c, file offset 0x219e6c. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_setcassetteversion_319e6c)
void text_pml_pokepara_coreparam_setcassetteversion_319e6c(uintptr_t first, uintptr_t second)
{
    first = *(const uint32_t *)(first + 0xc);
    call_319e74(first, second);
    return;
}

/* VA 0x0031a0b4, file offset 0x21a0b4. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_pokemonparam_deserialize_full_31a0b4)
void text_pml_pokepara_pokemonparam_deserialize_full_31a0b4(uintptr_t first, uintptr_t second)
{
    first = *(const uint32_t *)(first + 0xc);
    call_31a0bc(first, second);
    return;
}

/* VA 0x0031a430, file offset 0x21a430. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_sethp_31a430)
void text_pml_pokepara_coreparam_sethp_31a430(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_second = first;
    first = *(const uint32_t *)(first + 0xc);
    saved_first = second;
    first = call_491d80(first);
    condition_left = first;
    condition_right = saved_first;
    if (condition_left < condition_right) {
        saved_first = first;
    }
    first = *(const uint32_t *)(saved_second + 0xc);
    second = (uint16_t)(saved_first);
    call_31a45c(first, second);
    return;
}

/* VA 0x0031a4ac, file offset 0x21a4ac. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_setid_31a4ac)
void text_pml_pokepara_coreparam_setid_31a4ac(uintptr_t first, uintptr_t second)
{
    first = *(const uint32_t *)(first + 0xc);
    call_31a4b4(first, second);
    return;
}

/* VA 0x0031aa34, file offset 0x21aa34. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_recoversick_31aa34)
void text_pml_pokepara_coreparam_recoversick_31aa34(uintptr_t first)
{
    uintptr_t second;

    first = *(const uint32_t *)(first + 0xc);
    second = 0;
    call_31aa40(first, second);
    return;
}

/* VA 0x0031ae94, file offset 0x21ae94. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_removeitem_31ae94)
void text_pml_pokepara_coreparam_removeitem_31ae94(uintptr_t first)
{
    uintptr_t second;

    first = *(const uint32_t *)(first + 0xc);
    second = 0;
    call_31aea0(first, second);
    return;
}

/* VA 0x0031aecc, file offset 0x21aecc. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_setlangid_31aecc)
void text_pml_pokepara_coreparam_setlangid_31aecc(uintptr_t first, uintptr_t second)
{
    first = *(const uint32_t *)(first + 0xc);
    second = second & 0xff;
    call_31aed8(first, second);
    return;
}

/* VA 0x0031e054, file offset 0x21e054. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_pokemonparam_pokemonparam_31e054)
uintptr_t text_pml_pokepara_pokemonparam_pokemonparam_31e054(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    return call_31e058(first, second, third, fourth);
}

/* VA 0x00490af4, file offset 0x390af4. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_ismegaevolved_490af4)
uintptr_t text_pml_pokepara_coreparam_ismegaevolved_490af4(uintptr_t first)
{
    first = *(const uint32_t *)(first + 0xc);
    return call_490afc(first);
}

/* VA 0x00490d7c, file offset 0x390d7c. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_getnickname_490d7c)
void text_pml_pokepara_coreparam_getnickname_490d7c(uintptr_t first, uintptr_t second, uintptr_t third)
{
    first = *(const uint32_t *)(first + 0xc);
    call_490d84(first, second, third);
    return;
}

/* VA 0x00491008, file offset 0x391008. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_gettokuseino_491008)
uintptr_t text_pml_pokepara_coreparam_gettokuseino_491008(uintptr_t first)
{
    first = *(const uint32_t *)(first + 0xc);
    return call_491010(first);
}

/* VA 0x0049104c, file offset 0x39104c. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_havenickname_49104c)
uintptr_t text_pml_pokepara_coreparam_havenickname_49104c(uintptr_t first)
{
    first = *(const uint32_t *)(first + 0xc);
    return call_491054(first);
}

/* VA 0x004911b4, file offset 0x3911b4. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_getfamiliarity_4911b4)
uintptr_t text_pml_pokepara_coreparam_getfamiliarity_4911b4(uintptr_t first)
{
    first = *(const uint32_t *)(first + 0xc);
    return call_4911bc(first);
}

/* VA 0x004914b0, file offset 0x3914b0. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_getnadenadevalue_4914b0)
uintptr_t text_pml_pokepara_coreparam_getnadenadevalue_4914b0(uintptr_t first)
{
    first = *(const uint32_t *)(first + 0xc);
    return call_4914b8(first);
}

/* VA 0x004919b4, file offset 0x3919b4. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_getoriginalfamiliarity_4919b4)
uintptr_t text_pml_pokepara_coreparam_getoriginalfamiliarity_4919b4(uintptr_t first)
{
    first = *(const uint32_t *)(first + 0xc);
    return call_4919bc(first);
}

/* VA 0x00491a60, file offset 0x391a60. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_getid_491a60)
uintptr_t text_pml_pokepara_coreparam_getid_491a60(uintptr_t first)
{
    first = *(const uint32_t *)(first + 0xc);
    return call_491a68(first);
}

/* VA 0x00491bdc, file offset 0x391bdc. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_getexp_491bdc)
uintptr_t text_pml_pokepara_coreparam_getexp_491bdc(uintptr_t first)
{
    first = *(const uint32_t *)(first + 0xc);
    return call_491be4(first);
}

/* VA 0x00491c3c, file offset 0x391c3c. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_getsex_491c3c)
uintptr_t text_pml_pokepara_coreparam_getsex_491c3c(uintptr_t first)
{
    first = *(const uint32_t *)(first + 0xc);
    return call_491c44(first);
}

/* VA 0x00491ca4, file offset 0x391ca4. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_getfeed_491ca4)
uintptr_t text_pml_pokepara_coreparam_getfeed_491ca4(uintptr_t first)
{
    first = *(const uint32_t *)(first + 0xc);
    return call_491cac(first);
}

/* VA 0x00492724, file offset 0x392724. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_pokemonparam_serialize_core_492724)
void text_pml_pokepara_pokemonparam_serialize_core_492724(uintptr_t first)
{
    call_492728(first);
    return;
}

}
