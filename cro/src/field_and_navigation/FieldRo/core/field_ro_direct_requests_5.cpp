#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(2) uintptr_t context_5;
extern "C" {
bool cro_target_FieldRo_check_064288(void *);
bool cro_target_FieldRo_end_001934(void *, unsigned, unsigned);
bool cro_target_FieldRo_loaded_000d44(void *, unsigned);
bool cro_target_FieldRo_stick_001834(void *);
float cro_target_FieldRo_frame_00034c(void *, unsigned, unsigned);
float cro_target_FieldRo_frame_001134(void *);
int cro_target_FieldRo_count_03dedc(void *, unsigned);
unsigned cro_target_FieldRo_animation_000994(void *, unsigned, unsigned);
unsigned cro_target_FieldRo_egg_00091c(void *, unsigned);
unsigned cro_target_FieldRo_eventindex_000504(void *, unsigned);
unsigned cro_target_FieldRo_mode_06e0cc(void *, unsigned);
unsigned cro_target_FieldRo_one_00067c(unsigned);
unsigned cro_target_FieldRo_one_000bec(unsigned);
unsigned cro_target_FieldRo_one_00189c(unsigned);
unsigned cro_target_FieldRo_three_000d2c(unsigned, unsigned, unsigned);
unsigned cro_target_FieldRo_two_00068c(unsigned, unsigned);
unsigned cro_target_FieldRo_two_000db4(unsigned, unsigned);
unsigned cro_target_FieldRo_zone_001274(void *);
void * cro_target_FieldRo_actionwork_002294(void *, unsigned);
void * cro_target_FieldRo_alloc_000194(unsigned, void *);
void * cro_target_FieldRo_alloc_000474(unsigned, void *);
void * cro_target_FieldRo_array_00018c(void *, void *, unsigned, unsigned);
void * cro_target_FieldRo_call_03317c(void *, void *);
void * cro_target_FieldRo_call_0433e4(void *);
void * cro_target_FieldRo_call_043c84(void *);
void * cro_target_FieldRo_call_045f88(void *);
void * cro_target_FieldRo_call_0624d0(void *);
void * cro_target_FieldRo_call_066ab8(void *, unsigned);
void * cro_target_FieldRo_call_0857ec(void *, unsigned);
void * cro_target_FieldRo_construct_0007cc(void *, unsigned, void *);
void * cro_target_FieldRo_event_000ad4(void *, void *);
void * cro_target_FieldRo_file_000494(void *);
void * cro_target_FieldRo_heap_0006b4(int);
void * cro_target_FieldRo_heap_000acc(void *);
void * cro_target_FieldRo_index_0001e4(void *, unsigned);
void * cro_target_FieldRo_initialize_001124(void *);
void * cro_target_FieldRo_lookup_06631c(void *, unsigned, unsigned);
void * cro_target_FieldRo_movework_0011cc(void *, unsigned);
void * cro_target_FieldRo_readwork_001b1c(void *, unsigned);
void * cro_target_FieldRo_rotation_00072c(void *);
void * cro_target_FieldRo_script_0004ec();
void * cro_target_FieldRo_singleton_00048c();
void * cro_target_FieldRo_view_00191c(void *);
void cro_target_FieldRo_advance_050678(void *);
void cro_target_FieldRo_attach_0007b4(void *, void *);
void cro_target_FieldRo_call_01f738(void *);
void cro_target_FieldRo_clear_000c74(void *);
void cro_target_FieldRo_delete_000184(void *);
void cro_target_FieldRo_destroy_0018f4(void *);
void cro_target_FieldRo_drop_0266a0(void *, unsigned);
void cro_target_FieldRo_event_000adc(void *, void *);
void cro_target_FieldRo_finish_00051c(void *, void *);
void cro_target_FieldRo_finish_0007bc(void *);
void cro_target_FieldRo_heap_0010cc(void *);
void cro_target_FieldRo_initialize_000614(void *, uint8_t, void *);
void cro_target_FieldRo_memcpy_00036c(void *, void *, unsigned);
void cro_target_FieldRo_release_06fe6c(void *, void *);
void cro_target_FieldRo_reset_0008dc(void *, unsigned, int, unsigned);
void cro_target_FieldRo_set_06df9c(void *, unsigned);
void cro_target_FieldRo_stop_001974(void *, unsigned, unsigned, bool);
void cro_target_FieldRo_temp_0006ec(void *, uint16_t, unsigned);
void cro_target_FieldRo_unload_00062c(void *, unsigned);
void cro_target_FieldRo_visible_06e020(void *, unsigned, bool);
}

// File 0x004a1c, text +0x00489c.
extern "C" void * field_ro_direct_request_at_004a1c(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>(context_5), reinterpret_cast<void *>(retained_1), 16u, 3u);
    __nop();
    return result;
}

// File 0x00a49c, text +0x00a31c.
extern "C" unsigned field_ro_direct_request_at_00a49c(uintptr_t, uintptr_t retained_1)
{
    unsigned result = cro_target_FieldRo_mode_06e0cc(reinterpret_cast<void *>(context_5), retained_1);
    __nop();
    return result;
}

// File 0x00ab98, text +0x00aa18.
extern "C" void field_ro_direct_request_at_00ab98()
{
    cro_target_FieldRo_set_06df9c(reinterpret_cast<void *>(context_5), 0u);
    __nop();
}

// File 0x00b920, text +0x00b7a0.
extern "C" void field_ro_direct_request_at_00b920(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    cro_target_FieldRo_visible_06e020(reinterpret_cast<void *>(context_5), retained_1, static_cast<bool>(retained_2));
    __nop();
}

// File 0x00c77c, text +0x00c5fc.
extern "C" unsigned field_ro_direct_request_at_00c77c(uintptr_t, uintptr_t retained_1)
{
    unsigned result = cro_target_FieldRo_eventindex_000504(reinterpret_cast<void *>(context_5), retained_1);
    __nop();
    return result;
}

// File 0x00c8e4, text +0x00c764.
extern "C" void * field_ro_direct_request_at_00c8e4()
{
    void * result = cro_target_FieldRo_rotation_00072c(reinterpret_cast<void *>(context_5));
    __nop();
    return result;
}

// File 0x00cc68, text +0x00cae8.
extern "C" void field_ro_direct_request_at_00cc68()
{
    context_5 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_script_0004ec());
}

// File 0x00ccf0, text +0x00cb70.
extern "C" void field_ro_direct_request_at_00ccf0(uintptr_t, uintptr_t retained_1)
{
    cro_target_FieldRo_attach_0007b4(reinterpret_cast<void *>(context_5), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x00ccf8, text +0x00cb78.
extern "C" void field_ro_direct_request_at_00ccf8()
{
    cro_target_FieldRo_finish_0007bc(reinterpret_cast<void *>(context_5));
    __nop();
}

// File 0x00cd30, text +0x00cbb0.
extern "C" void field_ro_direct_request_at_00cd30(uintptr_t, uintptr_t retained_1)
{
    cro_target_FieldRo_finish_00051c(reinterpret_cast<void *>(context_5), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x00d498, text +0x00d318.
extern "C" void field_ro_direct_request_at_00d498(uintptr_t, uintptr_t retained_1)
{
    cro_target_FieldRo_release_06fe6c(reinterpret_cast<void *>(context_5), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x00d88c, text +0x00d70c.
extern "C" void field_ro_direct_request_at_00d88c(uintptr_t, uintptr_t retained_1)
{
    cro_target_FieldRo_temp_0006ec(reinterpret_cast<void *>(context_5), static_cast<uint16_t>(retained_1), 0u);
    __nop();
}

// File 0x00e6a0, text +0x00e520.
extern "C" void field_ro_direct_request_at_00e6a0()
{
    context_5 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_heap_0006b4(static_cast<int>(11u)));
}

// File 0x00fa4c, text +0x00f8cc.
extern "C" void field_ro_direct_request_at_00fa4c(uintptr_t retained_0)
{
    cro_target_FieldRo_drop_0266a0(reinterpret_cast<void *>(retained_0), context_5);
    __nop();
}

// File 0x010910, text +0x010790.
extern "C" void * field_ro_direct_request_at_010910()
{
    void * result = cro_target_FieldRo_heap_000acc(reinterpret_cast<void *>(context_5));
    __nop();
    return result;
}

// File 0x010e14, text +0x010c94.
extern "C" void field_ro_direct_request_at_010e14()
{
    context_5 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_singleton_00048c());
}

// File 0x01192c, text +0x0117ac.
extern "C" int field_ro_direct_request_at_01192c(uintptr_t retained_0)
{
    int result = cro_target_FieldRo_count_03dedc(reinterpret_cast<void *>(context_5), retained_0);
    __nop();
    return result;
}

// File 0x013c74, text +0x013af4.
extern "C" void field_ro_direct_request_at_013c74()
{
    cro_target_FieldRo_clear_000c74(reinterpret_cast<void *>(context_5));
    __nop();
}

// File 0x014de8, text +0x014c68.
extern "C" unsigned field_ro_direct_request_at_014de8()
{
    unsigned result = cro_target_FieldRo_one_000bec(context_5);
    __nop();
    return result;
}

// File 0x016f00, text +0x016d80.
extern "C" void * field_ro_direct_request_at_016f00()
{
    void * result = cro_target_FieldRo_alloc_000194(48u, reinterpret_cast<void *>(context_5));
    __nop();
    return result;
}

// File 0x017908, text +0x017788.
extern "C" void * field_ro_direct_request_at_017908(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_construct_0007cc(reinterpret_cast<void *>(context_5), 55u, reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x017968, text +0x0177e8.
extern "C" void field_ro_direct_request_at_017968(uintptr_t retained_0)
{
    context_5 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_construct_0007cc(reinterpret_cast<void *>(context_5), 55u, reinterpret_cast<void *>(retained_0)));
}

// File 0x017ba4, text +0x017a24.
extern "C" void field_ro_direct_request_at_017ba4()
{
    cro_target_FieldRo_heap_0010cc(reinterpret_cast<void *>((context_5 + 48u)));
    __nop();
}

// File 0x017d4c, text +0x017bcc.
extern "C" void * field_ro_direct_request_at_017d4c()
{
    void * result = cro_target_FieldRo_alloc_000194(12u, reinterpret_cast<void *>(context_5));
    __nop();
    return result;
}

// File 0x017d78, text +0x017bf8.
extern "C" void * field_ro_direct_request_at_017d78()
{
    void * result = cro_target_FieldRo_alloc_000474(36u, reinterpret_cast<void *>(context_5));
    __nop();
    return result;
}

// File 0x01c09c, text +0x01bf1c.
extern "C" float field_ro_direct_request_at_01c09c()
{
    float result = cro_target_FieldRo_frame_00034c(reinterpret_cast<void *>(context_5), 0u, 31u);
    __nop();
    return result;
}

// File 0x01dcb0, text +0x01db30.
extern "C" void * field_ro_direct_request_at_01dcb0()
{
    void * result = cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>((context_5 + 356u)), 32u);
    __nop();
    return result;
}

// File 0x01f00c, text +0x01ee8c.
extern "C" void field_ro_direct_request_at_01f00c(uintptr_t retained_0, uintptr_t retained_1)
{
    context_5 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_index_0001e4(reinterpret_cast<void *>(retained_0), retained_1));
}

// File 0x01f090, text +0x01ef10.
extern "C" void field_ro_direct_request_at_01f090(uintptr_t retained_0, uintptr_t retained_1)
{
    context_5 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_066ab8(reinterpret_cast<void *>(retained_0), retained_1));
}

// File 0x01f5bc, text +0x01f43c.
extern "C" void * field_ro_direct_request_at_01f5bc(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), 28u, context_5);
    __nop();
    return result;
}

// File 0x01fb00, text +0x01f980.
extern "C" void field_ro_direct_request_at_01fb00()
{
    cro_target_FieldRo_delete_000184(reinterpret_cast<void *>(context_5));
    __nop();
}

// File 0x01ffa0, text +0x01fe20.
extern "C" void * field_ro_direct_request_at_01ffa0(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), 16u, context_5);
    __nop();
    return result;
}

// File 0x022710, text +0x022590.
extern "C" void field_ro_direct_request_at_022710(uintptr_t retained_0)
{
    context_5 = cro_target_FieldRo_egg_00091c(reinterpret_cast<void *>(retained_0), 0u);
}

// File 0x02378c, text +0x02360c.
extern "C" void field_ro_direct_request_at_02378c(uintptr_t retained_0)
{
    cro_target_FieldRo_event_000adc(reinterpret_cast<void *>(context_5), reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x026918, text +0x026798.
extern "C" void field_ro_direct_request_at_026918(uintptr_t retained_0)
{
    context_5 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_0624d0(reinterpret_cast<void *>(retained_0)));
}

// File 0x02cbd4, text +0x02ca54.
extern "C" void * field_ro_direct_request_at_02cbd4(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_call_03317c(reinterpret_cast<void *>(context_5), reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x032fb0, text +0x032e30.
extern "C" void * field_ro_direct_request_at_032fb0(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_event_000ad4(reinterpret_cast<void *>(context_5), reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x0345dc, text +0x03445c.
extern "C" void field_ro_direct_request_at_0345dc(uintptr_t retained_0)
{
    context_5 = cro_target_FieldRo_one_00067c(retained_0);
}

// File 0x034998, text +0x034818.
extern "C" void field_ro_direct_request_at_034998()
{
    context_5 = cro_target_FieldRo_two_00068c(context_5, 0u);
}

// File 0x036188, text +0x036008.
extern "C" void field_ro_direct_request_at_036188(uintptr_t retained_0)
{
    context_5 = cro_target_FieldRo_two_000db4(retained_0, 0u);
}

// File 0x037ef4, text +0x037d74.
extern "C" bool field_ro_direct_request_at_037ef4()
{
    bool result = cro_target_FieldRo_check_064288(reinterpret_cast<void *>(context_5));
    __nop();
    return result;
}

// File 0x038a1c, text +0x03889c.
extern "C" bool field_ro_direct_request_at_038a1c()
{
    bool result = cro_target_FieldRo_stick_001834(reinterpret_cast<void *>(context_5));
    __nop();
    return result;
}

// File 0x03c888, text +0x03c708.
extern "C" unsigned field_ro_direct_request_at_03c888()
{
    unsigned result = cro_target_FieldRo_one_00189c(context_5);
    __nop();
    return result;
}

// File 0x042614, text +0x042494.
extern "C" bool field_ro_direct_request_at_042614()
{
    bool result = cro_target_FieldRo_end_001934(reinterpret_cast<void *>(context_5), 0u, 1u);
    __nop();
    return result;
}

// File 0x042650, text +0x0424d0.
extern "C" bool field_ro_direct_request_at_042650()
{
    bool result = cro_target_FieldRo_end_001934(reinterpret_cast<void *>(context_5), 0u, 0u);
    __nop();
    return result;
}

// File 0x043830, text +0x0436b0.
extern "C" void field_ro_direct_request_at_043830()
{
    cro_target_FieldRo_stop_001974(reinterpret_cast<void *>(context_5), 0u, 4u, static_cast<bool>(0u));
    __nop();
}

// File 0x043a1c, text +0x04389c.
extern "C" void * field_ro_direct_request_at_043a1c()
{
    void * result = cro_target_FieldRo_alloc_000194(40u, reinterpret_cast<void *>(context_5));
    __nop();
    return result;
}

// File 0x043a44, text +0x0438c4.
extern "C" void * field_ro_direct_request_at_043a44()
{
    void * result = cro_target_FieldRo_alloc_000194(16u, reinterpret_cast<void *>(context_5));
    __nop();
    return result;
}

// File 0x043a5c, text +0x0438dc.
extern "C" void * field_ro_direct_request_at_043a5c(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_construct_0007cc(reinterpret_cast<void *>(retained_0), 128u, reinterpret_cast<void *>(context_5));
    __nop();
    return result;
}

// File 0x043a94, text +0x043914.
extern "C" void * field_ro_direct_request_at_043a94()
{
    void * result = cro_target_FieldRo_alloc_000194(144u, reinterpret_cast<void *>(context_5));
    __nop();
    return result;
}

// File 0x043b2c, text +0x0439ac.
extern "C" void field_ro_direct_request_at_043b2c(uintptr_t retained_0)
{
    context_5 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_view_00191c(reinterpret_cast<void *>(retained_0)));
}

// File 0x045828, text +0x0456a8.
extern "C" void field_ro_direct_request_at_045828()
{
    cro_target_FieldRo_destroy_0018f4(reinterpret_cast<void *>((context_5 + 16u)));
    __nop();
}

// File 0x04d5d0, text +0x04d450.
extern "C" void * field_ro_direct_request_at_04d5d0()
{
    void * result = cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_5), 88u);
    __nop();
    return result;
}

// File 0x04f43c, text +0x04f2bc.
extern "C" void * field_ro_direct_request_at_04f43c(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_readwork_001b1c(reinterpret_cast<void *>(context_5), retained_1);
    __nop();
    return result;
}

// File 0x04f5a8, text +0x04f428.
extern "C" void * field_ro_direct_request_at_04f5a8()
{
    void * result = cro_target_FieldRo_readwork_001b1c(reinterpret_cast<void *>(context_5), 88u);
    __nop();
    return result;
}

// File 0x050320, text +0x0501a0.
extern "C" void field_ro_direct_request_at_050320(uintptr_t retained_0)
{
    cro_target_FieldRo_memcpy_00036c(reinterpret_cast<void *>((context_5 + 28u)), reinterpret_cast<void *>((retained_0 + 20u)), 76u);
    __nop();
}

// File 0x050350, text +0x0501d0.
extern "C" void field_ro_direct_request_at_050350(uintptr_t retained_0)
{
    cro_target_FieldRo_memcpy_00036c(reinterpret_cast<void *>((context_5 + 28u)), reinterpret_cast<void *>((retained_0 + 20u)), 116u);
    __nop();
}

// File 0x0506f4, text +0x050574.
extern "C" void field_ro_direct_request_at_0506f4(uintptr_t retained_0)
{
    context_5 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_file_000494(reinterpret_cast<void *>(retained_0)));
}

// File 0x0524d0, text +0x052350.
extern "C" void * field_ro_direct_request_at_0524d0(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_lookup_06631c(reinterpret_cast<void *>(context_5), retained_1, 8u);
    __nop();
    return result;
}

// File 0x052f8c, text +0x052e0c.
extern "C" void * field_ro_direct_request_at_052f8c(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_call_0857ec(reinterpret_cast<void *>((context_5 + 92u)), retained_1);
    __nop();
    return result;
}

// File 0x05e6cc, text +0x05e54c.
extern "C" void field_ro_direct_request_at_05e6cc(uintptr_t, uintptr_t retained_1)
{
    cro_target_FieldRo_unload_00062c(reinterpret_cast<void *>((context_5 + 424u)), retained_1);
    __nop();
}

// File 0x05ece8, text +0x05eb68.
extern "C" bool field_ro_direct_request_at_05ece8(uintptr_t retained_0)
{
    bool result = cro_target_FieldRo_loaded_000d44(reinterpret_cast<void *>((context_5 + 424u)), retained_0);
    __nop();
    return result;
}

// File 0x06bda0, text +0x06bc20.
extern "C" void * field_ro_direct_request_at_06bda0(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_alloc_000194(retained_0, reinterpret_cast<void *>(context_5));
    __nop();
    return result;
}

// File 0x06f5e0, text +0x06f460.
extern "C" void field_ro_direct_request_at_06f5e0(uintptr_t retained_0)
{
    context_5 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_0433e4(reinterpret_cast<void *>(retained_0)));
}

// File 0x06f690, text +0x06f510.
extern "C" void field_ro_direct_request_at_06f690(uintptr_t retained_0)
{
    context_5 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_045f88(reinterpret_cast<void *>(retained_0)));
}

// File 0x06f874, text +0x06f6f4.
extern "C" void field_ro_direct_request_at_06f874(uintptr_t retained_0)
{
    context_5 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_043c84(reinterpret_cast<void *>(retained_0)));
}

// File 0x0742ec, text +0x07416c.
extern "C" void field_ro_direct_request_at_0742ec(uintptr_t retained_0)
{
    context_5 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_initialize_001124(reinterpret_cast<void *>(retained_0)));
}

// File 0x07939c, text +0x07921c.
extern "C" void field_ro_direct_request_at_07939c()
{
    cro_target_FieldRo_call_01f738(reinterpret_cast<void *>(context_5));
    __nop();
}

// File 0x07b678, text +0x07b4f8.
extern "C" void field_ro_direct_request_at_07b678(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    cro_target_FieldRo_initialize_000614(reinterpret_cast<void *>(context_5), static_cast<uint8_t>(retained_1), reinterpret_cast<void *>(retained_2));
    __nop();
}

// File 0x07c19c, text +0x07c01c.
extern "C" void field_ro_direct_request_at_07c19c(uintptr_t retained_0)
{
    context_5 = cro_target_FieldRo_zone_001274(reinterpret_cast<void *>(retained_0));
}

// File 0x07fbdc, text +0x07fa5c.
extern "C" float field_ro_direct_request_at_07fbdc()
{
    float result = cro_target_FieldRo_frame_001134(reinterpret_cast<void *>(context_5));
    __nop();
    return result;
}

// File 0x081bc0, text +0x081a40.
extern "C" void field_ro_direct_request_at_081bc0(uintptr_t retained_0, uintptr_t retained_1)
{
    context_5 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_actionwork_002294(reinterpret_cast<void *>(retained_0), retained_1));
}

// File 0x0823e8, text +0x082268.
extern "C" void * field_ro_direct_request_at_0823e8()
{
    void * result = cro_target_FieldRo_actionwork_002294(reinterpret_cast<void *>(context_5), 84u);
    __nop();
    return result;
}

// File 0x08395c, text +0x0837dc.
extern "C" void * field_ro_direct_request_at_08395c()
{
    void * result = cro_target_FieldRo_alloc_000194(20u, reinterpret_cast<void *>(context_5));
    __nop();
    return result;
}

// File 0x083cf0, text +0x083b70.
extern "C" void field_ro_direct_request_at_083cf0()
{
    cro_target_FieldRo_advance_050678(reinterpret_cast<void *>(context_5));
    __nop();
}

// File 0x088928, text +0x0887a8.
extern "C" void * field_ro_direct_request_at_088928()
{
    void * result = cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_5), 68u);
    __nop();
    return result;
}

// File 0x08932c, text +0x0891ac.
extern "C" void field_ro_direct_request_at_08932c(uintptr_t retained_0, uintptr_t retained_1)
{
    context_5 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(retained_0), retained_1));
}

// File 0x089684, text +0x089504.
extern "C" unsigned field_ro_direct_request_at_089684(uintptr_t, uintptr_t retained_1)
{
    unsigned result = cro_target_FieldRo_animation_000994(reinterpret_cast<void *>(context_5), retained_1, 31u);
    __nop();
    return result;
}

// File 0x08b638, text +0x08b4b8.
extern "C" unsigned field_ro_direct_request_at_08b638()
{
    unsigned result = cro_target_FieldRo_three_000d2c(context_5, 0u, static_cast<unsigned>(static_cast<uintptr_t>(-1)));
    __nop();
    return result;
}

// File 0x08b648, text +0x08b4c8.
extern "C" void field_ro_direct_request_at_08b648()
{
    cro_target_FieldRo_reset_0008dc(reinterpret_cast<void *>(context_5), 0u, static_cast<int>(static_cast<uintptr_t>(-1)), 0u);
    __nop();
}
#endif
