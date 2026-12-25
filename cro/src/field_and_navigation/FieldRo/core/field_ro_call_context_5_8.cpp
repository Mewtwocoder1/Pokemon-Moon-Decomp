#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own stack frame, and only matching argument and call ranges are used.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(2) uintptr_t context_5;
__global_reg(5) uintptr_t context_8;
extern "C" {
void cro_target_FieldRo_select_06d2f4(void *,unsigned);
}

// File 0x00c034, text +0x00beb4.
extern "C" void field_ro_call_at_00c034()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),84);
    cro_target_FieldRo_select_06d2f4(reinterpret_cast<void *>((member_0 + 156u)),static_cast<unsigned>(context_8));
    __nop();
}
#endif
