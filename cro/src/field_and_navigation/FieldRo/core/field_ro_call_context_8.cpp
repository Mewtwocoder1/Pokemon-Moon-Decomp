#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own stack frame, and only matching argument and call ranges are used.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(5) uintptr_t context_8;
extern "C" {
unsigned cro_target_FieldRo_animation_000994(void *,unsigned,unsigned);
}

// File 0x04e8b4, text +0x04e734.
extern "C" unsigned field_ro_call_at_04e8b4()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_8),0);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),248);
    unsigned result=cro_target_FieldRo_animation_000994(reinterpret_cast<void *>(member_1),static_cast<unsigned>(0u),static_cast<unsigned>(31u));
    __nop();
    return result;
}
#endif
