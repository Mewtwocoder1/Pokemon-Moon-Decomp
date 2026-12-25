#include "../../../sequence_player_imports.hpp"

#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own stack frame, and only matching argument and call ranges are used.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(2) uintptr_t context_5;
extern "C" {
bool cro_target_FieldRo_created_0010f4(void *);
unsigned cro_target_FieldRo_animation_000994(void *,unsigned,unsigned);
unsigned cro_target_FieldRo_count_00127c(void *);
unsigned cro_target_FieldRo_count_064cdc(void *);
unsigned cro_target_FieldRo_mode_06e0cc(void *,unsigned);
unsigned cro_target_FieldRo_one_00189c(unsigned);
unsigned cro_target_FieldRo_size_00022c(void *,unsigned);
void * cro_target_FieldRo_alloc_000194(unsigned,void *);
void * cro_target_FieldRo_alloc_000474(unsigned,void *);
void * cro_target_FieldRo_call_085844(void *,unsigned);
void * cro_target_FieldRo_construct_0007cc(void *,unsigned,void *);
void * cro_target_FieldRo_index_0001e4(void *,unsigned);
void * cro_target_FieldRo_position_00071c(void *);
void * cro_target_FieldRo_rotation_00072c(void *);
void cro_target_FieldRo_deleteheap_00119c(void *);
void cro_target_FieldRo_enable_05c1f8(void *,unsigned);
void cro_target_FieldRo_move_000cf4(void *,void *);
void cro_target_FieldRo_release_06fe6c(void *,void *);
void cro_target_FieldRo_remove_0010c4(void *);
void cro_target_FieldRo_resume_0005b4(void *,unsigned);
void cro_target_FieldRo_setrotation_000bfc(void *,void *);
void cro_target_FieldRo_start_064214(void *,void *);
void cro_target_FieldRo_wait_06a1f8(void *);
}

// File 0x00d1f4, text +0x00d074.
extern "C" void * field_ro_call_at_00d1f4()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),248);
    void * result=cro_target_FieldRo_position_00071c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x01203c, text +0x011ebc.
extern "C" void * field_ro_call_at_01203c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),248);
    void * result=cro_target_FieldRo_rotation_00072c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x013c7c, text +0x013afc.
extern "C" void field_ro_call_at_013c7c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),32);
    cro_target_FieldRo_resume_0005b4(reinterpret_cast<void *>(member_0),static_cast<unsigned>(4u));
    __nop();
}

// File 0x0149f0, text +0x014870.
extern "C" void field_ro_call_at_0149f0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),16);
    cro_target_FieldRo_wait_06a1f8(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x014a24, text +0x0148a4.
extern "C" void field_ro_call_at_014a24()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),20);
    cro_target_FieldRo_wait_06a1f8(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x014df0, text +0x014c70.
extern "C" void field_ro_call_at_014df0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),32);
    cro_target_FieldRo_resume_0005b4(reinterpret_cast<void *>(member_0),static_cast<unsigned>(8u));
    __nop();
}

// File 0x017b78, text +0x0179f8.
extern "C" void field_ro_call_at_017b78()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),36);
    cro_target_FieldRo_remove_0010c4(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x018160, text +0x017fe0.
extern "C" bool field_ro_call_at_018160()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),140);
    bool result=cro_target_FieldRo_created_0010f4(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0184b0, text +0x018330.
extern "C" void * field_ro_call_at_0184b0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),156);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(216u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x01c870, text +0x01c6f0.
extern "C" void field_ro_call_at_01c870()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),60);
    cro_target_FieldRo_deleteheap_00119c(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x01e8cc, text +0x01e74c.
extern "C" void * field_ro_call_at_01e8cc()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),68);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(44u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x020540, text +0x0203c0.
extern "C" void * field_ro_call_at_020540(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),0);
    void * result=cro_target_FieldRo_call_085844(reinterpret_cast<void *>(member_0),static_cast<unsigned>((retained_1 - 1u)));
    __nop();
    return result;
}

// File 0x021c90, text +0x021b10.
extern "C" unsigned field_ro_call_at_021c90()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),20);
    unsigned result=cro_target_FieldRo_mode_06e0cc(reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u));
    __nop();
    return result;
}

// File 0x0270cc, text +0x026f4c.
extern "C" unsigned field_ro_call_at_0270cc()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),0);
    unsigned result=cro_target_FieldRo_count_00127c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x027f80, text +0x027e00.
extern "C" void * field_ro_call_at_027f80()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),176);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(184u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x029f30, text +0x029db0.
extern "C" unsigned field_ro_call_at_029f30()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),16);
    unsigned result=cro_target_FieldRo_count_064cdc(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x02a010, text +0x029e90.
extern "C" void * field_ro_call_at_02a010()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),12);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(36u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x02ae34, text +0x02acb4.
extern "C" unsigned field_ro_call_at_02ae34()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),248);
    unsigned result=cro_target_FieldRo_animation_000994(reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u),static_cast<unsigned>(31u));
    __nop();
    return result;
}

// File 0x02ba20, text +0x02b8a0.
extern "C" void field_ro_call_at_02ba20(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),248);
    cro_target_FieldRo_move_000cf4(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x02bb44, text +0x02b9c4.
extern "C" void field_ro_call_at_02bb44(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),248);
    cro_target_FieldRo_setrotation_000bfc(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x02ef8c, text +0x02ee0c.
extern "C" void * field_ro_call_at_02ef8c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),0);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(548u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x02f848, text +0x02f6c8.
extern "C" unsigned field_ro_call_at_02f848()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),48);
    unsigned result=cro_target_FieldRo_size_00022c(reinterpret_cast<void *>((member_0 + 48u)),static_cast<unsigned>(16u));
    __nop();
    return result;
}

// File 0x02f85c, text +0x02f6dc.
extern "C" void * field_ro_call_at_02f85c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),48);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>((member_0 + 48u)),static_cast<unsigned>(16u));
    __nop();
    return result;
}

// File 0x0336c8, text +0x033548.
extern "C" void * field_ro_call_at_0336c8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),72);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(92u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0337dc, text +0x03365c.
extern "C" void * field_ro_call_at_0337dc(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),72);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(retained_0),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x033c64, text +0x033ae4.
extern "C" void * field_ro_call_at_033c64()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),16);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(184u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x033ca0, text +0x033b20.
extern "C" void * field_ro_call_at_033ca0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),16);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(92u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x033cec, text +0x033b6c.
extern "C" void * field_ro_call_at_033cec()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),16);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(144u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x035140, text +0x034fc0.
extern "C" void field_ro_call_at_035140()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),12);
    cro_target_FieldRo_enable_05c1f8(reinterpret_cast<void *>(member_0),static_cast<unsigned>(1u));
    __nop();
}

// File 0x035184, text +0x035004.
extern "C" void field_ro_call_at_035184()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),16);
    cro_target_FieldRo_enable_05c1f8(reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u));
    __nop();
}

// File 0x0351c8, text +0x035048.
extern "C" void field_ro_call_at_0351c8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),20);
    cro_target_FieldRo_enable_05c1f8(reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u));
    __nop();
}

// File 0x0379b0, text +0x037830.
extern "C" void * field_ro_call_at_0379b0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),4);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(12u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x037c60, text +0x037ae0.
extern "C" void * field_ro_call_at_037c60()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),0);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(4u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x03aba0, text +0x03aa20.
extern "C" unsigned field_ro_call_at_03aba0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),28);
    unsigned result=cro_target_FieldRo_one_00189c(static_cast<unsigned>(member_0));
    __nop();
    return result;
}

// File 0x03aecc, text +0x03ad4c.
extern "C" unsigned field_ro_call_at_03aecc()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),24);
    unsigned result=cro_target_FieldRo_one_00189c(static_cast<unsigned>(member_0));
    __nop();
    return result;
}

// File 0x03aee0, text +0x03ad60.
extern "C" void * field_ro_call_at_03aee0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),28);
    void * result=cro_target_FieldRo_position_00071c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x03afec, text +0x03ae6c.
extern "C" void * field_ro_call_at_03afec()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),28);
    void * result=cro_target_FieldRo_rotation_00072c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x03c4c8, text +0x03c348.
extern "C" void * field_ro_call_at_03c4c8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),12);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(216u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x03ec28, text +0x03eaa8.
extern "C" void * field_ro_call_at_03ec28()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),4);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(8u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x040c8c, text +0x040b0c.
extern "C" void * field_ro_call_at_040c8c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),4);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(216u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0412a4, text +0x041124.
extern "C" void * field_ro_call_at_0412a4()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),12);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(8u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0424a4, text +0x042324.
extern "C" void * field_ro_call_at_0424a4()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),4);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(16u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0424b8, text +0x042338.
extern "C" void * field_ro_call_at_0424b8(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),4);
    void * result=cro_target_FieldRo_construct_0007cc(reinterpret_cast<void *>(retained_0),static_cast<unsigned>(64u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0424f0, text +0x042370.
extern "C" void * field_ro_call_at_0424f0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),4);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(40u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x043584, text +0x043404.
extern "C" void * field_ro_call_at_043584(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),4);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(retained_0),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x052500, text +0x052380.
extern "C" void * field_ro_call_at_052500()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),76);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>((member_0 + 48u)),static_cast<unsigned>(7u));
    __nop();
    return result;
}

// File 0x052fb8, text +0x052e38.
extern "C" void * field_ro_call_at_052fb8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),176);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(36u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x05c010, text +0x05be90.
extern "C" void field_ro_call_at_05c010(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),68);
    cro_target_FieldRo_start_064214(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x05c104, text +0x05bf84.
extern "C" void field_ro_call_at_05c104()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),52);
    cro_target_FieldRo_deleteheap_00119c(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x05e8bc, text +0x05e73c.
extern "C" void field_ro_call_at_05e8bc(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),4);
    cro_target_FieldRo_release_06fe6c(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x05ead8, text +0x05e958.
extern "C" void * field_ro_call_at_05ead8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),12);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),248);
    void * result=cro_target_FieldRo_position_00071c(reinterpret_cast<void *>(member_1));
    __nop();
    return result;
}

// File 0x061b04, text +0x061984.
extern "C" void * field_ro_call_at_061b04()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),16);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(268u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0644e4, text +0x064364.
extern "C" unsigned field_ro_call_at_0644e4()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),12);
    unsigned result=cro_target_FieldRo_count_064cdc(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x06450c, text +0x06438c.
extern "C" void * field_ro_call_at_06450c(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),4);
    void * result=cro_target_FieldRo_alloc_000474(static_cast<unsigned>(retained_0),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0712ac, text +0x07112c.
extern "C" void * field_ro_call_at_0712ac()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),48);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>((member_0 + 48u)),static_cast<unsigned>(19u));
    __nop();
    return result;
}

// File 0x07343c, text +0x0732bc.
extern "C" unsigned field_ro_call_at_07343c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),4);
    unsigned result=cro_target_FieldRo_size_00022c(reinterpret_cast<void *>(member_0),static_cast<unsigned>(2u));
    __nop();
    return result;
}

// File 0x073458, text +0x0732d8.
extern "C" void * field_ro_call_at_073458()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),4);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>(member_0),static_cast<unsigned>(2u));
    __nop();
    return result;
}

// File 0x0735b0, text +0x073430.
extern "C" unsigned field_ro_call_at_0735b0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),4);
    unsigned result=cro_target_FieldRo_size_00022c(reinterpret_cast<void *>(member_0),static_cast<unsigned>(4u));
    __nop();
    return result;
}

// File 0x0735c8, text +0x073448.
extern "C" void * field_ro_call_at_0735c8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),4);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>(member_0),static_cast<unsigned>(4u));
    __nop();
    return result;
}

// File 0x073838, text +0x0736b8.
extern "C" unsigned field_ro_call_at_073838()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),4);
    unsigned result=cro_target_FieldRo_size_00022c(reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u));
    __nop();
    return result;
}

// File 0x073850, text +0x0736d0.
extern "C" void * field_ro_call_at_073850()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),4);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u));
    __nop();
    return result;
}

// File 0x073970, text +0x0737f0.
extern "C" unsigned field_ro_call_at_073970()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),4);
    unsigned result=cro_target_FieldRo_size_00022c(reinterpret_cast<void *>(member_0),static_cast<unsigned>(1u));
    __nop();
    return result;
}

// File 0x073988, text +0x073808.
extern "C" void * field_ro_call_at_073988()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),4);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>(member_0),static_cast<unsigned>(1u));
    __nop();
    return result;
}

// File 0x073ab4, text +0x073934.
extern "C" unsigned field_ro_call_at_073ab4()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),4);
    unsigned result=cro_target_FieldRo_size_00022c(reinterpret_cast<void *>(member_0),static_cast<unsigned>(5u));
    __nop();
    return result;
}

// File 0x073acc, text +0x07394c.
extern "C" void * field_ro_call_at_073acc()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),4);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>(member_0),static_cast<unsigned>(5u));
    __nop();
    return result;
}

// File 0x073c20, text +0x073aa0.
extern "C" unsigned field_ro_call_at_073c20()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),4);
    unsigned result=cro_target_FieldRo_size_00022c(reinterpret_cast<void *>(member_0),static_cast<unsigned>(6u));
    __nop();
    return result;
}

// File 0x073c38, text +0x073ab8.
extern "C" void * field_ro_call_at_073c38()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),4);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>(member_0),static_cast<unsigned>(6u));
    __nop();
    return result;
}

// File 0x073f48, text +0x073dc8.
extern "C" void * field_ro_call_at_073f48()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),76);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(216u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x074800, text +0x074680.
extern "C" void * field_ro_call_at_074800()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),76);
    void * result=cro_target_FieldRo_alloc_000474(static_cast<unsigned>(20u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x074984, text +0x074804.
extern "C" void * field_ro_call_at_074984()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),0);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(12u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x074af8, text +0x074978.
extern "C" void * field_ro_call_at_074af8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),0);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(84u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x074b3c, text +0x0749bc.
extern "C" void * field_ro_call_at_074b3c(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),0);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(retained_0),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x074cd4, text +0x074b54.
extern "C" void * field_ro_call_at_074cd4()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),0);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(128u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x074e30, text +0x074cb0.
extern "C" void * field_ro_call_at_074e30()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),0);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(16u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x077f68, text +0x077de8.
extern "C" void field_ro_call_at_077f68(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),20);
    cro_target_FieldRo_release_06fe6c(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x07d6c8, text +0x07d548.
extern "C" void * field_ro_call_at_07d6c8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),92);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(36u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x07d6f8, text +0x07d578.
extern "C" void * field_ro_call_at_07d6f8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_5),92);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(312u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}
#endif
