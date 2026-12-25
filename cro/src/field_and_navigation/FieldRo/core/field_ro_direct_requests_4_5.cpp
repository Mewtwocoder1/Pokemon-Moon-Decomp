#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) uintptr_t context_4;
__global_reg(2) uintptr_t context_5;
extern "C" {
bool cro_target_FieldRo_test_068b20(void *, unsigned, unsigned);
int cro_target_FieldRo_reset_063ebc(void *);
unsigned cro_target_FieldRo_eventindex_000504(void *, unsigned);
unsigned cro_target_FieldRo_get_068924(void *, unsigned, unsigned);
unsigned cro_target_FieldRo_size_00022c(void *, unsigned);
void * cro_target_FieldRo_actionwork_002294(void *, unsigned);
void * cro_target_FieldRo_movework_0011cc(void *, unsigned);
void * cro_target_FieldRo_position_00071c(void *);
void cro_target_FieldRo_detach_064684(void *, void *);
void cro_target_FieldRo_event_000adc(void *, void *);
void cro_target_FieldRo_memcpy_00036c(void *, void *, unsigned);
void cro_target_FieldRo_move_000cf4(void *, void *);
void cro_target_FieldRo_multiply_0001bc(void *, void *, void *);
}

// File 0x006740, text +0x0065c0.
extern "C" void field_ro_direct_request_at_006740()
{
    cro_target_FieldRo_memcpy_00036c(reinterpret_cast<void *>((context_4 + 72u)), reinterpret_cast<void *>(context_5), 84u);
    __nop();
}

// File 0x00c828, text +0x00c6a8.
extern "C" void field_ro_direct_request_at_00c828(uintptr_t retained_0)
{
    context_5 = cro_target_FieldRo_eventindex_000504(reinterpret_cast<void *>(context_4), retained_0);
}

// File 0x010928, text +0x0107a8.
extern "C" void field_ro_direct_request_at_010928()
{
    cro_target_FieldRo_event_000adc(reinterpret_cast<void *>(context_5), reinterpret_cast<void *>(context_4));
    __nop();
}

// File 0x012adc, text +0x01295c.
extern "C" void field_ro_direct_request_at_012adc(uintptr_t retained_0)
{
    cro_target_FieldRo_multiply_0001bc(reinterpret_cast<void *>(retained_0), reinterpret_cast<void *>(context_5), reinterpret_cast<void *>(context_4));
    __nop();
}

// File 0x015ab8, text +0x015938.
extern "C" void field_ro_direct_request_at_015ab8(uintptr_t, uintptr_t retained_1)
{
    context_4 = cro_target_FieldRo_eventindex_000504(reinterpret_cast<void *>(context_5), retained_1);
}

// File 0x0193f4, text +0x019274.
extern "C" void field_ro_direct_request_at_0193f4()
{
    context_5 = cro_target_FieldRo_get_068924(reinterpret_cast<void *>(((context_4 + 256u) + 63u)), 0u, context_5);
}

// File 0x026240, text +0x0260c0.
extern "C" void field_ro_direct_request_at_026240()
{
    cro_target_FieldRo_event_000adc(reinterpret_cast<void *>(context_4), reinterpret_cast<void *>(context_5));
    __nop();
}

// File 0x02d024, text +0x02cea4.
extern "C" void field_ro_direct_request_at_02d024()
{
    cro_target_FieldRo_detach_064684(reinterpret_cast<void *>((context_5 + 196u)), reinterpret_cast<void *>(context_4));
    __nop();
}

// File 0x030aa0, text +0x030920.
extern "C" void field_ro_direct_request_at_030aa0()
{
    context_5 = cro_target_FieldRo_reset_063ebc(reinterpret_cast<void *>(context_4));
}

// File 0x03d108, text +0x03cf88.
extern "C" void field_ro_direct_request_at_03d108()
{
    cro_target_FieldRo_move_000cf4(reinterpret_cast<void *>((context_4 + 88u)), reinterpret_cast<void *>(context_5));
    __nop();
}

// File 0x03ef98, text +0x03ee18.
extern "C" void field_ro_direct_request_at_03ef98()
{
    context_5 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_position_00071c(reinterpret_cast<void *>((context_4 + 16u))));
}

// File 0x046320, text +0x0461a0.
extern "C" void field_ro_direct_request_at_046320()
{
    cro_target_FieldRo_move_000cf4(reinterpret_cast<void *>((context_4 + 16u)), reinterpret_cast<void *>((context_5 + 20u)));
    __nop();
}

// File 0x04d56c, text +0x04d3ec.
extern "C" void field_ro_direct_request_at_04d56c()
{
    context_4 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_5), 88u));
}

// File 0x07f2d4, text +0x07f154.
extern "C" void field_ro_direct_request_at_07f2d4()
{
    context_5 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_actionwork_002294(reinterpret_cast<void *>(context_4), 68u));
}

// File 0x07fcb0, text +0x07fb30.
extern "C" void field_ro_direct_request_at_07fcb0(uintptr_t, uintptr_t retained_1)
{
    context_4 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_actionwork_002294(reinterpret_cast<void *>(context_5), retained_1));
}

// File 0x080688, text +0x080508.
extern "C" void field_ro_direct_request_at_080688()
{
    context_4 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_actionwork_002294(reinterpret_cast<void *>(context_5), 56u));
}

// File 0x080a24, text +0x0808a4.
extern "C" void field_ro_direct_request_at_080a24()
{
    context_5 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_actionwork_002294(reinterpret_cast<void *>(context_4), 32u));
}

// File 0x0811b0, text +0x081030.
extern "C" void field_ro_direct_request_at_0811b0()
{
    context_4 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_actionwork_002294(reinterpret_cast<void *>(context_5), 96u));
}

// File 0x082da0, text +0x082c20.
extern "C" void field_ro_direct_request_at_082da0()
{
    context_4 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_actionwork_002294(reinterpret_cast<void *>(context_5), 68u));
}

// File 0x0833b8, text +0x083238.
extern "C" bool field_ro_direct_request_at_0833b8()
{
    bool result = cro_target_FieldRo_test_068b20(reinterpret_cast<void *>(context_4), context_5, 1u);
    __nop();
    return result;
}

// File 0x0876f8, text +0x087578.
extern "C" unsigned field_ro_direct_request_at_0876f8()
{
    unsigned result = cro_target_FieldRo_size_00022c(reinterpret_cast<void *>((context_4 + 392u)), context_5);
    __nop();
    return result;
}

// File 0x08864c, text +0x0884cc.
extern "C" void field_ro_direct_request_at_08864c(uintptr_t, uintptr_t retained_1)
{
    context_4 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_5), retained_1));
}

// File 0x089c24, text +0x089aa4.
extern "C" void field_ro_direct_request_at_089c24()
{
    context_4 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_5), 32u));
}

// File 0x08b028, text +0x08aea8.
extern "C" void field_ro_direct_request_at_08b028()
{
    context_5 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_4), 60u));
}

// File 0x08c39c, text +0x08c21c.
extern "C" void field_ro_direct_request_at_08c39c()
{
    context_5 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_4), 80u));
}

// File 0x08e0c0, text +0x08df40.
extern "C" void field_ro_direct_request_at_08e0c0()
{
    context_4 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_5), 24u));
}

// File 0x08e3e8, text +0x08e268.
extern "C" void field_ro_direct_request_at_08e3e8()
{
    context_4 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_5), 36u));
}

// File 0x08e64c, text +0x08e4cc.
extern "C" void field_ro_direct_request_at_08e64c()
{
    context_4 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_5), 28u));
}
#endif
