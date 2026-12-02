#include "runtime/original_text.h"
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

extern "C" {

extern void call_43bd3c(uintptr_t) __asm__("text_savedata_mysterygiftsave_receivecheck_43bd3c");

/* VA 0x0043bd34, file offset 0x33bd34. Named RomFS export. */
ORIGINAL_TEXT(text_savedata_mysterygiftsave_receivecheck_43bd34)
void text_savedata_mysterygiftsave_receivecheck_43bd34(uintptr_t first)
{
    first = first + 0x208;
    call_43bd3c(first);
    return;
}

}
