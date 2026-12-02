#include "runtime/original_text.h"
#include <stdint.h>

extern "C" {

/* Empty constraints preserve intermediate register and memory dependencies. */

extern uintptr_t call_318aa8(uintptr_t, uintptr_t) __asm__("text_sub_318aa8");
extern uintptr_t call_31ad5c(uintptr_t, uintptr_t) __asm__("text_sub_31ad5c");
extern uintptr_t call_31de10(uintptr_t, uintptr_t) __asm__("text_pml_pokepara_coreparam_coreparam_31de10");
extern uintptr_t call_48f0b4(uintptr_t, uintptr_t) __asm__("text_sub_48f0b4");
extern uintptr_t call_48f444(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_read_state_field_48f444");
extern uintptr_t call_48f484(uintptr_t, uintptr_t) __asm__("text_sub_48f484");
extern uintptr_t call_48f4c4(uintptr_t, uintptr_t) __asm__("text_sub_48f4c4");
extern uintptr_t call_48f638(uintptr_t, uintptr_t) __asm__("text_sub_48f638");
extern uintptr_t call_48f6d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_48f6d4");
extern uintptr_t call_48f738(uintptr_t, uintptr_t) __asm__("text_sub_48f738");
extern uintptr_t call_48f7d4(uintptr_t, uintptr_t) __asm__("text_sub_48f7d4");
extern uintptr_t call_48fa9c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_48fa9c");
extern uintptr_t call_48fe38(uintptr_t, uintptr_t) __asm__("text_sub_48fe38");
extern uintptr_t call_48fe70(uintptr_t, uintptr_t) __asm__("text_sub_48fe70");
extern uintptr_t call_491210(uintptr_t) __asm__("text_pml_pokepara_coreparam_getpersonalrnd_491210");
extern uintptr_t call_491ef8(uintptr_t) __asm__("pokemon_core_data_get_form_no");
extern uintptr_t call_491f88(uintptr_t) __asm__("text_sub_491f88");
extern uintptr_t call_492010(uintptr_t, uintptr_t) __asm__("text_sub_492010");
extern unsigned char data_value_63e0c0[];
extern unsigned char vtable_6185bc[];
extern unsigned char vtable_6185d0[];
extern void call_314a84(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_314a84");
extern void call_319d88(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_319d88");

/* VA 0x00315410, file offset 0x215410. Named RomFS export. */
uintptr_t forward_call_315410(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_pml_personal_getwazaoboenum_315410");
ORIGINAL_TEXT(text_pml_personal_getwazaoboenum_315410)
uintptr_t forward_call_315410(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    register uintptr_t address __asm__("r0") = 0x63e07c;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(address + 0x1c);
    __asm__("" : "+r"(field));
    return call_48f444(field, value, third, fourth);
}

/* VA 0x0031587c, file offset 0x21587c. Named RomFS export. */
uintptr_t forward_call_31587c(uintptr_t object) __asm__("text_pml_personal_getpersonalparam_31587c");
ORIGINAL_TEXT(text_pml_personal_getpersonalparam_31587c)
uintptr_t forward_call_31587c(uintptr_t object)
{
    register uintptr_t argument __asm__("r1") = object;
    __asm__("" : "+r"(argument));
    register uintptr_t address __asm__("r0") = 0x63e07c;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(address + 0xc);
    __asm__("" : "+r"(field));
    return call_48f0b4(field, argument);
}

/* VA 0x00315890, file offset 0x215890. Named RomFS export. */
ORIGINAL_TEXT(text_pml_personal_getwazaoboelevel_315890)
uintptr_t text_pml_personal_getwazaoboelevel_315890(uintptr_t object)
{
    register uintptr_t argument __asm__("r1") = object;
    __asm__("" : "+r"(argument));
    register uintptr_t address __asm__("r0") = 0x63e07c;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(address + 0x1c);
    __asm__("" : "+r"(field));
    return call_48f484(field, argument);
}

/* VA 0x003158a4, file offset 0x2158a4. Named RomFS export. */
ORIGINAL_TEXT(text_pml_personal_loadpersonaldata_3158a4)
void text_pml_personal_loadpersonaldata_3158a4(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    register uintptr_t argument __asm__("r2") = value;
    __asm__("" : "+r"(argument));
    register uintptr_t argument_2 __asm__("r1") = object;
    __asm__("" : "+r"(argument_2));
    register uintptr_t address __asm__("r0") = 0x63e07c;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(address + 0xc);
    __asm__("" : "+r"(field));
    call_314a84(field, argument_2, argument, fourth);
}

/* VA 0x00315928, file offset 0x215928. Named RomFS export. */
uintptr_t forward_call_315928(uintptr_t object) __asm__("text_pml_personal_getevolutionparam_315928");
ORIGINAL_TEXT(text_pml_personal_getevolutionparam_315928)
uintptr_t forward_call_315928(uintptr_t object)
{
    register uintptr_t argument __asm__("r1") = object;
    __asm__("" : "+r"(argument));
    register uintptr_t address __asm__("r0") = 0x63e07c;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(address + 0x2c);
    __asm__("" : "+r"(field));
    return call_48f638(field, argument);
}

/* VA 0x003159d0, file offset 0x2159d0. Named RomFS export. */
ORIGINAL_TEXT(text_pml_personal_getwazaoboewazano_3159d0)
uintptr_t text_pml_personal_getwazaoboewazano_3159d0(uintptr_t object)
{
    register uintptr_t argument __asm__("r1") = object;
    __asm__("" : "+r"(argument));
    register uintptr_t address __asm__("r0") = 0x63e07c;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(address + 0x1c);
    __asm__("" : "+r"(field));
    return call_48f4c4(field, argument);
}

/* VA 0x00315fe8, file offset 0x215fe8. Named RomFS export. */
uintptr_t forward_call_315fe8(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_pml_personal_getevolutionroutenum_315fe8");
ORIGINAL_TEXT(text_pml_personal_getevolutionroutenum_315fe8)
uintptr_t forward_call_315fe8(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    register uintptr_t address __asm__("r0") = 0x63e07c;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(address + 0x2c);
    __asm__("" : "+r"(field));
    return call_48f6d4(field, value, third, fourth);
}

/* VA 0x00315ff8, file offset 0x215ff8. Named RomFS export. */
uintptr_t forward_call_315ff8(uintptr_t object) __asm__("text_pml_personal_getevolveenablelevel_315ff8");
ORIGINAL_TEXT(text_pml_personal_getevolveenablelevel_315ff8)
uintptr_t forward_call_315ff8(uintptr_t object)
{
    register uintptr_t argument __asm__("r1") = object;
    __asm__("" : "+r"(argument));
    register uintptr_t address __asm__("r0") = 0x63e07c;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(address + 0x2c);
    __asm__("" : "+r"(field));
    return call_48f738(field, argument);
}

/* VA 0x0031629c, file offset 0x21629c. Named RomFS export. */
uintptr_t forward_call_31629c(uintptr_t object) __asm__("text_pml_personal_getevolutioncondition_31629c");
ORIGINAL_TEXT(text_pml_personal_getevolutioncondition_31629c)
uintptr_t forward_call_31629c(uintptr_t object)
{
    register uintptr_t argument __asm__("r1") = object;
    __asm__("" : "+r"(argument));
    register uintptr_t address __asm__("r0") = 0x63e07c;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(address + 0x2c);
    __asm__("" : "+r"(field));
    return call_48f7d4(field, argument);
}

/* VA 0x003162c8, file offset 0x2162c8. Named RomFS export. */
uintptr_t forward_call_3162c8(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth) __asm__("text_pml_personal_getmegaevolveroutenum_3162c8");
ORIGINAL_TEXT(text_pml_personal_getmegaevolveroutenum_3162c8)
uintptr_t forward_call_3162c8(uintptr_t object, uintptr_t value, uintptr_t third, uintptr_t fourth)
{
    register uintptr_t address __asm__("r0") = 0x63e07c;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(address + 0x38);
    __asm__("" : "+r"(field));
    return call_48fa9c(field, value, third, fourth);
}

/* VA 0x00317db8, file offset 0x217db8. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_pokemonparam_pokemonparam_317db8)
uintptr_t text_pml_pokepara_pokemonparam_pokemonparam_317db8(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t saved_first;
    uintptr_t saved_second;

    {
        register uintptr_t value_04 __asm__("r5") = second;
        __asm__("" : "+r"(value_04));
        saved_second = value_04;
    }
    {
        register uintptr_t live_first_04 __asm__("r0") = first;
        register uintptr_t live_second_04 __asm__("r1") = second;
        register uintptr_t live_saved_second_04 __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_first_04), "+r"(live_second_04), "+r"(live_saved_second_04));
        first = live_first_04;
        second = live_second_04;
        saved_second = live_saved_second_04;
    }
    first = call_31de10(first, second);
    {
        register uintptr_t value_0c __asm__("r4") = first;
        __asm__("" : "+r"(value_0c));
        saved_first = value_0c;
    }
    {
        register uintptr_t live_saved_first_0c __asm__("r4") = saved_first;
        register uintptr_t live_saved_second_0c __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_saved_first_0c), "+r"(live_saved_second_0c));
        saved_first = live_saved_first_0c;
        saved_second = live_saved_second_0c;
    }
    {
        register uintptr_t address_10 __asm__("r0") = (uintptr_t)vtable_6185bc;
        __asm__("" : "+r"(address_10));
        first = address_10;
    }
    {
        register uintptr_t live_first_10 __asm__("r0") = first;
        register uintptr_t live_saved_first_10 __asm__("r4") = saved_first;
        register uintptr_t live_saved_second_10 __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_first_10), "+r"(live_saved_first_10), "+r"(live_saved_second_10));
        first = live_first_10;
        saved_first = live_saved_first_10;
        saved_second = live_saved_second_10;
    }
    *(uint32_t *)saved_first = first;
    {
        register uintptr_t live_saved_first_14 __asm__("r4") = saved_first;
        register uintptr_t live_saved_second_14 __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_saved_first_14), "+r"(live_saved_second_14) : : "memory");
        saved_first = live_saved_first_14;
        saved_second = live_saved_second_14;
    }
    {
        register uintptr_t value_18 __asm__("r0") = saved_first;
        __asm__("" : "+r"(value_18));
        first = value_18;
    }
    {
        register uintptr_t live_first_18 __asm__("r0") = first;
        register uintptr_t live_saved_first_18 __asm__("r4") = saved_first;
        register uintptr_t live_saved_second_18 __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_first_18), "+r"(live_saved_first_18), "+r"(live_saved_second_18));
        first = live_first_18;
        saved_first = live_saved_first_18;
        saved_second = live_saved_second_18;
    }
    first = call_491210(first);
    {
        register uintptr_t value_20 __asm__("r1") = first;
        __asm__("" : "+r"(value_20));
        second = value_20;
    }
    {
        register uintptr_t live_second_20 __asm__("r1") = second;
        register uintptr_t live_saved_first_20 __asm__("r4") = saved_first;
        register uintptr_t live_saved_second_20 __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_second_20), "+r"(live_saved_first_20), "+r"(live_saved_second_20));
        second = live_second_20;
        saved_first = live_saved_first_20;
        saved_second = live_saved_second_20;
    }
    {
        register uintptr_t value_24 __asm__("r0") = saved_second;
        __asm__("" : "+r"(value_24));
        first = value_24;
    }
    {
        register uintptr_t live_first_24 __asm__("r0") = first;
        register uintptr_t live_second_24 __asm__("r1") = second;
        register uintptr_t live_saved_first_24 __asm__("r4") = saved_first;
        __asm__("" : "+r"(live_first_24), "+r"(live_second_24), "+r"(live_saved_first_24));
        first = live_first_24;
        second = live_second_24;
        saved_first = live_saved_first_24;
    }
    first = call_318aa8(first, second);
    *(uint32_t *)(saved_first + 8) = first;
    {
        register uintptr_t live_first_2c __asm__("r0") = first;
        register uintptr_t live_saved_first_2c __asm__("r4") = saved_first;
        __asm__("" : "+r"(live_first_2c), "+r"(live_saved_first_2c) : : "memory");
        first = live_first_2c;
        saved_first = live_saved_first_2c;
    }
    {
        register uintptr_t field_30 __asm__("r3") = *(const uint32_t *)(saved_first + 0xc);
        __asm__("" : "+r"(field_30));
        fourth = field_30;
    }
    {
        register uintptr_t live_first_30 __asm__("r0") = first;
        register uintptr_t live_fourth_30 __asm__("r3") = fourth;
        register uintptr_t live_saved_first_30 __asm__("r4") = saved_first;
        __asm__("" : "+r"(live_first_30), "+r"(live_fourth_30), "+r"(live_saved_first_30));
        first = live_first_30;
        fourth = live_fourth_30;
        saved_first = live_saved_first_30;
    }
    {
        register uintptr_t value_34 __asm__("r2") = first;
        __asm__("" : "+r"(value_34));
        third = value_34;
    }
    {
        register uintptr_t live_third_34 __asm__("r2") = third;
        register uintptr_t live_fourth_34 __asm__("r3") = fourth;
        register uintptr_t live_saved_first_34 __asm__("r4") = saved_first;
        __asm__("" : "+r"(live_third_34), "+r"(live_fourth_34), "+r"(live_saved_first_34));
        third = live_third_34;
        fourth = live_fourth_34;
        saved_first = live_saved_first_34;
    }
    {
        register uintptr_t field_38 __asm__("r1") = *(const uint32_t *)(saved_first + 4);
        __asm__("" : "+r"(field_38));
        second = field_38;
    }
    {
        register uintptr_t live_second_38 __asm__("r1") = second;
        register uintptr_t live_third_38 __asm__("r2") = third;
        register uintptr_t live_fourth_38 __asm__("r3") = fourth;
        register uintptr_t live_saved_first_38 __asm__("r4") = saved_first;
        __asm__("" : "+r"(live_second_38), "+r"(live_third_38), "+r"(live_fourth_38), "+r"(live_saved_first_38));
        second = live_second_38;
        third = live_third_38;
        fourth = live_fourth_38;
        saved_first = live_saved_first_38;
    }
    {
        register uintptr_t value_3c __asm__("r0") = fourth;
        __asm__("" : "+r"(value_3c));
        first = value_3c;
    }
    {
        register uintptr_t live_first_3c __asm__("r0") = first;
        register uintptr_t live_second_3c __asm__("r1") = second;
        register uintptr_t live_third_3c __asm__("r2") = third;
        register uintptr_t live_saved_first_3c __asm__("r4") = saved_first;
        __asm__("" : "+r"(live_first_3c), "+r"(live_second_3c), "+r"(live_third_3c), "+r"(live_saved_first_3c));
        first = live_first_3c;
        second = live_second_3c;
        third = live_third_3c;
        saved_first = live_saved_first_3c;
    }
    call_319d88(first, second, third);
    {
        register uintptr_t value_44 __asm__("r0") = saved_first;
        __asm__("" : "+r"(value_44));
        first = value_44;
    }
    {
        register uintptr_t live_first_44 __asm__("r0") = first;
        __asm__("" : "+r"(live_first_44));
        first = live_first_44;
    }
    return first;
}

/* VA 0x00318034, file offset 0x218034. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_evolvemanager_evolvemanager_318034)
void text_pml_pokepara_evolvemanager_evolvemanager_318034(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_6185d0;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x00492464, file offset 0x392464. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_canmegaevolve_492464)
uintptr_t text_pml_pokepara_coreparam_canmegaevolve_492464(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t saved_second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t value_04 __asm__("r4") = first;
        __asm__("" : "+r"(value_04));
        saved_first = value_04;
    }
    {
        register uintptr_t live_first_04 __asm__("r0") = first;
        register uintptr_t live_saved_first_04 __asm__("r4") = saved_first;
        __asm__("" : "+r"(live_first_04), "+r"(live_saved_first_04));
        first = live_first_04;
        saved_first = live_saved_first_04;
    }
    {
        register uintptr_t field_08 __asm__("r0") = *(const uint32_t *)(first + 0xc);
        __asm__("" : "+r"(field_08));
        first = field_08;
    }
    {
        register uintptr_t live_first_08 __asm__("r0") = first;
        register uintptr_t live_saved_first_08 __asm__("r4") = saved_first;
        __asm__("" : "+r"(live_first_08), "+r"(live_saved_first_08));
        first = live_first_08;
        saved_first = live_saved_first_08;
    }
    first = call_491ef8(first);
    {
        register uintptr_t value_10 __asm__("r5") = first;
        __asm__("" : "+r"(value_10));
        saved_second = value_10;
    }
    {
        register uintptr_t live_saved_first_10 __asm__("r4") = saved_first;
        register uintptr_t live_saved_second_10 __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_saved_first_10), "+r"(live_saved_second_10));
        saved_first = live_saved_first_10;
        saved_second = live_saved_second_10;
    }
    {
        register uintptr_t address_14 __asm__("r0") = (uintptr_t)data_value_63e0c0;
        __asm__("" : "+r"(address_14));
        first = address_14;
    }
    {
        register uintptr_t live_first_14 __asm__("r0") = first;
        register uintptr_t live_saved_first_14 __asm__("r4") = saved_first;
        register uintptr_t live_saved_second_14 __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_first_14), "+r"(live_saved_first_14), "+r"(live_saved_second_14));
        first = live_first_14;
        saved_first = live_saved_first_14;
        saved_second = live_saved_second_14;
    }
    {
        register uintptr_t value_18 __asm__("r1") = saved_first;
        __asm__("" : "+r"(value_18));
        second = value_18;
    }
    {
        register uintptr_t live_first_18 __asm__("r0") = first;
        register uintptr_t live_second_18 __asm__("r1") = second;
        register uintptr_t live_saved_second_18 __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_first_18), "+r"(live_second_18), "+r"(live_saved_second_18));
        first = live_first_18;
        second = live_second_18;
        saved_second = live_saved_second_18;
    }
    {
        register uintptr_t field_1c __asm__("r0") = *(const uint32_t *)first;
        __asm__("" : "+r"(field_1c));
        first = field_1c;
    }
    {
        register uintptr_t live_first_1c __asm__("r0") = first;
        register uintptr_t live_second_1c __asm__("r1") = second;
        register uintptr_t live_saved_second_1c __asm__("r5") = saved_second;
        __asm__("" : "+r"(live_first_1c), "+r"(live_second_1c), "+r"(live_saved_second_1c));
        first = live_first_1c;
        second = live_second_1c;
        saved_second = live_saved_second_1c;
    }
    first = call_48fe70(first, second);
    condition_left = saved_second;
    condition_right = first;
    if (condition_left != condition_right) {
        {
            register uintptr_t value_28 __asm__("r0") = 1;
            __asm__("" : "+r"(value_28));
            first = value_28;
        }
        {
            register uintptr_t live_first_28 __asm__("r0") = first;
            __asm__("" : "+r"(live_first_28));
            first = live_first_28;
        }
    }
    if (condition_left == condition_right) {
        {
            register uintptr_t value_2c __asm__("r0") = 0;
            __asm__("" : "+r"(value_2c));
            first = value_2c;
        }
        {
            register uintptr_t live_first_2c __asm__("r0") = first;
            __asm__("" : "+r"(live_first_2c));
            first = live_first_2c;
        }
    }
    return first;
}

/* VA 0x00492728, file offset 0x392728. Named RomFS export. */
uintptr_t forward_call_492728(uintptr_t base, uintptr_t value) __asm__("text_pml_pokepara_coreparam_serialize_core_492728");
ORIGINAL_TEXT(text_pml_pokepara_coreparam_serialize_core_492728)
uintptr_t forward_call_492728(uintptr_t base, uintptr_t value)
{
    return call_31ad5c(*(uint32_t *)(base + 0xc), value);
}

/* VA 0x00492894, file offset 0x392894. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_haveevolutionroot_492894)
uintptr_t text_pml_pokepara_coreparam_haveevolutionroot_492894(uintptr_t object)
{
    register uintptr_t argument __asm__("r1") = object;
    __asm__("" : "+r"(argument));
    register uintptr_t address __asm__("r0") = (uintptr_t)data_value_63e0c0;
    __asm__("" : "+r"(address));
    register uintptr_t field __asm__("r0") = *(const uint32_t *)address;
    __asm__("" : "+r"(field));
    return call_48fe38(field, argument);
}

/* VA 0x00492da4, file offset 0x392da4. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_isnull_492da4)
uintptr_t text_pml_pokepara_coreparam_isnull_492da4(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_04 __asm__("r0") = *(const uint32_t *)(first + 0xc);
        __asm__("" : "+r"(field_04));
        first = field_04;
    }
    first = call_491f88(first);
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

/* VA 0x00493638, file offset 0x393638. Named RomFS export. */
uintptr_t forward_call_493638(uintptr_t base, uintptr_t value) __asm__("text_pml_pokepara_coreparam_getwazano_493638");
ORIGINAL_TEXT(text_pml_pokepara_coreparam_getwazano_493638)
uintptr_t forward_call_493638(uintptr_t base, uintptr_t value)
{
    return call_492010(*(uint32_t *)(base + 0xc), value);
}

/* VA 0x00493f14, file offset 0x393f14. Named RomFS export. */
ORIGINAL_TEXT(text_pml_pokeparty_isfull_493f14)
uintptr_t text_pml_pokeparty_isfull_493f14(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint8_t *)(first + 0x18);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    condition_left = first;
    condition_right = 6;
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

}
