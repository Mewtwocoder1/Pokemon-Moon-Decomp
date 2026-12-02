#include "runtime/original_text.h"
#include <stdint.h>

extern "C" {

/* Empty constraints preserve intermediate register and memory dependencies. */

extern uintptr_t call_1794d4(uintptr_t, uintptr_t) __asm__("text_sub_1794d4");
extern uintptr_t call_23887c(uintptr_t) __asm__("text_sub_23887c");
extern uintptr_t call_592d04(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_592d04");
extern unsigned char vtable_615298[];

/* VA 0x001ca384, file offset 0x0ca384. Named RomFS export. */
ORIGINAL_TEXT(text_nn_nex_ddl_resultrange_operator_1ca384)
void text_nn_nex_ddl_resultrange_operator_1ca384(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint8_t *)(value + 4);
    __asm__("" : "+r"(field));
    *(uint8_t *)(object + 4) = field;
    register uintptr_t field_2 __asm__("r2") = *(const uint32_t *)(value + 8);
    __asm__("" : "+r"(field_2));
    *(uint32_t *)(object + 8) = field_2;
    register uintptr_t field_3 __asm__("r1") = *(const uint32_t *)(value + 0xc);
    __asm__("" : "+r"(field_3));
    *(uint32_t *)(object + 0xc) = field_3;
}

/* VA 0x00214aac, file offset 0x114aac. Named RomFS export. */
ORIGINAL_TEXT(text_nn_nex_ddl_datastorepermission_operator_214aac)
uintptr_t text_nn_nex_ddl_datastorepermission_operator_214aac(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;

    {
        register uintptr_t value_04 __asm__("r4") = first;
        __asm__("" : "+r"(value_04));
        saved_first = value_04;
    }
    {
        register uintptr_t field_08 __asm__("r0") = *(const uint8_t *)(second + 4);
        __asm__("" : "+r"(field_08));
        first = field_08;
    }
    *(uint8_t *)(saved_first + 4) = first;
    {
        register uintptr_t field_10 __asm__("r0") = *(const uint8_t *)(second + 5);
        __asm__("" : "+r"(field_10));
        first = field_10;
    }
    {
        register uintptr_t adjusted_14 __asm__("r1") = second + 8;
        __asm__("" : "+r"(adjusted_14));
        second = adjusted_14;
    }
    *(uint8_t *)(saved_first + 5) = first;
    {
        register uintptr_t adjusted_1c __asm__("r0") = saved_first + 8;
        __asm__("" : "+r"(adjusted_1c));
        first = adjusted_1c;
    }
    first = call_592d04(first, second, third, fourth);
    {
        register uintptr_t value_24 __asm__("r0") = saved_first;
        __asm__("" : "+r"(value_24));
        first = value_24;
    }
    return first;
}

/* VA 0x0022f368, file offset 0x12f368. Named RomFS export. */
ORIGINAL_TEXT(text_nn_nex_ddl_datastorepersistenceinitparam_operator_22f368)
void text_nn_nex_ddl_datastorepersistenceinitparam_operator_22f368(uintptr_t object, uintptr_t value)
{
    register uintptr_t field __asm__("r2") = *(const uint8_t *)(value + 4);
    __asm__("" : "+r"(field));
    *(uint8_t *)(object + 4) = field;
    register uintptr_t field_2 __asm__("r2") = *(const uint16_t *)(value + 6);
    __asm__("" : "+r"(field_2));
    *(uint16_t *)(object + 6) = field_2;
    register uintptr_t field_3 __asm__("r1") = *(const uint8_t *)(value + 8);
    __asm__("" : "+r"(field_3));
    *(uint8_t *)(object + 8) = field_3;
}

/* VA 0x002348b8, file offset 0x1348b8. Named RomFS export. */
ORIGINAL_TEXT(text_nn_nex_buffer_getdefaultbuffersize_2348b8)
uint32_t text_nn_nex_buffer_getdefaultbuffersize_2348b8(void)
{
    register uintptr_t address __asm__("r0") = 0x647e00;
    __asm__("" : "+r"(address));
    return *(const uint32_t *)(address + 0x148);
}

/* VA 0x00236ed4, file offset 0x136ed4. Named RomFS export. */
ORIGINAL_TEXT(text_nn_nex_string_string_236ed4)
uintptr_t text_nn_nex_string_string_236ed4(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;

    {
        register uintptr_t value_04 __asm__("r4") = first;
        __asm__("" : "+r"(value_04));
        saved_first = value_04;
    }
    {
        register uintptr_t live_second_04 __asm__("r1") = second;
        register uintptr_t live_saved_first_04 __asm__("r4") = saved_first;
        __asm__("" : "+r"(live_second_04), "+r"(live_saved_first_04));
        second = live_second_04;
        saved_first = live_saved_first_04;
    }
    {
        register uintptr_t address_08 __asm__("r0") = (uintptr_t)vtable_615298;
        __asm__("" : "+r"(address_08));
        first = address_08;
    }
    {
        register uintptr_t live_first_08 __asm__("r0") = first;
        register uintptr_t live_second_08 __asm__("r1") = second;
        register uintptr_t live_saved_first_08 __asm__("r4") = saved_first;
        __asm__("" : "+r"(live_first_08), "+r"(live_second_08), "+r"(live_saved_first_08));
        first = live_first_08;
        second = live_second_08;
        saved_first = live_saved_first_08;
    }
    *(uint32_t *)saved_first = first;
    {
        register uintptr_t live_second_0c __asm__("r1") = second;
        register uintptr_t live_saved_first_0c __asm__("r4") = saved_first;
        __asm__("" : "+r"(live_second_0c), "+r"(live_saved_first_0c) : : "memory");
        second = live_second_0c;
        saved_first = live_saved_first_0c;
    }
    {
        register uintptr_t adjusted_10 __asm__("r0") = saved_first + 4;
        __asm__("" : "+r"(adjusted_10));
        first = adjusted_10;
    }
    {
        register uintptr_t live_first_10 __asm__("r0") = first;
        register uintptr_t live_second_10 __asm__("r1") = second;
        register uintptr_t live_saved_first_10 __asm__("r4") = saved_first;
        __asm__("" : "+r"(live_first_10), "+r"(live_second_10), "+r"(live_saved_first_10));
        first = live_first_10;
        second = live_second_10;
        saved_first = live_saved_first_10;
    }
    first = call_1794d4(first, second);
    {
        register uintptr_t value_18 __asm__("r0") = saved_first;
        __asm__("" : "+r"(value_18));
        first = value_18;
    }
    {
        register uintptr_t live_first_18 __asm__("r0") = first;
        __asm__("" : "+r"(live_first_18));
        first = live_first_18;
    }
    return first;
}

/* VA 0x00236f00, file offset 0x136f00. Named RomFS export. */
ORIGINAL_TEXT(text_nn_nex_string_string_236f00)
uintptr_t text_nn_nex_string_string_236f00(uintptr_t first, uintptr_t second)
{
    uintptr_t saved_first;

    {
        register uintptr_t value_04 __asm__("r4") = first;
        __asm__("" : "+r"(value_04));
        saved_first = value_04;
    }
    {
        register uintptr_t live_second_04 __asm__("r1") = second;
        register uintptr_t live_saved_first_04 __asm__("r4") = saved_first;
        __asm__("" : "+r"(live_second_04), "+r"(live_saved_first_04));
        second = live_second_04;
        saved_first = live_saved_first_04;
    }
    {
        register uintptr_t address_08 __asm__("r0") = (uintptr_t)vtable_615298;
        __asm__("" : "+r"(address_08));
        first = address_08;
    }
    {
        register uintptr_t live_first_08 __asm__("r0") = first;
        register uintptr_t live_second_08 __asm__("r1") = second;
        register uintptr_t live_saved_first_08 __asm__("r4") = saved_first;
        __asm__("" : "+r"(live_first_08), "+r"(live_second_08), "+r"(live_saved_first_08));
        first = live_first_08;
        second = live_second_08;
        saved_first = live_saved_first_08;
    }
    *(uint32_t *)saved_first = first;
    {
        register uintptr_t live_second_0c __asm__("r1") = second;
        register uintptr_t live_saved_first_0c __asm__("r4") = saved_first;
        __asm__("" : "+r"(live_second_0c), "+r"(live_saved_first_0c) : : "memory");
        second = live_second_0c;
        saved_first = live_saved_first_0c;
    }
    {
        register uintptr_t field_10 __asm__("r1") = *(const uint32_t *)(second + 4);
        __asm__("" : "+r"(field_10));
        second = field_10;
    }
    {
        register uintptr_t live_second_10 __asm__("r1") = second;
        register uintptr_t live_saved_first_10 __asm__("r4") = saved_first;
        __asm__("" : "+r"(live_second_10), "+r"(live_saved_first_10));
        second = live_second_10;
        saved_first = live_saved_first_10;
    }
    {
        register uintptr_t adjusted_14 __asm__("r0") = saved_first + 4;
        __asm__("" : "+r"(adjusted_14));
        first = adjusted_14;
    }
    {
        register uintptr_t live_first_14 __asm__("r0") = first;
        register uintptr_t live_second_14 __asm__("r1") = second;
        register uintptr_t live_saved_first_14 __asm__("r4") = saved_first;
        __asm__("" : "+r"(live_first_14), "+r"(live_second_14), "+r"(live_saved_first_14));
        first = live_first_14;
        second = live_second_14;
        saved_first = live_saved_first_14;
    }
    first = call_1794d4(first, second);
    {
        register uintptr_t value_1c __asm__("r0") = saved_first;
        __asm__("" : "+r"(value_1c));
        first = value_1c;
    }
    {
        register uintptr_t live_first_1c __asm__("r0") = first;
        __asm__("" : "+r"(live_first_1c));
        first = live_first_1c;
    }
    return first;
}

/* VA 0x002388ec, file offset 0x1388ec. Named RomFS export. */
ORIGINAL_TEXT(text_nn_nex_message_getbuffer_2388ec)
uintptr_t text_nn_nex_message_getbuffer_2388ec(uintptr_t base)
{
    call_23887c(base);
    return *(uint32_t *)(base + 8);
}

}
