#include "runtime/original_text.h"
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

extern "C" {

extern uint32_t call_2347cc(uint32_t, uint32_t) __asm__("text_dispatch_via_callback_2347cc");

/* VA 0x0017c98c, file offset 0x07c98c. Named RomFS export. */
ORIGINAL_TEXT(text_nn_nex_callcontext_setflag_17c98c)
void * text_nn_nex_callcontext_setflag_17c98c(uint8_t *object, uintptr_t value)
{
    *(uint32_t *)(object + 0xc) = (value | *(uint32_t *)(object + 0xc));
    return object;
}

/* VA 0x0022aa80, file offset 0x12aa80. Named RomFS export. */
ORIGINAL_TEXT(text_nn_nex_ddl_datastorepersistencetarget_operator_22aa80)
void * text_nn_nex_ddl_datastorepersistencetarget_operator_22aa80(uint8_t *object, uintptr_t value)
{
    *(uint8_t *)(object + 4) = *(uint8_t *)(value + 4);
    *(uint32_t *)(object + 8) = *(uint32_t *)(value + 8);
    *(uint16_t *)(object + 0xc) = *(uint16_t *)(value + 0xc);
    return object;
}

/* VA 0x0023448c, file offset 0x13448c. Named RomFS export. */
uint32_t forward_to_method_23448c(uint8_t *first, uint32_t second, uint32_t third) __asm__("text_nn_nex_buffer_initialize_23448c");
ORIGINAL_TEXT(text_nn_nex_buffer_initialize_23448c)
uint32_t forward_to_method_23448c(uint8_t *first, uint32_t second, uint32_t third)
{
    *(uint8_t *)(first + 28) = (uint8_t)third;
    *(uint32_t *)(first + 16) = 0;
    *(uint32_t *)(first + 20) = second;
    *(uint32_t *)((first + 20) + 4) = 0;
    uint32_t v4 = call_2347cc((uint32_t)first, second);
    *(uint32_t *)(first + 12) = v4;
    *(uint8_t *)(first + 29) = (uint8_t)0;
    *(uint8_t *)(first + 30) = (uint8_t)0;
    return v4;
}

}
