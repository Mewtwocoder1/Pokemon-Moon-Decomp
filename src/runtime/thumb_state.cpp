#include "runtime/original_text.h"
#include <stdint.h>
#include <stddef.h>

extern "C" {

extern int * invoke_3018c8(int *arg_1,int *arg_2) __asm__("thumb_std_basic_string_char_std_char_traits_char_std_allocator_char_basic_string_3018c8");
extern int * invoke_3022a8(int *arg_1) __asm__("thumb_std_locale_locale_3022a8");
extern int invoke_2fe010(void) __asm__("text_sub_2fe010");
extern uint32_t invoke_2fe6f4(void) __asm__("text_sub_2fe6f4");
extern uint32_t invoke_301904(uint32_t arg_1) __asm__("thumb_std_basic_string_char_std_char_traits_char_std_allocator_char_basic_string_301904");
extern uint32_t invoke_301c3c(void) __asm__("thumb_sub_301c3c");
extern unsigned int invoke_101cee_with_0_args(void) __asm__("thumb_sub_101cee");
extern void invoke_101cd0(uint32_t arg_1) __asm__("thumb_sub_101cd0");
extern void invoke_103e44_with_0_args(void) __asm__("thumb_sub_103e44");
extern void invoke_3011dc(void) __asm__("thumb_runtime_release_context_3011dc");
extern void invoke_357cd8_with_0_args(void) __asm__("text_operator_delete_357cd8");

/* VA 0x0010014c, file offset 0x00014c. Call at 0x001101f4. */
ORIGINAL_TEXT(thumb_sub_10014c)
void thumb_sub_10014c(void)
{
    return;
}

/* VA 0x001008de, file offset 0x0008de. Call at 0x0018a938. */
ORIGINAL_TEXT(thumb_sub_1008de)
uint32_t thumb_sub_1008de(int *arg_1)
{
    if ((arg_1 == (int *)0x0) || (*arg_1 == 0)) {
        return 1;
    }
    return 0;
}

/* VA 0x00100f48, file offset 0x000f48. Call at 0x004b5ccc. */
ORIGINAL_TEXT(thumb_sub_100f48)
uint32_t thumb_sub_100f48(void)
{
    uint32_t *value_ptr_1;

    value_ptr_1 = (uint32_t *)invoke_2fe6f4();
    return *value_ptr_1;
}

/* VA 0x00100f5e, file offset 0x000f5e. */
ORIGINAL_TEXT(thumb_sub_100f5e)
unsigned int thumb_sub_100f5e(void)
{
    unsigned int value_1;

    value_1 = invoke_101cee_with_0_args();
    return value_1 & 1;
}

/* VA 0x0010287e, file offset 0x00287e. */
ORIGINAL_TEXT(thumb_sub_10287e)
void thumb_sub_10287e(void)
{
    invoke_3011dc();
}

/* VA 0x0010318c, file offset 0x00318c. */
ORIGINAL_TEXT(thumb_rw_rw_facet_base_c_initfacet_10318c)
void thumb_rw_rw_facet_base_c_initfacet_10318c(void)
{
    return;
}

/* VA 0x00103280, file offset 0x003280. */
ORIGINAL_TEXT(thumb_rw_rw_punct_data_char_rw_punct_data_103280)
int thumb_rw_rw_punct_data_char_rw_punct_data_103280(int arg_1)
{
    int number_1;

    number_1 = invoke_301904
                                        (arg_1 + 4);
    return number_1 + -4;
}

/* VA 0x00103384, file offset 0x003384. */
ORIGINAL_TEXT(thumb_std_codecvt_byname_wchar_t_char_std_mbstate_t_do_max_length_103384)
void thumb_std_codecvt_byname_wchar_t_char_std_mbstate_t_do_max_length_103384(void)
{
    invoke_301c3c();
}

/* VA 0x0010338c, file offset 0x00338c. */
ORIGINAL_TEXT(thumb_std_codecvt_byname_wchar_t_char_std_mbstate_t_do_always_noconv_10338c)
uint32_t thumb_std_codecvt_byname_wchar_t_char_std_mbstate_t_do_always_noconv_10338c(void)
{
    return 0;
}

/* VA 0x00103b3c, file offset 0x003b3c. */
ORIGINAL_TEXT(thumb_std_codecvt_byname_wchar_t_char_std_mbstate_t_codecvt_byname_103b3c)
void thumb_std_codecvt_byname_wchar_t_char_std_mbstate_t_codecvt_byname_103b3c(void)
{
    return;
}

/* VA 0x00103b7e, file offset 0x003b7e. */
ORIGINAL_TEXT(thumb_std_rw_open_cat_data_rw_open_cat_data_103b7e)
int thumb_std_rw_open_cat_data_rw_open_cat_data_103b7e(int arg_1)
{
    int number_1;

    number_1 = (int)(invoke_3022a8((int *)(arg_1 + 4)));
    return number_1 + -4;
}

/* VA 0x00103d0c, file offset 0x003d0c. */
ORIGINAL_TEXT(thumb_std_locale_facet_facet_103d0c)
void thumb_std_locale_facet_facet_103d0c(void)
{
    return;
}

/* VA 0x00103d48, file offset 0x003d48. */
ORIGINAL_TEXT(thumb_std_collate_char_collate_103d48)
void thumb_std_collate_char_collate_103d48(void)
{
    return;
}

/* VA 0x00103d80, file offset 0x003d80. */
ORIGINAL_TEXT(thumb_sub_103d80)
void thumb_sub_103d80(uint32_t *arg_1)
{
    *arg_1 = (0x0061f764u);
}

/* VA 0x00103d98, file offset 0x003d98. */
ORIGINAL_TEXT(thumb_virtual_noop_103d98)
void thumb_virtual_noop_103d98(void)
{
    return;
}

/* VA 0x00103d9a, file offset 0x003d9a. */
ORIGINAL_TEXT(thumb_operator_delete_103d9a)
void thumb_operator_delete_103d9a(void)
{
    return;
}

/* VA 0x00103e60, file offset 0x003e60. */
ORIGINAL_TEXT(thumb_cxa_guard_release_103e60)
void thumb_cxa_guard_release_103e60(void)
{
    return;
}

/* VA 0x00103e62, file offset 0x003e62. */
ORIGINAL_TEXT(thumb_cxa_pure_virtual_103e62)
void thumb_cxa_pure_virtual_103e62(void)
{
    invoke_101cd0(0);
}

/* VA 0x00104184, file offset 0x004184. */
ORIGINAL_TEXT(thumb_std_numpunct_char_do_grouping_104184)
void thumb_std_numpunct_char_do_grouping_104184(uint32_t arg_1,int arg_2)
{
    invoke_3018c8
                        ((int *)(arg_1),(int *)(arg_2 + 0x14));
}

/* VA 0x0010418e, file offset 0x00418e. */
ORIGINAL_TEXT(thumb_std_numpunct_char_do_truename_10418e)
void thumb_std_numpunct_char_do_truename_10418e(uint32_t arg_1,int arg_2)
{
    invoke_3018c8
                        ((int *)(arg_1),(int *)(arg_2 + 0x18));
}

/* VA 0x00104198, file offset 0x004198. */
ORIGINAL_TEXT(thumb_std_numpunct_char_do_falsename_104198)
void thumb_std_numpunct_char_do_falsename_104198(uint32_t arg_1,int arg_2)
{
    invoke_3018c8
                        ((int *)(arg_1),(int *)(arg_2 + 0x1c));
}

/* VA 0x001041aa, file offset 0x0041aa. */
ORIGINAL_TEXT(thumb_std_allocator_rw_string_ref_char_std_char_traits_char_std_allocator_char_allocator_char_1041aa)
void thumb_std_allocator_rw_string_ref_char_std_char_traits_char_std_allocator_char_allocator_char_1041aa(void)
{
    return;
}

/* VA 0x001041ac, file offset 0x0041ac. */
ORIGINAL_TEXT(thumb_std_allocator_char_allocator_1041ac)
void thumb_std_allocator_char_allocator_1041ac(void)
{
    return;
}

/* VA 0x001041ae, file offset 0x0041ae. */
ORIGINAL_TEXT(thumb_std_allocator_char_allocator_1041ae)
void thumb_std_allocator_char_allocator_1041ae(void)
{
    return;
}

/* VA 0x002fe6b0, file offset 0x1fe6b0. */
ORIGINAL_TEXT(thumb_is_digit_2fe6b0)
uint32_t thumb_is_digit_2fe6b0(int arg_1)
{
    if (arg_1 - 0x30U < 10) {
        return 1;
    }
    return 0;
}

/* VA 0x00301a78, file offset 0x201a78. Call at 0x0040cf34. */
ORIGINAL_TEXT(thumb_aeabi_vec_delete_301a78)
void thumb_aeabi_vec_delete_301a78(void)
{
    invoke_103e44_with_0_args();
    invoke_357cd8_with_0_args();
}

/* VA 0x00301c3c, file offset 0x201c3c. */
ORIGINAL_TEXT(thumb_sub_301c3c)
uint32_t thumb_sub_301c3c(void)
{
    int *number_ptr_1;

    number_ptr_1 = (int *)invoke_2fe010();
    if (*(char *)(*number_ptr_1 + 0x101) == '\x01') {
        return *(uint32_t *)(*number_ptr_1 + 0x10b);
    }
    return 1;
}

/* VA 0x003021ac, file offset 0x2021ac. */
ORIGINAL_TEXT(thumb_std_ctype_char_is_3021ac)
bool thumb_std_ctype_char_is_3021ac(int arg_1,uint16_t arg_2,int arg_3)
{
    return (*(uint16_t *)(*(int *)(arg_1 + 0x14) + arg_3 * 2) & arg_2) != 0;
}

}
