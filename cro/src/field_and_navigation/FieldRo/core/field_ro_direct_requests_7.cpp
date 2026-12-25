#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(4) uintptr_t context_7;
extern "C" {
float cro_target_FieldRo_frame_00034c(void *, unsigned, unsigned);
float cro_target_FieldRo_frame_001114(void *, unsigned, unsigned);
float cro_target_FieldRo_frame_001134(void *);
unsigned cro_target_FieldRo_animation_000994(void *, unsigned, unsigned);
unsigned cro_target_FieldRo_eventindex_000504(void *, unsigned);
unsigned cro_target_FieldRo_forward_04ef30(unsigned, unsigned);
unsigned cro_target_FieldRo_get_068924(void *, unsigned, unsigned);
unsigned cro_target_FieldRo_get_06afb4(void *);
unsigned cro_target_FieldRo_one_00069c(unsigned);
unsigned cro_target_FieldRo_select_06e00c(void *, unsigned);
unsigned cro_target_FieldRo_three_000d2c(unsigned, unsigned, unsigned);
unsigned cro_target_FieldRo_two_000684(unsigned, unsigned);
unsigned cro_target_FieldRo_zone_001274(void *);
void * cro_target_FieldRo_alloc_000194(unsigned, void *);
void * cro_target_FieldRo_alloc_000474(unsigned, void *);
void * cro_target_FieldRo_array_00018c(void *, void *, unsigned, unsigned);
void * cro_target_FieldRo_call_0263dc(void *);
void * cro_target_FieldRo_call_061e88(void *);
void * cro_target_FieldRo_call_06b46c(void *, unsigned);
void * cro_target_FieldRo_construct_0007cc(void *, unsigned, void *);
void * cro_target_FieldRo_file_000494(void *);
void * cro_target_FieldRo_heap_0006b4(int);
void * cro_target_FieldRo_heap_000acc(void *);
void * cro_target_FieldRo_movework_0011cc(void *, unsigned);
void * cro_target_FieldRo_position_00071c(void *);
void * cro_target_FieldRo_rotation_00072c(void *);
void * cro_target_FieldRo_script_0004ec();
void * cro_target_FieldRo_singleton_00048c();
void cro_target_FieldRo_call_065838(void *);
void cro_target_FieldRo_deletearray_00045c(void *);
void cro_target_FieldRo_edge_0014f4(void *, unsigned, int);
void cro_target_FieldRo_flag_04fe94(void *, unsigned, unsigned);
void cro_target_FieldRo_release_06fe6c(void *, void *);
}

// File 0x00600c, text +0x005e8c.
extern "C" void * field_ro_direct_request_at_00600c()
{
    void * result = cro_target_FieldRo_alloc_000194(16u, reinterpret_cast<void *>(context_7));
    __nop();
    return result;
}

// File 0x007c20, text +0x007aa0.
extern "C" void * field_ro_direct_request_at_007c20()
{
    void * result = cro_target_FieldRo_alloc_000194(116u, reinterpret_cast<void *>(context_7));
    __nop();
    return result;
}

// File 0x00bcb8, text +0x00bb38.
extern "C" unsigned field_ro_direct_request_at_00bcb8(uintptr_t, uintptr_t retained_1)
{
    unsigned result = cro_target_FieldRo_eventindex_000504(reinterpret_cast<void *>(context_7), retained_1);
    __nop();
    return result;
}

// File 0x00c174, text +0x00bff4.
extern "C" void * field_ro_direct_request_at_00c174()
{
    void * result = cro_target_FieldRo_file_000494(reinterpret_cast<void *>(context_7));
    __nop();
    return result;
}

// File 0x00c330, text +0x00c1b0.
extern "C" void field_ro_direct_request_at_00c330(uintptr_t, uintptr_t retained_1)
{
    cro_target_FieldRo_release_06fe6c(reinterpret_cast<void *>(context_7), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x00e2c4, text +0x00e144.
extern "C" void field_ro_direct_request_at_00e2c4()
{
    context_7 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_heap_0006b4(static_cast<int>(11u)));
}

// File 0x010158, text +0x00ffd8.
extern "C" void field_ro_direct_request_at_010158()
{
    context_7 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_heap_0006b4(static_cast<int>(9u)));
}

// File 0x011714, text +0x011594.
extern "C" void * field_ro_direct_request_at_011714(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_call_06b46c(reinterpret_cast<void *>(context_7), retained_1);
    __nop();
    return result;
}

// File 0x011fc4, text +0x011e44.
extern "C" void field_ro_direct_request_at_011fc4()
{
    context_7 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_script_0004ec());
}

// File 0x015b6c, text +0x0159ec.
extern "C" void field_ro_direct_request_at_015b6c(uintptr_t retained_0)
{
    context_7 = cro_target_FieldRo_two_000684(retained_0, 0u);
}

// File 0x015bc8, text +0x015a48.
extern "C" unsigned field_ro_direct_request_at_015bc8()
{
    unsigned result = cro_target_FieldRo_one_00069c(context_7);
    __nop();
    return result;
}

// File 0x0174a4, text +0x017324.
extern "C" void field_ro_direct_request_at_0174a4(uintptr_t retained_0)
{
    context_7 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_construct_0007cc(reinterpret_cast<void *>(context_7), 55u, reinterpret_cast<void *>(retained_0)));
}

// File 0x01897c, text +0x0187fc.
extern "C" unsigned field_ro_direct_request_at_01897c()
{
    unsigned result = cro_target_FieldRo_get_068924(reinterpret_cast<void *>(context_7), 0u, 6u);
    __nop();
    return result;
}

// File 0x0189e0, text +0x018860.
extern "C" unsigned field_ro_direct_request_at_0189e0()
{
    unsigned result = cro_target_FieldRo_get_068924(reinterpret_cast<void *>(context_7), 0u, 7u);
    __nop();
    return result;
}

// File 0x01f248, text +0x01f0c8.
extern "C" unsigned field_ro_direct_request_at_01f248()
{
    unsigned result = cro_target_FieldRo_three_000d2c(context_7, 10u, static_cast<unsigned>(static_cast<uintptr_t>(-1)));
    __nop();
    return result;
}

// File 0x01f8b8, text +0x01f738.
extern "C" void * field_ro_direct_request_at_01f8b8()
{
    void * result = cro_target_FieldRo_alloc_000194(24u, reinterpret_cast<void *>(context_7));
    __nop();
    return result;
}

// File 0x01f8e8, text +0x01f768.
extern "C" void * field_ro_direct_request_at_01f8e8()
{
    void * result = cro_target_FieldRo_alloc_000474(144u, reinterpret_cast<void *>(context_7));
    __nop();
    return result;
}

// File 0x01faec, text +0x01f96c.
extern "C" void field_ro_direct_request_at_01faec()
{
    cro_target_FieldRo_deletearray_00045c(reinterpret_cast<void *>(context_7));
    __nop();
}

// File 0x0258a8, text +0x025728.
extern "C" void field_ro_direct_request_at_0258a8(uintptr_t retained_0)
{
    cro_target_FieldRo_edge_0014f4(reinterpret_cast<void *>(retained_0), 0u, static_cast<int>(context_7));
    __nop();
}

// File 0x027370, text +0x0271f0.
extern "C" void field_ro_direct_request_at_027370(uintptr_t retained_0)
{
    context_7 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_061e88(reinterpret_cast<void *>(retained_0)));
}

// File 0x02c07c, text +0x02befc.
extern "C" float field_ro_direct_request_at_02c07c()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 248);
    float result = cro_target_FieldRo_frame_001114(reinterpret_cast<void *>(member_0), 0u, 31u);
    __nop();
    return result;
}

// File 0x02e244, text +0x02e0c4.
extern "C" void * field_ro_direct_request_at_02e244(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>(context_7), reinterpret_cast<void *>(retained_1), 16u, 3u);
    __nop();
    return result;
}

// File 0x030bdc, text +0x030a5c.
extern "C" void * field_ro_direct_request_at_030bdc()
{
    void * result = cro_target_FieldRo_alloc_000194(232u, reinterpret_cast<void *>(context_7));
    __nop();
    return result;
}

// File 0x035da0, text +0x035c20.
extern "C" void * field_ro_direct_request_at_035da0(uintptr_t retained_0, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(retained_1), 20u, context_7);
    __nop();
    return result;
}

// File 0x04c82c, text +0x04c6ac.
extern "C" float field_ro_direct_request_at_04c82c()
{
    float result = cro_target_FieldRo_frame_001114(reinterpret_cast<void *>(context_7), 0u, 31u);
    __nop();
    return result;
}

// File 0x04cc54, text +0x04cad4.
extern "C" void * field_ro_direct_request_at_04cc54()
{
    void * result = cro_target_FieldRo_position_00071c(reinterpret_cast<void *>(context_7));
    __nop();
    return result;
}

// File 0x04e7dc, text +0x04e65c.
extern "C" float field_ro_direct_request_at_04e7dc()
{
    float result = cro_target_FieldRo_frame_001134(reinterpret_cast<void *>(context_7));
    __nop();
    return result;
}

// File 0x04ef5c, text +0x04eddc.
extern "C" void field_ro_direct_request_at_04ef5c()
{
    context_7 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_singleton_00048c());
}

// File 0x04fb4c, text +0x04f9cc.
extern "C" void field_ro_direct_request_at_04fb4c(uintptr_t, uintptr_t retained_1)
{
    cro_target_FieldRo_flag_04fe94(reinterpret_cast<void *>(context_7), retained_1, 1u);
    __nop();
}

// File 0x04fb78, text +0x04f9f8.
extern "C" void field_ro_direct_request_at_04fb78(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    cro_target_FieldRo_flag_04fe94(reinterpret_cast<void *>(context_7), 4u, retained_2);
    __nop();
}

// File 0x052450, text +0x0522d0.
extern "C" void field_ro_direct_request_at_052450(uintptr_t retained_0)
{
    context_7 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_0263dc(reinterpret_cast<void *>(retained_0)));
}

// File 0x0535bc, text +0x05343c.
extern "C" void * field_ro_direct_request_at_0535bc()
{
    void * result = cro_target_FieldRo_alloc_000194(80u, reinterpret_cast<void *>(context_7));
    __nop();
    return result;
}

// File 0x053674, text +0x0534f4.
extern "C" void * field_ro_direct_request_at_053674()
{
    void * result = cro_target_FieldRo_alloc_000194(260u, reinterpret_cast<void *>(context_7));
    __nop();
    return result;
}

// File 0x05370c, text +0x05358c.
extern "C" void * field_ro_direct_request_at_05370c()
{
    void * result = cro_target_FieldRo_alloc_000194(136u, reinterpret_cast<void *>(context_7));
    __nop();
    return result;
}

// File 0x053770, text +0x0535f0.
extern "C" void * field_ro_direct_request_at_053770()
{
    void * result = cro_target_FieldRo_alloc_000194(28u, reinterpret_cast<void *>(context_7));
    __nop();
    return result;
}

// File 0x0558f0, text +0x055770.
extern "C" void * field_ro_direct_request_at_0558f0()
{
    void * result = cro_target_FieldRo_alloc_000194(216u, reinterpret_cast<void *>(context_7));
    __nop();
    return result;
}

// File 0x05e314, text +0x05e194.
extern "C" void field_ro_direct_request_at_05e314(uintptr_t retained_0, uintptr_t retained_1)
{
    context_7 = cro_target_FieldRo_select_06e00c(reinterpret_cast<void *>(retained_0), retained_1);
}

// File 0x065494, text +0x065314.
extern "C" void * field_ro_direct_request_at_065494()
{
    void * result = cro_target_FieldRo_heap_000acc(reinterpret_cast<void *>(context_7));
    __nop();
    return result;
}

// File 0x067b38, text +0x0679b8.
extern "C" unsigned field_ro_direct_request_at_067b38(uintptr_t, uintptr_t retained_1)
{
    unsigned result = cro_target_FieldRo_get_068924(reinterpret_cast<void *>(context_7), retained_1, 6u);
    __nop();
    return result;
}

// File 0x067bc4, text +0x067a44.
extern "C" unsigned field_ro_direct_request_at_067bc4(uintptr_t, uintptr_t retained_1)
{
    unsigned result = cro_target_FieldRo_get_068924(reinterpret_cast<void *>(context_7), retained_1, 7u);
    __nop();
    return result;
}

// File 0x06ba8c, text +0x06b90c.
extern "C" void * field_ro_direct_request_at_06ba8c(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_alloc_000194(retained_0, reinterpret_cast<void *>(context_7));
    __nop();
    return result;
}

// File 0x06bf14, text +0x06bd94.
extern "C" void * field_ro_direct_request_at_06bf14()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 180);
    void * result = cro_target_FieldRo_alloc_000194(40u, reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x06c32c, text +0x06c1ac.
extern "C" void * field_ro_direct_request_at_06c32c()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 180);
    void * result = cro_target_FieldRo_alloc_000194(28u, reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x06c658, text +0x06c4d8.
extern "C" void * field_ro_direct_request_at_06c658()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 180);
    void * result = cro_target_FieldRo_alloc_000194(44u, reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x06ca8c, text +0x06c90c.
extern "C" void * field_ro_direct_request_at_06ca8c()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 180);
    void * result = cro_target_FieldRo_alloc_000194(60u, reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x079084, text +0x078f04.
extern "C" void field_ro_direct_request_at_079084(uintptr_t retained_0)
{
    context_7 = cro_target_FieldRo_zone_001274(reinterpret_cast<void *>(retained_0));
}

// File 0x07b868, text +0x07b6e8.
extern "C" void * field_ro_direct_request_at_07b868()
{
    void * result = cro_target_FieldRo_alloc_000474(16u, reinterpret_cast<void *>(context_7));
    __nop();
    return result;
}

// File 0x080594, text +0x080414.
extern "C" unsigned field_ro_direct_request_at_080594()
{
    unsigned result = cro_target_FieldRo_get_06afb4(reinterpret_cast<void *>(context_7));
    __nop();
    return result;
}

// File 0x083800, text +0x083680.
extern "C" void field_ro_direct_request_at_083800()
{
    cro_target_FieldRo_call_065838(reinterpret_cast<void *>(context_7));
    __nop();
}

// File 0x08934c, text +0x0891cc.
extern "C" void * field_ro_direct_request_at_08934c()
{
    void * result = cro_target_FieldRo_rotation_00072c(reinterpret_cast<void *>(context_7));
    __nop();
    return result;
}

// File 0x08ab28, text +0x08a9a8.
extern "C" unsigned field_ro_direct_request_at_08ab28()
{
    unsigned result = cro_target_FieldRo_animation_000994(reinterpret_cast<void *>(context_7), 0u, 31u);
    __nop();
    return result;
}

// File 0x08bce8, text +0x08bb68.
extern "C" float field_ro_direct_request_at_08bce8(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    float result = cro_target_FieldRo_frame_001114(reinterpret_cast<void *>(context_7), 0u, retained_2);
    __nop();
    return result;
}

// File 0x08bcf8, text +0x08bb78.
extern "C" float field_ro_direct_request_at_08bcf8()
{
    float result = cro_target_FieldRo_frame_00034c(reinterpret_cast<void *>(context_7), 0u, 31u);
    __nop();
    return result;
}

// File 0x08ca4c, text +0x08c8cc.
extern "C" unsigned field_ro_direct_request_at_08ca4c(uintptr_t, uintptr_t retained_1)
{
    unsigned result = cro_target_FieldRo_animation_000994(reinterpret_cast<void *>(context_7), retained_1, 31u);
    __nop();
    return result;
}

// File 0x08cac0, text +0x08c940.
extern "C" void * field_ro_direct_request_at_08cac0()
{
    void * result = cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_7), 68u);
    __nop();
    return result;
}

// File 0x08cf78, text +0x08cdf8.
extern "C" unsigned field_ro_direct_request_at_08cf78(uintptr_t, uintptr_t retained_1)
{
    unsigned result = cro_target_FieldRo_forward_04ef30(context_7, retained_1);
    __nop();
    return result;
}
#endif
