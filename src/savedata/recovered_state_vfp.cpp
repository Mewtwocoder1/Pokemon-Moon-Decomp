#include "runtime/original_text.h"
#include <stdint.h>
#include <stddef.h>

extern "C" {

extern uint8_t call_3ed8d8(void) __asm__("text_system_getlang_3ed8d8");
extern void call_3bfbec(uint8_t param_1) __asm__("text_sub_3bfbec");

/* VA 0x00437a8c, file offset 0x337a8c. */
ORIGINAL_TEXT(text_savedata_configsave_setkanjimode_437a8c)
void text_savedata_configsave_setkanjimode_437a8c(int32_t param_1, int32_t param_2)
{
    int32_t var_r0;

    if (call_3ed8d8() == 1)
    {
        var_r0 = (*(int32_t *)((uintptr_t)(param_1) + (4))) & ~0xF0;
        if (param_2 != 0)
        {
            var_r0 |= 0x10;
        }
        (*(int32_t *)((uintptr_t)(param_1) + (4))) = var_r0;
        call_3bfbec((uint8_t) ((uint32_t) (var_r0 << 0x18) >> 0x1C));
    }
}

}
