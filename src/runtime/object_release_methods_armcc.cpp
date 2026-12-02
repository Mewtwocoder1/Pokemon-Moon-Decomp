#include "runtime/original_text.h"
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

extern "C" {

extern uintptr_t call_421b00(uintptr_t) __asm__("text_sub_421b00");
extern uintptr_t netapplib_system_netapplicationviewbase_netapplicationviewbase_4611d8(uintptr_t) __asm__("text_netapplib_system_netapplicationviewbase_netapplicationviewbase_4611d8");
extern void release_allocation(uintptr_t) __asm__("release_allocation_tail_30181c");

/* VA 0x00420c84, file offset 0x320c84. Function pointer at 0x0061d82c. */
void release_object_420c84(uintptr_t base) __asm__("text_sub_420c84");
ORIGINAL_TEXT(text_sub_420c84)
void release_object_420c84(uintptr_t base)
{
    release_allocation(call_421b00(base));
}

/* VA 0x004219fc, file offset 0x3219fc. Function pointer at 0x0061d8f4. */
void release_object_4219fc(uintptr_t base) __asm__("text_sub_4219fc");
ORIGINAL_TEXT(text_sub_4219fc)
void release_object_4219fc(uintptr_t base)
{
    release_allocation(call_421b00(base));
}

/* VA 0x00423d5c, file offset 0x323d5c. Function pointer at 0x0061d9ec. */
void release_object_423d5c(uintptr_t base) __asm__("text_sub_423d5c");
ORIGINAL_TEXT(text_sub_423d5c)
void release_object_423d5c(uintptr_t base)
{
    release_allocation(call_421b00(base));
}

/* VA 0x00448f48, file offset 0x348f48. Function pointer at 0x0061e5f8. */
void release_object_448f48(uintptr_t base) __asm__("text_sub_448f48");
ORIGINAL_TEXT(text_sub_448f48)
void release_object_448f48(uintptr_t base)
{
    release_allocation(netapplib_system_netapplicationviewbase_netapplicationviewbase_4611d8(base));
}

/* VA 0x00450928, file offset 0x350928. Function pointer at 0x0061e884. */
void release_object_450928(uintptr_t base) __asm__("text_sub_450928");
ORIGINAL_TEXT(text_sub_450928)
void release_object_450928(uintptr_t base)
{
    release_allocation(netapplib_system_netapplicationviewbase_netapplicationviewbase_4611d8(base));
}

}
