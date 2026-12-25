#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(3) uintptr_t context_6;
__global_reg(5) uintptr_t context_8;
extern "C" {
void * cro_target_FieldRo_movework_0011cc(void *, unsigned);
void * cro_target_FieldRo_rotation_00072c(void *);
void cro_target_FieldRo_attach_0683f0(void *, void *);
}

// File 0x03f99c, text +0x03f81c.
extern "C" void field_ro_direct_request_at_03f99c()
{
    context_8 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_rotation_00072c(reinterpret_cast<void *>(context_6)));
}

// File 0x0565a4, text +0x056424.
extern "C" void field_ro_direct_request_at_0565a4()
{
    cro_target_FieldRo_attach_0683f0(reinterpret_cast<void *>(context_8), reinterpret_cast<void *>(context_6));
    __nop();
}

// File 0x08c9b8, text +0x08c838.
extern "C" void field_ro_direct_request_at_08c9b8()
{
    context_8 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_6), 68u));
}
#endif
