#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own stack frame, and only matching argument and call ranges are used.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) uintptr_t context_4;
__global_reg(5) uintptr_t context_8;
extern "C" {
void * cro_target_FieldRo_call_085750(void *,void *);
void * cro_target_FieldRo_call_085778(void *,void *);
}

// File 0x061854, text +0x0616d4.
extern "C" void * field_ro_call_at_061854()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),204);
    void * result=cro_target_FieldRo_call_085750(reinterpret_cast<void *>(context_8),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x061864, text +0x0616e4.
extern "C" void * field_ro_call_at_061864()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),204);
    void * result=cro_target_FieldRo_call_085778(reinterpret_cast<void *>(context_8),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}
#endif
