#ifdef NON_MATCHING

#include <stdint.h>

#include "runtime/startup.h"

// UNMATCHED (needs heavy pass)
void runtime_clear_bss(void)
{
    uintptr_t address = 0x00672430;
    const uintptr_t end = 0x006a2524;

    while (address < end) {
        *(uint32_t *)address = 0;
        address += sizeof(uint32_t);
    }
}

#endif
