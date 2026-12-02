#include "runtime/original_text.h"
#include <stdint.h>
#include <stddef.h>

extern "C" {

#include "app/menu_state.h"

extern uint32_t text_call_4a7b14_108a0c(uintptr_t, uintptr_t) __asm__("text_address_108a0c");
extern uint32_t text_call_52b90c_2fdfc0(uintptr_t) __asm__("text_address_2fdfc0");

/* VA 0x002e66cc, file offset 0x1e66cc. */
ORIGINAL_TEXT(field_menu_reset_rotom_message_update)
void field_menu_reset_rotom_message_update(struct field_menu *state, uint32_t index)
{
    register uint8_t *base __asm__("r0") =
        (uint8_t *)state + index * sizeof(struct rotom_message_slot);
    __asm__ ("" : "+r"(base));
    register uint32_t text_and_update __asm__("r1") =
        *(uint32_t *)(base + offsetof(struct field_menu, messages));
    __asm__ ("" : "+r"(text_and_update));
    text_and_update &= 0x7fffffffu;
    *(uint32_t *)(base + offsetof(struct field_menu, messages)) = text_and_update;
}

/* VA 0x004a7b14, file offset 0x3a7b14. */
ORIGINAL_TEXT(text_sub_4a7b14)
void text_sub_4a7b14(int arg_1, uint32_t arg_2)
{
    /* Preserve the original wrapper's register order before the tail call. */
    register uintptr_t second __asm__("r2") = (uintptr_t)(arg_1 + 0x118);
    __asm__ volatile ("" : "+r" (second));
    register uintptr_t first __asm__("r0") = arg_2;
    __asm__ volatile ("" : "+r" (first));
    text_call_4a7b14_108a0c(first, second);
}

/* VA 0x004aa5a8, file offset 0x3aa5a8. */
ORIGINAL_TEXT(text_net_app_lib_util_net_app_pokemon_validation_utility_get_verify_result_4aa5a8)
uint8_t text_net_app_lib_util_net_app_pokemon_validation_utility_get_verify_result_4aa5a8(int arg_1,int arg_2)
{
    register uintptr_t address __asm__("r0") = (uintptr_t)(arg_1 + arg_2);
    __asm__ volatile ("" : "+r"(address));
    return *(uint8_t *)(address + 0xc);
}

/* VA 0x0052b90c, file offset 0x42b90c. */
ORIGINAL_TEXT(text_sub_52b90c)
void text_sub_52b90c(uint32_t arg_1,int arg_2,int arg_3)
{
    text_call_52b90c_2fdfc0((uintptr_t)(arg_3 * arg_2));
    return;
}

/* VA 0x0053e2a0, file offset 0x43e2a0. */
ORIGINAL_TEXT(text_sub_53e2a0)
void text_sub_53e2a0(int arg_1)
{
    register uint32_t value __asm__("r1") = 0xffffffffu;
    __asm__ volatile ("" : "+r"(value));
    *(uint32_t *)(arg_1 + 0x1c) = value;
    return;
}

}
