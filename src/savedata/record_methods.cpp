#include "runtime/original_text.h"
#include <stdint.h>

extern "C" {

/* Empty constraints preserve intermediate register and memory dependencies. */

extern uintptr_t call_2fe954(uintptr_t, uintptr_t) __asm__("text_aeabi_memclr4_2fe954");
extern void call_3f4290(uintptr_t) __asm__("text_sub_3f4290");
extern void call_443d6c(uintptr_t) __asm__("text_sub_443d6c");

/* VA 0x003f2a50, file offset 0x2f2a50. Named RomFS export. */
ORIGINAL_TEXT(text_gamesys_gamedata_clearsavedata_3f2a50)
void text_gamesys_gamedata_clearsavedata_3f2a50(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t saved_first;

    {
        register uintptr_t value_04 __asm__("r4") = first;
        __asm__("" : "+r"(value_04));
        saved_first = value_04;
    }
    {
        register uintptr_t field_08 __asm__("r0") = *(const uint32_t *)(first + 4);
        __asm__("" : "+r"(field_08));
        first = field_08;
    }
    {
        register uintptr_t field_0c __asm__("r2") = *(const uint32_t *)first;
        __asm__("" : "+r"(field_0c));
        third = field_0c;
    }
    {
        register uintptr_t field_10 __asm__("r2") = *(const uint32_t *)(third + 0x14);
        __asm__("" : "+r"(field_10));
        third = field_10;
    }
    first = ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    {
        register uintptr_t field_18 __asm__("r0") = *(const uint32_t *)(saved_first + 0x30);
        __asm__("" : "+r"(field_18));
        first = field_18;
    }
    call_443d6c(first);
    {
        register uintptr_t value_20 __asm__("r0") = saved_first;
        __asm__("" : "+r"(value_20));
        first = value_20;
    }
    call_3f4290(first);
    {
        register uintptr_t value_28 __asm__("r0") = 0;
        __asm__("" : "+r"(value_28));
        first = value_28;
    }
    *(uint8_t *)(saved_first + 0x41) = first;
    return;
}

/* VA 0x00437ae8, file offset 0x337ae8. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_configsave_settalkingspeed_437ae8)
void text_savedata_configsave_settalkingspeed_437ae8(uintptr_t object, uintptr_t value)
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

/* VA 0x00438020, file offset 0x338020. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_resortsave_setupdateflg_438020)
uintptr_t text_savedata_resortsave_setupdateflg_438020(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r1") = object + 0x5500;
    __asm__("" : "+r"(adjusted));
    register uintptr_t constant __asm__("r0") = 1;
    __asm__("" : "+r"(constant));
    *(uint16_t *)(adjusted + 0xd6) = constant;
    return constant;
}

/* VA 0x00438030, file offset 0x338030. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_resortsave_getbonuslevel_438030)
uintptr_t text_savedata_resortsave_getbonuslevel_438030(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x5400;
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r0") = adjusted + 0x274;
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field __asm__("r0") = *(const uint8_t *)adjusted_2;
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x004380c0, file offset 0x3380c0. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_resortsave_setbonuslevel_4380c0)
uintptr_t text_savedata_resortsave_setbonuslevel_4380c0(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x5400;
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r0") = adjusted + 0x274;
    __asm__("" : "+r"(adjusted_2));
    *(uint8_t *)adjusted_2 = value;
    return adjusted_2;
}

/* VA 0x00438568, file offset 0x338568. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_resortsave_getpokebeansnum_438568)
uintptr_t text_savedata_resortsave_getpokebeansnum_438568(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r0") = object + value;
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r0") = adjusted + 0x5000;
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t adjusted_3 __asm__("r0") = adjusted_2 + 0x650;
    __asm__("" : "+r"(adjusted_3));
    register uintptr_t field __asm__("r0") = *(const uint8_t *)adjusted_3;
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x0043892c, file offset 0x33892c. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_resortsave_getgimstartvalue_43892c)
uintptr_t text_savedata_resortsave_getgimstartvalue_43892c(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r0") = object + value;
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r0") = adjusted + 0x5700;
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t adjusted_3 __asm__("r0") = adjusted_2 + 0xd;
    __asm__("" : "+r"(adjusted_3));
    register uintptr_t field __asm__("r0") = *(const uint8_t *)adjusted_3;
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x004389e8, file offset 0x3389e8. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_resortsave_setgimstartvalue_4389e8)
uintptr_t text_savedata_resortsave_setgimstartvalue_4389e8(uintptr_t object, uintptr_t value, uintptr_t third)
{
    register uintptr_t adjusted __asm__("r0") = object + value;
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r0") = adjusted + 0x5700;
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t adjusted_3 __asm__("r0") = adjusted_2 + 0xd;
    __asm__("" : "+r"(adjusted_3));
    *(uint8_t *)adjusted_3 = third;
    return adjusted_3;
}

/* VA 0x00438b4c, file offset 0x338b4c. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_resortsave_setusebeansbottle_438b4c)
uintptr_t text_savedata_resortsave_setusebeansbottle_438b4c(uintptr_t object, uintptr_t value)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x5600;
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r0") = adjusted + 0x73;
    __asm__("" : "+r"(adjusted_2));
    *(uint8_t *)adjusted_2 = value;
    return adjusted_2;
}

/* VA 0x004391b8, file offset 0x3391b8. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_resortsave_getbeansivyhiddencount_4391b8)
uintptr_t text_savedata_resortsave_getbeansivyhiddencount_4391b8(uintptr_t object)
{
    register uintptr_t adjusted __asm__("r0") = object + 0x5400;
    __asm__("" : "+r"(adjusted));
    register uintptr_t adjusted_2 __asm__("r0") = adjusted + 0x32c;
    __asm__("" : "+r"(adjusted_2));
    register uintptr_t field __asm__("r0") = *(const uint8_t *)adjusted_2;
    __asm__("" : "+r"(field));
    return field;
}

/* VA 0x00439f08, file offset 0x339f08. Named RomFS export. */
uintptr_t write_field_439f08(uintptr_t base) __asm__("text_savedata_fishingspot_resetfishingspot_439f08");
ORIGINAL_TEXT(text_savedata_fishingspot_resetfishingspot_439f08)
uintptr_t write_field_439f08(uintptr_t base)
{
    uintptr_t field = call_2fe954((base + 4), 0x100);
    register uint32_t stored_value __asm__("r1") = 0;
    __asm__("" : "+r"(stored_value));
    *(uint32_t *)(base + 4) = stored_value;
    *(uint32_t *)(base + 8) = stored_value;
    return field;
}

}
