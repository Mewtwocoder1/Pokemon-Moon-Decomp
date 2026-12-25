#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(4) uintptr_t context_7;
__global_reg(5) uintptr_t context_8;
extern "C" {
bool cro_target_FieldRo_loaded_000d44(void *, unsigned);
unsigned cro_target_FieldRo_size_00022c(void *, unsigned);
unsigned cro_target_FieldRo_type_000e04(void *);
void * cro_target_FieldRo_call_06b3e4(void *, unsigned);
void * cro_target_FieldRo_call_06b428(void *, unsigned);
void * cro_target_FieldRo_index_0001e4(void *, unsigned);
void cro_target_FieldRo_multiply_0001bc(void *, void *, void *);
void cro_target_FieldRo_temp_0006ec(void *, uint16_t, unsigned);
}

// File 0x00eda8, text +0x00ec28.
extern "C" void field_ro_direct_request_at_00eda8(uintptr_t retained_0)
{
    cro_target_FieldRo_temp_0006ec(reinterpret_cast<void *>(context_7), static_cast<uint16_t>(context_8), retained_0);
    __nop();
}

// File 0x00ee00, text +0x00ec80.
extern "C" void field_ro_direct_request_at_00ee00(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    cro_target_FieldRo_temp_0006ec(reinterpret_cast<void *>(context_7), static_cast<uint16_t>(context_8), retained_2);
    __nop();
}

// File 0x011724, text +0x0115a4.
extern "C" void * field_ro_direct_request_at_011724()
{
    void * result = cro_target_FieldRo_call_06b428(reinterpret_cast<void *>(context_7), context_8);
    __nop();
    return result;
}

// File 0x011738, text +0x0115b8.
extern "C" void * field_ro_direct_request_at_011738()
{
    void * result = cro_target_FieldRo_call_06b3e4(reinterpret_cast<void *>(context_7), context_8);
    __nop();
    return result;
}

// File 0x0161fc, text +0x01607c.
extern "C" void field_ro_direct_request_at_0161fc()
{
    context_7 = cro_target_FieldRo_type_000e04(reinterpret_cast<void *>(context_8));
}

// File 0x0270e0, text +0x026f60.
extern "C" unsigned field_ro_direct_request_at_0270e0()
{
    unsigned result = cro_target_FieldRo_size_00022c(reinterpret_cast<void *>((context_8 + 108u)), context_7);
    __nop();
    return result;
}

// File 0x0270f8, text +0x026f78.
extern "C" void * field_ro_direct_request_at_0270f8()
{
    void * result = cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>((context_8 + 108u)), context_7);
    __nop();
    return result;
}

// File 0x0481c8, text +0x048048.
extern "C" void field_ro_direct_request_at_0481c8(uintptr_t retained_0)
{
    cro_target_FieldRo_multiply_0001bc(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(context_7), reinterpret_cast<void *>(context_8));
    __nop();
}

// File 0x07b2b8, text +0x07b138.
extern "C" bool field_ro_direct_request_at_07b2b8()
{
    bool result = cro_target_FieldRo_loaded_000d44(reinterpret_cast<void *>((context_7 + 424u)), context_8);
    __nop();
    return result;
}

// File 0x07f5b8, text +0x07f438.
extern "C" void field_ro_direct_request_at_07f5b8(uintptr_t retained_0)
{
    cro_target_FieldRo_multiply_0001bc(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(context_8), reinterpret_cast<void *>(context_7));
    __nop();
}
#endif
