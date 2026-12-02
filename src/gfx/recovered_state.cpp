#include "runtime/original_text.h"
#include <stdint.h>
#include <stddef.h>

extern "C" {

extern void call_14a228(uintptr_t, uintptr_t) __asm__("text_sub_14a228");

/* VA 0x0034c2e0, file offset 0x24c2e0. Call at 0x003eed18. */
ORIGINAL_TEXT(text_gfl2_gfx_commongl_setactivedisplay_34c2e0)
int32_t text_gfl2_gfx_commongl_setactivedisplay_34c2e0(int32_t arg_1, int32_t arg_2)
{
    if ((*(int32_t *)((uintptr_t)arg_1 + 8) != arg_2) && (*(int32_t *)((uintptr_t)arg_1 + 0xC) != 0))
    {
        return 0;
    }
    *(int32_t *)((uintptr_t)arg_1 + 8) = arg_2;
    return 1;
}

/* VA 0x00358bf4, file offset 0x258bf4. */
ORIGINAL_TEXT(text_gfl2_math_springsimulation_init_358bf4)
void text_gfl2_math_springsimulation_init_358bf4(uint32_t *arg_1)
{
    *(uint32_t *)arg_1 = 0;
    *(float *)((uintptr_t)arg_1 + 0x18) = 0.0f;
    *(float *)((uintptr_t)arg_1 + 0x14) = 0.0f;
    *(float *)((uintptr_t)arg_1 + 0xC) = 0.0f;
    *(float *)((uintptr_t)arg_1 + 8) = 0.0f;
    *(float *)((uintptr_t)arg_1 + 0x10) = 0.0f;
    *(float *)((uintptr_t)arg_1 + 4) = 0.0f;
    *(float *)((uintptr_t)arg_1 + 0x20) = 0.0f;
    *(float *)((uintptr_t)arg_1 + 0x1C) = 0.0f;
}

/* VA 0x00358d14, file offset 0x258d14. */
ORIGINAL_TEXT(text_gfl2_math_springsimulation_springsimulation_358d14)
void text_gfl2_math_springsimulation_springsimulation_358d14(uint32_t *arg_1)
{
    *(uint32_t *)arg_1 = 0;
    *(float *)((uintptr_t)arg_1 + 0x18) = 0.0f;
    *(float *)((uintptr_t)arg_1 + 0x14) = 0.0f;
    *(float *)((uintptr_t)arg_1 + 0xC) = 0.0f;
    *(float *)((uintptr_t)arg_1 + 8) = 0.0f;
    *(float *)((uintptr_t)arg_1 + 0x10) = 0.0f;
    *(float *)((uintptr_t)arg_1 + 4) = 0.0f;
    *(float *)((uintptr_t)arg_1 + 0x20) = 0.0f;
    *(float *)((uintptr_t)arg_1 + 0x1C) = 0.0f;
}

/* VA 0x00358fdc, file offset 0x258fdc. Call at 0x0046711c. */
ORIGINAL_TEXT(text_gfl2_math_random_initialize_358fdc)
void text_gfl2_math_random_initialize_358fdc(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t temporary;

    temporary = 0x3793fdffu;
    third = 0x8f7011eeu;
    fourth = 0xfc78ff1fu;
    *(uint32_t *)(first + 0x18) = temporary;
    *(uint64_t *)(first + 0x10) = (uint64_t)fourth << 32 | third;
    call_14a228(first, second);
    return;
}

}
