#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own stack frame, and only matching argument and call ranges are used.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(4) uintptr_t context_7;
extern "C" {
bool cro_target_FieldRo_created_0010f4(void *);
unsigned cro_target_FieldRo_animation_000994(void *,unsigned,unsigned);
unsigned cro_target_FieldRo_call_06d414(void *,unsigned);
unsigned cro_target_FieldRo_get_06afb4(void *);
void * cro_target_FieldRo_alloc_000194(unsigned,void *);
void * cro_target_FieldRo_position_00071c(void *);
void * cro_target_FieldRo_rotation_00072c(void *);
}

// File 0x00c010, text +0x00be90.
extern "C" unsigned field_ro_call_at_00c010(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_7),40);
    unsigned result=cro_target_FieldRo_call_06d414(reinterpret_cast<void *>(member_0),static_cast<unsigned>(retained_1));
    __nop();
    return result;
}

// File 0x02a9b0, text +0x02a830.
extern "C" unsigned field_ro_call_at_02a9b0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_7),192);
    unsigned result=cro_target_FieldRo_get_06afb4(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x02c060, text +0x02bee0.
extern "C" unsigned field_ro_call_at_02c060()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_7),248);
    unsigned result=cro_target_FieldRo_animation_000994(reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u),static_cast<unsigned>(31u));
    __nop();
    return result;
}

// File 0x05c36c, text +0x05c1ec.
extern "C" void * field_ro_call_at_05c36c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_7),0);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(180u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x068870, text +0x0686f0.
extern "C" bool field_ro_call_at_068870()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_7),140);
    bool result=cro_target_FieldRo_created_0010f4(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x06a94c, text +0x06a7cc.
extern "C" void * field_ro_call_at_06a94c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_7),248);
    void * result=cro_target_FieldRo_position_00071c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x079760, text +0x0795e0.
extern "C" void * field_ro_call_at_079760()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_7),248);
    void * result=cro_target_FieldRo_rotation_00072c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}
#endif
