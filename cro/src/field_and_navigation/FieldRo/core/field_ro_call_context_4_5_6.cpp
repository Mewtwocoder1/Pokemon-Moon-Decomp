#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own stack frame, and only matching argument and call ranges are used.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) uintptr_t context_4;
__global_reg(2) uintptr_t context_5;
__global_reg(3) uintptr_t context_6;
extern "C" {
unsigned cro_target_FieldRo_get_068924(void *,unsigned,unsigned);
void cro_target_FieldRo_friendship_00058c(void *,void *,int);
void cro_target_FieldRo_temp_0006ec(void *,uint16_t,unsigned);
}

// File 0x00aa5c, text +0x00a8dc.
extern "C" void field_ro_call_at_00aa5c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),36);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),4);
    cro_target_FieldRo_friendship_00058c(reinterpret_cast<void *>(context_6),reinterpret_cast<void *>((member_1 + 3744u)),static_cast<int>(context_5));
    __nop();
}

// File 0x01391c, text +0x01379c.
extern "C" void field_ro_call_at_01391c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),24);
    const uintptr_t member_1=field<const uint8_t>(reinterpret_cast<const void *>(member_0),0);
    cro_target_FieldRo_temp_0006ec(reinterpret_cast<void *>(context_6),static_cast<uint16_t>(static_cast<uint16_t>(context_5)),static_cast<unsigned>(member_1));
    __nop();
}

// File 0x019948, text +0x0197c8.
extern "C" unsigned field_ro_call_at_019948()
{
    const uintptr_t member_0=field<const uint8_t>(reinterpret_cast<const void *>(context_4),184);
    unsigned result=cro_target_FieldRo_get_068924(reinterpret_cast<void *>(context_5),static_cast<unsigned>(member_0),static_cast<unsigned>(context_6));
    __nop();
    return result;
}

// File 0x068660, text +0x0684e0.
extern "C" unsigned field_ro_call_at_068660()
{
    const uintptr_t member_0=field<const uint8_t>(reinterpret_cast<const void *>(context_4),184);
    unsigned result=cro_target_FieldRo_get_068924(reinterpret_cast<void *>(context_6),static_cast<unsigned>(member_0),static_cast<unsigned>(context_5));
    __nop();
    return result;
}
#endif
