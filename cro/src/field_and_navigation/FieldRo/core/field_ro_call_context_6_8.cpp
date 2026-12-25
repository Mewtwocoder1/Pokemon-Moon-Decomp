#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own stack frame, and only matching argument and call ranges are used.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(3) uintptr_t context_6;
__global_reg(5) uintptr_t context_8;
extern "C" {
bool cro_target_FieldRo_call_064fd8(void *,int);
}

// File 0x023354, text +0x0231d4.
extern "C" bool field_ro_call_at_023354()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_8),20);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),32);
    const uintptr_t member_2=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),252);
    const uintptr_t member_3=field<const uintptr_t>(reinterpret_cast<const void *>(member_1),52);
    bool result=cro_target_FieldRo_call_064fd8(reinterpret_cast<void *>(member_2),static_cast<int>(member_3));
    __nop();
    return result;
}

// File 0x023374, text +0x0231f4.
extern "C" bool field_ro_call_at_023374()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_8),20);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),32);
    const uintptr_t member_2=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),252);
    const uintptr_t member_3=field<const uintptr_t>(reinterpret_cast<const void *>(member_1),80);
    bool result=cro_target_FieldRo_call_064fd8(reinterpret_cast<void *>(member_2),static_cast<int>(member_3));
    __nop();
    return result;
}
#endif
