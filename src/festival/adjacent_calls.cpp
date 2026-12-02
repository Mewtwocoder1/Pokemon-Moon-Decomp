#include "runtime/original_text.h"
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

extern "C" {

extern uintptr_t call_469358(uintptr_t) __asm__("text_netapplib_joinfesta_joinfestapersonaldata_joinfestapersonaldata_469358");
extern void call_468f50(uintptr_t) __asm__("text_sub_468f50");

/* VA 0x00468f48, file offset 0x368f48. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_joinfesta_joinfestapersonaldatamanager_resetscriptselectpersonal_468f48)
void text_netapplib_joinfesta_joinfestapersonaldatamanager_resetscriptselectpersonal_468f48(uintptr_t first)
{
    first = first + 0x2b0;
    call_468f50(first);
    return;
}

/* VA 0x00469354, file offset 0x369354. Named RomFS export. */
ORIGINAL_TEXT(text_netapplib_joinfestaui_joinfestaattractiondata_joinfestaattractiondata_469354)
uintptr_t text_netapplib_joinfestaui_joinfestaattractiondata_joinfestaattractiondata_469354(uintptr_t first)
{
    return call_469358(first);
}

}
