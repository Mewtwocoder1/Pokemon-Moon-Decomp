#include "runtime/original_text.h"
#include <stdint.h>
#include <stddef.h>

extern "C" {

extern void call_10197c(void) __asm__("thumb_sub_10197c");
extern void call_3017f0(void) __asm__("thumb_sub_3017f0");
extern void call_302408(void) __asm__("thumb_std_ctype_char_ctype_302408");

/* VA 0x00100764, file offset 0x000764. Call at 0x00223a9c. */
void dispatch_call_100764(void) __asm__("thumb_sub_100764");
ORIGINAL_TEXT(thumb_sub_100764)
void dispatch_call_100764(void)
{
    call_10197c();
    return;
}

/* VA 0x00103a68, file offset 0x003a68. */
ORIGINAL_TEXT(thumb_std_ctype_byname_char_ctype_byname_103a68)
void thumb_std_ctype_byname_char_ctype_byname_103a68(void)
{
    call_302408();
    return;
}

/* VA 0x00301888, file offset 0x201888. */
void dispatch_call_301888(void) __asm__("thumb_sub_301888");
ORIGINAL_TEXT(thumb_sub_301888)
void dispatch_call_301888(void)
{
    call_3017f0();
    return;
}

}
