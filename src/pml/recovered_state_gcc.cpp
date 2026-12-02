#include "runtime/original_text.h"
#include <stdint.h>
#include <stddef.h>

extern "C" {

extern void call_31ad5c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_31ad5c");

/* VA 0x0031da7c, file offset 0x21da7c. Call at 0x00317f70. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_copyfrom_31da7c)
void text_pml_pokepara_coreparam_copyfrom_31da7c(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    uintptr_t saved_first;

    saved_first = first;
    {
        register uintptr_t live_saved_first_04 __asm__("r4") = saved_first;
        __asm__("" : "+r"(live_saved_first_04));
        saved_first = live_saved_first_04;
    }
    first = second;
    {
        register uintptr_t live_first_08 __asm__("r0") = first;
        __asm__("" : "+r"(live_first_08));
        first = live_first_08;
    }
    second = 0x00673394u;
    {
        register uintptr_t live_second_0c __asm__("r1") = second;
        __asm__("" : "+r"(live_second_0c));
        second = live_second_0c;
    }
    first = *(const uint32_t *)(first + 0xc);
    {
        register uintptr_t live_first_10 __asm__("r0") = first;
        __asm__("" : "+r"(live_first_10));
        first = live_first_10;
    }
    call_31ad5c(first, second, third, fourth);
    first = *(const uint32_t *)(saved_first);
    {
        register uintptr_t live_first_18 __asm__("r0") = first;
        __asm__("" : "+r"(live_first_18));
        first = live_first_18;
    }
    second = 0x00673394u;
    {
        register uintptr_t live_second_1c __asm__("r1") = second;
        __asm__("" : "+r"(live_second_1c));
        second = live_second_1c;
    }
    third = *(const uint32_t *)(first);
    {
        register uintptr_t live_third_20 __asm__("r2") = third;
        __asm__("" : "+r"(live_third_20));
        third = live_third_20;
    }
    first = saved_first;
    {
        register uintptr_t live_first_24 __asm__("r0") = first;
        __asm__("" : "+r"(live_first_24));
        first = live_first_24;
    }
    ((uintptr_t (*)(uintptr_t, uintptr_t))third)(first, second);
    return;
}

}
