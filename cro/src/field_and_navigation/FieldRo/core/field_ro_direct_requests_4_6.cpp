#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) uintptr_t context_4;
__global_reg(3) uintptr_t context_6;
extern "C" {
unsigned cro_target_FieldRo_animation_000994(void *, unsigned, unsigned);
unsigned cro_target_FieldRo_eventindex_000504(void *, unsigned);
unsigned cro_target_FieldRo_get_068924(void *, unsigned, unsigned);
void * cro_target_FieldRo_actionwork_002294(void *, unsigned);
void * cro_target_FieldRo_file_000494(void *);
void * cro_target_FieldRo_find_00056c(void *, unsigned);
void * cro_target_FieldRo_movework_0011cc(void *, unsigned);
void cro_target_FieldRo_move_000cf4(void *, void *);
void cro_target_FieldRo_unload_00070c(void *, unsigned);
void cro_target_FieldRo_visible_000564(void *, unsigned, int);
}

// File 0x00b928, text +0x00b7a8.
extern "C" void field_ro_direct_request_at_00b928()
{
    cro_target_FieldRo_visible_000564(reinterpret_cast<void *>(context_4), context_6, static_cast<int>(0u));
    __nop();
}

// File 0x00b944, text +0x00b7c4.
extern "C" void field_ro_direct_request_at_00b944()
{
    cro_target_FieldRo_unload_00070c(reinterpret_cast<void *>(context_4), context_6);
    __nop();
}

// File 0x00c838, text +0x00c6b8.
extern "C" unsigned field_ro_direct_request_at_00c838()
{
    unsigned result = cro_target_FieldRo_eventindex_000504(reinterpret_cast<void *>(context_4), context_6);
    __nop();
    return result;
}

// File 0x00e694, text +0x00e514.
extern "C" void field_ro_direct_request_at_00e694()
{
    context_6 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_file_000494(reinterpret_cast<void *>(context_4)));
}

// File 0x018268, text +0x0180e8.
extern "C" unsigned field_ro_direct_request_at_018268(uintptr_t retained_0)
{
    unsigned result = cro_target_FieldRo_get_068924(reinterpret_cast<void *>(retained_0), context_6, context_4);
    __nop();
    return result;
}

// File 0x0199a0, text +0x019820.
extern "C" unsigned field_ro_direct_request_at_0199a0()
{
    unsigned result = cro_target_FieldRo_get_068924(reinterpret_cast<void *>(((context_4 + 256u) + 63u)), 0u, context_6);
    __nop();
    return result;
}

// File 0x01a9d8, text +0x01a858.
extern "C" unsigned field_ro_direct_request_at_01a9d8()
{
    unsigned result = cro_target_FieldRo_get_068924(reinterpret_cast<void *>(((context_6 + 256u) + 63u)), 0u, context_4);
    __nop();
    return result;
}

// File 0x01ad40, text +0x01abc0.
extern "C" void field_ro_direct_request_at_01ad40()
{
    context_6 = cro_target_FieldRo_get_068924(reinterpret_cast<void *>(((context_4 + 256u) + 63u)), 0u, 2u);
}

// File 0x01d8b4, text +0x01d734.
extern "C" void field_ro_direct_request_at_01d8b4()
{
    context_6 = cro_target_FieldRo_animation_000994(reinterpret_cast<void *>(context_4), 0u, 31u);
}

// File 0x0238f4, text +0x023774.
extern "C" void * field_ro_direct_request_at_0238f4()
{
    void * result = cro_target_FieldRo_find_00056c(reinterpret_cast<void *>(context_6), context_4);
    __nop();
    return result;
}

// File 0x04ed58, text +0x04ebd8.
extern "C" void field_ro_direct_request_at_04ed58(uintptr_t, uintptr_t retained_1)
{
    context_4 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_6), retained_1));
}

// File 0x0583c0, text +0x058240.
extern "C" void field_ro_direct_request_at_0583c0()
{
    cro_target_FieldRo_move_000cf4(reinterpret_cast<void *>((context_4 + 16u)), reinterpret_cast<void *>((context_6 + 16u)));
    __nop();
}

// File 0x080810, text +0x080690.
extern "C" void field_ro_direct_request_at_080810(uintptr_t, uintptr_t retained_1)
{
    context_4 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_actionwork_002294(reinterpret_cast<void *>(context_6), retained_1));
}

// File 0x082114, text +0x081f94.
extern "C" void field_ro_direct_request_at_082114()
{
    context_4 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_actionwork_002294(reinterpret_cast<void *>(context_6), 84u));
}

// File 0x0881a8, text +0x088028.
extern "C" void field_ro_direct_request_at_0881a8()
{
    context_4 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_6), 68u));
}
#endif
