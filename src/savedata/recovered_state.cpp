#include "runtime/original_text.h"
#include <stdint.h>
#include <stddef.h>

extern "C" {

#include "app/strbuf.h"
#include "app/text_recovery.h"
#include "savedata/battle_records.h"
extern uint32_t call_436f74(int param_1,uint32_t param_2,uint32_t param_3,uint32_t *param_4,int param_5) __asm__("text_savedata_boxpokemon_checkpokemon_436f74");
extern void invoke_31ad14_with_0_args(void) __asm__("text_pml_pokepara_coreparam_clear_31ad14");
extern void layout_copy_utf16(struct save_strbuf *destination, const uint16_t *source)
    __asm__("text_gfl2_str_strbuf_setstr_354400");

/* VA 0x003543ec, file offset 0x2543ec. */
ORIGINAL_TEXT(text_savedata_gtsdata_getwantpokename_3543ec)
void text_savedata_gtsdata_getwantpokename_3543ec(const struct gts_save *state, struct save_strbuf *destination)
{
    layout_copy_utf16(destination, state->want_poke_name);
}

/* VA 0x00437460, file offset 0x337460. */
#pragma push
#pragma O2
ORIGINAL_TEXT(text_savedata_boxpokemon_getpokemoncountall_437460)
int32_t text_savedata_boxpokemon_getpokemoncountall_437460(uint32_t param_1, uint32_t param_2, uint32_t param_3)
{
    int32_t var_r5;
    int32_t var_r8;
    uint32_t var_r4;
    uint32_t var_r7;

    var_r8 = 0;
    var_r7 = 0;
    do
    {
        var_r5 = 0;
        var_r4 = 0;
    loop_2:
        if (call_436f74((int32_t) param_1, var_r7, var_r4, (uint32_t *) param_2, (int32_t) param_3) != 0)
        {
            var_r5 += 1;
        }
        var_r4 += 1;
        if (var_r4 < 0x1EU)
        {
            goto loop_2;
        }
        var_r7 += 1;
        var_r8 += var_r5;
    } while (var_r7 < 0x20U);
    return var_r8;
}
#pragma pop

/* VA 0x00437dc4, file offset 0x337dc4. */
ORIGINAL_TEXT(text_savedata_resortsave_setfarmtime_437dc4)
void text_savedata_resortsave_setfarmtime_437dc4(int32_t arg_1, int32_t arg_2, uint8_t arg_3, uint8_t arg_4)
{
    int32_t value_0;

    value_0 = arg_1 + (arg_2 * 3);
    (*(uint8_t *)((uintptr_t)((value_0 + 0x5600)) + (0xB1))) = arg_3;
    (*(uint8_t *)((uintptr_t)((value_0 + 0x5000)) + (0x6B0))) = arg_4;
    (*(int8_t *)((uintptr_t)((value_0 + 0x5600)) + (0xAF))) = 0;
}

/* VA 0x00438088, file offset 0x338088. Call at 0x002d6538. */
ORIGINAL_TEXT(text_savedata_resortsave_getgimpokemon_438088)
void text_savedata_resortsave_getgimpokemon_438088(int arg_1,int arg_2,uint32_t *arg_3)
{
    if (arg_2 < 0x12) {

        ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)(*arg_3)))((uintptr_t)(arg_3), (uintptr_t)(arg_1 + arg_2 * 0xec + 0x34a6));
        return;
    }
    invoke_31ad14_with_0_args();
}

/* VA 0x004380d0, file offset 0x3380d0. */
ORIGINAL_TEXT(text_savedata_resortsave_setgimendtime_4380d0)
void text_savedata_resortsave_setgimendtime_4380d0(int32_t arg_1, int32_t arg_2, uint8_t arg_3, uint8_t arg_4)
{
    int32_t value_0;

    value_0 = arg_1 + (arg_2 * 3);
    (*(uint8_t *)((uintptr_t)((value_0 + 0x5600)) + (0xFA))) = arg_3;
    (*(uint8_t *)((uintptr_t)((value_0 + 0x5600)) + (0xF9))) = arg_4;
    (*(int8_t *)((uintptr_t)((value_0 + 0x5400)) + (0x2F8))) = 0;
}

/* VA 0x004381f0, file offset 0x3381f0. */
ORIGINAL_TEXT(text_savedata_resortsave_getfarmpokemon_4381f0)
void text_savedata_resortsave_getfarmpokemon_4381f0(int arg_1,int arg_2,uint32_t *arg_3)
{
    if (arg_2 < 0x12) {

        ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)(*arg_3)))((uintptr_t)(arg_3), (uintptr_t)(arg_1 + arg_2 * 0xec + 0x1376));
        return;
    }
    invoke_31ad14_with_0_args();
}

/* VA 0x004384fc, file offset 0x3384fc. */
ORIGINAL_TEXT(text_savedata_resortsave_getgimbonustime_4384fc)
void text_savedata_resortsave_getgimbonustime_4384fc(int32_t arg_1, uint8_t *arg_2, uint8_t *arg_3, uint8_t *arg_4)
{
    *arg_2 = *(uint8_t *)((uintptr_t)arg_1 + 0x56F1);
    *arg_3 = (*(uint8_t *)((uintptr_t)((arg_1 + 0x5000)) + (0x6F0)));
    *arg_4 = (*(uint8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0xEF)));
}

/* VA 0x004386d0, file offset 0x3386d0. */
ORIGINAL_TEXT(text_savedata_resortsave_setgimbonustime_4386d0)
void text_savedata_resortsave_setgimbonustime_4386d0(int32_t arg_1, uint8_t arg_2, uint8_t arg_3)
{
    (*(uint8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0xF1))) = arg_2;
    (*(uint8_t *)((uintptr_t)((arg_1 + 0x5000)) + (0x6F0))) = arg_3;
    (*(int8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0xEF))) = 0;
}

/* VA 0x00438704, file offset 0x338704. Call at 0x00377da4. */
ORIGINAL_TEXT(text_savedata_resortsave_setpokebeansnum_438704)
void text_savedata_resortsave_setpokebeansnum_438704(int arg_1,int arg_2,int arg_3)
{
    uint8_t *flag_ptr_1;

    flag_ptr_1 = (uint8_t *)(arg_2 + arg_1 + 0x5650);
    arg_3 = (unsigned int)*flag_ptr_1 + arg_3;
    if (arg_3 < 0) {
        arg_3 = 0;
    }
    else if (0xff < arg_3) {
        arg_3 = 0xff;
    }
    *flag_ptr_1 = (uint8_t)arg_3;
}

/* VA 0x004388f0, file offset 0x3388f0. */
ORIGINAL_TEXT(text_savedata_resortsave_getadventuretime_4388f0)
void text_savedata_resortsave_getadventuretime_4388f0(int32_t arg_1, uint8_t *arg_2, uint8_t *arg_3, uint8_t *arg_4)
{
    *arg_2 = *(uint8_t *)((uintptr_t)arg_1 + 0x56EA);
    *arg_3 = (*(uint8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0xE9)));
    *arg_4 = (*(uint8_t *)((uintptr_t)((arg_1 + 0x5400)) + (0x2E8)));
}

/* VA 0x00438940, file offset 0x338940. Call at 0x002d4fd0. */
ORIGINAL_TEXT(text_savedata_resortsave_gethotspapokemon_438940)
void text_savedata_resortsave_gethotspapokemon_438940(int arg_1,int arg_2,uint32_t *arg_3)
{
    if (arg_2 < 0x12) {

        ((uintptr_t (*)(uintptr_t, uintptr_t))(*(const uintptr_t *)(*arg_3)))((uintptr_t)(arg_3), (uintptr_t)(arg_1 + arg_2 * 0xec + 0x453e));
        return;
    }
    invoke_31ad14_with_0_args();
}

/* VA 0x004389b4, file offset 0x3389b4. */
ORIGINAL_TEXT(text_savedata_resortsave_setadventuretime_4389b4)
void text_savedata_resortsave_setadventuretime_4389b4(int32_t arg_1, uint8_t arg_2, uint8_t arg_3)
{
    (*(uint8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0xEA))) = arg_2;
    (*(uint8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0xE9))) = arg_3;
    (*(int8_t *)((uintptr_t)((arg_1 + 0x5400)) + (0x2E8))) = 0;
}

/* VA 0x00438b00, file offset 0x338b00. */
ORIGINAL_TEXT(text_savedata_resortsave_setfriendshiptime_438b00)
void text_savedata_resortsave_setfriendshiptime_438b00(int32_t arg_1, uint8_t arg_2, uint8_t arg_3)
{
    (*(uint8_t *)((uintptr_t)((arg_1 + 0x5400)) + (0x288))) = arg_2;
    (*(uint8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0x87))) = arg_3;
    (*(int8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0x86))) = 0;
}

/* VA 0x00438bc0, file offset 0x338bc0. */
ORIGINAL_TEXT(text_savedata_resortsave_gethotspabonustime_438bc0)
void text_savedata_resortsave_gethotspabonustime_438bc0(int32_t arg_1, uint8_t *arg_2, uint8_t *arg_3, uint8_t *arg_4)
{
    *arg_2 = *(uint8_t *)((uintptr_t)arg_1 + 0x5703);
    *arg_3 = (*(uint8_t *)((uintptr_t)((arg_1 + 0x5700)) + (2)));
    *arg_4 = (*(uint8_t *)((uintptr_t)((arg_1 + 0x5700)) + (1)));
}

/* VA 0x00438ca0, file offset 0x338ca0. */
ORIGINAL_TEXT(text_savedata_resortsave_sethotspabonustime_438ca0)
void text_savedata_resortsave_sethotspabonustime_438ca0(int32_t arg_1, uint8_t arg_2, uint8_t arg_3)
{
    (*(uint8_t *)((uintptr_t)((arg_1 + 0x5700)) + (3))) = arg_2;
    (*(uint8_t *)((uintptr_t)((arg_1 + 0x5700)) + (2))) = arg_3;
    (*(int8_t *)((uintptr_t)((arg_1 + 0x5700)) + (1))) = 0;
}

/* VA 0x00438cd4, file offset 0x338cd4. */
ORIGINAL_TEXT(text_savedata_resortsave_setwildpokemontime_438cd4)
void text_savedata_resortsave_setwildpokemontime_438cd4(int32_t arg_1, uint8_t arg_2, uint8_t arg_3)
{
    (*(uint8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0x7F))) = arg_2;
    (*(uint8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0x7E))) = arg_3;
    (*(int8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0x7D))) = 0;
}

/* VA 0x00438d40, file offset 0x338d40. */
ORIGINAL_TEXT(text_savedata_resortsave_getpokemoneventtime_438d40)
void text_savedata_resortsave_getpokemoneventtime_438d40(int32_t arg_1, uint8_t *arg_2, uint8_t *arg_3, uint8_t *arg_4)
{
    *arg_2 = *(uint8_t *)((uintptr_t)arg_1 + 0x5677);
    *arg_3 = (*(uint8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0x76)));
    *arg_4 = (*(uint8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0x75)));
}

/* VA 0x00438e4c, file offset 0x338e4c. */
ORIGINAL_TEXT(text_savedata_resortsave_setpokemoneventtime_438e4c)
void text_savedata_resortsave_setpokemoneventtime_438e4c(int32_t arg_1, uint8_t arg_2, uint8_t arg_3)
{
    (*(uint8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0x77))) = arg_2;
    (*(uint8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0x76))) = arg_3;
    (*(int8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0x75))) = 0;
}

/* VA 0x00438fd8, file offset 0x338fd8. */
ORIGINAL_TEXT(text_savedata_resortsave_sethotspapokemontime_438fd8)
void text_savedata_resortsave_sethotspapokemontime_438fd8(int32_t arg_1, int32_t arg_2, uint8_t arg_3, uint8_t arg_4)
{
    int32_t value_0;

    value_0 = arg_1 + (arg_2 * 3);
    (*(uint8_t *)((uintptr_t)((value_0 + 0x5700)) + (6))) = arg_3;
    (*(uint8_t *)((uintptr_t)((value_0 + 0x5700)) + (5))) = arg_4;
    (*(int8_t *)((uintptr_t)((value_0 + 0x5400)) + (0x304))) = 0;
}

/* VA 0x00439014, file offset 0x339014. */
ORIGINAL_TEXT(text_savedata_resortsave_getadventurebonustime_439014)
void text_savedata_resortsave_getadventurebonustime_439014(int32_t arg_1, uint8_t *arg_2, uint8_t *arg_3, uint8_t *arg_4)
{
    *arg_2 = *(uint8_t *)((uintptr_t)arg_1 + 0x56EE);
    *arg_3 = (*(uint8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0xED)));
    *arg_4 = (*(uint8_t *)((uintptr_t)((arg_1 + 0x5400)) + (0x2EC)));
}

/* VA 0x00439050, file offset 0x339050. */
ORIGINAL_TEXT(text_savedata_resortsave_getfarmfertilizertime_439050)
void text_savedata_resortsave_getfarmfertilizertime_439050(int32_t arg_1, uint8_t *arg_2, uint8_t *arg_3, uint8_t *arg_4)
{
    *arg_2 = *(uint8_t *)((uintptr_t)arg_1 + 0x56E7);
    *arg_3 = (*(uint8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0xE6)));
    *arg_4 = (*(uint8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0xE5)));
}

/* VA 0x0043908c, file offset 0x33908c. */
ORIGINAL_TEXT(text_savedata_resortsave_gimbonustimedowncount_43908c)
uint32_t text_savedata_resortsave_gimbonustimedowncount_43908c(int32_t param_1)
{
    uint32_t var_r0;
    uint8_t value_1;
    uint8_t temp_r1_2;
    void *value_0;

    value_0 = (void *)(param_1 + 0x5600 + 0xEF);
    value_1 = (*(uint8_t *)((uintptr_t)(value_0) + (1)));
    if (value_1 == 0)
    {
        goto block_2;
    }
    (*(uint8_t *)((uintptr_t)(value_0) + (1))) = (uint8_t) (value_1 - 1);
    goto block_3;
    block_2:
    goto block_5;
    block_3:
    var_r0 = 1;
    block_4:
    return var_r0;
    block_5:
    temp_r1_2 = (*(uint8_t *)((uintptr_t)(value_0) + (2)));
    if (temp_r1_2 != 0)
    {
        goto block_7;
    }
    var_r0 = 0;
    goto block_4;
    block_7:
    (*(uint8_t *)((uintptr_t)(value_0) + (2))) = (uint8_t) (temp_r1_2 - 1);
    (*(uint8_t *)((uintptr_t)(value_0) + (1))) = 0x3BU;
    goto block_3;
}

/* VA 0x004390f4, file offset 0x3390f4. */
ORIGINAL_TEXT(text_savedata_resortsave_setadventurebonustime_4390f4)
void text_savedata_resortsave_setadventurebonustime_4390f4(int32_t arg_1, uint8_t arg_2, uint8_t arg_3)
{
    (*(uint8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0xEE))) = arg_2;
    (*(uint8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0xED))) = arg_3;
    (*(int8_t *)((uintptr_t)((arg_1 + 0x5400)) + (0x2EC))) = 0;
}

/* VA 0x00439128, file offset 0x339128. */
ORIGINAL_TEXT(text_savedata_resortsave_setbeansivyhiddentime_439128)
void text_savedata_resortsave_setbeansivyhiddentime_439128(int32_t arg_1, uint8_t arg_2, uint8_t arg_3)
{
    (*(uint8_t *)((uintptr_t)((arg_1 + 0x5700)) + (0x2B))) = arg_2;
    (*(uint8_t *)((uintptr_t)((arg_1 + 0x5700)) + (0x2A))) = arg_3;
    (*(int8_t *)((uintptr_t)((arg_1 + 0x5700)) + (0x29))) = 0;
}

/* VA 0x0043915c, file offset 0x33915c. */
ORIGINAL_TEXT(text_savedata_resortsave_setfarmfertilizertime_43915c)
void text_savedata_resortsave_setfarmfertilizertime_43915c(int32_t arg_1, uint8_t arg_2, uint8_t arg_3)
{
    (*(uint8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0xE7))) = arg_2;
    (*(uint8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0xE6))) = arg_3;
    (*(int8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0xE5))) = 0;
}

/* VA 0x004391d4, file offset 0x3391d4. */
ORIGINAL_TEXT(text_savedata_resortsave_hotspabonustimedowncount_4391d4)
uint32_t text_savedata_resortsave_hotspabonustimedowncount_4391d4(int32_t param_1)
{
    uint32_t var_r0;
    uint8_t value_1;
    uint8_t temp_r1_2;
    void *value_0;

    value_0 = (void *)(param_1 + 0x5700 + 1);
    value_1 = (*(uint8_t *)((uintptr_t)(value_0) + (1)));
    if (value_1 == 0)
    {
        goto block_2;
    }
    (*(uint8_t *)((uintptr_t)(value_0) + (1))) = (uint8_t) (value_1 - 1);
    goto block_3;
    block_2:
    goto block_5;
    block_3:
    var_r0 = 1;
    block_4:
    return var_r0;
    block_5:
    temp_r1_2 = (*(uint8_t *)((uintptr_t)(value_0) + (2)));
    if (temp_r1_2 != 0)
    {
        goto block_7;
    }
    var_r0 = 0;
    goto block_4;
    block_7:
    (*(uint8_t *)((uintptr_t)(value_0) + (2))) = (uint8_t) (temp_r1_2 - 1);
    (*(uint8_t *)((uintptr_t)(value_0) + (1))) = 0x3BU;
    goto block_3;
}

/* VA 0x00439524, file offset 0x339524. */
ORIGINAL_TEXT(text_savedata_resortsave_getwildpokemonservicetime_439524)
void text_savedata_resortsave_getwildpokemonservicetime_439524(int32_t arg_1, uint8_t *arg_2, uint8_t *arg_3, uint8_t *arg_4)
{
    *arg_2 = *(uint8_t *)((uintptr_t)arg_1 + 0x5682);
    *arg_3 = (*(uint8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0x81)));
    *arg_4 = (*(uint8_t *)((uintptr_t)((arg_1 + 0x4000)) + (0x1680)));
}

/* VA 0x004395e8, file offset 0x3395e8. */
ORIGINAL_TEXT(text_savedata_resortsave_setbeansbottleservicetime_4395e8)
void text_savedata_resortsave_setbeansbottleservicetime_4395e8(int32_t arg_1, uint8_t arg_2, uint8_t arg_3)
{
    (*(uint8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0x7A))) = arg_2;
    (*(uint8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0x79))) = arg_3;
    (*(int8_t *)((uintptr_t)((arg_1 + 0x5400)) + (0x278))) = 0;
}

/* VA 0x0043961c, file offset 0x33961c. */
ORIGINAL_TEXT(text_savedata_resortsave_setwildpokemonservicetime_43961c)
void text_savedata_resortsave_setwildpokemonservicetime_43961c(int32_t arg_1, uint8_t arg_2, uint8_t arg_3)
{
    (*(uint8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0x82))) = arg_2;
    (*(uint8_t *)((uintptr_t)((arg_1 + 0x5600)) + (0x81))) = arg_3;
    (*(int8_t *)((uintptr_t)((arg_1 + 0x4000)) + (0x1680))) = 0;
}

/* VA 0x004396d8, file offset 0x3396d8. */
ORIGINAL_TEXT(text_savedata_resortsave_adventurebonustimedowncount_4396d8)
uint32_t text_savedata_resortsave_adventurebonustimedowncount_4396d8(int32_t param_1)
{
    uint32_t var_r0;
    uint8_t value_1;
    uint8_t temp_r1_2;
    void *value_0;

    value_0 = (void *)(param_1 + 0x5400 + 0x2EC);
    value_1 = (*(uint8_t *)((uintptr_t)(value_0) + (1)));
    if (value_1 == 0)
    {
        goto block_2;
    }
    (*(uint8_t *)((uintptr_t)(value_0) + (1))) = (uint8_t) (value_1 - 1);
    goto block_3;
    block_2:
    goto block_5;
    block_3:
    var_r0 = 1;
    block_4:
    return var_r0;
    block_5:
    temp_r1_2 = (*(uint8_t *)((uintptr_t)(value_0) + (2)));
    if (temp_r1_2 != 0)
    {
        goto block_7;
    }
    var_r0 = 0;
    goto block_4;
    block_7:
    (*(uint8_t *)((uintptr_t)(value_0) + (2))) = (uint8_t) (temp_r1_2 - 1);
    (*(uint8_t *)((uintptr_t)(value_0) + (1))) = 0x3BU;
    goto block_3;
}

/* VA 0x00439720, file offset 0x339720. */
ORIGINAL_TEXT(text_savedata_resortsave_farmfertilizertimedowncount_439720)
uint32_t text_savedata_resortsave_farmfertilizertimedowncount_439720(int32_t param_1)
{
    uint32_t var_r0;
    uint8_t value_1;
    uint8_t temp_r1_2;
    void *value_0;

    value_0 = (void *)(param_1 + 0x5600 + 0xE5);
    value_1 = (*(uint8_t *)((uintptr_t)(value_0) + (1)));
    if (value_1 == 0)
    {
        goto block_2;
    }
    (*(uint8_t *)((uintptr_t)(value_0) + (1))) = (uint8_t) (value_1 - 1);
    goto block_3;
    block_2:
    goto block_5;
    block_3:
    var_r0 = 1;
    block_4:
    return var_r0;
    block_5:
    temp_r1_2 = (*(uint8_t *)((uintptr_t)(value_0) + (2)));
    if (temp_r1_2 != 0)
    {
        goto block_7;
    }
    var_r0 = 0;
    goto block_4;
    block_7:
    (*(uint8_t *)((uintptr_t)(value_0) + (2))) = (uint8_t) (temp_r1_2 - 1);
    (*(uint8_t *)((uintptr_t)(value_0) + (1))) = 0x3BU;
    goto block_3;
}

/* VA 0x0043991c, file offset 0x33991c. */
ORIGINAL_TEXT(text_savedata_resortsave_wildpokemonservicetimedowncount_43991c)
uint32_t text_savedata_resortsave_wildpokemonservicetimedowncount_43991c(int32_t param_1)
{
    uint32_t var_r0;
    uint8_t value_1;
    uint8_t temp_r1_2;
    void *value_0;

    value_0 = (void *)(param_1 + 0x4000 + 0x1680);
    value_1 = (*(uint8_t *)((uintptr_t)(value_0) + (1)));
    if (value_1 == 0)
    {
        goto block_2;
    }
    (*(uint8_t *)((uintptr_t)(value_0) + (1))) = (uint8_t) (value_1 - 1);
    goto block_3;
    block_2:
    goto block_5;
    block_3:
    var_r0 = 1;
    block_4:
    return var_r0;
    block_5:
    temp_r1_2 = (*(uint8_t *)((uintptr_t)(value_0) + (2)));
    if (temp_r1_2 != 0)
    {
        goto block_7;
    }
    var_r0 = 0;
    goto block_4;
    block_7:
    (*(uint8_t *)((uintptr_t)(value_0) + (2))) = (uint8_t) (temp_r1_2 - 1);
    (*(uint8_t *)((uintptr_t)(value_0) + (1))) = 0x3BU;
    goto block_3;
}

/* VA 0x00439eec, file offset 0x339eec. */
ORIGINAL_TEXT(text_savedata_fishingspot_escaperare_439eec)
void text_savedata_fishingspot_escaperare_439eec(int32_t arg_1, uint32_t arg_2)
{
    *(int32_t *)((uintptr_t)arg_1 + 4) = (int32_t) (*(int32_t *)((uintptr_t)arg_1 + 4) & ~(1 << arg_2));
}

/* VA 0x004a6bd0, file offset 0x3a6bd0. Call at 0x0031fb98. */
ORIGINAL_TEXT(text_savedata_configsave_iskanjimode_4a6bd0)
uint32_t text_savedata_configsave_iskanjimode_4a6bd0(int32_t arg_1)
{
    uint32_t value_0;

    value_0 = (uint32_t) (*(int32_t *)((uintptr_t)arg_1 + 4) << 0x18) >> 0x1C;
    if ((value_0 != 0) && (value_0 != 1))
    {
        return 0U;
    }
    return value_0;
}

}
