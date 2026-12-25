#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own stack frame, and only matching argument and call ranges are used.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(2) uintptr_t context_5;
__global_reg(4) uintptr_t context_7;
extern "C" {
void * cro_target_FieldRo_effect_000864(void *,int);
}

// File 0x00f8d8, text +0x00f758.
extern "C" void * field_ro_call_at_00f8d8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),48);
    void * result=cro_target_FieldRo_effect_000864(reinterpret_cast<void *>(member_0),static_cast<int>(context_7));
    __nop();
    return result;
}
#endif
