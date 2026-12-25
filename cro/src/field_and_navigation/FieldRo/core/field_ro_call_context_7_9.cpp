#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own stack frame, and only matching argument and call ranges are used.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(4) uintptr_t context_7;
__global_reg(6) uintptr_t context_9;
extern "C" {
void * cro_target_FieldRo_backbuffer_0006a4(void *,void *);
}

// File 0x051b54, text +0x0519d4.
extern "C" void * field_ro_call_at_051b54()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_7),0);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_9),0);
    void * result=cro_target_FieldRo_backbuffer_0006a4(reinterpret_cast<void *>(member_1),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x051b64, text +0x0519e4.
extern "C" void * field_ro_call_at_051b64()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_7),4);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_9),0);
    void * result=cro_target_FieldRo_backbuffer_0006a4(reinterpret_cast<void *>(member_1),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x051b74, text +0x0519f4.
extern "C" void * field_ro_call_at_051b74()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_7),8);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_9),0);
    void * result=cro_target_FieldRo_backbuffer_0006a4(reinterpret_cast<void *>(member_1),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}
#endif
