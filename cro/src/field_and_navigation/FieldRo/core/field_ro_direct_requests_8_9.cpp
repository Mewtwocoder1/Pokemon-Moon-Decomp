#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(5) uintptr_t context_8;
__global_reg(6) uintptr_t context_9;
extern "C" {
unsigned cro_target_FieldRo_size_00022c(void *, unsigned);
void * cro_target_FieldRo_index_0001e4(void *, unsigned);
void cro_target_FieldRo_multiply_0001bc(void *, void *, void *);
}

// File 0x027b74, text +0x0279f4.
extern "C" unsigned field_ro_direct_request_at_027b74()
{
    unsigned result = cro_target_FieldRo_size_00022c(reinterpret_cast<void *>((context_9 + 108u)), context_8);
    __nop();
    return result;
}

// File 0x027b8c, text +0x027a0c.
extern "C" void * field_ro_direct_request_at_027b8c()
{
    void * result = cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>((context_9 + 108u)), context_8);
    __nop();
    return result;
}

// File 0x088e68, text +0x088ce8.
extern "C" void field_ro_direct_request_at_088e68(uintptr_t retained_0)
{
    cro_target_FieldRo_multiply_0001bc(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(context_9), reinterpret_cast<void *>(context_8));
    __nop();
}

// File 0x088e84, text +0x088d04.
extern "C" void field_ro_direct_request_at_088e84(uintptr_t retained_0)
{
    cro_target_FieldRo_multiply_0001bc(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(context_8), reinterpret_cast<void *>(context_9));
    __nop();
}
#endif
