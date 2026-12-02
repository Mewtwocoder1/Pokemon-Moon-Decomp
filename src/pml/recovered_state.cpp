#include "runtime/original_text.h"
#include <stdint.h>
#include <stddef.h>

extern "C" {

extern bool call_48d568(int param_1,int param_2,uint32_t *param_3,uint32_t *param_4) __asm__("text_app_sort_stringbinary_getinitialindextosortheaderindex_48d568");
extern bool invoke_492da4(int arg_1) __asm__("text_pml_pokepara_coreparam_isnull_492da4");
extern uint16_t call_491f88(uint32_t param_1) __asm__("text_sub_491f88");
extern uint16_t invoke_491f88(uint32_t arg_1) __asm__("text_sub_491f88");
extern uint32_t call_31b430(int param_1, unsigned int param_2, uint8_t *param_3) __asm__("text_sub_31b430");
extern uint32_t call_4909e8(int param_1) __asm__("text_sub_4909e8");
extern uint32_t call_490b80(uint32_t param_1) __asm__("text_sub_490b80");
extern uint32_t call_490bb4(uint32_t param_1) __asm__("text_sub_490bb4");
extern uint32_t call_491ce8(int param_1) __asm__("text_sub_491ce8");
extern uint32_t invoke_3147d4(uint32_t arg_1,unsigned int arg_2) __asm__("text_sub_3147d4");
extern uint32_t invoke_49721c(int arg_1,int arg_2) __asm__("text_gfl2_fs_asyncfilemanager_isarcfileopenfinished_49721c");
extern uint32_t invoke_497524(int arg_1,int arg_2) __asm__("text_gfl2_fs_asyncfilemanager_isarcfileloaddatafinished_497524");
extern uint64_t call_42be0c(int param_1,uint32_t param_2,uint32_t param_3) __asm__("text_sub_42be0c");
extern uint64_t invoke_492010(uint32_t arg_1,unsigned int arg_2) __asm__("text_sub_492010");
extern uint64_t invoke_492990(int arg_1,uint32_t arg_2) __asm__("text_pml_pokepara_coreparam_getnativetalentpower_492990");
extern uint8_t * invoke_4177d4_with_4_args(int arg_1, uint32_t arg_2, uintptr_t, uintptr_t) __asm__("text_poke_3d_model_basemodel_setanimationloop_4177d4");
extern uint8_t call_491ef0(int param_1) __asm__("pokemon_core_get_form_no");
extern uint8_t call_491ef8(uint32_t param_1) __asm__("pokemon_core_data_get_form_no");
extern uint8_t invoke_31b2bc(unsigned int arg_1,unsigned int arg_2,unsigned int arg_3,unsigned int arg_4,unsigned int arg_5,unsigned int arg_6) __asm__("text_sub_31b2bc");
extern uintptr_t call_4935ac(int param_1) __asm__("text_pml_pokepara_coreparam_getmonsno_4935ac");
extern void call_358090(int param_1) __asm__("text_gfl2_heap_gflheapfreememoryblock_358090");
extern void call_4335f0(int param_1) __asm__("text_sub_4335f0");
extern void invoke_319288(uint32_t arg_1,uint32_t arg_2) __asm__("text_sub_319288");
extern void invoke_319a4c(uint32_t arg_1,int arg_2) __asm__("text_sub_319a4c");
extern void invoke_31ad14(int arg_1) __asm__("text_pml_pokepara_coreparam_clear_31ad14");
extern void invoke_492724_with_2_args(int arg_1, uintptr_t) __asm__("text_pml_pokepara_pokemonparam_serialize_core_492724");

/* VA 0x0031ce0c, file offset 0x21ce0c. Call at 0x00377fb8. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_setdefaultnickname_31ce0c)
void text_pml_pokepara_coreparam_setdefaultnickname_31ce0c(int arg_1)
{
    uint32_t value_1;
    uint8_t auStack_28 [32];

    value_1 = invoke_491f88(*(uint32_t *)(arg_1 + 0xc));
    invoke_3147d4((uint32_t)(auStack_28),value_1);
    invoke_319288(*(uint32_t *)(arg_1 + 0xc),(uint32_t)(auStack_28));
    invoke_319a4c(*(uint32_t *)(arg_1 + 0xc),0);
}

/* VA 0x0031f0f4, file offset 0x21f0f4. */
ORIGINAL_TEXT(text_pml_pokeparty_deserializefromshortstruct_31f0f4)
void text_pml_pokeparty_deserializefromshortstruct_31f0f4(int arg_1,int arg_2)
{
    uint32_t *value_ptr_1;
    int number_2;
    unsigned int value_3;

    value_3 = 0;
    *(uint8_t *)(arg_1 + 0x18) = 0;
    do {
        value_ptr_1 = *(uint32_t **)(arg_1 + value_3 * 4);
        ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)(*value_ptr_1)))((uintptr_t)(value_ptr_1), (uintptr_t)(arg_2));
        arg_2 = arg_2 + 0x104;
        number_2 = invoke_492da4(*(uint32_t *)(arg_1 + value_3 * 4));
        if (number_2 == 0) {
            *(char *)(arg_1 + 0x18) = *(char *)(arg_1 + 0x18) + '\x01';
        }
        value_3 = value_3 + 1;
    } while (value_3 < 6);
}

/* VA 0x0031f160, file offset 0x21f160. Call at 0x00157b10. */
ORIGINAL_TEXT(text_pml_pokeparty_clear_31f160)
void text_pml_pokeparty_clear_31f160(int arg_1)
{
    unsigned int value_1;

    value_1 = 0;
    do {
        invoke_31ad14(*(uint32_t *)(arg_1 + value_1 * 4));
        value_1 = value_1 + 1;
    } while (value_1 < 6);
    *(uint8_t *)(arg_1 + 0x18) = 0;
    *(uint8_t *)(arg_1 + 0x19) = 0;
}

/* VA 0x0042bdac, file offset 0x32bdac. */
ORIGINAL_TEXT(text_poketool_pokemonsort_orderbymonsname_42bdac)
int32_t text_poketool_pokemonsort_orderbymonsname_42bdac(int32_t arg_1, uint32_t arg_2)
{
    uint32_t sp0;
    uint32_t sp4;
    int32_t value_32;

    value_32 = call_48d568(*(int32_t *)((uintptr_t)arg_1 + 0x10), (int32_t) arg_2, &sp0, &sp4);
    if (value_32 != 0)
    {
        call_42be0c(arg_1, sp0, sp4);
        value_32 = 1;
    }
    return value_32;
}

/* VA 0x0042fe98, file offset 0x32fe98. Call at 0x0045cb48. */
ORIGINAL_TEXT(text_poketool_pokemodelsystem_isfinishinitsystemasync_42fe98)
uint32_t text_poketool_pokemodelsystem_isfinishinitsystemasync_42fe98(uint32_t *arg_1)
{
    int number_1;
    uint32_t value_2;

    number_1 = invoke_49721c(*arg_1,0x5e);
    if ((((number_1 == 0) ||
              (number_1 = invoke_49721c(*arg_1,0x61),
              number_1 == 0)) ||
            (number_1 = invoke_497524
                                                  (*arg_1,(int)(arg_1 + 0x1a)), number_1 == 0)) ||
          ((number_1 = invoke_497524(*arg_1,(int)(arg_1 + 7)),
            number_1 == 0 ||
            (number_1 = invoke_497524
                                                  (*arg_1,(int)(arg_1 + 0x14)), number_1 == 0)))) {
        value_2 = 0;
    }
    else {
        value_2 = 1;
    }
    return value_2;
}

/* VA 0x00430288, file offset 0x330288. Call at 0x002dd49c. */
ORIGINAL_TEXT(text_poketool_comparesimpleparam_430288)
uint32_t text_poketool_comparesimpleparam_430288(int16_t *arg_1, int16_t *arg_2)
{
    if (((uint16_t) *(int16_t *)arg_1 == (uint16_t) *(int16_t *)arg_2) && (*(uint8_t *)((uintptr_t)arg_1 + 2) == *(uint8_t *)((uintptr_t)arg_2 + 2)) && (*(uint8_t *)((uintptr_t)arg_1 + 3) == *(uint8_t *)((uintptr_t)arg_2 + 3)) && (*(int8_t *)((uintptr_t)arg_1 + 4) == *(int8_t *)((uintptr_t)arg_2 + 4)) && (*(int8_t *)((uintptr_t)arg_1 + 5) == *(int8_t *)((uintptr_t)arg_2 + 5)) && (*(int32_t *)((uintptr_t)arg_1 + 8) == *(int32_t *)((uintptr_t)arg_2 + 8)))
    {
        return 1U;
    }
    return 0U;
}

/* VA 0x00430524, file offset 0x330524. */
ORIGINAL_TEXT(text_poketool_checkusingkawaigariinapp_430524)
uint32_t text_poketool_checkusingkawaigariinapp_430524(uint32_t param_1)
{
    uint32_t value_4;
    uint8_t value_0;

    value_4 = call_4935ac((int32_t) param_1);
    value_0 = call_491ef0((int32_t) param_1);
    if (value_4 != 0x2CC)
    {
        if (((value_4 - 0x200) - 0x86) == 0)
        {
            if ((value_0 != 1) && (value_0 != 2))
            {

                return 0U;
            }

            return 1U;
        }
        return 0U;
    }
    return 1U;
}

/* VA 0x00430a90, file offset 0x330a90. Call at 0x0038d8f4. */
ORIGINAL_TEXT(text_poketool_kawaigariparamcarecoremanager_kawaigariparamcarecoremanager_430a90)
int32_t text_poketool_kawaigariparamcarecoremanager_kawaigariparamcarecoremanager_430a90(int32_t arg_1)
{
    if (*(uint8_t *)((uintptr_t)arg_1 + 0xC) != 0)
    {
        call_358090(*(int32_t *)((uintptr_t)arg_1 + 4));
    }
    return arg_1;
}

/* VA 0x00430ce4, file offset 0x330ce4. */
ORIGINAL_TEXT(text_poketool_kawaigariparamoptioncoremanager_kawaigariparamoptioncoremanager_430ce4)
int32_t text_poketool_kawaigariparamoptioncoremanager_kawaigariparamoptioncoremanager_430ce4(int32_t arg_1)
{
    if (*(uint8_t *)((uintptr_t)arg_1 + 0xC) != 0)
    {
        call_358090(*(int32_t *)((uintptr_t)arg_1 + 4));
    }
    return arg_1;
}

/* VA 0x00433e94, file offset 0x333e94. */
#pragma push
#pragma O2
ORIGINAL_TEXT(text_poketool_pokemodel_setautoblink_433e94)
void text_poketool_pokemodel_setautoblink_433e94(int32_t param_1, int32_t param_2)
{
    int32_t var_r1;
    uint16_t value_2;

    var_r1 = param_2;
    value_2 = (*(uint16_t *)((uintptr_t)(param_1) + (0x122C)));
    if ((((value_2 - 0x200) - 6) != 0) && (value_2 != 0x248))
    {

    }
    else
    {
        var_r1 = 0;
    }
    if ((((value_2 - 0x200) - 0xE6) != 0) && (((value_2 - 0x200) - 0xE7) != 0))
    {
        if ((value_2 != 0x30C) && (((value_2 - 0x300) - 0x17) != 0) && (value_2 != 0x318))
        {

        }
        else
        {
            goto block_12;
        }
    }
    else
    {
    block_12:
        var_r1 = 0;
    }
    if ((*(int8_t *)((uintptr_t)(param_1) + (0x130B))) != var_r1)
    {
        (*(int8_t *)((uintptr_t)(param_1) + (0x130B))) = (int8_t) var_r1;
        call_4335f0(param_1);
    }
}
#pragma pop

/* VA 0x00434d84, file offset 0x334d84. Call at 0x00308324. */
ORIGINAL_TEXT(text_poketool_pokemodel_getdistortionmodel_434d84)
int32_t text_poketool_pokemodel_getdistortionmodel_434d84(int32_t arg_1)
{
    int32_t value_32;

    value_32 = arg_1;
    if ((((*(uint16_t *)((uintptr_t)value_32 + 0x122C) - 0x100) - 0x2E) != 0) || (*(uint8_t *)((uintptr_t)value_32 + 0x122E) != 1))
    {
        value_32 = 0;
    }
    return value_32;
}

/* VA 0x00434e30, file offset 0x334e30. Call at 0x002f1570. */
ORIGINAL_TEXT(text_poketool_pokemodel_setanimationisloop_434e30)
void text_poketool_pokemodel_setanimationisloop_434e30(int arg_1,uint8_t arg_2)
{
    int number_1;

    number_1 = (0x000012b5u);
    *(uint8_t *)((0x000012b5u) + arg_1) = arg_2;
    invoke_4177d4_with_4_args
                        (arg_1,(int)*(char *)(number_1 + arg_1),0,0x1f);
}

/* VA 0x004924d8, file offset 0x3924d8. Branch at 0x00378b2c. */
#pragma push
#pragma O2
ORIGINAL_TEXT(text_pml_pokepara_coreparam_getmezapatype_4924d8)
void text_pml_pokepara_coreparam_getmezapatype_4924d8(uint32_t arg_1)
{
    uint8_t value_1;
    uint8_t value_2;
    uint8_t value_3;
    uint8_t value_4;
    uint8_t value_5;
    uint8_t value_6;

    value_1 = invoke_492990(arg_1,4);
    value_2 = invoke_492990(arg_1,3);
    value_3 = invoke_492990(arg_1,5);
    value_4 = invoke_492990(arg_1,2);
    value_5 = invoke_492990(arg_1,1);
    value_6 = invoke_492990(arg_1,0);
    invoke_31b2bc(value_6,value_5,value_4,value_3,value_2,value_1);
}
#pragma pop

/* VA 0x00492780, file offset 0x392780. Call at 0x001595e4. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_gettokuseiindex_492780)
uint32_t text_pml_pokepara_coreparam_gettokuseiindex_492780(int32_t arg_1)
{
    uint32_t value_6;
    uint32_t value_36;

    value_36 = 0;
    value_6 = call_490b80(*(uint32_t *)((uintptr_t)arg_1 + 0xC));
    if (call_490bb4(*(uint32_t *)((uintptr_t)arg_1 + 0xC)) != 0)
    {
        value_36 = 2;
    }
    else if (value_6 != 0)
    {
        value_36 = 1;
    }
    return value_36;
}

/* VA 0x00492978, file offset 0x392978. Call at 0x0031f05c. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_havepokerusuntilnow_492978)
int32_t text_pml_pokepara_coreparam_havepokerusuntilnow_492978(int32_t arg_1)
{
    uint8_t value_32;

    value_32 = call_4909e8(*(int32_t *)((uintptr_t)arg_1 + 0xC));
    if (value_32 != 0)
    {
        value_32 = 1;
    }
    return (int32_t) value_32;
}

/* VA 0x00492bc4, file offset 0x392bc4. Call at 0x0043d450. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_getnextformnofromholditem_492bc4)
uint32_t text_pml_pokepara_coreparam_getnextformnofromholditem_492bc4(int32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
    uint8_t sp0;

    if (call_31b430(call_491f88((*(uint32_t *)((uintptr_t)(param_1) + (0xC)))), param_2, &sp0) == 0)
    {
        return call_491ef8((*(uint32_t *)((uintptr_t)(param_1) + (0xC))));
    }
    return (uint32_t) sp0;
}

/* VA 0x0049331c, file offset 0x39331c. Call at 0x002dcfe8. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_havesick_49331c)
int32_t text_pml_pokepara_coreparam_havesick_49331c(int32_t arg_1)
{
    uint8_t value_32;

    value_32 = call_491ce8(*(int32_t *)((uintptr_t)arg_1 + 0xC));
    if (value_32 != 0)
    {
        value_32 = 1;
    }
    return (int32_t) value_32;
}

/* VA 0x0049342c, file offset 0x39342c. Call at 0x004933c4. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_havewaza_49342c)
uint32_t text_pml_pokepara_coreparam_havewaza_49342c(int arg_1,int arg_2)
{
    int number_1;
    unsigned int value_2;

    value_2 = 0;
    do {
        number_1 = invoke_492010(*(uint32_t *)(arg_1 + 0xc),value_2 & 0xff);
        if (number_1 == arg_2) {
            return 1;
        }
        value_2 = value_2 + 1;
    } while (value_2 < 4);
    return 0;
}

/* VA 0x00493edc, file offset 0x393edc. */
ORIGINAL_TEXT(text_pml_pokeparty_serializetoshortstruct_493edc)
uint32_t text_pml_pokeparty_serializetoshortstruct_493edc(int arg_1,int arg_2)
{
    unsigned int value_1;

    value_1 = 0;
    do {
        invoke_492724_with_2_args
                            (*(uint32_t *)(arg_1 + value_1 * 4),arg_2);
        value_1 = value_1 + 1;
        arg_2 = arg_2 + 0x104;
    } while (value_1 < 6);
    return (0x00000618u);
}

}
