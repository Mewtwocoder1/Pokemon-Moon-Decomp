#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own stack frame, and only matching argument and call ranges are used.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) uintptr_t context_4;
__global_reg(6) uintptr_t context_9;
extern "C" {
unsigned cro_target_FieldRo_eventindex_000504(void *,unsigned);
}

// File 0x0520b4, text +0x051f34.
extern "C" unsigned field_ro_call_at_0520b4()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),52);
    unsigned result=cro_target_FieldRo_eventindex_000504(reinterpret_cast<void *>(member_0),static_cast<unsigned>(((context_9 + 2048u) + 952u)));
    __nop();
    return result;
}
#endif
