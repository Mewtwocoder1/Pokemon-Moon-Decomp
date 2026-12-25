#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(2) uintptr_t context_5;
__global_reg(4) uintptr_t context_7;
extern "C" {
unsigned cro_target_FieldRo_eventindex_000504(void *, unsigned);
void * cro_target_FieldRo_movework_0011cc(void *, unsigned);
void cro_target_FieldRo_event_000adc(void *, void *);
void cro_target_FieldRo_temp_0006ec(void *, uint16_t, unsigned);
}

// File 0x00d878, text +0x00d6f8.
extern "C" void field_ro_direct_request_at_00d878()
{
    cro_target_FieldRo_temp_0006ec(reinterpret_cast<void *>(context_5), static_cast<uint16_t>(context_7), 0u);
    __nop();
}

// File 0x014b58, text +0x0149d8.
extern "C" unsigned field_ro_direct_request_at_014b58()
{
    unsigned result = cro_target_FieldRo_eventindex_000504(reinterpret_cast<void *>(context_5), context_7);
    __nop();
    return result;
}

// File 0x0654cc, text +0x06534c.
extern "C" void field_ro_direct_request_at_0654cc()
{
    cro_target_FieldRo_event_000adc(reinterpret_cast<void *>(context_7), reinterpret_cast<void *>(context_5));
    __nop();
}

// File 0x088c24, text +0x088aa4.
extern "C" void field_ro_direct_request_at_088c24()
{
    context_7 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_5), 68u));
}
#endif
