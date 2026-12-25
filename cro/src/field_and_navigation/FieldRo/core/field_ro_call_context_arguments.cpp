#include "../../../field_ro_imports.hpp"

#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own stack frame, and only matching argument and call ranges are used.
#include "../../../leaf_fields.hpp"

using cro::field;
extern "C" {
bool cro_target_FieldRo_check_064288(void *);
bool cro_target_FieldRo_created_0010f4(void *);
bool cro_target_FieldRo_exists_0014b4(uint16_t,void *);
unsigned cro_target_FieldRo_count_064cdc(void *);
unsigned cro_target_FieldRo_one_00149c(unsigned);
unsigned cro_target_FieldRo_one_00189c(unsigned);
unsigned cro_target_FieldRo_one_06aa64(unsigned);
unsigned cro_target_FieldRo_rand_000374(unsigned);
unsigned cro_target_FieldRo_three_000d2c(unsigned,unsigned,unsigned);
unsigned cro_target_FieldRo_zone_001274(void *);
void * cro_target_FieldRo_alloc_000194(unsigned,void *);
void * cro_target_FieldRo_destroy_000384(void *);
void * cro_target_FieldRo_file_000494(void *);
void * cro_target_FieldRo_game_065008(void *);
void * cro_target_FieldRo_index_0001e4(void *,unsigned);
void * cro_target_FieldRo_movework_0011cc(void *,unsigned);
void * cro_target_FieldRo_position_00071c(void *);
void * cro_target_FieldRo_process_001b5c(void *);
void * cro_target_FieldRo_rotation_00072c(void *);
void * cro_target_FieldRo_view_00191c(void *);
void cro_target_FieldRo_assert_0001fc(void *,unsigned,int,void *);
void cro_target_FieldRo_attach_0683f0(void *,void *);
void cro_target_FieldRo_call_01db0c(void *);
void cro_target_FieldRo_call_05d5c0(void *,unsigned,void *);
void cro_target_FieldRo_call_065824(void *);
void cro_target_FieldRo_call_074e70(void *);
void cro_target_FieldRo_delete_000184(void *);
void cro_target_FieldRo_deleteheap_00119c(void *);
void cro_target_FieldRo_mode_000744(void *,unsigned);
void cro_target_FieldRo_move_000cf4(void *,void *);
void cro_target_FieldRo_remove_0010c4(void *);
void cro_target_FieldRo_reset_0008dc(void *,unsigned,int,unsigned);
void cro_target_FieldRo_reset_05db20(void *);
void cro_target_FieldRo_setanimation_0018bc(void *,void *,unsigned,unsigned);
void cro_target_FieldRo_setrotation_000bfc(void *,void *);
void cro_target_FieldRo_stop_000624(void *,unsigned,void *);
void cro_target_FieldRo_transition_06ec8c(void *,unsigned);
void cro_target_FieldRo_two_06fbf4(void *,void *);
}

// File 0x006ba0, text +0x006a20.
extern "C" void * field_ro_call_at_006ba0(uintptr_t retained_0)
{
    return cro_target_FieldRo_destroy_000384(reinterpret_cast<void *>((retained_0 - 48u)));
}

// File 0x008868, text +0x0086e8.
extern "C" void field_ro_call_at_008868(uintptr_t retained_0)
{
    cro_target_FieldRo_transition_06ec8c(reinterpret_cast<void *>(retained_0),static_cast<unsigned>(0u));
}

// File 0x008998, text +0x008818.
extern "C" unsigned field_ro_call_at_008998(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),0);
    unsigned result=cro_target_FieldRo_rand_000374(static_cast<unsigned>(member_0));
    __nop();
    return result;
}

// File 0x00f028, text +0x00eea8.
extern "C" void * field_ro_call_at_00f028(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),248);
    void * result=cro_target_FieldRo_rotation_00072c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x00fb08, text +0x00f988.
extern "C" void * field_ro_call_at_00fb08(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),248);
    void * result=cro_target_FieldRo_position_00071c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x01416c, text +0x013fec.
extern "C" void field_ro_call_at_01416c(uintptr_t retained_0)
{
    cro_target_FieldRo_mode_000744(reinterpret_cast<void *>(retained_0),static_cast<unsigned>(32u));
}

// File 0x014190, text +0x014010.
extern "C" void field_ro_call_at_014190(uintptr_t retained_0)
{
    cro_target_FieldRo_mode_000744(reinterpret_cast<void *>(retained_0),static_cast<unsigned>(4u));
}

// File 0x017584, text +0x017404.
extern "C" void field_ro_call_at_017584(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),48);
    cro_target_FieldRo_remove_0010c4(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x0175c4, text +0x017444.
extern "C" void field_ro_call_at_0175c4(uintptr_t retained_0)
{
    cro_target_FieldRo_delete_000184(reinterpret_cast<void *>((retained_0 - 12u)));
}

// File 0x017bbc, text +0x017a3c.
extern "C" void field_ro_call_at_017bbc(uintptr_t retained_0)
{
    cro_target_FieldRo_delete_000184(reinterpret_cast<void *>((retained_0 - 48u)));
}

// File 0x018438, text +0x0182b8.
extern "C" bool field_ro_call_at_018438(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),140);
    bool result=cro_target_FieldRo_created_0010f4(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x01c85c, text +0x01c6dc.
extern "C" void field_ro_call_at_01c85c(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),64);
    cro_target_FieldRo_deleteheap_00119c(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x01eee8, text +0x01ed68.
extern "C" void field_ro_call_at_01eee8()
{
    cro_target_FieldRo_assert_0001fc(reinterpret_cast<void *>(0u),static_cast<unsigned>(0u),static_cast<int>(0u),reinterpret_cast<void *>(0u));
}

// File 0x01efa8, text +0x01ee28.
extern "C" unsigned field_ro_call_at_01efa8(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),856);
    unsigned result=cro_target_FieldRo_zone_001274(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x01f270, text +0x01f0f0.
extern "C" void field_ro_call_at_01f270(uintptr_t retained_0,uintptr_t,uintptr_t retained_2,uintptr_t retained_3)
{
    cro_target_FieldRo_reset_0008dc(reinterpret_cast<void *>(retained_0),static_cast<unsigned>(retained_3),static_cast<int>(retained_2),static_cast<unsigned>(retained_3));
}

// File 0x01f6c8, text +0x01f548.
extern "C" void field_ro_call_at_01f6c8(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),56);
    cro_target_FieldRo_call_01db0c(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x021b94, text +0x021a14.
extern "C" void field_ro_call_at_021b94(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),192);
    cro_target_FieldRo_call_065824(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x022cc4, text +0x022b44.
extern "C" void * field_ro_call_at_022cc4(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),20);
    void * result=cro_target_FieldRo_game_065008(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x02aac8, text +0x02a948.
extern "C" bool field_ro_call_at_02aac8(uintptr_t retained_0,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),36);
    bool result=cro_target_FieldRo_exists_0014b4(static_cast<uint16_t>(static_cast<uint16_t>(member_0)),reinterpret_cast<void *>(retained_1));
    __nop();
    return result;
}

// File 0x02d518, text +0x02d398.
extern "C" unsigned field_ro_call_at_02d518(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_1),16);
    unsigned result=cro_target_FieldRo_count_064cdc(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x02dde8, text +0x02dc68.
extern "C" void * field_ro_call_at_02dde8(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),48);
    void * result=cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>((member_0 + 48u)),static_cast<unsigned>(7u));
    __nop();
    return result;
}

// File 0x02f00c, text +0x02ee8c.
extern "C" void field_ro_call_at_02f00c(uintptr_t retained_0,uintptr_t,uintptr_t retained_2)
{
    cro_target_FieldRo_call_05d5c0(reinterpret_cast<void *>(retained_0),static_cast<unsigned>(1u),reinterpret_cast<void *>(retained_2));
}

// File 0x030270, text +0x0300f0.
extern "C" void field_ro_call_at_030270(uintptr_t retained_0,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),248);
    cro_target_FieldRo_move_000cf4(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x030a28, text +0x0308a8.
extern "C" void field_ro_call_at_030a28(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),236);
    cro_target_FieldRo_reset_05db20(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x03217c, text +0x031ffc.
extern "C" unsigned field_ro_call_at_03217c(uintptr_t retained_0,uintptr_t,uintptr_t retained_2)
{
    return cro_target_FieldRo_three_000d2c(static_cast<unsigned>(retained_0),static_cast<unsigned>(0u),static_cast<unsigned>(retained_2));
}

// File 0x035d14, text +0x035b94.
extern "C" void * field_ro_call_at_035d14(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_1),8);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(20u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x037638, text +0x0374b8.
extern "C" void * field_ro_call_at_037638(uintptr_t retained_0,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_1),16);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(retained_0),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x037b00, text +0x037980.
extern "C" void * field_ro_call_at_037b00(uintptr_t retained_0,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_1),0);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(retained_0),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x03a51c, text +0x03a39c.
extern "C" void * field_ro_call_at_03a51c(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),4);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(8u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x03ab90, text +0x03aa10.
extern "C" unsigned field_ro_call_at_03ab90(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),28);
    unsigned result=cro_target_FieldRo_one_00189c(static_cast<unsigned>(member_0));
    __nop();
    return result;
}

// File 0x03bb04, text +0x03b984.
extern "C" void * field_ro_call_at_03bb04(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),52);
    void * result=cro_target_FieldRo_view_00191c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x03c3ac, text +0x03c22c.
extern "C" void * field_ro_call_at_03c3ac(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_1),12);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(8u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x03c6c4, text +0x03c544.
extern "C" void field_ro_call_at_03c6c4(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),36);
    const uintptr_t member_1=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),44);
    cro_target_FieldRo_two_06fbf4(reinterpret_cast<void *>(member_1),reinterpret_cast<void *>(member_0));
}

// File 0x03d168, text +0x03cfe8.
extern "C" void field_ro_call_at_03d168(uintptr_t retained_0,uintptr_t retained_1,uintptr_t,uintptr_t retained_3)
{
    cro_target_FieldRo_reset_0008dc(reinterpret_cast<void *>(retained_0),static_cast<unsigned>(retained_1),static_cast<int>(static_cast<uintptr_t>(-1)),static_cast<unsigned>(retained_3));
}

// File 0x041748, text +0x0415c8.
extern "C" void * field_ro_call_at_041748(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),28);
    void * result=cro_target_FieldRo_position_00071c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x041fd4, text +0x041e54.
extern "C" void * field_ro_call_at_041fd4(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_1),4);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(8u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x043814, text +0x043694.
extern "C" void * field_ro_call_at_043814(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),64);
    void * result=cro_target_FieldRo_view_00191c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x0457c4, text +0x045644.
extern "C" void field_ro_call_at_0457c4(uintptr_t retained_0,uintptr_t retained_1,uintptr_t,uintptr_t retained_3)
{
    cro_target_FieldRo_setanimation_0018bc(reinterpret_cast<void *>(retained_0),reinterpret_cast<void *>(retained_1),static_cast<unsigned>(0u),static_cast<unsigned>(retained_3));
}

// File 0x04702c, text +0x046eac.
extern "C" unsigned field_ro_call_at_04702c(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),24);
    unsigned result=cro_target_FieldRo_one_00189c(static_cast<unsigned>(member_0));
    __nop();
    return result;
}

// File 0x0561a4, text +0x056024.
extern "C" void field_ro_call_at_0561a4(uintptr_t retained_0,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_1),4);
    cro_target_FieldRo_two_06fbf4(reinterpret_cast<void *>(retained_0),reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x063e74, text +0x063cf4.
extern "C" void field_ro_call_at_063e74(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),232);
    cro_target_FieldRo_reset_05db20(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x0665f0, text +0x066470.
extern "C" unsigned field_ro_call_at_0665f0(uintptr_t retained_0)
{
    return cro_target_FieldRo_one_00149c(static_cast<unsigned>((retained_0 - 56u)));
}

// File 0x0684d0, text +0x068350.
extern "C" void field_ro_call_at_0684d0(uintptr_t retained_0)
{
    cro_target_FieldRo_reset_0008dc(reinterpret_cast<void *>(retained_0),static_cast<unsigned>(0u),static_cast<int>(static_cast<uintptr_t>(-1)),static_cast<unsigned>(0u));
}

// File 0x06e3f4, text +0x06e274.
extern "C" unsigned field_ro_call_at_06e3f4(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_1),0);
    unsigned result=cro_target_FieldRo_rand_000374(static_cast<unsigned>(member_0));
    __nop();
    return result;
}

// File 0x070ec0, text +0x070d40.
extern "C" unsigned field_ro_call_at_070ec0(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uint16_t>(reinterpret_cast<const void *>(retained_0),54);
    unsigned result=cro_target_FieldRo_one_06aa64(static_cast<unsigned>(member_0));
    __nop();
    return result;
}

// File 0x0713fc, text +0x07127c.
extern "C" void * field_ro_call_at_0713fc(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),108);
    void * result=cro_target_FieldRo_file_000494(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x072ae0, text +0x072960.
extern "C" void field_ro_call_at_072ae0(uintptr_t retained_0,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),124);
    cro_target_FieldRo_attach_0683f0(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x0747a0, text +0x074620.
extern "C" void * field_ro_call_at_0747a0(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),76);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(4u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x076088, text +0x075f08.
extern "C" void * field_ro_call_at_076088(uintptr_t,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_1),0);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(8u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x07b6c4, text +0x07b544.
extern "C" void * field_ro_call_at_07b6c4(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),92);
    void * result=cro_target_FieldRo_alloc_000194(static_cast<unsigned>(8u),reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x07da28, text +0x07d8a8.
extern "C" void field_ro_call_at_07da28(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),184);
    cro_target_FieldRo_call_074e70(reinterpret_cast<void *>(member_0));
    __nop();
}

// File 0x07e3dc, text +0x07e25c.
extern "C" void field_ro_call_at_07e3dc()
{
    cro_target_FieldRo_stop_000624(reinterpret_cast<void *>(0u),static_cast<unsigned>(0u),reinterpret_cast<void *>(0u));
}

// File 0x07fde0, text +0x07fc60.
extern "C" void field_ro_call_at_07fde0(uintptr_t retained_0,uintptr_t retained_1)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),248);
    cro_target_FieldRo_setrotation_000bfc(reinterpret_cast<void *>(member_0),reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x08215c, text +0x081fdc.
extern "C" void * field_ro_call_at_08215c(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),44);
    void * result=cro_target_FieldRo_game_065008(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x08aa50, text +0x08a8d0.
extern "C" bool field_ro_call_at_08aa50(uintptr_t,uintptr_t,uintptr_t retained_2)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_2),36);
    bool result=cro_target_FieldRo_check_064288(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x08b038, text +0x08aeb8.
extern "C" bool field_ro_call_at_08b038(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),36);
    bool result=cro_target_FieldRo_check_064288(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x08c3ac, text +0x08c22c.
extern "C" bool field_ro_call_at_08c3ac(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),56);
    bool result=cro_target_FieldRo_check_064288(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x08d298, text +0x08d118.
extern "C" void * field_ro_call_at_08d298(uintptr_t retained_0)
{
    return cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(retained_0),static_cast<unsigned>(92u));
}

// File 0x08e6e8, text +0x08e568.
extern "C" void * field_ro_call_at_08e6e8(uintptr_t retained_0)
{
    const uintptr_t member_0=field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),16);
    void * result=cro_target_FieldRo_process_001b5c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}
#endif
