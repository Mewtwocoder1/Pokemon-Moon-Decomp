#include "runtime/original_text.h"
#include <stdint.h>

extern "C" {

/* Empty constraints preserve intermediate register and memory dependencies. */

extern uintptr_t call_1083cc(uintptr_t) __asm__("text_sub_1083cc");
extern uintptr_t call_174e5c(uintptr_t, uintptr_t) __asm__("text_sub_174e5c");
extern uintptr_t call_25a6dc(uintptr_t, uintptr_t, uintptr_t) __asm__("text_float_update_branch_25a6dc");
extern uintptr_t call_2fe954(uintptr_t, uintptr_t) __asm__("text_aeabi_memclr4_2fe954");
extern uintptr_t call_4480f4(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_4480f4");
extern uintptr_t call_44813c(uintptr_t, uintptr_t, uintptr_t) __asm__("text_sub_44813c");
extern unsigned char virtual_method_60eed8[];
extern unsigned char vtable_60eec8[];
extern unsigned char zero_storage_63ef58[];
extern void call_447cc0(uintptr_t) __asm__("text_sub_447cc0");

/* VA 0x00106398, file offset 0x006398. Named RomFS export. */
ORIGINAL_TEXT(text_nn_os_criticalsection_initialize_106398)
uintptr_t text_nn_os_criticalsection_initialize_106398(uintptr_t base)
{
    call_1083cc(base);
    *(uint32_t *)(base + 4) = 0;
    *(uint32_t *)(base + 8) = 0;
    return 0;
}

/* VA 0x00163a24, file offset 0x063a24. Named RomFS export. */
ORIGINAL_TEXT(text_mw_qrd_qrdecoder_finalize_163a24)
uintptr_t text_mw_qrd_qrdecoder_finalize_163a24(void)
{
    uintptr_t first;
    uintptr_t second;

    first = (uintptr_t)zero_storage_63ef58;
    {
        register uintptr_t live_first_00 __asm__("r0") = first;
        __asm__("" : "+r"(live_first_00));
        first = live_first_00;
    }
    second = 0;
    {
        register uintptr_t live_second_04 __asm__("r1") = second;
        __asm__("" : "+r"(live_second_04));
        second = live_second_04;
    }
    *(uint32_t *)(first + 4) = second;
    {
        register uintptr_t live_first_08 __asm__("r0") = first;
        register uintptr_t live_second_08 __asm__("r1") = second;
        __asm__("" : "+r"(live_first_08), "+r"(live_second_08) : : "memory");
        first = live_first_08;
        second = live_second_08;
    }
    *(uint32_t *)(first + 0x10) = second;
    {
        register uintptr_t live_first_0c __asm__("r0") = first;
        register uintptr_t live_second_0c __asm__("r1") = second;
        __asm__("" : "+r"(live_first_0c), "+r"(live_second_0c) : : "memory");
        first = live_first_0c;
        second = live_second_0c;
    }
    *(uint32_t *)(first + 0xc) = second;
    {
        register uintptr_t live_first_10 __asm__("r0") = first;
        register uintptr_t live_second_10 __asm__("r1") = second;
        __asm__("" : "+r"(live_first_10), "+r"(live_second_10) : : "memory");
        first = live_first_10;
        second = live_second_10;
    }
    *(uint32_t *)(first + 8) = second;
    {
        __asm__("" :  : : "memory");
    }
    first = 0x6778f4;
    {
        register uintptr_t live_first_18 __asm__("r0") = first;
        __asm__("" : "+r"(live_first_18));
        first = live_first_18;
    }
    second = 0x3000;
    {
        register uintptr_t live_second_1c __asm__("r1") = second;
        __asm__("" : "+r"(live_second_1c));
        second = live_second_1c;
    }
    return call_2fe954(first, second);
}

/* VA 0x00163a50, file offset 0x063a50. Named RomFS export. */
ORIGINAL_TEXT(text_mw_qrd_qrdecoder_qrdecoder_163a50)
void text_mw_qrd_qrdecoder_qrdecoder_163a50(uintptr_t object)
{
    register uintptr_t address __asm__("r1") = (uintptr_t)vtable_60eec8;
    __asm__("" : "+r"(address));
    *(uint32_t *)object = address;
}

/* VA 0x00163aa8, file offset 0x063aa8. Named RomFS export. */
uintptr_t forward_call_163aa8(uintptr_t base, uintptr_t value, uintptr_t third) __asm__("text_mw_qre_qrencoder_getdivcount_163aa8");
ORIGINAL_TEXT(text_mw_qre_qrencoder_getdivcount_163aa8)
uintptr_t forward_call_163aa8(uintptr_t base, uintptr_t value, uintptr_t third)
{
    return call_44813c(0x674654, value, third);
}

/* VA 0x00163b3c, file offset 0x063b3c. Named RomFS export. */
uintptr_t forward_call_163b3c(uintptr_t base, uintptr_t value, uintptr_t third) __asm__("text_mw_qre_qrencoder_getqrsize_163b3c");
ORIGINAL_TEXT(text_mw_qre_qrencoder_getqrsize_163b3c)
uintptr_t forward_call_163b3c(uintptr_t base, uintptr_t value, uintptr_t third)
{
    return call_4480f4(0x674654, value, third);
}

/* VA 0x00163ba0, file offset 0x063ba0. Named RomFS export. */
ORIGINAL_TEXT(text_mw_qre_qrencoder_qrencoder_163ba0)
uintptr_t text_mw_qre_qrencoder_qrencoder_163ba0(uintptr_t first)
{
    uintptr_t saved_first;

    {
        register uintptr_t value_04 __asm__("r4") = first;
        __asm__("" : "+r"(value_04));
        saved_first = value_04;
    }
    {
        register uintptr_t address_08 __asm__("r0") = (uintptr_t)virtual_method_60eed8;
        __asm__("" : "+r"(address_08));
        first = address_08;
    }
    *(uint32_t *)saved_first = first;
    {
        register uintptr_t address_10 __asm__("r0") = 0x674654;
        __asm__("" : "+r"(address_10));
        first = address_10;
    }
    call_447cc0(first);
    {
        register uintptr_t value_18 __asm__("r0") = saved_first;
        __asm__("" : "+r"(value_18));
        first = value_18;
    }
    return first;
}

/* VA 0x00174b58, file offset 0x074b58. Named RomFS export. */
uintptr_t write_field_174b58(uintptr_t base, uintptr_t value) __asm__("text_nn_fnd_expheapbase_free_174b58");
ORIGINAL_TEXT(text_nn_fnd_expheapbase_free_174b58)
uintptr_t write_field_174b58(uintptr_t base, uintptr_t value)
{
    call_174e5c((base + 0x18), value);
    uint32_t field_2 = *(uint32_t *)(base + 0x54);
    *(uint32_t *)(base + 0x54) = (field_2 - 1);
    return field_2 - 1;
}

/* VA 0x0025b460, file offset 0x15b460. Named RomFS export. */
uintptr_t forward_call_25b460(uintptr_t base, uintptr_t value, uintptr_t third) __asm__("text_nn_snd_ctr_setmastervolume_25b460");
ORIGINAL_TEXT(text_nn_snd_ctr_setmastervolume_25b460)
uintptr_t forward_call_25b460(uintptr_t base, uintptr_t value, uintptr_t third)
{
    return call_25a6dc(0x681644, value, third);
}

/* VA 0x0035f16c, file offset 0x25f16c. Named RomFS export. */
ORIGINAL_TEXT(text_gfl2_thread_event_trywait_35f16c)
uintptr_t text_gfl2_thread_event_trywait_35f16c(uintptr_t object)
{
    register uintptr_t field __asm__("r0") = *(const uint32_t *)(object + 4);
    __asm__("" : "+r"(field));
    register uintptr_t field_2 __asm__("r1") = *(const uint32_t *)field;
    __asm__("" : "+r"(field_2));
    register uintptr_t field_3 __asm__("r1") = *(const uint32_t *)(field_2 + 0x10);
    __asm__("" : "+r"(field_3));
    return ((uintptr_t (*)(uintptr_t))field_3)(field);
}

}
