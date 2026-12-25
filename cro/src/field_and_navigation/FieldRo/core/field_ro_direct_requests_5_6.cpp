#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(2) uintptr_t context_5;
__global_reg(3) uintptr_t context_6;
extern "C" {
bool cro_target_FieldRo_available_0004e4(void *, unsigned);
bool cro_target_FieldRo_loaded_000d44(void *, unsigned);
bool cro_target_FieldRo_test_068b20(void *, unsigned, unsigned);
unsigned cro_target_FieldRo_eventindex_000504(void *, unsigned);
unsigned cro_target_FieldRo_get_068924(void *, unsigned, unsigned);
unsigned cro_target_FieldRo_select_06e00c(void *, unsigned);
void * cro_target_FieldRo_movework_0011cc(void *, unsigned);
void cro_target_FieldRo_enqueue_01788c(void *, unsigned, unsigned);
void cro_target_FieldRo_event_000adc(void *, void *);
void cro_target_FieldRo_multiply_0001bc(void *, void *, void *);
void cro_target_FieldRo_unload_0760ec(void *, unsigned);
}

// File 0x009428, text +0x0092a8.
extern "C" bool field_ro_direct_request_at_009428()
{
    bool result = cro_target_FieldRo_available_0004e4(reinterpret_cast<void *>(context_6), context_5);
    __nop();
    return result;
}

// File 0x00ac94, text +0x00ab14.
extern "C" void field_ro_direct_request_at_00ac94(uintptr_t retained_0)
{
    cro_target_FieldRo_enqueue_01788c(reinterpret_cast<void *>(retained_0), context_6, context_5);
    __nop();
}

// File 0x00b938, text +0x00b7b8.
extern "C" void field_ro_direct_request_at_00b938()
{
    cro_target_FieldRo_unload_0760ec(reinterpret_cast<void *>(context_5), context_6);
    __nop();
}

// File 0x00c090, text +0x00bf10.
extern "C" void field_ro_direct_request_at_00c090()
{
    context_5 = cro_target_FieldRo_select_06e00c(reinterpret_cast<void *>(context_6), 0u);
}

// File 0x014b4c, text +0x0149cc.
extern "C" void field_ro_direct_request_at_014b4c(uintptr_t, uintptr_t retained_1)
{
    context_6 = cro_target_FieldRo_eventindex_000504(reinterpret_cast<void *>(context_5), retained_1);
}

// File 0x01505c, text +0x014edc.
extern "C" bool field_ro_direct_request_at_01505c()
{
    bool result = cro_target_FieldRo_test_068b20(reinterpret_cast<void *>(context_6), context_5, 1u);
    __nop();
    return result;
}

// File 0x02197c, text +0x0217fc.
extern "C" void field_ro_direct_request_at_02197c()
{
    cro_target_FieldRo_event_000adc(reinterpret_cast<void *>(context_6), reinterpret_cast<void *>(context_5));
    __nop();
}

// File 0x057220, text +0x0570a0.
extern "C" void field_ro_direct_request_at_057220(uintptr_t retained_0)
{
    cro_target_FieldRo_multiply_0001bc(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(context_6), reinterpret_cast<void *>(context_5));
    __nop();
}

// File 0x068558, text +0x0683d8.
extern "C" void field_ro_direct_request_at_068558()
{
    context_5 = cro_target_FieldRo_get_068924(reinterpret_cast<void *>(context_6), 0u, context_5);
}

// File 0x07c9ec, text +0x07c86c.
extern "C" bool field_ro_direct_request_at_07c9ec()
{
    bool result = cro_target_FieldRo_loaded_000d44(reinterpret_cast<void *>((context_5 + 424u)), context_6);
    __nop();
    return result;
}

// File 0x07ef84, text +0x07ee04.
extern "C" void field_ro_direct_request_at_07ef84()
{
    context_6 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_5), 68u));
}

// File 0x08c818, text +0x08c698.
extern "C" void field_ro_direct_request_at_08c818()
{
    context_5 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_6), 68u));
}
#endif
