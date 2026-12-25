#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(6) uintptr_t context_9;
extern "C" {
unsigned cro_target_FieldRo_animation_000994(void *, unsigned, unsigned);
unsigned cro_target_FieldRo_count_00127c(void *);
unsigned cro_target_FieldRo_rand_000374(unsigned);
unsigned cro_target_FieldRo_three_000694(unsigned, unsigned, unsigned);
void * cro_target_FieldRo_alloc_000194(unsigned, void *);
void * cro_target_FieldRo_alloc_000474(unsigned, void *);
void * cro_target_FieldRo_array_00018c(void *, void *, unsigned, unsigned);
void * cro_target_FieldRo_call_02abd0(void *);
void * cro_target_FieldRo_call_0623f8(void *, unsigned);
void * cro_target_FieldRo_call_085df0(void *, unsigned);
void * cro_target_FieldRo_get_062554(void *, unsigned);
void * cro_target_FieldRo_heap_000acc(void *);
void * cro_target_FieldRo_position_00071c(void *);
void * cro_target_FieldRo_rotation_00072c(void *);
void * cro_target_FieldRo_script_0004ec();
void * cro_target_FieldRo_singleton_00048c();
void cro_target_FieldRo_call_02d4e8(void *, unsigned);
}

// File 0x00bcdc, text +0x00bb5c.
extern "C" void * field_ro_direct_request_at_00bcdc()
{
    void * result = cro_target_FieldRo_position_00071c(reinterpret_cast<void *>(context_9));
    __nop();
    return result;
}

// File 0x00bd40, text +0x00bbc0.
extern "C" void * field_ro_direct_request_at_00bd40()
{
    void * result = cro_target_FieldRo_rotation_00072c(reinterpret_cast<void *>(context_9));
    __nop();
    return result;
}

// File 0x00f290, text +0x00f110.
extern "C" void field_ro_direct_request_at_00f290()
{
    context_9 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_script_0004ec());
}

// File 0x010724, text +0x0105a4.
extern "C" void * field_ro_direct_request_at_010724()
{
    void * result = cro_target_FieldRo_heap_000acc(reinterpret_cast<void *>(context_9));
    __nop();
    return result;
}

// File 0x01fa60, text +0x01f8e0.
extern "C" unsigned field_ro_direct_request_at_01fa60()
{
    unsigned result = cro_target_FieldRo_rand_000374(context_9);
    __nop();
    return result;
}

// File 0x0267fc, text +0x02667c.
extern "C" void field_ro_direct_request_at_0267fc(uintptr_t retained_0, uintptr_t retained_1)
{
    context_9 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_get_062554(reinterpret_cast<void *>(retained_0), retained_1));
}

// File 0x027f60, text +0x027de0.
extern "C" void field_ro_direct_request_at_027f60(uintptr_t retained_0, uintptr_t retained_1)
{
    context_9 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_085df0(reinterpret_cast<void *>(retained_0), retained_1));
}

// File 0x04d704, text +0x04d584.
extern "C" void field_ro_direct_request_at_04d704(uintptr_t retained_0)
{
    context_9 = cro_target_FieldRo_three_000694(retained_0, 32u, 0u);
}

// File 0x0531a8, text +0x053028.
extern "C" void field_ro_direct_request_at_0531a8(uintptr_t retained_0)
{
    context_9 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_02abd0(reinterpret_cast<void *>(retained_0)));
}

// File 0x053248, text +0x0530c8.
extern "C" void field_ro_direct_request_at_053248(uintptr_t, uintptr_t retained_1)
{
    cro_target_FieldRo_call_02d4e8(reinterpret_cast<void *>(context_9), retained_1);
    __nop();
}

// File 0x0565c4, text +0x056444.
extern "C" void * field_ro_direct_request_at_0565c4()
{
    void * result = cro_target_FieldRo_alloc_000194(8u, reinterpret_cast<void *>(context_9));
    __nop();
    return result;
}

// File 0x05cf8c, text +0x05ce0c.
extern "C" void field_ro_direct_request_at_05cf8c()
{
    context_9 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_singleton_00048c());
}

// File 0x061220, text +0x0610a0.
extern "C" void field_ro_direct_request_at_061220(uintptr_t retained_0, uintptr_t retained_1)
{
    context_9 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_0623f8(reinterpret_cast<void *>(retained_0), retained_1));
}

// File 0x061884, text +0x061704.
extern "C" void * field_ro_direct_request_at_061884()
{
    void * result = cro_target_FieldRo_alloc_000194(232u, reinterpret_cast<void *>(context_9));
    __nop();
    return result;
}

// File 0x06ee10, text +0x06ec90.
extern "C" void * field_ro_direct_request_at_06ee10(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), 12u, context_9);
    __nop();
    return result;
}

// File 0x07a0c8, text +0x079f48.
extern "C" void * field_ro_direct_request_at_07a0c8()
{
    void * result = cro_target_FieldRo_alloc_000194(36u, reinterpret_cast<void *>(context_9));
    __nop();
    return result;
}

// File 0x07a118, text +0x079f98.
extern "C" void * field_ro_direct_request_at_07a118()
{
    void * result = cro_target_FieldRo_alloc_000474(116u, reinterpret_cast<void *>(context_9));
    __nop();
    return result;
}

// File 0x0879f8, text +0x087878.
extern "C" unsigned field_ro_direct_request_at_0879f8()
{
    unsigned result = cro_target_FieldRo_count_00127c(reinterpret_cast<void *>(context_9));
    __nop();
    return result;
}

// File 0x08ca98, text +0x08c918.
extern "C" unsigned field_ro_direct_request_at_08ca98()
{
    unsigned result = cro_target_FieldRo_animation_000994(reinterpret_cast<void *>(context_9), 0u, 31u);
    __nop();
    return result;
}
#endif
