#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(3) uintptr_t context_6;
__global_reg(4) uintptr_t context_7;
extern "C" {
unsigned cro_target_FieldRo_eventindex_000504(void *, unsigned);
unsigned cro_target_FieldRo_get_068924(void *, unsigned, unsigned);
void * cro_target_FieldRo_find_00056c(void *, unsigned);
void * cro_target_FieldRo_lookup_06631c(void *, unsigned, unsigned);
void * cro_target_FieldRo_movework_0011cc(void *, unsigned);
void cro_target_FieldRo_event_000adc(void *, void *);
void cro_target_FieldRo_multiply_0001bc(void *, void *, void *);
}

// File 0x004b20, text +0x0049a0.
extern "C" void field_ro_direct_request_at_004b20(uintptr_t retained_0)
{
    cro_target_FieldRo_multiply_0001bc(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(context_7), reinterpret_cast<void *>(context_6));
    __nop();
}

// File 0x018890, text +0x018710.
extern "C" void field_ro_direct_request_at_018890()
{
    context_6 = cro_target_FieldRo_get_068924(reinterpret_cast<void *>(context_7), 0u, context_6);
}

// File 0x053cfc, text +0x053b7c.
extern "C" void * field_ro_direct_request_at_053cfc()
{
    void * result = cro_target_FieldRo_lookup_06631c(reinterpret_cast<void *>(context_7), context_6, 9u);
    __nop();
    return result;
}

// File 0x06ac00, text +0x06aa80.
extern "C" void * field_ro_direct_request_at_06ac00()
{
    void * result = cro_target_FieldRo_find_00056c(reinterpret_cast<void *>(context_7), context_6);
    __nop();
    return result;
}

// File 0x06d52c, text +0x06d3ac.
extern "C" void field_ro_direct_request_at_06d52c(uintptr_t, uintptr_t retained_1)
{
    context_7 = cro_target_FieldRo_eventindex_000504(reinterpret_cast<void *>(context_6), retained_1);
}

// File 0x0834b4, text +0x083334.
extern "C" void field_ro_direct_request_at_0834b4()
{
    cro_target_FieldRo_event_000adc(reinterpret_cast<void *>(context_7), reinterpret_cast<void *>(context_6));
    __nop();
}

// File 0x08c808, text +0x08c688.
extern "C" void field_ro_direct_request_at_08c808()
{
    context_7 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_6), 68u));
}
#endif
