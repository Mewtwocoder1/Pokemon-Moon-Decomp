#include "runtime/original_text.h"
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

extern "C" {

extern uintptr_t call_105500(uintptr_t, uintptr_t) __asm__("text_operator_new_105500");
extern uintptr_t call_35ebc8(uintptr_t) __asm__("text_sub_35ebc8");
extern unsigned char mapped_pointer_slots_61a43c[];

/* VA 0x00169534, file offset 0x069534. Named RomFS export. */
ORIGINAL_TEXT(text_nn_fs_ctr_mpcore_detail_userfilesystem_closefile_169534)
void text_nn_fs_ctr_mpcore_detail_userfilesystem_closefile_169534(uintptr_t first)
{
    uintptr_t second;
    uintptr_t condition_left;
    uintptr_t condition_right;

    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_14;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 0x30);
    ((uintptr_t (*)(uintptr_t))second)(first);
    return;
    block_14:
    return;
}

/* VA 0x0025bf88, file offset 0x15bf88. Named RomFS export. */
ORIGINAL_TEXT(text_nn_snd_ctr_initializewavebuffer_25bf88)
void * text_nn_snd_ctr_initializewavebuffer_25bf88(uint8_t *object)
{
    *(uint32_t *)object = 0;
    *(uint32_t *)(object + 4) = 0;
    *(uint32_t *)(object + 8) = 0;
    *(uint32_t *)(object + 0xc) = 0;
    *(uint32_t *)(object + 0x10) = 0;
    *(uint32_t *)(object + 0x14) = 0;
    *(uint8_t *)(object + 0x11) = 0;
    return object;
}

/* VA 0x00357f54, file offset 0x257f54. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_heap_nwallocator_nwallocator_357f54)
uintptr_t text_gfl2_heap_nwallocator_nwallocator_357f54(uintptr_t base, uintptr_t value)
{
    *(uint8_t *)(base + 8) = 0;
    *(uint32_t *)(base + 4) = value;
    *(uint32_t *)base = (uintptr_t)(mapped_pointer_slots_61a43c + 8);
    return base;
}

/* VA 0x0035f0ec, file offset 0x25f0ec. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_thread_event_initialize_35f0ec)
void text_gfl2_thread_event_initialize_35f0ec(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    second = *(const uint32_t *)(first);
    saved_first = first;
    first = 0xc;
    first = call_105500(first, second);
    condition_left = first;
    condition_right = 0;
    if (condition_left != condition_right) {
        first = call_35ebc8(first);
    }
    *(uint32_t *)(saved_first + 4) = first;
    return;
}

/* VA 0x0035f17c, file offset 0x25f17c. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_thread_event_finalize_35f17c)
void text_gfl2_thread_event_finalize_35f17c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t saved_first;
    uintptr_t condition_left;
    uintptr_t condition_right;

    saved_first = first;
    first = *(const uint32_t *)(first + 4);
    condition_left = first;
    condition_right = 0;
    if (condition_left == condition_right) {
        goto block_28;
    }
    second = *(const uint32_t *)(first);
    second = *(const uint32_t *)(second + 4);
    first = ((uintptr_t (*)(uintptr_t))second)(first);
    first = 0;
    *(uint32_t *)(saved_first + 4) = first;
    block_28:
    return;
}

/* VA 0x0035f1a8, file offset 0x25f1a8. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_thread_event_event_35f1a8)
void text_gfl2_thread_event_event_35f1a8(uint32_t *arg_1,uint32_t arg_2)
{
    *arg_1 = arg_2;
    arg_1[1] = 0;
}

}
