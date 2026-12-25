#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own stack frame, and only matching argument and call ranges are used.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) uintptr_t context_4;
__global_reg(2) uintptr_t context_5;
__global_reg(4) uintptr_t context_7;
extern "C" {
unsigned cro_target_FieldRo_get_068924(void *,unsigned,unsigned);
}

// File 0x01a470, text +0x01a2f0.
extern "C" unsigned field_ro_call_at_01a470()
{
    const uintptr_t member_0=field<const uint8_t>(reinterpret_cast<const void *>(context_4),184);
    unsigned result=cro_target_FieldRo_get_068924(reinterpret_cast<void *>(context_5),static_cast<unsigned>(member_0),static_cast<unsigned>(context_7));
    __nop();
    return result;
}

// File 0x068a20, text +0x0688a0.
extern "C" unsigned field_ro_call_at_068a20()
{
    const uintptr_t member_0=field<const uint8_t>(reinterpret_cast<const void *>(context_4),184);
    unsigned result=cro_target_FieldRo_get_068924(reinterpret_cast<void *>(context_7),static_cast<unsigned>(member_0),static_cast<unsigned>(context_5));
    __nop();
    return result;
}

// File 0x084930, text +0x0847b0.
extern "C" unsigned field_ro_call_at_084930()
{
    const uintptr_t member_0=field<const uint8_t>(reinterpret_cast<const void *>(context_5),184);
    unsigned result=cro_target_FieldRo_get_068924(reinterpret_cast<void *>(context_7),static_cast<unsigned>(member_0),static_cast<unsigned>(context_4));
    __nop();
    return result;
}
#endif
