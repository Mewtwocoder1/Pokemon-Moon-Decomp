#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(5) uintptr_t context_8;
extern "C" {
bool cro_target_FieldRo_set_06df1c(void *, unsigned, bool);
float cro_target_FieldRo_frame_00034c(void *, unsigned, unsigned);
unsigned cro_target_FieldRo_rank_000e0c(void *);
unsigned cro_target_FieldRo_select_06e00c(void *, unsigned);
unsigned cro_target_FieldRo_three_000694(unsigned, unsigned, unsigned);
unsigned cro_target_FieldRo_three_000d2c(unsigned, unsigned, unsigned);
unsigned cro_target_FieldRo_two_00068c(unsigned, unsigned);
unsigned cro_target_FieldRo_two_000a74(unsigned, unsigned);
void * cro_target_FieldRo_alloc_000194(unsigned, void *);
void * cro_target_FieldRo_alloc_000474(unsigned, void *);
void * cro_target_FieldRo_call_061e88(void *);
void * cro_target_FieldRo_call_0624d0(void *);
void * cro_target_FieldRo_call_066ab8(void *, unsigned);
void * cro_target_FieldRo_call_085f70(void *, unsigned);
void * cro_target_FieldRo_construct_062534(void *);
void * cro_target_FieldRo_fade_0011f4();
void * cro_target_FieldRo_heap_0006b4(int);
void * cro_target_FieldRo_heap_000acc(void *);
void * cro_target_FieldRo_movework_0011cc(void *, unsigned);
void * cro_target_FieldRo_position_00071c(void *);
void * cro_target_FieldRo_readwork_001b1c(void *, unsigned);
void * cro_target_FieldRo_ro_00120c();
void * cro_target_FieldRo_script_0004ec();
void * cro_target_FieldRo_state_06a9a4(void *);
void cro_target_FieldRo_attach_0644bc(void *, void *);
void cro_target_FieldRo_event_000adc(void *, void *);
void cro_target_FieldRo_reset_0008dc(void *, unsigned, int, unsigned);
}

// File 0x007bf8, text +0x007a78.
extern "C" void * field_ro_direct_request_at_007bf8(uintptr_t retained_0)
{
    void * result = cro_target_FieldRo_alloc_000474(retained_0, reinterpret_cast<void *>(context_8));
    __nop();
    return result;
}

// File 0x007c04, text +0x007a84.
extern "C" void * field_ro_direct_request_at_007c04()
{
    void * result = cro_target_FieldRo_alloc_000194(44u, reinterpret_cast<void *>(context_8));
    __nop();
    return result;
}

// File 0x00aae0, text +0x00a960.
extern "C" unsigned field_ro_direct_request_at_00aae0()
{
    unsigned result = cro_target_FieldRo_select_06e00c(reinterpret_cast<void *>(context_8), 0u);
    __nop();
    return result;
}

// File 0x00ab6c, text +0x00a9ec.
extern "C" bool field_ro_direct_request_at_00ab6c()
{
    bool result = cro_target_FieldRo_set_06df1c(reinterpret_cast<void *>(context_8), 0u, static_cast<bool>(1u));
    __nop();
    return result;
}

// File 0x00cf0c, text +0x00cd8c.
extern "C" void field_ro_direct_request_at_00cf0c()
{
    context_8 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_heap_0006b4(static_cast<int>(11u)));
}

// File 0x00ee8c, text +0x00ed0c.
extern "C" void field_ro_direct_request_at_00ee8c(uintptr_t retained_0)
{
    context_8 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_state_06a9a4(reinterpret_cast<void *>(retained_0)));
}

// File 0x0101b4, text +0x010034.
extern "C" unsigned field_ro_direct_request_at_0101b4()
{
    unsigned result = cro_target_FieldRo_two_000a74(context_8, 1u);
    __nop();
    return result;
}

// File 0x010884, text +0x010704.
extern "C" void field_ro_direct_request_at_010884(uintptr_t retained_0)
{
    context_8 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_heap_0006b4(static_cast<int>(retained_0)));
}

// File 0x0108b4, text +0x010734.
extern "C" void * field_ro_direct_request_at_0108b4()
{
    void * result = cro_target_FieldRo_alloc_000194(1u, reinterpret_cast<void *>(context_8));
    __nop();
    return result;
}

// File 0x015b58, text +0x0159d8.
extern "C" void field_ro_direct_request_at_015b58(uintptr_t retained_0)
{
    context_8 = cro_target_FieldRo_two_00068c(retained_0, 0u);
}

// File 0x015bb0, text +0x015a30.
extern "C" unsigned field_ro_direct_request_at_015bb0(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    unsigned result = cro_target_FieldRo_three_000694(context_8, 127u, retained_2);
    __nop();
    return result;
}

// File 0x015bf0, text +0x015a70.
extern "C" unsigned field_ro_direct_request_at_015bf0()
{
    unsigned result = cro_target_FieldRo_three_000694(context_8, 64u, 0u);
    __nop();
    return result;
}

// File 0x015ee0, text +0x015d60.
extern "C" void field_ro_direct_request_at_015ee0()
{
    context_8 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_script_0004ec());
}

// File 0x016208, text +0x016088.
extern "C" unsigned field_ro_direct_request_at_016208()
{
    unsigned result = cro_target_FieldRo_rank_000e0c(reinterpret_cast<void *>(context_8));
    __nop();
    return result;
}

// File 0x01d9e4, text +0x01d864.
extern "C" float field_ro_direct_request_at_01d9e4()
{
    float result = cro_target_FieldRo_frame_00034c(reinterpret_cast<void *>(context_8), 0u, 31u);
    __nop();
    return result;
}

// File 0x01e708, text +0x01e588.
extern "C" void field_ro_direct_request_at_01e708()
{
    context_8 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_ro_00120c());
}

// File 0x01e78c, text +0x01e60c.
extern "C" void * field_ro_direct_request_at_01e78c()
{
    void * result = cro_target_FieldRo_alloc_000194(36u, reinterpret_cast<void *>(context_8));
    __nop();
    return result;
}

// File 0x01e7d0, text +0x01e650.
extern "C" void * field_ro_direct_request_at_01e7d0()
{
    void * result = cro_target_FieldRo_alloc_000474(296u, reinterpret_cast<void *>(context_8));
    __nop();
    return result;
}

// File 0x02682c, text +0x0266ac.
extern "C" void field_ro_direct_request_at_02682c(uintptr_t retained_0)
{
    context_8 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_construct_062534(reinterpret_cast<void *>(retained_0)));
}

// File 0x0268a0, text +0x026720.
extern "C" void field_ro_direct_request_at_0268a0(uintptr_t, uintptr_t retained_1)
{
    cro_target_FieldRo_attach_0644bc(reinterpret_cast<void *>(context_8), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x0274d8, text +0x027358.
extern "C" void field_ro_direct_request_at_0274d8(uintptr_t retained_0)
{
    context_8 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_061e88(reinterpret_cast<void *>(retained_0)));
}

// File 0x0288b4, text +0x028734.
extern "C" void field_ro_direct_request_at_0288b4(uintptr_t retained_0, uintptr_t retained_1)
{
    context_8 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_085f70(reinterpret_cast<void *>(retained_0), retained_1));
}

// File 0x02d134, text +0x02cfb4.
extern "C" void * field_ro_direct_request_at_02d134()
{
    void * result = cro_target_FieldRo_alloc_000194(168u, reinterpret_cast<void *>(context_8));
    __nop();
    return result;
}

// File 0x02d184, text +0x02d004.
extern "C" void * field_ro_direct_request_at_02d184()
{
    void * result = cro_target_FieldRo_alloc_000194(40u, reinterpret_cast<void *>(context_8));
    __nop();
    return result;
}

// File 0x02d1f4, text +0x02d074.
extern "C" void * field_ro_direct_request_at_02d1f4()
{
    void * result = cro_target_FieldRo_alloc_000474(1152u, reinterpret_cast<void *>(context_8));
    __nop();
    return result;
}

// File 0x02d204, text +0x02d084.
extern "C" void * field_ro_direct_request_at_02d204()
{
    void * result = cro_target_FieldRo_alloc_000474(4608u, reinterpret_cast<void *>(context_8));
    __nop();
    return result;
}

// File 0x02f45c, text +0x02f2dc.
extern "C" void field_ro_direct_request_at_02f45c()
{
    context_8 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_fade_0011f4());
}

// File 0x03038c, text +0x03020c.
extern "C" void * field_ro_direct_request_at_03038c()
{
    void * result = cro_target_FieldRo_alloc_000194(232u, reinterpret_cast<void *>(context_8));
    __nop();
    return result;
}

// File 0x04d714, text +0x04d594.
extern "C" void * field_ro_direct_request_at_04d714()
{
    void * result = cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_8), 88u);
    __nop();
    return result;
}

// File 0x04d980, text +0x04d800.
extern "C" void * field_ro_direct_request_at_04d980()
{
    void * result = cro_target_FieldRo_readwork_001b1c(reinterpret_cast<void *>(context_8), 88u);
    __nop();
    return result;
}

// File 0x04db6c, text +0x04d9ec.
extern "C" void * field_ro_direct_request_at_04db6c(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_readwork_001b1c(reinterpret_cast<void *>(context_8), retained_1);
    __nop();
    return result;
}

// File 0x04e790, text +0x04e610.
extern "C" void * field_ro_direct_request_at_04e790(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_8), retained_1);
    __nop();
    return result;
}

// File 0x052538, text +0x0523b8.
extern "C" void field_ro_direct_request_at_052538(uintptr_t retained_0, uintptr_t retained_1)
{
    context_8 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_066ab8(reinterpret_cast<void *>(retained_0), retained_1));
}

// File 0x052850, text +0x0526d0.
extern "C" void field_ro_direct_request_at_052850(uintptr_t retained_0)
{
    context_8 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_call_0624d0(reinterpret_cast<void *>(retained_0)));
}

// File 0x063020, text +0x062ea0.
extern "C" void field_ro_direct_request_at_063020(uintptr_t retained_0)
{
    context_8 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_position_00071c(reinterpret_cast<void *>(retained_0)));
}

// File 0x06ac18, text +0x06aa98.
extern "C" void * field_ro_direct_request_at_06ac18()
{
    void * result = cro_target_FieldRo_alloc_000194(16u, reinterpret_cast<void *>(context_8));
    __nop();
    return result;
}

// File 0x0836f4, text +0x083574.
extern "C" void * field_ro_direct_request_at_0836f4()
{
    void * result = cro_target_FieldRo_heap_000acc(reinterpret_cast<void *>(context_8));
    __nop();
    return result;
}

// File 0x083774, text +0x0835f4.
extern "C" void field_ro_direct_request_at_083774(uintptr_t retained_0)
{
    cro_target_FieldRo_event_000adc(reinterpret_cast<void *>(context_8), reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x08cdf4, text +0x08cc74.
extern "C" unsigned field_ro_direct_request_at_08cdf4()
{
    unsigned result = cro_target_FieldRo_three_000d2c(context_8, 0u, static_cast<unsigned>(static_cast<uintptr_t>(-1)));
    __nop();
    return result;
}

// File 0x08d8f0, text +0x08d770.
extern "C" void field_ro_direct_request_at_08d8f0()
{
    cro_target_FieldRo_reset_0008dc(reinterpret_cast<void *>(context_8), 0u, static_cast<int>(static_cast<uintptr_t>(-1)), 0u);
    __nop();
}
#endif
