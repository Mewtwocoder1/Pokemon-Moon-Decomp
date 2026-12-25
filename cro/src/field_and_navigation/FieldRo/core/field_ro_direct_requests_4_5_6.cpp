#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) uintptr_t context_4;
__global_reg(2) uintptr_t context_5;
__global_reg(3) uintptr_t context_6;
extern "C" {
unsigned cro_target_FieldRo_get_068924(void *, unsigned, unsigned);
void cro_target_FieldRo_check_069b88(void *, void *, unsigned);
void cro_target_FieldRo_temp_0006ec(void *, uint16_t, unsigned);
void cro_target_FieldRo_visible_000564(void *, unsigned, int);
}

// File 0x00a640, text +0x00a4c0.
extern "C" void field_ro_direct_request_at_00a640()
{
    cro_target_FieldRo_visible_000564(reinterpret_cast<void *>(context_4), context_6, static_cast<int>(context_5));
    __nop();
}

// File 0x0164f8, text +0x016378.
extern "C" void field_ro_direct_request_at_0164f8()
{
    cro_target_FieldRo_temp_0006ec(reinterpret_cast<void *>(context_6), static_cast<uint16_t>(static_cast<uint16_t>(context_5)), context_4);
    __nop();
}

// File 0x019b50, text +0x0199d0.
extern "C" void field_ro_direct_request_at_019b50()
{
    context_5 = cro_target_FieldRo_get_068924(reinterpret_cast<void *>(((context_4 + 256u) + 63u)), 0u, context_6);
}

// File 0x0688d0, text +0x068750.
extern "C" unsigned field_ro_direct_request_at_0688d0()
{
    unsigned result = cro_target_FieldRo_get_068924(reinterpret_cast<void *>(context_5), context_4, context_6);
    __nop();
    return result;
}

// File 0x0834c0, text +0x083340.
extern "C" void field_ro_direct_request_at_0834c0()
{
    cro_target_FieldRo_check_069b88(reinterpret_cast<void *>(context_6), reinterpret_cast<void *>(context_4), context_5);
    __nop();
}
#endif
