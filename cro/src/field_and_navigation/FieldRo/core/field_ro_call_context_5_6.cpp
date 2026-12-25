#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own stack frame, and only matching argument and call ranges are used.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(2) uintptr_t context_5;
__global_reg(3) uintptr_t context_6;
extern "C" {
unsigned cro_target_FieldRo_get_068924(void *,unsigned,unsigned);
void * cro_target_FieldRo_backbuffer_0006a4(void *,void *);
void * cro_target_FieldRo_lookup_06631c(void *,unsigned,unsigned);
void cro_target_FieldRo_forward_068210(void *,void *);
void cro_target_FieldRo_move_000cf4(void *,void *);
void cro_target_FieldRo_release_06fe6c(void *,void *);
void cro_target_FieldRo_setrotation_000bfc(void *,void *);
void cro_target_FieldRo_two_06fbf4(void *,void *);
}

// File 0x007b80, text +0x007a00.
extern "C" void field_ro_call_at_007b80()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),8);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),4);
    cro_target_FieldRo_two_06fbf4(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x018174, text +0x017ff4.
extern "C" void field_ro_call_at_018174()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),140);
    cro_target_FieldRo_move_000cf4(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(context_6));
    __nop();
}

// File 0x018180, text +0x018000.
extern "C" void field_ro_call_at_018180()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),140);
    cro_target_FieldRo_setrotation_000bfc(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>((context_6 + 24u)));
    __nop();
}

// File 0x028dfc, text +0x028c7c.
extern "C" void * field_ro_call_at_028dfc()
{
    const uintptr_t member_0=field<const uint16_t>(reinterpret_cast<const void *>(context_5),232);
    void * result=cro_target_FieldRo_lookup_06631c(reinterpret_cast<void *>(context_6),static_cast<unsigned>(member_0),static_cast<unsigned>(1u));
    __nop();
    return result;
}

// File 0x0296a4, text +0x029524.
extern "C" void field_ro_call_at_0296a4()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),8);
    cro_target_FieldRo_forward_068210(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(context_5));
    __nop();
}

// File 0x02e674, text +0x02e4f4.
extern "C" void * field_ro_call_at_02e674()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),4);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),0);
    void * result=cro_target_FieldRo_backbuffer_0006a4(reinterpret_cast<void *>(member_1),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x02e81c, text +0x02e69c.
extern "C" void * field_ro_call_at_02e81c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),0);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),0);
    void * result=cro_target_FieldRo_backbuffer_0006a4(reinterpret_cast<void *>(member_1),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x03f45c, text +0x03f2dc.
extern "C" void field_ro_call_at_03f45c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),20);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),488);
    cro_target_FieldRo_two_06fbf4(reinterpret_cast<void *>(member_1),reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x077764, text +0x0775e4.
extern "C" void field_ro_call_at_077764()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),20);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),36);
    cro_target_FieldRo_release_06fe6c(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x083150, text +0x082fd0.
extern "C" void field_ro_call_at_083150()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),12);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),48);
    cro_target_FieldRo_release_06fe6c(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x084724, text +0x0845a4.
extern "C" unsigned field_ro_call_at_084724()
{
    const uintptr_t member_0=field<const uint8_t>(reinterpret_cast<const void *>(context_5),184);
    unsigned result=cro_target_FieldRo_get_068924(reinterpret_cast<void *>(context_6),static_cast<unsigned>(member_0),static_cast<unsigned>(2u));
    __nop();
    return result;
}
#endif
