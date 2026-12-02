#include "runtime/original_text.h"
#include <stdint.h>

extern "C" {

/* Empty constraints preserve intermediate register and memory dependencies. */

extern void call_102fd8(void) __asm__("thumb_sub_102fd8");
extern void call_102fe8(void) __asm__("thumb_sub_102fe8");
extern void call_301820(void) __asm__("thumb_sub_301820");

/* VA 0x00102802, file offset 0x002802. Referenced Ghidra entry. */
uintptr_t update_fields_102802(uintptr_t first) __asm__("thumb_sub_102802") __attribute__((pcs("aapcs")));
ORIGINAL_TEXT(thumb_sub_102802)
uintptr_t update_fields_102802(uintptr_t first)
{
    uintptr_t second;

    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)(first + 0xc);
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    {
        register uintptr_t value_02 __asm__("r1") = 0x80;
        __asm__("" : "+r"(value_02));
        second = value_02;
    }
    {
        register uintptr_t value_04 __asm__("r0") = first & second;
        __asm__("" : "+r"(value_04));
        first = value_04;
    }
    return first;
}

/* VA 0x00102fc8, file offset 0x002fc8. */
void dispatch_call_102fc8(void) __asm__("thumb_sub_102fc8") __attribute__((pcs("aapcs")));
ORIGINAL_TEXT(thumb_sub_102fc8)
void dispatch_call_102fc8(void)
{
    call_301820();
    return;
}

/* VA 0x00102fd0, file offset 0x002fd0. */
void dispatch_call_102fd0(void) __asm__("thumb_sub_102fd0") __attribute__((pcs("aapcs")));
ORIGINAL_TEXT(thumb_sub_102fd0)
void dispatch_call_102fd0(void)
{
    call_102fd8();
    return;
}

/* VA 0x00102fd8, file offset 0x002fd8. */
void dispatch_call_102fd8(void) __asm__("thumb_sub_102fd8") __attribute__((pcs("aapcs")));
ORIGINAL_TEXT(thumb_sub_102fd8)
void dispatch_call_102fd8(void)
{
    call_301820();
    return;
}

/* VA 0x00102fe0, file offset 0x002fe0. */
void dispatch_call_102fe0(void) __asm__("thumb_sub_102fe0") __attribute__((pcs("aapcs")));
ORIGINAL_TEXT(thumb_sub_102fe0)
void dispatch_call_102fe0(void)
{
    call_102fe8();
    return;
}

/* VA 0x00102fe8, file offset 0x002fe8. */
void dispatch_call_102fe8(void) __asm__("thumb_sub_102fe8") __attribute__((pcs("aapcs")));
ORIGINAL_TEXT(thumb_sub_102fe8)
void dispatch_call_102fe8(void)
{
    call_301820();
    return;
}

/* VA 0x00103f64, file offset 0x003f64. Referenced Ghidra entry. */
uintptr_t thumb_rw_rw_locale_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_operator_103f64(uintptr_t first, uintptr_t second) __attribute__((pcs("aapcs")));
ORIGINAL_TEXT(thumb_rw_rw_locale_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_operator_103f64)
uintptr_t thumb_rw_rw_locale_vector_std_basic_string_char_std_char_traits_char_std_allocator_char_operator_103f64(uintptr_t first, uintptr_t second)
{
    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)first;
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    {
        register uintptr_t value_02 __asm__("r1") = (second << 2);
        __asm__("" : "+r"(value_02));
        second = value_02;
    }
    {
        register uintptr_t adjusted_04 __asm__("r0") = first + second;
        __asm__("" : "+r"(adjusted_04));
        first = adjusted_04;
    }
    return first;
}

/* VA 0x0030066c, file offset 0x20066c. Referenced Ghidra entry. */
void update_fields_30066c(uintptr_t first) __asm__("thumb_sub_30066c") __attribute__((pcs("aapcs")));
ORIGINAL_TEXT(thumb_sub_30066c)
void update_fields_30066c(uintptr_t first)
{
    uintptr_t second;
    uintptr_t third;

    {
        register uintptr_t field_00 __asm__("r1") = *(const uint32_t *)(first + 0xc);
        __asm__("" : "+r"(field_00));
        second = field_00;
    }
    {
        register uintptr_t value_02 __asm__("r2") = 0x80;
        __asm__("" : "+r"(value_02));
        third = value_02;
    }
    {
        register uintptr_t value_04 __asm__("r1") = second | third;
        __asm__("" : "+r"(value_04));
        second = value_04;
    }
    {
        register uintptr_t value_06 __asm__("r2") = (third << 14);
        __asm__("" : "+r"(value_06));
        third = value_06;
    }
    {
        register uintptr_t value_08 __asm__("r1") = second & ~(uintptr_t)(third);
        __asm__("" : "+r"(value_08));
        second = value_08;
    }
    *(uint32_t *)(first + 0xc) = second;
    {
        register uintptr_t value_0c __asm__("r1") = 0;
        __asm__("" : "+r"(value_0c));
        second = value_0c;
    }
    *(uint32_t *)(first + 8) = second;
    *(uint32_t *)first = second;
    return;
}

/* VA 0x003022cc, file offset 0x2022cc. Referenced Ghidra entry. */
uintptr_t thumb_rw_rw_locale_vector_rw_rw_facet_base_operator_3022cc(uintptr_t first, uintptr_t second) __attribute__((pcs("aapcs")));
ORIGINAL_TEXT(thumb_rw_rw_locale_vector_rw_rw_facet_base_operator_3022cc)
uintptr_t thumb_rw_rw_locale_vector_rw_rw_facet_base_operator_3022cc(uintptr_t first, uintptr_t second)
{
    {
        register uintptr_t field_00 __asm__("r0") = *(const uint32_t *)first;
        __asm__("" : "+r"(field_00));
        first = field_00;
    }
    {
        register uintptr_t value_02 __asm__("r1") = (second << 2);
        __asm__("" : "+r"(value_02));
        second = value_02;
    }
    {
        register uintptr_t adjusted_04 __asm__("r0") = first + second;
        __asm__("" : "+r"(adjusted_04));
        first = adjusted_04;
    }
    return first;
}

/* VA 0x00302dd0, file offset 0x202dd0. Referenced Ghidra entry. */
uintptr_t thumb_unsigned_int_const_std_max_unsigned_int_302dd0(uintptr_t first, uintptr_t second) __attribute__((pcs("aapcs")));
ORIGINAL_TEXT(thumb_unsigned_int_const_std_max_unsigned_int_302dd0)
uintptr_t thumb_unsigned_int_const_std_max_unsigned_int_302dd0(uintptr_t first, uintptr_t second)
{
    uintptr_t third;
    uintptr_t fourth;
    uintptr_t condition_left;
    uintptr_t condition_right;

    {
        register uintptr_t field_00 __asm__("r2") = *(const uint32_t *)first;
        __asm__("" : "+r"(field_00));
        third = field_00;
    }
    {
        register uintptr_t field_02 __asm__("r3") = *(const uint32_t *)second;
        __asm__("" : "+r"(field_02));
        fourth = field_02;
    }
    condition_left = third;
    condition_right = fourth;
    if (condition_left >= condition_right) {
        goto block_0a;
    }
    {
        register uintptr_t value_08 __asm__("r0") = second;
        __asm__("" : "+r"(value_08));
        first = value_08;
    }
    block_0a:
    return first;
}

}
