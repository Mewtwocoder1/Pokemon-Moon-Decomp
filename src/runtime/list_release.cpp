#include "runtime/original_text.h"
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

extern "C" {

extern uintptr_t cleanup_list_17933c(uintptr_t) __asm__("text_sub_17933c");
extern uintptr_t cleanup_list_17b9dc(uintptr_t) __asm__("text_sub_17b9dc");
extern uintptr_t cleanup_list_17cad8(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_17cad8");
extern uintptr_t cleanup_list_181118(uintptr_t) __asm__("text_sub_181118");
extern uintptr_t cleanup_list_181ff4(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_181ff4");
extern uintptr_t cleanup_list_186c8c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_186c8c");
extern uintptr_t cleanup_list_18dd80(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_nn_nex_stringstream_stringstream_18dd80");
extern uintptr_t cleanup_list_18dfe8(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_18dfe8");
extern uintptr_t cleanup_list_1979f4(uintptr_t) __asm__("text_sub_1979f4");
extern uintptr_t cleanup_list_199344(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_199344");
extern uintptr_t cleanup_list_19a918(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_19a918");
extern uintptr_t cleanup_list_19bd18(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_19bd18");
extern uintptr_t cleanup_list_19d274(uintptr_t) __asm__("text_sub_19d274");
extern uintptr_t cleanup_list_19ebe8(uintptr_t) __asm__("text_sub_19ebe8");
extern uintptr_t cleanup_list_19fa8c(uintptr_t) __asm__("text_sub_19fa8c");
extern uintptr_t cleanup_list_1a4d3c(uintptr_t) __asm__("text_sub_1a4d3c");
extern uintptr_t cleanup_list_1b1960(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1b1960");
extern uintptr_t cleanup_list_1b2420(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1b2420");
extern uintptr_t cleanup_list_1b9734(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1b9734");
extern uintptr_t cleanup_list_1ba498(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1ba498");
extern uintptr_t cleanup_list_1bb5dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1bb5dc");
extern uintptr_t cleanup_list_1c71cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1c71cc");
extern uintptr_t cleanup_list_1c7924(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1c7924");
extern uintptr_t cleanup_list_1c9670(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1c9670");
extern uintptr_t cleanup_list_1cc498(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1cc498");
extern uintptr_t cleanup_list_1d3f54(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1d3f54");
extern uintptr_t cleanup_list_1dde74(uintptr_t) __asm__("text_sub_1dde74");
extern uintptr_t cleanup_list_1de78c(uintptr_t) __asm__("text_sub_1de78c");
extern uintptr_t cleanup_list_1deb8c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1deb8c");
extern uintptr_t cleanup_list_1e0d58(uintptr_t) __asm__("text_sub_1e0d58");
extern uintptr_t cleanup_list_1e1dfc(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1e1dfc");
extern uintptr_t cleanup_list_1e3828(uintptr_t) __asm__("text_sub_1e3828");
extern uintptr_t cleanup_list_1e8ab8(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1e8ab8");
extern uintptr_t cleanup_list_1eb7b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_1eb7b0");
extern uintptr_t cleanup_list_1edcc4(uintptr_t) __asm__("text_sub_1edcc4");
extern uintptr_t cleanup_list_1fc368(uintptr_t) __asm__("text_sub_1fc368");
extern uintptr_t cleanup_list_21eab0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_21eab0");
extern uintptr_t cleanup_list_230558(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_230558");
extern uintptr_t cleanup_list_2326d8(uintptr_t) __asm__("text_sub_2326d8");
extern uintptr_t cleanup_list_234b88(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_nn_nex_buffer_buffer_234b88");
extern uintptr_t cleanup_list_236428(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_236428");
extern uintptr_t cleanup_list_236f84(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_nn_nex_string_string_236f84");
extern uintptr_t cleanup_list_238564(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_238564");
extern uintptr_t cleanup_list_239a7c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_239a7c");
extern uintptr_t cleanup_list_242124(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_242124");
extern uintptr_t cleanup_list_244560(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_244560");
extern uintptr_t cleanup_list_2454d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_2454d0");
extern uintptr_t cleanup_list_2482c4(uintptr_t) __asm__("text_sub_2482c4");
extern uintptr_t cleanup_list_53eb4c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_53eb4c");
extern uintptr_t cleanup_list_5424e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_5424e8");
extern uintptr_t cleanup_list_542924(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_542924");
extern uintptr_t cleanup_list_542ea4(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_542ea4");
extern uintptr_t cleanup_list_554b18(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_554b18");
extern uintptr_t cleanup_list_554bc0(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_554bc0");
extern uintptr_t cleanup_list_554e4c(uintptr_t, uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_554e4c");
extern void release_list_storage(uintptr_t allocation) __asm__("text_release_list_allocation_default_2feaa8");
typedef void (*list_release_fn)(uintptr_t allocation);

/* VA 0x0017930c, file offset 0x07930c. Function pointer at 0x0060f3c0. */
ORIGINAL_TEXT(text_dispatch_via_callback_17930c)
void text_dispatch_via_callback_17930c(uintptr_t object)
{
    uintptr_t list = cleanup_list_17933c(object);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x0017b9ac, file offset 0x07b9ac. Function pointer at 0x0060f500. */
ORIGINAL_TEXT(text_dispatch_via_callback_17b9ac)
void text_dispatch_via_callback_17b9ac(uintptr_t object)
{
    uintptr_t list = cleanup_list_17b9dc(object);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x0017caa8, file offset 0x07caa8. Function pointer at 0x0060f5ec. */
ORIGINAL_TEXT(text_dispatch_via_callback_17caa8)
void text_dispatch_via_callback_17caa8(uintptr_t object, uintptr_t context, uintptr_t third)
{
    uintptr_t list = cleanup_list_17cad8(object, context, third);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x001810e8, file offset 0x0810e8. Function pointer at 0x0060f800. */
ORIGINAL_TEXT(text_dispatch_via_callback_1810e8)
void text_dispatch_via_callback_1810e8(uintptr_t object)
{
    uintptr_t list = cleanup_list_181118(object);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x00181fc4, file offset 0x081fc4. Function pointer at 0x0060f9c0. */
ORIGINAL_TEXT(text_dispatch_via_callback_181fc4)
void text_dispatch_via_callback_181fc4(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_181ff4(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x00186c5c, file offset 0x086c5c. Function pointer at 0x0060fc14. */
ORIGINAL_TEXT(text_dispatch_via_callback_186c5c)
void text_dispatch_via_callback_186c5c(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_186c8c(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x0018dd50, file offset 0x08dd50. Function pointer at 0x00610038. */
ORIGINAL_TEXT(text_dispatch_via_callback_18dd50)
void text_dispatch_via_callback_18dd50(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_18dd80(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x0018dfb8, file offset 0x08dfb8. Function pointer at 0x00610094. */
ORIGINAL_TEXT(text_dispatch_via_callback_18dfb8)
void text_dispatch_via_callback_18dfb8(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_18dfe8(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x001979c4, file offset 0x0979c4. Function pointer at 0x0061037c. */
ORIGINAL_TEXT(text_dispatch_via_callback_1979c4)
void text_dispatch_via_callback_1979c4(uintptr_t object)
{
    uintptr_t list = cleanup_list_1979f4(object);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x00199314, file offset 0x099314. Function pointer at 0x00610434. */
ORIGINAL_TEXT(text_dispatch_via_callback_199314)
void text_dispatch_via_callback_199314(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_199344(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x0019a8e8, file offset 0x09a8e8. Function pointer at 0x00610444. */
ORIGINAL_TEXT(text_dispatch_via_callback_19a8e8)
void text_dispatch_via_callback_19a8e8(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_19a918(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x0019bce8, file offset 0x09bce8. Function pointer at 0x006104d8. */
ORIGINAL_TEXT(text_dispatch_via_callback_19bce8)
void text_dispatch_via_callback_19bce8(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_19bd18(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x0019d244, file offset 0x09d244. Function pointer at 0x00610524. */
ORIGINAL_TEXT(text_dispatch_via_callback_19d244)
void text_dispatch_via_callback_19d244(uintptr_t object)
{
    uintptr_t list = cleanup_list_19d274(object);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x0019ebb8, file offset 0x09ebb8. Function pointer at 0x00610590. */
ORIGINAL_TEXT(text_dispatch_via_callback_19ebb8)
void text_dispatch_via_callback_19ebb8(uintptr_t object)
{
    uintptr_t list = cleanup_list_19ebe8(object);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x0019fa58, file offset 0x09fa58. Function pointer at 0x006105d0. */
ORIGINAL_TEXT(text_dispatch_via_callback_19fa58)
void text_dispatch_via_callback_19fa58(uintptr_t object)
{
    uintptr_t list = cleanup_list_19fa8c(object);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x001a4d0c, file offset 0x0a4d0c. Function pointer at 0x006107bc. */
ORIGINAL_TEXT(text_dispatch_via_callback_1a4d0c)
void text_dispatch_via_callback_1a4d0c(uintptr_t object)
{
    uintptr_t list = cleanup_list_1a4d3c(object);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x001b1930, file offset 0x0b1930. Function pointer at 0x00610be0. */
ORIGINAL_TEXT(text_dispatch_via_callback_1b1930)
void text_dispatch_via_callback_1b1930(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_1b1960(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x001b23ec, file offset 0x0b23ec. Function pointer at 0x00610c14. */
ORIGINAL_TEXT(text_dispatch_via_callback_1b23ec)
void text_dispatch_via_callback_1b23ec(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_1b2420(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x001b9700, file offset 0x0b9700. Function pointer at 0x00610d90. */
ORIGINAL_TEXT(text_dispatch_via_callback_1b9700)
void text_dispatch_via_callback_1b9700(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_1b9734(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x001ba468, file offset 0x0ba468. Function pointer at 0x00610e28. */
ORIGINAL_TEXT(text_dispatch_via_callback_1ba468)
void text_dispatch_via_callback_1ba468(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_1ba498(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x001bb5ac, file offset 0x0bb5ac. Function pointer at 0x00610f90. */
ORIGINAL_TEXT(text_dispatch_via_callback_1bb5ac)
void text_dispatch_via_callback_1bb5ac(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_1bb5dc(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x001c7198, file offset 0x0c7198. Function pointer at 0x00611214. */
ORIGINAL_TEXT(text_dispatch_via_callback_1c7198)
void text_dispatch_via_callback_1c7198(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_1c71cc(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x001c78f4, file offset 0x0c78f4. Function pointer at 0x00611228. */
ORIGINAL_TEXT(text_dispatch_via_callback_1c78f4)
void text_dispatch_via_callback_1c78f4(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_1c7924(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x001c9640, file offset 0x0c9640. Function pointer at 0x006112ec. */
ORIGINAL_TEXT(text_dispatch_via_callback_1c9640)
void text_dispatch_via_callback_1c9640(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_1c9670(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x001cc468, file offset 0x0cc468. Function pointer at 0x00611578. */
ORIGINAL_TEXT(text_dispatch_via_callback_1cc468)
void text_dispatch_via_callback_1cc468(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_1cc498(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x001d3f24, file offset 0x0d3f24. Function pointer at 0x0061187c. */
ORIGINAL_TEXT(text_dispatch_via_callback_1d3f24)
void text_dispatch_via_callback_1d3f24(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_1d3f54(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x001dde44, file offset 0x0dde44. Function pointer at 0x00611a08. */
ORIGINAL_TEXT(text_dispatch_via_callback_1dde44)
void text_dispatch_via_callback_1dde44(uintptr_t object)
{
    uintptr_t list = cleanup_list_1dde74(object);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x001de75c, file offset 0x0de75c. Function pointer at 0x00611a74. */
ORIGINAL_TEXT(text_dispatch_via_callback_1de75c)
void text_dispatch_via_callback_1de75c(uintptr_t object)
{
    uintptr_t list = cleanup_list_1de78c(object);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x001deb5c, file offset 0x0deb5c. Function pointer at 0x00611ab4. */
ORIGINAL_TEXT(text_dispatch_via_callback_1deb5c)
void text_dispatch_via_callback_1deb5c(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_1deb8c(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x001e0d28, file offset 0x0e0d28. Function pointer at 0x00611ba4. */
ORIGINAL_TEXT(text_dispatch_via_callback_1e0d28)
void text_dispatch_via_callback_1e0d28(uintptr_t object)
{
    uintptr_t list = cleanup_list_1e0d58(object);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x001e1dcc, file offset 0x0e1dcc. Function pointer at 0x00611d1c. */
ORIGINAL_TEXT(text_dispatch_via_callback_1e1dcc)
void text_dispatch_via_callback_1e1dcc(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_1e1dfc(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x001e37f8, file offset 0x0e37f8. Function pointer at 0x00611db4. */
ORIGINAL_TEXT(text_dispatch_via_callback_1e37f8)
void text_dispatch_via_callback_1e37f8(uintptr_t object)
{
    uintptr_t list = cleanup_list_1e3828(object);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x001e8a88, file offset 0x0e8a88. Function pointer at 0x00612040. */
ORIGINAL_TEXT(text_dispatch_via_callback_1e8a88)
void text_dispatch_via_callback_1e8a88(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_1e8ab8(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x001eb780, file offset 0x0eb780. Function pointer at 0x00612278. */
ORIGINAL_TEXT(text_dispatch_via_callback_1eb780)
void text_dispatch_via_callback_1eb780(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_1eb7b0(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x001edc90, file offset 0x0edc90. Function pointer at 0x0061296c. */
ORIGINAL_TEXT(text_dispatch_via_callback_1edc90)
void text_dispatch_via_callback_1edc90(uintptr_t object)
{
    uintptr_t list = cleanup_list_1edcc4(object);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x001fc338, file offset 0x0fc338. Function pointer at 0x00613428. */
ORIGINAL_TEXT(text_dispatch_via_callback_1fc338)
void text_dispatch_via_callback_1fc338(uintptr_t object)
{
    uintptr_t list = cleanup_list_1fc368(object);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x0021ea80, file offset 0x11ea80. Function pointer at 0x00614360. */
ORIGINAL_TEXT(text_dispatch_via_callback_21ea80)
void text_dispatch_via_callback_21ea80(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_21eab0(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x00230528, file offset 0x130528. Function pointer at 0x00614fb0. */
ORIGINAL_TEXT(text_dispatch_via_callback_230528)
void text_dispatch_via_callback_230528(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_230558(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x002326a8, file offset 0x1326a8. Function pointer at 0x0061511c. */
ORIGINAL_TEXT(text_dispatch_via_callback_2326a8)
void text_dispatch_via_callback_2326a8(uintptr_t object)
{
    uintptr_t list = cleanup_list_2326d8(object);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x00234b54, file offset 0x134b54. Function pointer at 0x006151bc. */
ORIGINAL_TEXT(text_dispatch_via_callback_234b54)
void text_dispatch_via_callback_234b54(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_234b88(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x002363f8, file offset 0x1363f8. Function pointer at 0x00615250. */
ORIGINAL_TEXT(text_dispatch_via_callback_2363f8)
void text_dispatch_via_callback_2363f8(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_236428(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x00236f54, file offset 0x136f54. Function pointer at 0x0061529c. */
ORIGINAL_TEXT(text_dispatch_via_callback_236f54)
void text_dispatch_via_callback_236f54(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_236f84(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x00238534, file offset 0x138534. Function pointer at 0x006153b8. */
ORIGINAL_TEXT(text_dispatch_via_callback_238534)
void text_dispatch_via_callback_238534(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_238564(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x00239a4c, file offset 0x139a4c. Function pointer at 0x00615408. */
ORIGINAL_TEXT(text_dispatch_via_callback_239a4c)
void text_dispatch_via_callback_239a4c(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_239a7c(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x002420f4, file offset 0x1420f4. Function pointer at 0x00615540. */
ORIGINAL_TEXT(text_dispatch_via_callback_2420f4)
void text_dispatch_via_callback_2420f4(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_242124(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x00244530, file offset 0x144530. Function pointer at 0x006156b4. */
ORIGINAL_TEXT(text_dispatch_via_callback_244530)
void text_dispatch_via_callback_244530(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_244560(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x0024549c, file offset 0x14549c. Function pointer at 0x0061572c. */
ORIGINAL_TEXT(text_dispatch_via_callback_24549c)
void text_dispatch_via_callback_24549c(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_2454d0(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x00248294, file offset 0x148294. Function pointer at 0x0061576c. */
ORIGINAL_TEXT(text_dispatch_via_callback_248294)
void text_dispatch_via_callback_248294(uintptr_t object)
{
    uintptr_t list = cleanup_list_2482c4(object);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x0053eb1c, file offset 0x43eb1c. Function pointer at 0x0060f510. */
ORIGINAL_TEXT(text_dispatch_via_callback_53eb1c)
void text_dispatch_via_callback_53eb1c(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_53eb4c(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x005424b8, file offset 0x4424b8. Function pointer at 0x00610a7c. */
ORIGINAL_TEXT(text_dispatch_via_callback_5424b8)
void text_dispatch_via_callback_5424b8(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_5424e8(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x005428f4, file offset 0x4428f4. Function pointer at 0x00610a98. */
ORIGINAL_TEXT(text_dispatch_via_callback_5428f4)
void text_dispatch_via_callback_5428f4(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_542924(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x00542e74, file offset 0x442e74. Function pointer at 0x00610ab4. */
ORIGINAL_TEXT(text_dispatch_via_callback_542e74)
void text_dispatch_via_callback_542e74(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_542ea4(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x00554ae8, file offset 0x454ae8. Function pointer at 0x006152ec. */
ORIGINAL_TEXT(text_dispatch_via_callback_554ae8)
void text_dispatch_via_callback_554ae8(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_554b18(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x00554b90, file offset 0x454b90. Function pointer at 0x006152fc. */
ORIGINAL_TEXT(text_dispatch_via_callback_554b90)
void text_dispatch_via_callback_554b90(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_554bc0(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

/* VA 0x00554e1c, file offset 0x454e1c. Function pointer at 0x0061532c. */
ORIGINAL_TEXT(runtime_list_destroy_and_release_554e1c)
void runtime_list_destroy_and_release_554e1c(uintptr_t object, uintptr_t context, uintptr_t third, uintptr_t fourth)
{
    uintptr_t list = cleanup_list_554e4c(object, context, third, fourth);
    if (!list)
        return;
    uintptr_t allocation = list - 8;
    list_release_fn release = *(list_release_fn *)allocation;
    if (release) {
        release(allocation);
        return;
    }
    release_list_storage(allocation);
}

}
