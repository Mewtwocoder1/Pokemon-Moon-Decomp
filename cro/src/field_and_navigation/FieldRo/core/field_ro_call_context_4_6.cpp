#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own stack frame, and only matching argument and call ranges are used.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) uintptr_t context_4;
__global_reg(3) uintptr_t context_6;
extern "C" {
bool cro_target_FieldRo_test_068b20(void *,unsigned,unsigned);
unsigned cro_target_FieldRo_get_068924(void *,unsigned,unsigned);
unsigned cro_target_FieldRo_size_00022c(void *,unsigned);
void * cro_target_FieldRo_index_0001e4(void *,unsigned);
void * cro_target_FieldRo_message_000a3c(void *,void *,void *);
void cro_target_FieldRo_activate_06fe9c(void *,void *);
void cro_target_FieldRo_release_000ba4(void *,unsigned);
void cro_target_FieldRo_release_06fe6c(void *,void *);
void cro_target_FieldRo_two_06fbf4(void *,void *);
}

// File 0x007eb0, text +0x007d30.
extern "C" void field_ro_call_at_007eb0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),8);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),4);
    cro_target_FieldRo_two_06fbf4(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x011944, text +0x0117c4.
extern "C" void field_ro_call_at_011944()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),48);
    cro_target_FieldRo_release_000ba4(reinterpret_cast<void *>(member_0),static_cast<unsigned>(context_6));
    __nop();
}

// File 0x0173b4, text +0x017234.
extern "C" void * field_ro_call_at_0173b4(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),8);
    void * result=cro_target_FieldRo_message_000a3c(reinterpret_cast<void *>(retained_0),reinterpret_cast<void *>(context_6),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x019ad0, text +0x019950.
extern "C" unsigned field_ro_call_at_019ad0()
{
    const uintptr_t member_0=field<const uint8_t>(reinterpret_cast<const void *>(context_4),184);
    unsigned result=cro_target_FieldRo_get_068924(reinterpret_cast<void *>(((context_4 + 256u) + 63u)),static_cast<unsigned>(member_0),static_cast<unsigned>(context_6));
    __nop();
    return result;
}

// File 0x022488, text +0x022308.
extern "C" bool field_ro_call_at_022488()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),4);
    bool result=cro_target_FieldRo_test_068b20(reinterpret_cast<void *>(member_0),static_cast<unsigned>(context_6),static_cast<unsigned>(1u));
    __nop();
    return result;
}

// File 0x05836c, text +0x0581ec.
extern "C" void field_ro_call_at_05836c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),20);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),8);
    cro_target_FieldRo_activate_06fe9c(reinterpret_cast<void *>(member_1),reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x0711dc, text +0x07105c.
extern "C" unsigned field_ro_call_at_0711dc()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),8);
    unsigned result=cro_target_FieldRo_size_00022c(reinterpret_cast<void *>(member_0),static_cast<unsigned>(context_6));
    __nop();
    return result;
}

// File 0x0711f0, text +0x071070.
extern "C" void * field_ro_call_at_0711f0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),8);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>(member_0),static_cast<unsigned>(context_6));
    __nop();
    return result;
}

// File 0x077598, text +0x077418.
extern "C" void field_ro_call_at_077598()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),20);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),36);
    cro_target_FieldRo_release_06fe6c(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(member_1));
    __nop();
}
#endif
