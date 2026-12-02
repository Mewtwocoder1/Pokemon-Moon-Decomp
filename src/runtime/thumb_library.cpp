#include "runtime/original_text.h"
#include <stdint.h>

extern "C" {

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

}
