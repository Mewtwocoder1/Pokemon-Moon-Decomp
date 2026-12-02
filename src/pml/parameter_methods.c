#include "runtime/original_text.h"
#include <stdint.h>

extern uint8_t invoke_4909e8(uint32_t param_1) __asm__("text_sub_4909e8");
extern uintptr_t call_31aa40(uintptr_t, uintptr_t) __asm__("text_sub_31aa40");
extern uintptr_t call_31aea0(uintptr_t, uintptr_t) __asm__("text_sub_31aea0");
extern uintptr_t call_491f28(uintptr_t) __asm__("text_sub_491f28");
extern uintptr_t call_491f88(uintptr_t) __asm__("text_sub_491f88");

/* VA 0x0031d9a0, file offset 0x21d9a0. pml::pokepara::CoreParam::SetItem(unsigned short). */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_setitem_31d9a0)
uintptr_t text_pml_pokepara_coreparam_setitem_31d9a0(uintptr_t base, uintptr_t value)
{
    return call_31aea0(*(uint32_t *)(base + 0xc), value);
}

/* VA 0x0031d9a8, file offset 0x21d9a8. pml::pokepara::CoreParam::SetSick(pml::pokepara::Sick). */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_setsick_31d9a8)
uintptr_t text_pml_pokepara_coreparam_setsick_31d9a8(uintptr_t base, uintptr_t value)
{
    return call_31aa40(*(uint32_t *)(base + 0xc), value);
}

/* VA 0x0031f154, file offset 0x21f154. pml::PokeParty::GetSerializeShortStructSize(). */
ORIGINAL_TEXT(text_pml_pokeparty_getserializeshortstructsize_31f154)
uintptr_t text_pml_pokeparty_getserializeshortstructsize_31f154(void)
{
    return 0x618;
}

/* VA 0x004928c8, file offset 0x3928c8. pml::pokepara::CoreParam::HavePokerusJustNow() const. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_havepokerusjustnow_4928c8)
_Bool text_pml_pokepara_coreparam_havepokerusjustnow_4928c8(int arg_1)
{
    uint32_t value_1;
    
    value_1 = invoke_4909e8(*(uint32_t *)(arg_1 + 0xc));
    return (value_1 & 0xf) != 0;
}

/* VA 0x00492dc0, file offset 0x392dc0. pml::pokepara::CoreParam::GetItem() const. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_getitem_492dc0)
uintptr_t text_pml_pokepara_coreparam_getitem_492dc0(uintptr_t base)
{
    return (uint16_t)call_491f28(*(uint32_t *)(base + 0xc));
}

/* VA 0x004935ac, file offset 0x3935ac. pml::pokepara::CoreParam::GetMonsNo() const. */
ORIGINAL_TEXT(text_pml_pokepara_coreparam_getmonsno_4935ac)
uintptr_t text_pml_pokepara_coreparam_getmonsno_4935ac(uintptr_t base)
{
    return call_491f88(*(uint32_t *)(base + 0xc));
}
