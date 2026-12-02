#include "runtime/original_text.h"
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

extern "C" {

extern uintptr_t call_17422c(uintptr_t, uintptr_t) __asm__("text_nn_dsp_ctr_flushdatacache_17422c");
extern uintptr_t call_358208(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_358208");

/* VA 0x00174228, file offset 0x074228. Named RomFS export. */
ORIGINAL_TEXT(text_nn_snd_ctr_flushdatacache_174228)
uintptr_t text_nn_snd_ctr_flushdatacache_174228(uintptr_t first, uintptr_t second)
{
    return call_17422c(first, second);
}

/* VA 0x00358200, file offset 0x258200. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_heap_manager_deleteheap_358200)
uintptr_t text_gfl2_heap_manager_deleteheap_358200(uintptr_t first, uintptr_t second, uintptr_t third, uintptr_t fourth)
{
    second = 1;
    return call_358208(first, second, third, fourth);
}

}
