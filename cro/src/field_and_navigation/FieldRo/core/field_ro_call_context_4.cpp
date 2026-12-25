#include "../../../field_ro_imports.hpp"

#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own stack frame, and only matching argument and call ranges are used.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) uintptr_t context_4;
extern "C" {
bool cro_target_FieldRo_call_059f08(void *,unsigned);
bool cro_target_FieldRo_call_06ea94(void *);
bool cro_target_FieldRo_created_0010f4(void *);
bool cro_target_FieldRo_loaded_000cc4(void *,int);
bool cro_target_FieldRo_set_06df1c(void *,unsigned,bool);
bool cro_target_FieldRo_stick_001834(void *);
unsigned cro_target_FieldRo_animation_000994(void *,unsigned,unsigned);
unsigned cro_target_FieldRo_anime_06e83c(void *);
unsigned cro_target_FieldRo_call_0684e4(void *,unsigned);
unsigned cro_target_FieldRo_call_074088(void *,int);
unsigned cro_target_FieldRo_call_074400(void *,int);
unsigned cro_target_FieldRo_count_00127c(void *);
unsigned cro_target_FieldRo_count_064cdc(void *);
unsigned cro_target_FieldRo_eventindex_000504(void *,unsigned);
unsigned cro_target_FieldRo_freeindex_0011d4(void *);
unsigned cro_target_FieldRo_get_068924(void *,unsigned,unsigned);
unsigned cro_target_FieldRo_get_06afb4(void *);
unsigned cro_target_FieldRo_mode_06e0cc(void *,unsigned);
unsigned cro_target_FieldRo_one_00067c(unsigned);
unsigned cro_target_FieldRo_one_00189c(unsigned);
unsigned cro_target_FieldRo_one_054734(unsigned);
unsigned cro_target_FieldRo_one_054784(unsigned);
unsigned cro_target_FieldRo_select_06e00c(void *,unsigned);
unsigned cro_target_FieldRo_size_00022c(void *,unsigned);
unsigned cro_target_FieldRo_three_000694(unsigned,unsigned,unsigned);
unsigned cro_target_FieldRo_translate_000b9c(void *,int);
void * cro_target_FieldRo_alloc_000194(unsigned,void *);
void * cro_target_FieldRo_call_03ab18(void *);
void * cro_target_FieldRo_call_051924(void *);
void * cro_target_FieldRo_call_0542b0(void *);
void * cro_target_FieldRo_call_0542e0(void *);
void * cro_target_FieldRo_construct_0007cc(void *,unsigned,void *);
void * cro_target_FieldRo_encount_000964(void *);
void * cro_target_FieldRo_file_000494(void *);
void * cro_target_FieldRo_game_065008(void *);
void * cro_target_FieldRo_get_066d44(void *);
void * cro_target_FieldRo_index_0001e4(void *,unsigned);
void * cro_target_FieldRo_lookup_06631c(void *,unsigned,unsigned);
void * cro_target_FieldRo_position_00071c(void *);
void * cro_target_FieldRo_rotation_00072c(void *);
void * cro_target_FieldRo_view_00191c(void *);
void cro_target_FieldRo_activate_06fe9c(void *,void *);
void cro_target_FieldRo_attach_0683f0(void *,void *);
void cro_target_FieldRo_call_01d6ec(void *,void *);
void cro_target_FieldRo_call_01da40(void *,unsigned,unsigned);
void cro_target_FieldRo_call_01ef08(void *,void *);
void cro_target_FieldRo_call_028b4c(void *);
void cro_target_FieldRo_call_0290a4(void *);
void cro_target_FieldRo_call_02edfc(void *,void *);
void cro_target_FieldRo_call_02ee84(void *,unsigned);
void cro_target_FieldRo_call_0354f4(void *);
void cro_target_FieldRo_call_077e14(void *,void *);
void cro_target_FieldRo_call_078a78(void *,void *);
void cro_target_FieldRo_config_0016dc(void *,void *);
void cro_target_FieldRo_create_05fdfc(void *,unsigned,void *,bool);
void cro_target_FieldRo_delete_000184(void *);
void cro_target_FieldRo_deletearray_00045c(void *);
void cro_target_FieldRo_deleteheap_00119c(void *);
void cro_target_FieldRo_dispose_05617c(void *,void *);
void cro_target_FieldRo_edge_0014f4(void *,unsigned,int);
void cro_target_FieldRo_forward_068210(void *,void *);
void cro_target_FieldRo_heap_0010cc(void *);
void cro_target_FieldRo_mode_000744(void *,unsigned);
void cro_target_FieldRo_move_000cf4(void *,void *);
void cro_target_FieldRo_notify_001014(void *,unsigned);
void cro_target_FieldRo_outline_0014fc(void *,unsigned,int);
void cro_target_FieldRo_release_06fe6c(void *,void *);
void cro_target_FieldRo_remove_0010c4(void *);
void cro_target_FieldRo_reset_0008dc(void *,unsigned,int,unsigned);
void cro_target_FieldRo_reset_05a47c(void *);
void cro_target_FieldRo_reset_05db20(void *);
void cro_target_FieldRo_resume_0005b4(void *,unsigned);
void cro_target_FieldRo_set_06df9c(void *,unsigned);
void cro_target_FieldRo_setanimation_0018bc(void *,void *,unsigned,unsigned);
void cro_target_FieldRo_setrotation_000bfc(void *,void *);
void cro_target_FieldRo_setstate_054294(void *,unsigned);
void cro_target_FieldRo_start_00076c(void *);
void cro_target_FieldRo_transition_06ec8c(void *,unsigned);
void cro_target_FieldRo_two_06fbf4(void *,void *);
void cro_target_FieldRo_update_051848(void *);
void cro_target_FieldRo_update_059d7c(void *,void *,unsigned,int);
void cro_target_FieldRo_visit_065de8(void *);
}

// File 0x0068a4, text +0x006724.
extern "C" void field_ro_call_at_0068a4(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),36);
    cro_target_FieldRo_activate_06fe9c(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x008480, text +0x008300.
extern "C" void field_ro_call_at_008480()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),4);
    cro_target_FieldRo_transition_06ec8c(reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u));
    __nop();
}

// File 0x008a74, text +0x0088f4.
extern "C" void field_ro_call_at_008a74()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),4);
    cro_target_FieldRo_transition_06ec8c(reinterpret_cast<void *>(member_0),static_cast<unsigned>(1u));
    __nop();
}

// File 0x008d10, text +0x008b90.
extern "C" bool field_ro_call_at_008d10()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),4);
    bool result=cro_target_FieldRo_call_06ea94(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0092dc, text +0x00915c.
extern "C" unsigned field_ro_call_at_0092dc()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),4);
    unsigned result=cro_target_FieldRo_anime_06e83c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x00abc4, text +0x00aa44.
extern "C" void field_ro_call_at_00abc4()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32);
    cro_target_FieldRo_resume_0005b4(reinterpret_cast<void *>(member_0),static_cast<unsigned>(2u));
    __nop();
}

// File 0x00c108, text +0x00bf88.
extern "C" void field_ro_call_at_00c108()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32);
    cro_target_FieldRo_mode_000744(reinterpret_cast<void *>(member_0),static_cast<unsigned>(2u));
    __nop();
}

// File 0x010630, text +0x0104b0.
extern "C" void * field_ro_call_at_010630()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),48);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>((member_0 + 48u)),static_cast<unsigned>(19u));
    __nop();
    return result;
}

// File 0x011924, text +0x0117a4.
extern "C" unsigned field_ro_call_at_011924(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),48);
    unsigned result=cro_target_FieldRo_translate_000b9c(reinterpret_cast<void *>(member_0),static_cast<int>(retained_1));
    __nop();
    return result;
}

// File 0x012514, text +0x012394.
extern "C" void * field_ro_call_at_012514()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),36);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),216);
    void * result=cro_target_FieldRo_encount_000964(reinterpret_cast<void *>(member_1));
    __nop();
    return result;
}

// File 0x01414c, text +0x013fcc.
extern "C" void field_ro_call_at_01414c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32);
    cro_target_FieldRo_mode_000744(reinterpret_cast<void *>(member_0),static_cast<unsigned>(4u));
    __nop();
}

// File 0x014604, text +0x014484.
extern "C" bool field_ro_call_at_014604(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),56);
    bool result=cro_target_FieldRo_loaded_000cc4(reinterpret_cast<void *>(member_0),static_cast<int>(retained_1));
    __nop();
    return result;
}

// File 0x014a44, text +0x0148c4.
extern "C" void field_ro_call_at_014a44()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32);
    cro_target_FieldRo_resume_0005b4(reinterpret_cast<void *>(member_0),static_cast<unsigned>(16u));
    __nop();
}

// File 0x016f2c, text +0x016dac.
extern "C" void * field_ro_call_at_016f2c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),40);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(196u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x01704c, text +0x016ecc.
extern "C" void field_ro_call_at_01704c(uintptr_t,uintptr_t,uintptr_t retained_2)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),36);
    cro_target_FieldRo_notify_001014(reinterpret_cast<void *>(member_0),static_cast<unsigned>(retained_2));
    __nop();
}

// File 0x017238, text +0x0170b8.
extern "C" void * field_ro_call_at_017238(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),40);
    void * result=cro_target_FieldRo_construct_0007cc(reinterpret_cast<void *>(retained_0),static_cast<unsigned>(13u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x017378, text +0x0171f8.
extern "C" void * field_ro_call_at_017378()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),8);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(868u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x01739c, text +0x01721c.
extern "C" void * field_ro_call_at_01739c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),8);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(48u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0175e0, text +0x017460.
extern "C" void field_ro_call_at_0175e0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),48);
    cro_target_FieldRo_remove_0010c4(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x01781c, text +0x01769c.
extern "C" void * field_ro_call_at_01781c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(868u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x017a78, text +0x0178f8.
extern "C" void * field_ro_call_at_017a78()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(48u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x018c80, text +0x018b00.
extern "C" bool field_ro_call_at_018c80()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),140);
    bool result=cro_target_FieldRo_created_0010f4(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x019058, text +0x018ed8.
extern "C" unsigned field_ro_call_at_019058()
{
    const uintptr_t member_0=field<const uint8_t>(reinterpret_cast<const void *>(context_4),184);
    unsigned result=cro_target_FieldRo_get_068924(reinterpret_cast<void *>(((context_4 + 256u) + 63u)),static_cast<unsigned>(member_0),static_cast<unsigned>(1u));
    __nop();
    return result;
}

// File 0x019818, text +0x019698.
extern "C" unsigned field_ro_call_at_019818()
{
    const uintptr_t member_0=field<const uint8_t>(reinterpret_cast<const void *>(context_4),184);
    unsigned result=cro_target_FieldRo_get_068924(reinterpret_cast<void *>(((context_4 + 256u) + 63u)),static_cast<unsigned>(member_0),static_cast<unsigned>(7u));
    __nop();
    return result;
}

// File 0x019a7c, text +0x0198fc.
extern "C" unsigned field_ro_call_at_019a7c(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uint8_t>(reinterpret_cast<const void *>(retained_0),2);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),280);
    unsigned result=cro_target_FieldRo_call_0684e4(reinterpret_cast<void *>(member_1),static_cast<unsigned>(member_0));
    __nop();
    return result;
}

// File 0x019c90, text +0x019b10.
extern "C" void field_ro_call_at_019c90(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),4);
    cro_target_FieldRo_attach_0683f0(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x01a874, text +0x01a6f4.
extern "C" unsigned field_ro_call_at_01a874()
{
    const uintptr_t member_0=field<const uint8_t>(reinterpret_cast<const void *>(context_4),184);
    unsigned result=cro_target_FieldRo_get_068924(reinterpret_cast<void *>(((context_4 + 256u) + 63u)),static_cast<unsigned>(member_0),static_cast<unsigned>(6u));
    __nop();
    return result;
}

// File 0x01acb4, text +0x01ab34.
extern "C" unsigned field_ro_call_at_01acb4()
{
    const uintptr_t member_0=field<const uint8_t>(reinterpret_cast<const void *>(context_4),184);
    unsigned result=cro_target_FieldRo_get_068924(reinterpret_cast<void *>(((context_4 + 256u) + 63u)),static_cast<unsigned>(member_0),static_cast<unsigned>(2u));
    __nop();
    return result;
}

// File 0x01c800, text +0x01c680.
extern "C" void field_ro_call_at_01c800()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32);
    cro_target_FieldRo_deletearray_00045c(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x01d224, text +0x01d0a4.
extern "C" void field_ro_call_at_01d224()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),20);
    cro_target_FieldRo_deleteheap_00119c(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x01dbfc, text +0x01da7c.
extern "C" unsigned field_ro_call_at_01dbfc()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32);
    unsigned result=cro_target_FieldRo_freeindex_0011d4(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x01e24c, text +0x01e0cc.
extern "C" void * field_ro_call_at_01e24c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),88);
    void * result=cro_target_FieldRo_get_066d44(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x01efb4, text +0x01ee34.
extern "C" unsigned field_ro_call_at_01efb4()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),856);
    unsigned result=cro_target_FieldRo_count_00127c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x01f014, text +0x01ee94.
extern "C" void * field_ro_call_at_01f014()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),864);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>((member_0 + 48u)),static_cast<unsigned>(7u));
    __nop();
    return result;
}

// File 0x01f5e4, text +0x01f464.
extern "C" void * field_ro_call_at_01f5e4()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),0);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(232u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x01f634, text +0x01f4b4.
extern "C" void * field_ro_call_at_01f634()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),0);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(272u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x01f650, text +0x01f4d0.
extern "C" void field_ro_call_at_01f650(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),4);
    cro_target_FieldRo_call_01da40(reinterpret_cast<void *>(retained_0),static_cast<unsigned>(member_0),static_cast<unsigned>(context_4));
    __nop();
}

// File 0x0227c4, text +0x022644.
extern "C" unsigned field_ro_call_at_0227c4()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),4);
    unsigned result=cro_target_FieldRo_one_00067c(static_cast<unsigned>(member_0));
    __nop();
    return result;
}

// File 0x0227fc, text +0x02267c.
extern "C" unsigned field_ro_call_at_0227fc()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),28);
    unsigned result=cro_target_FieldRo_three_000694(static_cast<unsigned>(member_0),static_cast<unsigned>(16u),static_cast<unsigned>(0u));
    __nop();
    return result;
}

// File 0x0229a0, text +0x022820.
extern "C" unsigned field_ro_call_at_0229a0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),16);
    unsigned result=cro_target_FieldRo_mode_06e0cc(reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u));
    __nop();
    return result;
}

// File 0x022cdc, text +0x022b5c.
extern "C" void * field_ro_call_at_022cdc()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),20);
    void * result=cro_target_FieldRo_game_065008(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x026814, text +0x026694.
extern "C" void * field_ro_call_at_026814()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),176);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(36u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x026900, text +0x026780.
extern "C" void * field_ro_call_at_026900()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),176);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(80u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x026e14, text +0x026c94.
extern "C" void * field_ro_call_at_026e14()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),176);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(236u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x027230, text +0x0270b0.
extern "C" unsigned field_ro_call_at_027230()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),0);
    unsigned result=cro_target_FieldRo_count_00127c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x02735c, text +0x0271dc.
extern "C" void * field_ro_call_at_02735c(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),176);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(retained_0),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0274c0, text +0x027340.
extern "C" void * field_ro_call_at_0274c0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),176);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(272u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x02786c, text +0x0276ec.
extern "C" void * field_ro_call_at_02786c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),176);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(232u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0288bc, text +0x02873c.
extern "C" void * field_ro_call_at_0288bc()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),176);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(164u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x029b34, text +0x0299b4.
extern "C" void field_ro_call_at_029b34(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),8);
    cro_target_FieldRo_forward_068210(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x02a224, text +0x02a0a4.
extern "C" void * field_ro_call_at_02a224()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),248);
    void * result=cro_target_FieldRo_rotation_00072c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x02a85c, text +0x02a6dc.
extern "C" void * field_ro_call_at_02a85c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),248);
    void * result=cro_target_FieldRo_position_00071c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x02b968, text +0x02b7e8.
extern "C" void field_ro_call_at_02b968(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),44);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),108);
    const uintptr_t member_2=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),216);
    cro_target_FieldRo_release_06fe6c(reinterpret_cast<void *>(member_2),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x02b99c, text +0x02b81c.
extern "C" void field_ro_call_at_02b99c(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),44);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),112);
    const uintptr_t member_2=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),216);
    cro_target_FieldRo_release_06fe6c(reinterpret_cast<void *>(member_2),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x02cc38, text +0x02cab8.
extern "C" void field_ro_call_at_02cc38(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),44);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),16);
    const uintptr_t member_2=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),216);
    cro_target_FieldRo_create_05fdfc(reinterpret_cast<void *>(member_2),static_cast<unsigned>(52u),reinterpret_cast<void *>(member_1),static_cast<bool>(1u));
    __nop();
}

// File 0x02cc54, text +0x02cad4.
extern "C" void field_ro_call_at_02cc54(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),44);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),16);
    const uintptr_t member_2=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),216);
    cro_target_FieldRo_create_05fdfc(reinterpret_cast<void *>(member_2),static_cast<unsigned>(53u),reinterpret_cast<void *>(member_1),static_cast<bool>(1u));
    __nop();
}

// File 0x02d1d0, text +0x02d050.
extern "C" void field_ro_call_at_02d1d0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),132);
    cro_target_FieldRo_edge_0014f4(reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u),static_cast<int>(1u));
    __nop();
}

// File 0x02d1e0, text +0x02d060.
extern "C" void field_ro_call_at_02d1e0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),136);
    cro_target_FieldRo_outline_0014fc(reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u),static_cast<int>(1u));
    __nop();
}

// File 0x02d530, text +0x02d3b0.
extern "C" unsigned field_ro_call_at_02d530()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),16);
    unsigned result=cro_target_FieldRo_count_064cdc(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x02daa0, text +0x02d920.
extern "C" void field_ro_call_at_02daa0(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),4);
    cro_target_FieldRo_release_06fe6c(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x02eff0, text +0x02ee70.
extern "C" void field_ro_call_at_02eff0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),8);
    cro_target_FieldRo_config_0016dc(reinterpret_cast<void *>((member_0 + 500u)),reinterpret_cast<void *>((context_4 + 36u)));
    __nop();
}

// File 0x02f558, text +0x02f3d8.
extern "C" unsigned field_ro_call_at_02f558()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),168);
    unsigned result=cro_target_FieldRo_select_06e00c(reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u));
    __nop();
    return result;
}

// File 0x02f568, text +0x02f3e8.
extern "C" unsigned field_ro_call_at_02f568()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),168);
    unsigned result=cro_target_FieldRo_select_06e00c(reinterpret_cast<void *>(member_0),static_cast<unsigned>(1u));
    __nop();
    return result;
}

// File 0x02f580, text +0x02f400.
extern "C" bool field_ro_call_at_02f580()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),168);
    bool result=cro_target_FieldRo_set_06df1c(reinterpret_cast<void *>(member_0),static_cast<unsigned>(1u),static_cast<bool>(1u));
    __nop();
    return result;
}

// File 0x02f598, text +0x02f418.
extern "C" void * field_ro_call_at_02f598()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),180);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(208u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x02f5c0, text +0x02f440.
extern "C" void field_ro_call_at_02f5c0(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),172);
    cro_target_FieldRo_set_06df9c(reinterpret_cast<void *>(retained_0),static_cast<unsigned>(member_0));
    __nop();
}

// File 0x030294, text +0x030114.
extern "C" void field_ro_call_at_030294()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),108);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),248);
    cro_target_FieldRo_move_000cf4(reinterpret_cast<void *>(member_1),reinterpret_cast<void *>((context_4 + 88u)));
    __nop();
}

// File 0x03154c, text +0x0313cc.
extern "C" unsigned field_ro_call_at_03154c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),172);
    unsigned result=cro_target_FieldRo_select_06e00c(reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u));
    __nop();
    return result;
}

// File 0x03155c, text +0x0313dc.
extern "C" unsigned field_ro_call_at_03155c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),172);
    unsigned result=cro_target_FieldRo_select_06e00c(reinterpret_cast<void *>(member_0),static_cast<unsigned>(1u));
    __nop();
    return result;
}

// File 0x031574, text +0x0313f4.
extern "C" bool field_ro_call_at_031574()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),172);
    bool result=cro_target_FieldRo_set_06df1c(reinterpret_cast<void *>(member_0),static_cast<unsigned>(1u),static_cast<bool>(1u));
    __nop();
    return result;
}

// File 0x031588, text +0x031408.
extern "C" void * field_ro_call_at_031588()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),184);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(208u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0315b0, text +0x031430.
extern "C" void field_ro_call_at_0315b0(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),176);
    cro_target_FieldRo_set_06df9c(reinterpret_cast<void *>(retained_0),static_cast<unsigned>(member_0));
    __nop();
}

// File 0x03236c, text +0x0321ec.
extern "C" void field_ro_call_at_03236c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),104);
    cro_target_FieldRo_reset_05db20(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x032374, text +0x0321f4.
extern "C" void field_ro_call_at_032374()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),100);
    cro_target_FieldRo_call_01ef08(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>((context_4 + 76u)));
    __nop();
}

// File 0x035120, text +0x034fa0.
extern "C" void * field_ro_call_at_035120()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),0);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(20u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0351e0, text +0x035060.
extern "C" void * field_ro_call_at_0351e0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u));
    __nop();
    return result;
}

// File 0x035250, text +0x0350d0.
extern "C" void * field_ro_call_at_035250(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>(member_0),static_cast<unsigned>(retained_1));
    __nop();
    return result;
}

// File 0x03525c, text +0x0350dc.
extern "C" unsigned field_ro_call_at_03525c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32);
    unsigned result=cro_target_FieldRo_size_00022c(reinterpret_cast<void *>(member_0),static_cast<unsigned>(2u));
    __nop();
    return result;
}

// File 0x035274, text +0x0350f4.
extern "C" void * field_ro_call_at_035274()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>(member_0),static_cast<unsigned>(2u));
    __nop();
    return result;
}

// File 0x035284, text +0x035104.
extern "C" void * field_ro_call_at_035284()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),0);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(16u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0352c0, text +0x035140.
extern "C" unsigned field_ro_call_at_0352c0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32);
    unsigned result=cro_target_FieldRo_size_00022c(reinterpret_cast<void *>(member_0),static_cast<unsigned>(3u));
    __nop();
    return result;
}

// File 0x0352d8, text +0x035158.
extern "C" void * field_ro_call_at_0352d8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>(member_0),static_cast<unsigned>(3u));
    __nop();
    return result;
}

// File 0x0352e8, text +0x035168.
extern "C" void * field_ro_call_at_0352e8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),0);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(8u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x035324, text +0x0351a4.
extern "C" void * field_ro_call_at_035324()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),0);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(12u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x035348, text +0x0351c8.
extern "C" void * field_ro_call_at_035348()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),0);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(40u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x035404, text +0x035284.
extern "C" void * field_ro_call_at_035404()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),24);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(252u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x035424, text +0x0352a4.
extern "C" void field_ro_call_at_035424(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),12);
    cro_target_FieldRo_set_06df9c(reinterpret_cast<void *>(member_0),static_cast<unsigned>(retained_1));
    __nop();
}

// File 0x039470, text +0x0392f0.
extern "C" void field_ro_call_at_039470()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),332);
    cro_target_FieldRo_reset_05a47c(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x039690, text +0x039510.
extern "C" bool field_ro_call_at_039690()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),336);
    bool result=cro_target_FieldRo_stick_001834(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x03a894, text +0x03a714.
extern "C" bool field_ro_call_at_03a894()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),36);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),44);
    bool result=cro_target_FieldRo_call_059f08(reinterpret_cast<void *>(member_0),static_cast<unsigned>(member_1));
    __nop();
    return result;
}

// File 0x03a8bc, text +0x03a73c.
extern "C" void field_ro_call_at_03a8bc()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),704);
    cro_target_FieldRo_setanimation_0018bc(reinterpret_cast<void *>((context_4 + 40u)),reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u),static_cast<unsigned>(31u));
    __nop();
}

// File 0x03a990, text +0x03a810.
extern "C" bool field_ro_call_at_03a990()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),36);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),260);
    bool result=cro_target_FieldRo_call_059f08(reinterpret_cast<void *>(member_0),static_cast<unsigned>(member_1));
    __nop();
    return result;
}

// File 0x03aa5c, text +0x03a8dc.
extern "C" bool field_ro_call_at_03aa5c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),36);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),476);
    bool result=cro_target_FieldRo_call_059f08(reinterpret_cast<void *>(member_0),static_cast<unsigned>(member_1));
    __nop();
    return result;
}

// File 0x03aa84, text +0x03a904.
extern "C" void field_ro_call_at_03aa84()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),712);
    cro_target_FieldRo_setanimation_0018bc(reinterpret_cast<void *>((context_4 + 472u)),reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u),static_cast<unsigned>(31u));
    __nop();
}

// File 0x03b6cc, text +0x03b54c.
extern "C" void field_ro_call_at_03b6cc()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),264);
    cro_target_FieldRo_setanimation_0018bc(reinterpret_cast<void *>((context_4 + 40u)),reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u),static_cast<unsigned>(31u));
    __nop();
}

// File 0x03b7c8, text +0x03b648.
extern "C" unsigned field_ro_call_at_03b7c8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),28);
    unsigned result=cro_target_FieldRo_one_00189c(static_cast<unsigned>(member_0));
    __nop();
    return result;
}

// File 0x03bab8, text +0x03b938.
extern "C" void field_ro_call_at_03bab8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),52);
    cro_target_FieldRo_update_059d7c(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(0u),static_cast<unsigned>(0u),static_cast<int>(1u));
    __nop();
}

// File 0x03c0b8, text +0x03bf38.
extern "C" unsigned field_ro_call_at_03c0b8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),60);
    unsigned result=cro_target_FieldRo_get_06afb4(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x03c574, text +0x03c3f4.
extern "C" void field_ro_call_at_03c574(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),8);
    cro_target_FieldRo_activate_06fe9c(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x03c5e4, text +0x03c464.
extern "C" void field_ro_call_at_03c5e4(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),28);
    cro_target_FieldRo_move_000cf4(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x03cb2c, text +0x03c9ac.
extern "C" unsigned field_ro_call_at_03cb2c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),24);
    unsigned result=cro_target_FieldRo_one_00189c(static_cast<unsigned>(member_0));
    __nop();
    return result;
}

// File 0x03d508, text +0x03d388.
extern "C" void * field_ro_call_at_03d508()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),52);
    void * result=cro_target_FieldRo_view_00191c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x040d20, text +0x040ba0.
extern "C" void field_ro_call_at_040d20(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),16);
    cro_target_FieldRo_move_000cf4(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x040d50, text +0x040bd0.
extern "C" bool field_ro_call_at_040d50(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),8);
    bool result=cro_target_FieldRo_call_059f08(reinterpret_cast<void *>(member_0),static_cast<unsigned>(retained_1));
    __nop();
    return result;
}

// File 0x040d68, text +0x040be8.
extern "C" void field_ro_call_at_040d68()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),16);
    cro_target_FieldRo_move_000cf4(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>((context_4 + 48u)));
    __nop();
}

// File 0x041080, text +0x040f00.
extern "C" unsigned field_ro_call_at_041080()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),44);
    unsigned result=cro_target_FieldRo_get_06afb4(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x04142c, text +0x0412ac.
extern "C" void * field_ro_call_at_04142c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),28);
    void * result=cro_target_FieldRo_position_00071c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0416ec, text +0x04156c.
extern "C" void field_ro_call_at_0416ec()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),56);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),48);
    cro_target_FieldRo_two_06fbf4(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x041784, text +0x041604.
extern "C" void field_ro_call_at_041784(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32);
    cro_target_FieldRo_move_000cf4(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x04178c, text +0x04160c.
extern "C" void * field_ro_call_at_04178c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),28);
    void * result=cro_target_FieldRo_rotation_00072c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0417ac, text +0x04162c.
extern "C" void field_ro_call_at_0417ac(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32);
    cro_target_FieldRo_setrotation_000bfc(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x042050, text +0x041ed0.
extern "C" void field_ro_call_at_042050()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),240);
    cro_target_FieldRo_setanimation_0018bc(reinterpret_cast<void *>((context_4 + 16u)),reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u),static_cast<unsigned>(31u));
    __nop();
}

// File 0x042ca8, text +0x042b28.
extern "C" bool field_ro_call_at_042ca8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),40);
    bool result=cro_target_FieldRo_call_059f08(reinterpret_cast<void *>(member_0),static_cast<unsigned>(member_1));
    __nop();
    return result;
}

// File 0x042cd0, text +0x042b50.
extern "C" void field_ro_call_at_042cd0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),260);
    cro_target_FieldRo_setanimation_0018bc(reinterpret_cast<void *>((context_4 + 36u)),reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u),static_cast<unsigned>(31u));
    __nop();
}

// File 0x0432c4, text +0x043144.
extern "C" void field_ro_call_at_0432c4(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),20);
    cro_target_FieldRo_move_000cf4(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x0432cc, text +0x04314c.
extern "C" void * field_ro_call_at_0432cc()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),16);
    void * result=cro_target_FieldRo_rotation_00072c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0432e8, text +0x043168.
extern "C" void field_ro_call_at_0432e8(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),20);
    cro_target_FieldRo_setrotation_000bfc(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x043654, text +0x0434d4.
extern "C" void field_ro_call_at_043654()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),252);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),244);
    cro_target_FieldRo_activate_06fe9c(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x04366c, text +0x0434ec.
extern "C" void field_ro_call_at_04366c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),264);
    cro_target_FieldRo_reset_0008dc(reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u),static_cast<int>(static_cast<uintptr_t>(-1)),static_cast<unsigned>(0u));
    __nop();
}

// File 0x0438ac, text +0x04372c.
extern "C" void * field_ro_call_at_0438ac()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),64);
    void * result=cro_target_FieldRo_view_00191c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x043f64, text +0x043de4.
extern "C" void field_ro_call_at_043f64(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),28);
    cro_target_FieldRo_setrotation_000bfc(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x044e58, text +0x044cd8.
extern "C" unsigned field_ro_call_at_044e58(uintptr_t,uintptr_t,uintptr_t retained_2)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),28);
    unsigned result=cro_target_FieldRo_animation_000994(reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u),static_cast<unsigned>(retained_2));
    __nop();
    return result;
}

// File 0x0456e4, text +0x045564.
extern "C" void field_ro_call_at_0456e4(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),8);
    cro_target_FieldRo_activate_06fe9c(reinterpret_cast<void *>(retained_0),reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x046730, text +0x0465b0.
extern "C" void field_ro_call_at_046730()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),296);
    cro_target_FieldRo_setanimation_0018bc(reinterpret_cast<void *>((context_4 + 16u)),reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u),static_cast<unsigned>(31u));
    __nop();
}

// File 0x046c14, text +0x046a94.
extern "C" void field_ro_call_at_046c14()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),300);
    cro_target_FieldRo_setanimation_0018bc(reinterpret_cast<void *>((context_4 + 16u)),reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u),static_cast<unsigned>(31u));
    __nop();
}

// File 0x04caf8, text +0x04c978.
extern "C" void field_ro_call_at_04caf8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),56);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),48);
    cro_target_FieldRo_activate_06fe9c(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x04d620, text +0x04d4a0.
extern "C" unsigned field_ro_call_at_04d620()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),248);
    unsigned result=cro_target_FieldRo_animation_000994(reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u),static_cast<unsigned>(31u));
    __nop();
    return result;
}

// File 0x050730, text +0x0505b0.
extern "C" void * field_ro_call_at_050730()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),28);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(88u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0507e4, text +0x050664.
extern "C" void * field_ro_call_at_0507e4()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),28);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(48u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x051ad0, text +0x051950.
extern "C" void * field_ro_call_at_051ad0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),48);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(3360u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x052438, text +0x0522b8.
extern "C" void * field_ro_call_at_052438()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),176);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(64u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0555ac, text +0x05542c.
extern "C" void field_ro_call_at_0555ac()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),48);
    cro_target_FieldRo_deletearray_00045c(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x05564c, text +0x0554cc.
extern "C" void field_ro_call_at_05564c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),40);
    cro_target_FieldRo_deletearray_00045c(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x055dac, text +0x055c2c.
extern "C" void field_ro_call_at_055dac(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),116);
    cro_target_FieldRo_forward_068210(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x055f58, text +0x055dd8.
extern "C" void * field_ro_call_at_055f58()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),36);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(20u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0562ec, text +0x05616c.
extern "C" unsigned field_ro_call_at_0562ec()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),112);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),40);
    unsigned result=cro_target_FieldRo_call_074400(reinterpret_cast<void *>(member_0),static_cast<int>(member_1));
    __nop();
    return result;
}

// File 0x0562fc, text +0x05617c.
extern "C" unsigned field_ro_call_at_0562fc()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),112);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),40);
    unsigned result=cro_target_FieldRo_call_074088(reinterpret_cast<void *>(member_0),static_cast<int>(member_1));
    __nop();
    return result;
}

// File 0x056898, text +0x056718.
extern "C" unsigned field_ro_call_at_056898()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),16);
    unsigned result=cro_target_FieldRo_get_06afb4(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0577e4, text +0x057664.
extern "C" unsigned field_ro_call_at_0577e4()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),260);
    unsigned result=cro_target_FieldRo_get_06afb4(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x05dd98, text +0x05dc18.
extern "C" unsigned field_ro_call_at_05dd98()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),16);
    unsigned result=cro_target_FieldRo_select_06e00c(reinterpret_cast<void *>(member_0),static_cast<unsigned>(1u));
    __nop();
    return result;
}

// File 0x05ddb4, text +0x05dc34.
extern "C" bool field_ro_call_at_05ddb4()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),16);
    bool result=cro_target_FieldRo_set_06df1c(reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u),static_cast<bool>(1u));
    __nop();
    return result;
}

// File 0x05de44, text +0x05dcc4.
extern "C" unsigned field_ro_call_at_05de44()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),16);
    unsigned result=cro_target_FieldRo_select_06e00c(reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u));
    __nop();
    return result;
}

// File 0x05e2b8, text +0x05e138.
extern "C" bool field_ro_call_at_05e2b8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),16);
    bool result=cro_target_FieldRo_set_06df1c(reinterpret_cast<void *>(member_0),static_cast<unsigned>(1u),static_cast<bool>(1u));
    __nop();
    return result;
}

// File 0x05e2d0, text +0x05e150.
extern "C" void field_ro_call_at_05e2d0(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),8);
    cro_target_FieldRo_set_06df9c(reinterpret_cast<void *>(retained_0),static_cast<unsigned>(member_0));
    __nop();
}

// File 0x05fb50, text +0x05f9d0.
extern "C" void field_ro_call_at_05fb50(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),4);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),44);
    cro_target_FieldRo_two_06fbf4(reinterpret_cast<void *>(member_1),reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x05fb84, text +0x05fa04.
extern "C" void field_ro_call_at_05fb84(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),4);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),44);
    cro_target_FieldRo_activate_06fe9c(reinterpret_cast<void *>(member_1),reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x061df4, text +0x061c74.
extern "C" unsigned field_ro_call_at_061df4(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32);
    unsigned result=cro_target_FieldRo_eventindex_000504(reinterpret_cast<void *>(member_0),static_cast<unsigned>(retained_1));
    __nop();
    return result;
}

// File 0x0659bc, text +0x06583c.
extern "C" void field_ro_call_at_0659bc()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),8);
    cro_target_FieldRo_delete_000184(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x065db4, text +0x065c34.
extern "C" void field_ro_call_at_065db4()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),56);
    cro_target_FieldRo_visit_065de8(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x065f9c, text +0x065e1c.
extern "C" void field_ro_call_at_065f9c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),48);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),68);
    cro_target_FieldRo_attach_0683f0(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x065fc0, text +0x065e40.
extern "C" void field_ro_call_at_065fc0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),56);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),72);
    cro_target_FieldRo_attach_0683f0(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x0682a4, text +0x068124.
extern "C" void * field_ro_call_at_0682a4()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),36);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(52u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x06833c, text +0x0681bc.
extern "C" void * field_ro_call_at_06833c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),36);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(24u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x070e54, text +0x070cd4.
extern "C" void * field_ro_call_at_070e54(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),48);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(member_0),124);
    void * result=cro_target_FieldRo_lookup_06631c(reinterpret_cast<void *>(member_1),static_cast<unsigned>(static_cast<uint16_t>(context_4)),static_cast<unsigned>(10u));
    __nop();
    return result;
}

// File 0x071f60, text +0x071de0.
extern "C" void field_ro_call_at_071f60()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),112);
    cro_target_FieldRo_dispose_05617c(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>((context_4 + 52u)));
    __nop();
}

// File 0x073110, text +0x072f90.
extern "C" void field_ro_call_at_073110()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),16);
    cro_target_FieldRo_dispose_05617c(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>((context_4 + 12u)));
    __nop();
}

// File 0x0742d4, text +0x074154.
extern "C" void * field_ro_call_at_0742d4()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),72);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(216u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0770ec, text +0x076f6c.
extern "C" unsigned field_ro_call_at_0770ec()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),4);
    unsigned result=cro_target_FieldRo_one_054784(static_cast<unsigned>(member_0));
    __nop();
    return result;
}

// File 0x077100, text +0x076f80.
extern "C" unsigned field_ro_call_at_077100()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),8);
    unsigned result=cro_target_FieldRo_one_054734(static_cast<unsigned>(member_0));
    __nop();
    return result;
}

// File 0x0772fc, text +0x07717c.
extern "C" void * field_ro_call_at_0772fc()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),0);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(80u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x077334, text +0x0771b4.
extern "C" void field_ro_call_at_077334(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),28);
    cro_target_FieldRo_call_077e14(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x07733c, text +0x0771bc.
extern "C" void * field_ro_call_at_07733c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),0);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(36u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x07736c, text +0x0771ec.
extern "C" void field_ro_call_at_07736c(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32);
    cro_target_FieldRo_call_078a78(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x077560, text +0x0773e0.
extern "C" void field_ro_call_at_077560(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),20);
    cro_target_FieldRo_release_06fe6c(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x077b18, text +0x077998.
extern "C" void * field_ro_call_at_077b18()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),68);
    void * result=cro_target_FieldRo_call_03ab18(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x077b30, text +0x0779b0.
extern "C" void * field_ro_call_at_077b30()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),68);
    void * result=cro_target_FieldRo_call_0542e0(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x077b4c, text +0x0779cc.
extern "C" void * field_ro_call_at_077b4c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),68);
    void * result=cro_target_FieldRo_call_0542b0(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x077bdc, text +0x077a5c.
extern "C" void field_ro_call_at_077bdc()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),84);
    cro_target_FieldRo_setstate_054294(reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u));
    __nop();
}

// File 0x077be8, text +0x077a68.
extern "C" void field_ro_call_at_077be8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),80);
    cro_target_FieldRo_setstate_054294(reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u));
    __nop();
}

// File 0x077cac, text +0x077b2c.
extern "C" void * field_ro_call_at_077cac()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),16);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(12u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x078694, text +0x078514.
extern "C" void field_ro_call_at_078694()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),76);
    cro_target_FieldRo_setstate_054294(reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u));
    __nop();
}

// File 0x078c70, text +0x078af0.
extern "C" void field_ro_call_at_078c70()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32);
    cro_target_FieldRo_setstate_054294(reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u));
    __nop();
}

// File 0x079578, text +0x0793f8.
extern "C" void field_ro_call_at_079578()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),192);
    cro_target_FieldRo_call_0354f4(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x07987c, text +0x0796fc.
extern "C" unsigned field_ro_call_at_07987c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),192);
    unsigned result=cro_target_FieldRo_get_06afb4(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x07ab4c, text +0x07a9cc.
extern "C" void * field_ro_call_at_07ab4c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),112);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>((member_0 + 48u)),static_cast<unsigned>(6u));
    __nop();
    return result;
}

// File 0x07ab60, text +0x07a9e0.
extern "C" void * field_ro_call_at_07ab60()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),112);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>((member_0 + 48u)),static_cast<unsigned>(10u));
    __nop();
    return result;
}

// File 0x07aba0, text +0x07aa20.
extern "C" void * field_ro_call_at_07aba0(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),112);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>((member_0 + 48u)),static_cast<unsigned>(retained_1));
    __nop();
    return result;
}

// File 0x07abc8, text +0x07aa48.
extern "C" void * field_ro_call_at_07abc8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),92);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(36u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x07ac2c, text +0x07aaac.
extern "C" void field_ro_call_at_07ac2c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),132);
    cro_target_FieldRo_call_0290a4(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x07ac70, text +0x07aaf0.
extern "C" void field_ro_call_at_07ac70()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),144);
    cro_target_FieldRo_start_00076c(reinterpret_cast<void *>(((member_0 + 2048u) + 888u)));
    __nop();
}

// File 0x07ae5c, text +0x07acdc.
extern "C" void * field_ro_call_at_07ae5c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),108);
    void * result=cro_target_FieldRo_file_000494(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x07af10, text +0x07ad90.
extern "C" void * field_ro_call_at_07af10()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),92);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(40u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x07afa4, text +0x07ae24.
extern "C" void * field_ro_call_at_07afa4()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),92);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(112u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x07b7e8, text +0x07b668.
extern "C" void * field_ro_call_at_07b7e8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),92);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(272u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x07b804, text +0x07b684.
extern "C" void * field_ro_call_at_07b804()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),92);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(20u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x07b95c, text +0x07b7dc.
extern "C" void field_ro_call_at_07b95c(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),140);
    cro_target_FieldRo_call_02edfc(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x07b964, text +0x07b7e4.
extern "C" void field_ro_call_at_07b964()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),140);
    cro_target_FieldRo_call_02ee84(reinterpret_cast<void *>(member_0),static_cast<unsigned>(0u));
    __nop();
}

// File 0x07b99c, text +0x07b81c.
extern "C" void * field_ro_call_at_07b99c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),112);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>((member_0 + 48u)),static_cast<unsigned>(11u));
    __nop();
    return result;
}

// File 0x07b9b0, text +0x07b830.
extern "C" void * field_ro_call_at_07b9b0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),112);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>((member_0 + 48u)),static_cast<unsigned>(3u));
    __nop();
    return result;
}

// File 0x07ba30, text +0x07b8b0.
extern "C" void * field_ro_call_at_07ba30()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),112);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>((member_0 + 48u)),static_cast<unsigned>(20u));
    __nop();
    return result;
}

// File 0x07ba5c, text +0x07b8dc.
extern "C" void * field_ro_call_at_07ba5c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),92);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(28u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x07bc88, text +0x07bb08.
extern "C" void field_ro_call_at_07bc88()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),252);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),216);
    cro_target_FieldRo_call_01d6ec(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(member_1));
    __nop();
}

// File 0x07bdd8, text +0x07bc58.
extern "C" void field_ro_call_at_07bdd8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),132);
    cro_target_FieldRo_call_028b4c(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x07bfe8, text +0x07be68.
extern "C" void field_ro_call_at_07bfe8()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),152);
    cro_target_FieldRo_heap_0010cc(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x07c334, text +0x07c1b4.
extern "C" void * field_ro_call_at_07c334()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),140);
    void * result=cro_target_FieldRo_call_051924(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x07c464, text +0x07c2e4.
extern "C" void * field_ro_call_at_07c464()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),112);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>((member_0 + 48u)),static_cast<unsigned>(1u));
    __nop();
    return result;
}

// File 0x07c480, text +0x07c300.
extern "C" void * field_ro_call_at_07c480()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),96);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(1u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x07c628, text +0x07c4a8.
extern "C" void * field_ro_call_at_07c628()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),92);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(8u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x07c694, text +0x07c514.
extern "C" void * field_ro_call_at_07c694()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),92);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(32u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x07c7b0, text +0x07c630.
extern "C" void * field_ro_call_at_07c7b0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),92);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(52u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x07c848, text +0x07c6c8.
extern "C" void * field_ro_call_at_07c848()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),92);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(44u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x07cf58, text +0x07cdd8.
extern "C" void * field_ro_call_at_07cf58()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),92);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(88u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x07cfb0, text +0x07ce30.
extern "C" void * field_ro_call_at_07cfb0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),112);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>((member_0 + 48u)),static_cast<unsigned>(15u));
    __nop();
    return result;
}

// File 0x07cfd0, text +0x07ce50.
extern "C" void * field_ro_call_at_07cfd0()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),112);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>((member_0 + 48u)),static_cast<unsigned>(9u));
    __nop();
    return result;
}

// File 0x07cfec, text +0x07ce6c.
extern "C" void * field_ro_call_at_07cfec()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),96);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(20u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x07d104, text +0x07cf84.
extern "C" void field_ro_call_at_07d104()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),180);
    cro_target_FieldRo_update_051848(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x07d4d4, text +0x07d354.
extern "C" void * field_ro_call_at_07d4d4()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),92);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(576u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x081614, text +0x081494.
extern "C" void field_ro_call_at_081614(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),248);
    cro_target_FieldRo_move_000cf4(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(context_4));
    __nop();
}

// File 0x083d8c, text +0x083c0c.
extern "C" void field_ro_call_at_083d8c()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),28);
    cro_target_FieldRo_deleteheap_00119c(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x083f08, text +0x083d88.
extern "C" void * field_ro_call_at_083f08()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),36);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(32u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x083f88, text +0x083e08.
extern "C" void * field_ro_call_at_083f88()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),36);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(40u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x084088, text +0x083f08.
extern "C" void * field_ro_call_at_084088()
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(context_4),36);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(64u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}
#endif
