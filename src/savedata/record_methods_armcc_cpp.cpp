#include "runtime/original_text.h"
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

extern "C" {

extern uint8_t invoke_3ed8d8(void) __asm__("text_system_getlang_3ed8d8");

/* VA 0x00437a54, file offset 0x337a54. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_configsave_isjapanese_437a54)
bool text_savedata_configsave_isjapanese_437a54(void)
{
    int number_1;

    number_1 = invoke_3ed8d8();
    return number_1 == 1;
}

/* VA 0x00437a70, file offset 0x337a70. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_configsave_setboxstatus_437a70)
void * text_savedata_configsave_setboxstatus_437a70(uint8_t *object, uintptr_t value)
{
    *(uint32_t *)(object + 4) = ((0x8000 & (value << 15)) | (*(uint32_t *)(object + 4) & ~0x8000));
    return object;
}

/* VA 0x00437acc, file offset 0x337acc. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_configsave_setbattlerule_437acc)
void * text_savedata_configsave_setbattlerule_437acc(uint8_t *object, uintptr_t value)
{
    *(uint32_t *)(object + 4) = ((8 & (value << 3)) | (*(uint32_t *)(object + 4) & ~8));
    return object;
}

/* VA 0x00437b00, file offset 0x337b00. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_configsave_setbattleanimation_437b00)
void * text_savedata_configsave_setbattleanimation_437b00(uint8_t *object, uintptr_t value)
{
    *(uint32_t *)(object + 4) = ((4 & (value << 2)) | (*(uint32_t *)(object + 4) & ~4));
    return object;
}

/* VA 0x004381d4, file offset 0x3381d4. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_resortsave_checkupdateflg_4381d4)
uintptr_t text_savedata_resortsave_checkupdateflg_4381d4(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = first + 0x5500;
    third = 0;
    first = *(const uint16_t *)(second + 0xd6);
    *(uint16_t *)(second + 0xd6) = third;
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    return first;
}

/* VA 0x00438298, file offset 0x338298. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_resortsave_isgimbonustime_438298)
uintptr_t text_savedata_resortsave_isgimbonustime_438298(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0x5600;
    first = first + 0xef;
    second = *(const uint8_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        second = *(const uint8_t *)(first + 1);
    }
    if (condition_left == condition_right) {
        condition_left = second;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        first = *(const uint8_t *)(first + 2);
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

/* VA 0x00438878, file offset 0x338878. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_resortsave_addadventureitem_438878)
void text_savedata_resortsave_addadventureitem_438878(uintptr_t first, uintptr_t second, uintptr_t third)
{
    uintptr_t fourth;
    uintptr_t temporary;
    uintptr_t condition_left;
    uintptr_t condition_right;

    fourth = 0;
    block_04:
    condition_left = fourth;
    condition_right = third;
    if ((int32_t)condition_left >= (int32_t)condition_right) {
        goto block_2c;
    }
    temporary = first + (fourth << 1);
    temporary = temporary + 0x5600;
    temporary = *(const uint16_t *)(temporary);
    condition_left = temporary;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_30;
    }
    fourth = fourth + 1;
    condition_left = fourth;
    condition_right = 0x14;
    if ((int32_t)condition_left < (int32_t)condition_right) {
        goto block_04;
    }
    block_2c:
    return;
    block_30:
    first = first + (fourth << 1);
    first = first + 0x5600;
    *(uint16_t *)(first) = second;
    return;
}

/* VA 0x00438aa8, file offset 0x338aa8. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_resortsave_getresortprogress_438aa8)
uintptr_t text_savedata_resortsave_getresortprogress_438aa8(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_bits;

    first = first + 0x5400;
    first = first + 0x244;
    first = *(const uint32_t *)(first);
    condition_bits = first & second;
    first = first & second;
    if (condition_bits != 0) {
        first = 1;
    }
    return first;
}

/* VA 0x00438ac0, file offset 0x338ac0. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_resortsave_getusebeansbottle_438ac0)
uintptr_t text_savedata_resortsave_getusebeansbottle_438ac0(uintptr_t first)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0x5600;
    first = first + 0x73;
    first = *(const uint8_t *)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    return first;
}

/* VA 0x00438b34, file offset 0x338b34. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_resortsave_setresortprogress_438b34)
uintptr_t text_savedata_resortsave_setresortprogress_438b34(uint8_t *object, uintptr_t value)
{
    *(uint32_t *)(((object + 0x5400) + 0x244)) = (value | *(uint32_t *)(((object + 0x5400) + 0x244)));
    return (uintptr_t)(((object + 0x5400) + 0x244));
}

/* VA 0x00438c24, file offset 0x338c24. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_resortsave_isnewhotspapokemon_438c24)
uintptr_t text_savedata_resortsave_isnewhotspapokemon_438c24(uintptr_t base, uintptr_t value)
{
    uint8_t field = *(uint8_t *)((((base + (((value << 6) - (value + (value << 2))) << 2)) + 0x4400) + 0x228));
    return field != 0 ? 1 : field;
}

/* VA 0x00438d90, file offset 0x338d90. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_resortsave_isbeansbottleground_438d90)
uintptr_t text_savedata_resortsave_isbeansbottleground_438d90(uintptr_t first, uintptr_t second)
{
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + second;
    second = 0x565f;
    second = *(const uint8_t *)(second + first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        first = 0;
    }
    if (condition_left == condition_right) {
        goto block_2c;
    }
    first = first + 0x5600;
    first = first + 0x69;
    first = *(const uint8_t *)(first);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = 1;
    }
    block_2c:
    return first;
}

/* VA 0x00438ef8, file offset 0x338ef8. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_resortsave_isadventurebonustime_438ef8)
uintptr_t text_savedata_resortsave_isadventurebonustime_438ef8(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0x5400;
    first = first + 0x2ec;
    second = *(const uint8_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        second = *(const uint8_t *)(first + 1);
    }
    if (condition_left == condition_right) {
        condition_left = second;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        first = *(const uint8_t *)(first + 2);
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

/* VA 0x00438f20, file offset 0x338f20. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_resortsave_isfarmfertilizertime_438f20)
uintptr_t text_savedata_resortsave_isfarmfertilizertime_438f20(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0x5600;
    first = first + 0xe5;
    second = *(const uint8_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        second = *(const uint8_t *)(first + 1);
    }
    if (condition_left == condition_right) {
        condition_left = second;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        first = *(const uint8_t *)(first + 2);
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

/* VA 0x004390d4, file offset 0x3390d4. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_resortsave_resetnewhotspapokemon_4390d4)
uintptr_t text_savedata_resortsave_resetnewhotspapokemon_4390d4(uintptr_t base, uintptr_t value)
{
    *(uint8_t *)((((base + (((value << 6) - (value + (value << 2))) << 2)) + 0x4400) + 0x228)) = 0;
    return (((base + (((value << 6) - (value + (value << 2))) << 2)) + 0x4400) + 0x228);
}

/* VA 0x00439190, file offset 0x339190. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_resortsave_addbeansivyhiddencount_439190)
void text_savedata_resortsave_addbeansivyhiddencount_439190(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0x5400;
    first = first + 0x32c;
    third = *(const uint8_t *)(first);
    condition_left = third;
    condition_right = second;
    if (condition_left < condition_right) {
        second = third + 1;
    }
    if (condition_left < condition_right) {
        *(uint8_t *)(first) = second;
    }
    return;
}

/* VA 0x0043921c, file offset 0x33921c. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_resortsave_iswildpokemonservicetime_43921c)
uintptr_t text_savedata_resortsave_iswildpokemonservicetime_43921c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    first = first + 0x4000;
    first = first + 0x1680;
    second = *(const uint8_t *)(first);
    condition_left = second;
    condition_right = 0;
    if (condition_left == condition_right) {
        second = *(const uint8_t *)(first + 1);
    }
    if (condition_left == condition_right) {
        condition_left = second;
        condition_right = 0;
    }
    if (condition_left == condition_right) {
        first = *(const uint8_t *)(first + 2);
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

/* VA 0x0043933c, file offset 0x33933c. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_resortsave_resetbeansivyhiddencount_43933c)
uintptr_t text_savedata_resortsave_resetbeansivyhiddencount_43933c(uint8_t *object)
{
    *(uint8_t *)(((object + 0x5400) + 0x32c)) = 0;
    return (uintptr_t)(((object + 0x5400) + 0x32c));
}

/* VA 0x004a6bec, file offset 0x3a6bec. Named RomFS export. */
uint32_t update_or_read_fields_4a6bec(uint8_t *first) __asm__("text_savedata_configsave_getboxstatus_4a6bec");
ORIGINAL_TEXT(text_savedata_configsave_getboxstatus_4a6bec)
uint32_t update_or_read_fields_4a6bec(uint8_t *first)
{
    return ((*(uint32_t *)(first + 4) << 16) >> 31);
}

/* VA 0x004a6bfc, file offset 0x3a6bfc. Named RomFS export. */
uint32_t update_or_read_fields_4a6bfc(uint8_t *first) __asm__("text_savedata_configsave_getbattlerule_4a6bfc");
ORIGINAL_TEXT(text_savedata_configsave_getbattlerule_4a6bfc)
uint32_t update_or_read_fields_4a6bfc(uint8_t *first)
{
    return ((*(uint32_t *)(first + 4) << 28) >> 31);
}

}
