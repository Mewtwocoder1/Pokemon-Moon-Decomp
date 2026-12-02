#include "runtime/original_text.h"
#include <stdint.h>
#include <stddef.h>

extern "C" {

#include "savedata/save_accessors.h"

/* VA 0x004417a4, file offset 0x3417a4. */
ORIGINAL_TEXT(misc_save_set_gakusyuusouti_flag)
void misc_save_set_gakusyuusouti_flag(struct misc_save *state, bool enabled)
{
    register uint32_t flags __asm__("r2") = state->flags;
    __asm__ ("" : "+r"(flags));
    flags &= ~1u;
    register uint32_t updated __asm__("r1") = enabled;
    __asm__ ("" : "+r"(updated));
    updated |= flags;
    state->flags = updated;
}

}
