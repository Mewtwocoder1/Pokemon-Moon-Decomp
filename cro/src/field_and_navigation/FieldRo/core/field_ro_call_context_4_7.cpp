#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own stack frame, and only matching argument and call ranges are used.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) uintptr_t context_4;
__global_reg(4) uintptr_t context_7;
extern "C" {
unsigned cro_target_FieldRo_get_068924(void *,unsigned,unsigned);
void * cro_target_FieldRo_message_000a3c(void *,void *,void *);
void cro_target_FieldRo_forward_068210(void *,void *);
}

// File 0x016aa0, text +0x016920.
extern "C" void * field_ro_call_at_016aa0(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),40);
    void * result=cro_target_FieldRo_message_000a3c(reinterpret_cast<void *>(retained_0),reinterpret_cast<void *>(context_7),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0561f8, text +0x056078.
extern "C" void field_ro_call_at_0561f8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),8);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_7),124);
    cro_target_FieldRo_forward_068210(reinterpret_cast<void *>(member_1),reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x067af4, text +0x067974.
extern "C" unsigned field_ro_call_at_067af4()
{
    const uintptr_t member_0=field<const uint8_t>(reinterpret_cast<const void *>(context_4),184);
    unsigned result=cro_target_FieldRo_get_068924(reinterpret_cast<void *>(context_7),static_cast<unsigned>(member_0),static_cast<unsigned>(6u));
    __nop();
    return result;
}

// File 0x067c24, text +0x067aa4.
extern "C" unsigned field_ro_call_at_067c24()
{
    const uintptr_t member_0=field<const uint8_t>(reinterpret_cast<const void *>(context_4),184);
    unsigned result=cro_target_FieldRo_get_068924(reinterpret_cast<void *>(context_7),static_cast<unsigned>(member_0),static_cast<unsigned>(7u));
    __nop();
    return result;
}
#endif
