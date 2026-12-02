#include "runtime/original_text.h"
#include <stdint.h>
#include <stddef.h>

extern "C" {

extern uint16_t call_491a14(int param_1) __asm__("text_sub_491a14");
extern uint16_t call_491d80(int param_1) __asm__("text_sub_491d80");
extern uint16_t call_491f88(uint32_t param_1) __asm__("text_sub_491f88");
extern uint32_t call_497524(int param_1, int param_2) __asm__("text_gfl2_fs_asyncfilemanager_isarcfileloaddatafinished_497524");
extern uint8_t call_491ef8(uint32_t param_1) __asm__("pokemon_core_data_get_form_no");
extern unsigned int call_31b6e4(int param_1) __asm__("text_pml_pokepara_coreparam_getlevel_31b6e4");
extern void call_315158(uint32_t param_1,uint32_t param_2) __asm__("text_pml_personal_loadgrowtable_315158");
extern void call_31679c(unsigned int param_1) __asm__("text_pml_personal_getminexp_31679c");
extern void call_31a45c(int param_1,uint16_t param_2) __asm__("text_sub_31a45c");

/* VA 0x0031dd84, file offset 0x21dd84. Call at 0x00431a14. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_recoverhp_31dd84)
void text_pml_pokepara_coreparam_recoverhp_31dd84(int32_t param_1, int32_t param_2)
{
    uint16_t value_5;
    uint32_t var_r1;

    value_5 = call_491d80((*(int32_t *)((uintptr_t)(param_1) + (0xC))));
    var_r1 = call_491a14((*(int32_t *)((uintptr_t)(param_1) + (0xC)))) + param_2;
    if (var_r1 > (uint32_t) value_5)
    {
        var_r1 = (uint32_t) value_5;
    }
    call_31a45c((*(int32_t *)((uintptr_t)(param_1) + (0xC))), (uint16_t) var_r1);
}

/* VA 0x00433e40, file offset 0x333e40. Call at 0x002f1274. */
ORIGINAL_TEXT(text_poketool_pokemodel_isfinishload_433e40)
uint32_t text_poketool_pokemodel_isfinishload_433e40(int32_t param_1)
{
    int32_t value_1;
    int32_t var_r4;
    uint32_t value_0;
    void *temp_r0_2;

    var_r4 = 0;
    loop_1:
    temp_r0_2 = (void *)(param_1 + (var_r4 * 4));
    value_1 = (*(int32_t *)((uintptr_t)(temp_r0_2) + (0x1270)));
    if (value_1 != 0)
    {
        value_0 = call_497524(*(*(int32_t **)((uintptr_t)(param_1) + (0x1218))), value_1);
        if (value_0 != 0)
        {
            (*(int32_t *)((uintptr_t)(temp_r0_2) + (0x1270))) = 0;
            goto block_5;
        }
        return value_0;
    }
    block_5:
    var_r4 += 1;
    if (var_r4 >= 6)
    {
        return 1U;
    }
    goto loop_1;
}

/* VA 0x00492aa4, file offset 0x392aa4. Call at 0x0030c184. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_getexpforcurrentlevel_492aa4)
void text_pml_pokepara_coreparam_getexpforcurrentlevel_492aa4(int32_t param_1)
{
    uint16_t value_6;
    uint32_t value_4;
    uint8_t value_5;

    value_6 = call_491f88((*(uint32_t *)((uintptr_t)(param_1) + (0xC))));
    value_5 = call_491ef8((*(uint32_t *)((uintptr_t)(param_1) + (0xC))));
    value_4 = call_31b6e4(param_1);
    call_315158((uint32_t) value_6, (uint32_t) value_5);
    call_31679c((uint32_t) (uint8_t) value_4);
}

}
