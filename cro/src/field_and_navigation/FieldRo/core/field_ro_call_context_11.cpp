#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own stack frame, and only matching argument and call ranges are used.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(8) uintptr_t context_11;
extern "C" {
unsigned cro_target_FieldRo_rand_000374(unsigned);
void * cro_target_FieldRo_alloc_000194(unsigned,void *);
}

// File 0x018d80, text +0x018c00.
extern "C" void * field_ro_call_at_018d80()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_11),156);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(216u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x088cb4, text +0x088b34.
extern "C" unsigned field_ro_call_at_088cb4()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_11),68);
    unsigned result=cro_target_FieldRo_rand_000374(static_cast<unsigned>(member_0));
    __nop();
    return result;
}
#endif
