#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(3) uintptr_t context_6;
__global_reg(6) uintptr_t context_9;
extern "C" {
void * cro_target_FieldRo_call_06b3e4(void *, unsigned);
void * cro_target_FieldRo_call_06b428(void *, unsigned);
void * cro_target_FieldRo_call_06b46c(void *, unsigned);
void cro_target_FieldRo_multiply_0001bc(void *, void *, void *);
}

// File 0x00d15c, text +0x00cfdc.
extern "C" void * field_ro_direct_request_at_00d15c()
{
    void * result = cro_target_FieldRo_call_06b46c(reinterpret_cast<void *>(context_9), context_6);
    __nop();
    return result;
}

// File 0x00d1ac, text +0x00d02c.
extern "C" void * field_ro_direct_request_at_00d1ac()
{
    void * result = cro_target_FieldRo_call_06b428(reinterpret_cast<void *>(context_9), context_6);
    __nop();
    return result;
}

// File 0x00d1c4, text +0x00d044.
extern "C" void * field_ro_direct_request_at_00d1c4()
{
    void * result = cro_target_FieldRo_call_06b3e4(reinterpret_cast<void *>(context_9), context_6);
    __nop();
    return result;
}

// File 0x00fba0, text +0x00fa20.
extern "C" void * field_ro_direct_request_at_00fba0()
{
    void * result = cro_target_FieldRo_call_06b428(reinterpret_cast<void *>(context_6), context_9);
    __nop();
    return result;
}

// File 0x00fbb8, text +0x00fa38.
extern "C" void * field_ro_direct_request_at_00fbb8()
{
    void * result = cro_target_FieldRo_call_06b3e4(reinterpret_cast<void *>(context_6), context_9);
    __nop();
    return result;
}

// File 0x0121ac, text +0x01202c.
extern "C" void field_ro_direct_request_at_0121ac(uintptr_t retained_0)
{
    cro_target_FieldRo_multiply_0001bc(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(context_9), reinterpret_cast<void *>(context_6));
    __nop();
}

// File 0x0121c8, text +0x012048.
extern "C" void field_ro_direct_request_at_0121c8(uintptr_t retained_0)
{
    cro_target_FieldRo_multiply_0001bc(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(context_6), reinterpret_cast<void *>(context_9));
    __nop();
}
#endif
