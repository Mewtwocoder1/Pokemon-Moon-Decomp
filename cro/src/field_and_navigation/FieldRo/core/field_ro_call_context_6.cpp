#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own stack frame, and only matching argument and call ranges are used.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(3) uintptr_t context_6;
extern "C" {
bool cro_target_FieldRo_created_0010f4(void *);
bool cro_target_FieldRo_exists_0014b4(uint16_t,void *);
void * cro_target_FieldRo_alloc_000194(unsigned,void *);
void * cro_target_FieldRo_alloc_000474(unsigned,void *);
void * cro_target_FieldRo_encount_000964(void *);
void * cro_target_FieldRo_index_0001e4(void *,unsigned);
void * cro_target_FieldRo_position_00071c(void *);
void * cro_target_FieldRo_rotation_00072c(void *);
void cro_target_FieldRo_forward_068210(void *,void *);
void cro_target_FieldRo_visible_06e020(void *,unsigned,bool);
}

// File 0x00a630, text +0x00a4b0.
extern "C" void field_ro_call_at_00a630(uintptr_t,uintptr_t retained_1,uintptr_t retained_2)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_1),184);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),76);
    cro_target_FieldRo_visible_06e020(reinterpret_cast<void *>(member_1),static_cast<unsigned>(context_6),static_cast<bool>(retained_2));
    __nop();
}

// File 0x00c0cc, text +0x00bf4c.
extern "C" void * field_ro_call_at_00c0cc()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),52);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(208u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x00f2a0, text +0x00f120.
extern "C" void * field_ro_call_at_00f2a0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),36);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),216);
    void * result=cro_target_FieldRo_encount_000964(reinterpret_cast<void *>(member_1));
    __nop();
    return result;
}

// File 0x01b3e0, text +0x01b260.
extern "C" bool field_ro_call_at_01b3e0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),140);
    bool result=cro_target_FieldRo_created_0010f4(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x028074, text +0x027ef4.
extern "C" void * field_ro_call_at_028074()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),76);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>((member_0 + 48u)),static_cast<unsigned>(7u));
    __nop();
    return result;
}

// File 0x0281c8, text +0x028048.
extern "C" void * field_ro_call_at_0281c8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),176);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(112u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x028220, text +0x0280a0.
extern "C" void * field_ro_call_at_028220()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),176);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(236u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0282fc, text +0x02817c.
extern "C" void * field_ro_call_at_0282fc()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),176);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(248u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x02e040, text +0x02dec0.
extern "C" void * field_ro_call_at_02e040()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),248);
    void * result=cro_target_FieldRo_position_00071c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x037708, text +0x037588.
extern "C" void * field_ro_call_at_037708()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),16);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(24u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x052838, text +0x0526b8.
extern "C" void * field_ro_call_at_052838()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),176);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(80u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0614ac, text +0x06132c.
extern "C" void * field_ro_call_at_0614ac(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),0);
    void * result=cro_target_FieldRo_alloc_000474(static_cast<unsigned>(retained_0),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x067750, text +0x0675d0.
extern "C" void field_ro_call_at_067750(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),264);
    cro_target_FieldRo_forward_068210(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x071b68, text +0x0719e8.
extern "C" void * field_ro_call_at_071b68()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),0);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(8u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x071be8, text +0x071a68.
extern "C" void * field_ro_call_at_071be8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),0);
    void * result=cro_target_FieldRo_alloc_000474(static_cast<unsigned>(16u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x071c14, text +0x071a94.
extern "C" void * field_ro_call_at_071c14()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),0);
    void * result=cro_target_FieldRo_alloc_000474(static_cast<unsigned>(20u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x074734, text +0x0745b4.
extern "C" void * field_ro_call_at_074734()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),76);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(4u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x079544, text +0x0793c4.
extern "C" void * field_ro_call_at_079544()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),248);
    void * result=cro_target_FieldRo_rotation_00072c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x085d00, text +0x085b80.
extern "C" bool field_ro_call_at_085d00(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_6),12);
    bool result=cro_target_FieldRo_exists_0014b4(static_cast<uint16_t>(static_cast<uint16_t>(member_0)),reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}
#endif
