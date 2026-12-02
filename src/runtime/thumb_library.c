#include "runtime/original_text.h"
#include <stdint.h>

/* VA 0x00103340, file offset 0x003340. std::__rw_exception::what() const. */
uintptr_t thumb_std_rw_exception_what_103340(uintptr_t base) __attribute__((pcs("aapcs")));
ORIGINAL_TEXT(thumb_std_rw_exception_what_103340)
uintptr_t thumb_std_rw_exception_what_103340(uintptr_t base)
{
    return *(uint32_t *)(base + 4);
}

/* VA 0x001036e8, file offset 0x0036e8. std::ctype<char>::do_widen(char) const. */
uintptr_t thumb_std_ctype_char_do_widen_1036e8(uintptr_t base, uintptr_t value) __attribute__((pcs("aapcs")));
ORIGINAL_TEXT(thumb_std_ctype_char_do_widen_1036e8)
uintptr_t thumb_std_ctype_char_do_widen_1036e8(uintptr_t base, uintptr_t value)
{
    return value;
}

/* VA 0x001036fc, file offset 0x0036fc. std::ctype<char>::do_narrow(char, char) const. */
uintptr_t thumb_std_ctype_char_do_narrow_1036fc(uintptr_t base, uintptr_t value) __attribute__((pcs("aapcs")));
ORIGINAL_TEXT(thumb_std_ctype_char_do_narrow_1036fc)
uintptr_t thumb_std_ctype_char_do_narrow_1036fc(uintptr_t base, uintptr_t value)
{
    return value;
}

/* VA 0x00103d9c, file offset 0x003d9c. operator new(unsigned int, void*). */
uintptr_t thumb_operator_new_103d9c(uintptr_t base, uintptr_t value) __attribute__((pcs("aapcs")));
ORIGINAL_TEXT(thumb_operator_new_103d9c)
uintptr_t thumb_operator_new_103d9c(uintptr_t base, uintptr_t value)
{
    return value;
}

/* VA 0x001041a2, file offset 0x0041a2. std::numpunct<char>::do_decimal_point() const. */
uintptr_t thumb_std_numpunct_char_do_decimal_point_1041a2(uintptr_t base) __attribute__((pcs("aapcs")));
ORIGINAL_TEXT(thumb_std_numpunct_char_do_decimal_point_1041a2)
uintptr_t thumb_std_numpunct_char_do_decimal_point_1041a2(uintptr_t base)
{
    return *(uint8_t *)(base + 0x10);
}

/* VA 0x001041a6, file offset 0x0041a6. std::numpunct<char>::do_thousands_sep() const. */
uintptr_t thumb_std_numpunct_char_do_thousands_sep_1041a6(uintptr_t base) __attribute__((pcs("aapcs")));
ORIGINAL_TEXT(thumb_std_numpunct_char_do_thousands_sep_1041a6)
uintptr_t thumb_std_numpunct_char_do_thousands_sep_1041a6(uintptr_t base)
{
    return *(uint8_t *)(base + 0x11);
}
