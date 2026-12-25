#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(3) uintptr_t context_6;
extern "C" {
bool cro_target_FieldRo_created_0010f4(void *);
bool cro_target_FieldRo_nested_06ff04(void *);
bool cro_target_FieldRo_set_06df1c(void *, unsigned, bool);
float cro_target_FieldRo_frame_001134(void *);
unsigned cro_target_FieldRo_eventindex_000504(void *, unsigned);
unsigned cro_target_FieldRo_get_068924(void *, unsigned, unsigned);
unsigned cro_target_FieldRo_get_06afb4(void *);
unsigned cro_target_FieldRo_one_00067c(unsigned);
unsigned cro_target_FieldRo_one_000dbc(unsigned);
unsigned cro_target_FieldRo_one_00189c(unsigned);
unsigned cro_target_FieldRo_rule_000e1c(void *);
unsigned cro_target_FieldRo_select_06e00c(void *, unsigned);
unsigned cro_target_FieldRo_size_00022c(void *, unsigned);
unsigned cro_target_FieldRo_three_000d2c(unsigned, unsigned, unsigned);
unsigned cro_target_FieldRo_two_000db4(unsigned, unsigned);
unsigned cro_target_FieldRo_two_001894(unsigned, unsigned);
unsigned cro_target_FieldRo_two_0018d4(unsigned, unsigned);
void * cro_target_FieldRo_actionwork_002294(void *, unsigned);
void * cro_target_FieldRo_alloc_000194(unsigned, void *);
void * cro_target_FieldRo_alloc_000474(unsigned, void *);
void * cro_target_FieldRo_alt_0006e4(unsigned);
void * cro_target_FieldRo_array_00018c(void *, void *, unsigned, unsigned);
void * cro_target_FieldRo_call_024530(void *);
void * cro_target_FieldRo_call_03d694(void *);
void * cro_target_FieldRo_call_0423f0(void *);
void * cro_target_FieldRo_call_0428f4(void *);
void * cro_target_FieldRo_call_0458c4(void *);
void * cro_target_FieldRo_call_046510(void *);
void * cro_target_FieldRo_call_0624d0(void *);
void * cro_target_FieldRo_call_0662e0(void *, unsigned);
void * cro_target_FieldRo_call_06b46c(void *, unsigned);
void * cro_target_FieldRo_call_085db4(void *, unsigned);
void * cro_target_FieldRo_call_085ed8(void *, unsigned);
void * cro_target_FieldRo_construct_0007cc(void *, unsigned, void *);
void * cro_target_FieldRo_event_000ad4(void *, void *);
void * cro_target_FieldRo_file_000494(void *);
void * cro_target_FieldRo_find_00056c(void *, unsigned);
void * cro_target_FieldRo_heap_0006b4(int);
void * cro_target_FieldRo_heap_000acc(void *);
void * cro_target_FieldRo_lookup_06631c(void *, unsigned, unsigned);
void * cro_target_FieldRo_movework_0011cc(void *, unsigned);
void * cro_target_FieldRo_position_00071c(void *);
void * cro_target_FieldRo_rotation_00072c(void *);
void * cro_target_FieldRo_script_0004ec();
void * cro_target_FieldRo_singleton_00048c();
void cro_target_FieldRo_call_0239bc(void *, void *);
void cro_target_FieldRo_delete_000184(void *);
void cro_target_FieldRo_event_000adc(void *, void *);
void cro_target_FieldRo_event_000e34(void *, void *, uint16_t, unsigned);
void cro_target_FieldRo_feed_000594(void *, unsigned);
void cro_target_FieldRo_free_0001c4(void *);
void cro_target_FieldRo_initialize_000614(void *, uint8_t, void *);
void cro_target_FieldRo_reset_0008dc(void *, unsigned, int, unsigned);
void cro_target_FieldRo_visit_067998(void *);
}

// File 0x005ca0, text +0x005b20.
extern "C" void * field_ro_direct_request_at_005ca0()
{
    void * result = cro_target_FieldRo_alloc_000194(256u, reinterpret_cast<void *>(context_6));
    __nop();
    return result;
}

// File 0x005d48, text +0x005bc8.
extern "C" void field_ro_direct_request_at_005d48()
{
    cro_target_FieldRo_free_0001c4(reinterpret_cast<void *>(context_6));
    __nop();
}

// File 0x005df8, text +0x005c78.
extern "C" void * field_ro_direct_request_at_005df8()
{
    void * result = cro_target_FieldRo_alloc_000194(16u, reinterpret_cast<void *>(context_6));
    __nop();
    return result;
}

// File 0x007008, text +0x006e88.
extern "C" bool field_ro_direct_request_at_007008()
{
    bool result = cro_target_FieldRo_nested_06ff04(reinterpret_cast<void *>(context_6));
    __nop();
    return result;
}

// File 0x00a2b8, text +0x00a138.
extern "C" unsigned field_ro_direct_request_at_00a2b8(uintptr_t, uintptr_t retained_1)
{
    unsigned result = cro_target_FieldRo_eventindex_000504(reinterpret_cast<void *>(context_6), retained_1);
    __nop();
    return result;
}

// File 0x00aa4c, text +0x00a8cc.
extern "C" void field_ro_direct_request_at_00aa4c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    context_6 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_find_00056c(reinterpret_cast<void *>(retained_2), retained_0));
}

// File 0x00aa74, text +0x00a8f4.
extern "C" void field_ro_direct_request_at_00aa74()
{
    cro_target_FieldRo_feed_000594(reinterpret_cast<void *>(context_6), 255u);
    __nop();
}

// File 0x00aeac, text +0x00ad2c.
extern "C" void field_ro_direct_request_at_00aeac(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    cro_target_FieldRo_initialize_000614(reinterpret_cast<void *>(context_6), static_cast<uint8_t>(retained_1), reinterpret_cast<void *>(retained_2));
    __nop();
}

// File 0x00c0a0, text +0x00bf20.
extern "C" unsigned field_ro_direct_request_at_00c0a0()
{
    unsigned result = cro_target_FieldRo_select_06e00c(reinterpret_cast<void *>(context_6), 1u);
    __nop();
    return result;
}

// File 0x00c0b4, text +0x00bf34.
extern "C" bool field_ro_direct_request_at_00c0b4()
{
    bool result = cro_target_FieldRo_set_06df1c(reinterpret_cast<void *>(context_6), 1u, static_cast<bool>(1u));
    __nop();
    return result;
}

// File 0x00c168, text +0x00bfe8.
extern "C" void field_ro_direct_request_at_00c168()
{
    context_6 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_alt_0006e4(10u));
}

// File 0x00e88c, text +0x00e70c.
extern "C" void field_ro_direct_request_at_00e88c(uintptr_t retained_0)
{
    context_6 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_heap_0006b4(static_cast<int>(retained_0)));
}

// File 0x00ee7c, text +0x00ecfc.
extern "C" void field_ro_direct_request_at_00ee7c()
{
    context_6 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_script_0004ec());
}

// File 0x00fb8c, text +0x00fa0c.
extern "C" void * field_ro_direct_request_at_00fb8c(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_call_06b46c(reinterpret_cast<void *>(context_6), retained_1);
    __nop();
    return result;
}

// File 0x01014c, text +0x00ffcc.
extern "C" void field_ro_direct_request_at_01014c()
{
    context_6 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_heap_0006b4(static_cast<int>(11u)));
}

// File 0x010e1c, text +0x010c9c.
extern "C" void field_ro_direct_request_at_010e1c(uintptr_t retained_0)
{
    context_6 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_file_000494(reinterpret_cast<void *>(retained_0)));
}

// File 0x012e60, text +0x012ce0.
extern "C" void * field_ro_direct_request_at_012e60()
{
    void * result = cro_target_FieldRo_rotation_00072c(reinterpret_cast<void *>(context_6));
    __nop();
    return result;
}

// File 0x015b50, text +0x0159d0.
extern "C" unsigned field_ro_direct_request_at_015b50()
{
    unsigned result = cro_target_FieldRo_one_00067c(context_6);
    __nop();
    return result;
}

// File 0x015bdc, text +0x015a5c.
extern "C" unsigned field_ro_direct_request_at_015bdc()
{
    unsigned result = cro_target_FieldRo_one_000dbc(context_6);
    __nop();
    return result;
}

// File 0x015ef8, text +0x015d78.
extern "C" void field_ro_direct_request_at_015ef8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    cro_target_FieldRo_event_000e34(reinterpret_cast<void *>(context_6), reinterpret_cast<void *>(retained_1), static_cast<uint16_t>(retained_2), retained_3);
    __nop();
}

// File 0x016248, text +0x0160c8.
extern "C" unsigned field_ro_direct_request_at_016248()
{
    unsigned result = cro_target_FieldRo_rule_000e1c(reinterpret_cast<void *>((context_6 + 1488u)));
    __nop();
    return result;
}

// File 0x017458, text +0x0172d8.
extern "C" void field_ro_direct_request_at_017458(uintptr_t retained_0)
{
    context_6 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_construct_0007cc(reinterpret_cast<void *>(context_6), 55u, reinterpret_cast<void *>(retained_0)));
}

// File 0x01af50, text +0x01add0.
extern "C" void field_ro_direct_request_at_01af50(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    context_6 = cro_target_FieldRo_get_068924(reinterpret_cast<void *>((retained_0 + 63u)), retained_1, retained_2);
}

// File 0x01b57c, text +0x01b3fc.
extern "C" void * field_ro_direct_request_at_01b57c(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>(context_6), reinterpret_cast<void *>(retained_1), 64u, 4u);
    __nop();
    return result;
}

// File 0x01e254, text +0x01e0d4.
extern "C" void field_ro_direct_request_at_01e254(uintptr_t retained_0)
{
    cro_target_FieldRo_call_0239bc(reinterpret_cast<void *>((retained_0 + 288u)), reinterpret_cast<void *>(context_6));
    __nop();
}

// File 0x01e6fc, text +0x01e57c.
extern "C" void field_ro_direct_request_at_01e6fc()
{
    context_6 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_heap_0006b4(static_cast<int>(9u)));
}

// File 0x01f568, text +0x01f3e8.
extern "C" void * field_ro_direct_request_at_01f568()
{
    void * result = cro_target_FieldRo_alloc_000194(28u, reinterpret_cast<void *>(context_6));
    __nop();
    return result;
}

// File 0x01f5a0, text +0x01f420.
extern "C" void * field_ro_direct_request_at_01f5a0()
{
    void * result = cro_target_FieldRo_alloc_000474(280u, reinterpret_cast<void *>(context_6));
    __nop();
    return result;
}

// File 0x01f980, text +0x01f800.
extern "C" void field_ro_direct_request_at_01f980(uintptr_t retained_0, uintptr_t retained_1)
{
    context_6 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_085db4(reinterpret_cast<void *>(retained_0), retained_1));
}

// File 0x01ff84, text +0x01fe04.
extern "C" void * field_ro_direct_request_at_01ff84()
{
    void * result = cro_target_FieldRo_alloc_000474(480u, reinterpret_cast<void *>(context_6));
    __nop();
    return result;
}

// File 0x0227dc, text +0x02265c.
extern "C" unsigned field_ro_direct_request_at_0227dc()
{
    unsigned result = cro_target_FieldRo_two_000db4(context_6, 0u);
    __nop();
    return result;
}

// File 0x028758, text +0x0285d8.
extern "C" void * field_ro_direct_request_at_028758(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    void * result = cro_target_FieldRo_lookup_06631c(reinterpret_cast<void *>(context_6), retained_1, retained_2);
    __nop();
    return result;
}

// File 0x02a2cc, text +0x02a14c.
extern "C" void * field_ro_direct_request_at_02a2cc(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>(context_6), reinterpret_cast<void *>(retained_1), 16u, 3u);
    __nop();
    return result;
}

// File 0x02a968, text +0x02a7e8.
extern "C" void field_ro_direct_request_at_02a968()
{
    cro_target_FieldRo_visit_067998(reinterpret_cast<void *>(context_6));
    __nop();
}

// File 0x02cbac, text +0x02ca2c.
extern "C" void * field_ro_direct_request_at_02cbac()
{
    void * result = cro_target_FieldRo_heap_000acc(reinterpret_cast<void *>(context_6));
    __nop();
    return result;
}

// File 0x02cbe4, text +0x02ca64.
extern "C" void field_ro_direct_request_at_02cbe4(uintptr_t retained_0)
{
    cro_target_FieldRo_event_000adc(reinterpret_cast<void *>(context_6), reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x03498c, text +0x03480c.
extern "C" void field_ro_direct_request_at_03498c(uintptr_t retained_0)
{
    context_6 = cro_target_FieldRo_two_000db4(retained_0, 0u);
}

// File 0x03abc0, text +0x03aa40.
extern "C" bool field_ro_direct_request_at_03abc0()
{
    bool result = cro_target_FieldRo_created_0010f4(reinterpret_cast<void *>((context_6 + 40u)));
    __nop();
    return result;
}

// File 0x03f318, text +0x03f198.
extern "C" bool field_ro_direct_request_at_03f318()
{
    bool result = cro_target_FieldRo_created_0010f4(reinterpret_cast<void *>((context_6 + 16u)));
    __nop();
    return result;
}

// File 0x03f32c, text +0x03f1ac.
extern "C" unsigned field_ro_direct_request_at_03f32c()
{
    unsigned result = cro_target_FieldRo_two_001894(static_cast<unsigned>((context_6 + 16u)), 31u);
    __nop();
    return result;
}

// File 0x03f3cc, text +0x03f24c.
extern "C" unsigned field_ro_direct_request_at_03f3cc()
{
    unsigned result = cro_target_FieldRo_two_0018d4(static_cast<unsigned>((context_6 + 16u)), 0u);
    __nop();
    return result;
}

// File 0x03f9a8, text +0x03f828.
extern "C" void * field_ro_direct_request_at_03f9a8()
{
    void * result = cro_target_FieldRo_position_00071c(reinterpret_cast<void *>(context_6));
    __nop();
    return result;
}

// File 0x04ed70, text +0x04ebf0.
extern "C" void * field_ro_direct_request_at_04ed70()
{
    void * result = cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_6), 88u);
    __nop();
    return result;
}

// File 0x04fc30, text +0x04fab0.
extern "C" float field_ro_direct_request_at_04fc30()
{
    float result = cro_target_FieldRo_frame_001134(reinterpret_cast<void *>(context_6));
    __nop();
    return result;
}

// File 0x0511b8, text +0x051038.
extern "C" void field_ro_direct_request_at_0511b8(uintptr_t retained_0)
{
    context_6 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(retained_0), 68u));
}

// File 0x052410, text +0x052290.
extern "C" void field_ro_direct_request_at_052410(uintptr_t retained_0, uintptr_t retained_1)
{
    context_6 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_085ed8(reinterpret_cast<void *>(retained_0), retained_1));
}

// File 0x052c0c, text +0x052a8c.
extern "C" void field_ro_direct_request_at_052c0c(uintptr_t retained_0)
{
    context_6 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_024530(reinterpret_cast<void *>(retained_0)));
}

// File 0x053d48, text +0x053bc8.
extern "C" void field_ro_direct_request_at_053d48(uintptr_t retained_0, uintptr_t retained_1)
{
    context_6 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_0662e0(reinterpret_cast<void *>(retained_0), retained_1));
}

// File 0x05502c, text +0x054eac.
extern "C" void field_ro_direct_request_at_05502c(uintptr_t retained_0, uintptr_t retained_1)
{
    context_6 = cro_target_FieldRo_size_00022c(reinterpret_cast<void *>(retained_0), retained_1);
}

// File 0x0556d4, text +0x055554.
extern "C" void field_ro_direct_request_at_0556d4()
{
    cro_target_FieldRo_delete_000184(reinterpret_cast<void *>(context_6));
    __nop();
}

// File 0x059574, text +0x0593f4.
extern "C" unsigned field_ro_direct_request_at_059574()
{
    unsigned result = cro_target_FieldRo_one_00189c(context_6);
    __nop();
    return result;
}

// File 0x05e230, text +0x05e0b0.
extern "C" void field_ro_direct_request_at_05e230(uintptr_t retained_0, uintptr_t retained_1)
{
    context_6 = cro_target_FieldRo_select_06e00c(reinterpret_cast<void *>(retained_0), retained_1);
}

// File 0x05e544, text +0x05e3c4.
extern "C" void field_ro_direct_request_at_05e544(uintptr_t retained_0)
{
    context_6 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_position_00071c(reinterpret_cast<void *>(retained_0)));
}

// File 0x061f5c, text +0x061ddc.
extern "C" void field_ro_direct_request_at_061f5c(uintptr_t retained_0)
{
    context_6 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_0624d0(reinterpret_cast<void *>(retained_0)));
}

// File 0x063798, text +0x063618.
extern "C" void * field_ro_direct_request_at_063798()
{
    void * result = cro_target_FieldRo_alloc_000194(12u, reinterpret_cast<void *>(context_6));
    __nop();
    return result;
}

// File 0x063850, text +0x0636d0.
extern "C" void * field_ro_direct_request_at_063850()
{
    void * result = cro_target_FieldRo_alloc_000194(20u, reinterpret_cast<void *>(context_6));
    __nop();
    return result;
}

// File 0x069c44, text +0x069ac4.
extern "C" unsigned field_ro_direct_request_at_069c44()
{
    unsigned result = cro_target_FieldRo_get_06afb4(reinterpret_cast<void *>(context_6));
    __nop();
    return result;
}

// File 0x06bc40, text +0x06bac0.
extern "C" void field_ro_direct_request_at_06bc40(uintptr_t retained_0)
{
    context_6 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_0423f0(reinterpret_cast<void *>(retained_0)));
}

// File 0x06bde4, text +0x06bc64.
extern "C" void field_ro_direct_request_at_06bde4(uintptr_t retained_0)
{
    context_6 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_0428f4(reinterpret_cast<void *>(retained_0)));
}

// File 0x06bea4, text +0x06bd24.
extern "C" void field_ro_direct_request_at_06bea4(uintptr_t retained_0)
{
    context_6 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_046510(reinterpret_cast<void *>(retained_0)));
}

// File 0x06c128, text +0x06bfa8.
extern "C" void field_ro_direct_request_at_06c128(uintptr_t retained_0)
{
    context_6 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_0458c4(reinterpret_cast<void *>(retained_0)));
}

// File 0x06c624, text +0x06c4a4.
extern "C" void field_ro_direct_request_at_06c624(uintptr_t retained_0)
{
    context_6 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_03d694(reinterpret_cast<void *>(retained_0)));
}

// File 0x06f424, text +0x06f2a4.
extern "C" void * field_ro_direct_request_at_06f424(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_alloc_000194(retained_0, reinterpret_cast<void *>(context_6));
    __nop();
    return result;
}

// File 0x06f56c, text +0x06f3ec.
extern "C" void * field_ro_direct_request_at_06f56c()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 180);
    void * result = cro_target_FieldRo_alloc_000194(44u, reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x06f7fc, text +0x06f67c.
extern "C" void * field_ro_direct_request_at_06f7fc()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 180);
    void * result = cro_target_FieldRo_alloc_000194(36u, reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x06fa18, text +0x06f898.
extern "C" void * field_ro_direct_request_at_06fa18()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 180);
    void * result = cro_target_FieldRo_alloc_000194(48u, reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x06fb28, text +0x06f9a8.
extern "C" void * field_ro_direct_request_at_06fb28()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 180);
    void * result = cro_target_FieldRo_alloc_000194(28u, reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x073360, text +0x0731e0.
extern "C" void * field_ro_direct_request_at_073360(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), retained_2, context_6);
    __nop();
    return result;
}

// File 0x07b884, text +0x07b704.
extern "C" void * field_ro_direct_request_at_07b884(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), 16u, context_6);
    __nop();
    return result;
}

// File 0x07f0a4, text +0x07ef24.
extern "C" void * field_ro_direct_request_at_07f0a4()
{
    void * result = cro_target_FieldRo_actionwork_002294(reinterpret_cast<void *>(context_6), 4u);
    __nop();
    return result;
}

// File 0x080afc, text +0x08097c.
extern "C" void * field_ro_direct_request_at_080afc()
{
    void * result = cro_target_FieldRo_actionwork_002294(reinterpret_cast<void *>(context_6), 32u);
    __nop();
    return result;
}

// File 0x083490, text +0x083310.
extern "C" void * field_ro_direct_request_at_083490(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_event_000ad4(reinterpret_cast<void *>(context_6), reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x089608, text +0x089488.
extern "C" void * field_ro_direct_request_at_089608()
{
    void * result = cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_6), 68u);
    __nop();
    return result;
}

// File 0x08a614, text +0x08a494.
extern "C" unsigned field_ro_direct_request_at_08a614()
{
    unsigned result = cro_target_FieldRo_three_000d2c(context_6, 0u, static_cast<unsigned>(static_cast<uintptr_t>(-1)));
    __nop();
    return result;
}

// File 0x08a624, text +0x08a4a4.
extern "C" void field_ro_direct_request_at_08a624()
{
    cro_target_FieldRo_reset_0008dc(reinterpret_cast<void *>(context_6), 0u, static_cast<int>(static_cast<uintptr_t>(-1)), 0u);
    __nop();
}

// File 0x08c9d4, text +0x08c854.
extern "C" void * field_ro_direct_request_at_08c9d4(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_6), retained_1);
    __nop();
    return result;
}

// File 0x08cba0, text +0x08ca20.
extern "C" void field_ro_direct_request_at_08cba0(uintptr_t retained_0, uintptr_t retained_1)
{
    context_6 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(retained_0), retained_1));
}

// File 0x08cf38, text +0x08cdb8.
extern "C" void field_ro_direct_request_at_08cf38()
{
    context_6 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_singleton_00048c());
}
#endif
