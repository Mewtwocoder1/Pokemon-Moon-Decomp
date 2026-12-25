#ifdef NON_MATCHING
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(7) uintptr_t context_10;
extern "C" {
float cro_target_FieldRo_frame_001134(void *);
void * cro_target_FieldRo_alloc_000194(unsigned, void *);
void * cro_target_FieldRo_alloc_000474(unsigned, void *);
void * cro_target_FieldRo_alt_0006e4(unsigned);
void * cro_target_FieldRo_array_00018c(void *, void *, unsigned, unsigned);
void * cro_target_FieldRo_movework_0011cc(void *, unsigned);
void * cro_target_FieldRo_readwork_001b1c(void *, unsigned);
void * cro_target_FieldRo_ro_00120c();
void * cro_target_FieldRo_rotation_00072c(void *);
void cro_target_FieldRo_move_000cf4(void *, void *);
void cro_target_FieldRo_reset_0008dc(void *, unsigned, int, unsigned);
void cro_target_FieldRo_setrotation_000bfc(void *, void *);
void cro_target_FieldRo_stop_001974(void *, unsigned, unsigned, bool);
void cro_target_FieldRo_visible_06e020(void *, unsigned, bool);
}

// File 0x00b748, text +0x00b5c8.
extern "C" void field_ro_direct_request_at_00b748()
{
    context_10 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_alt_0006e4(10u));
}

// File 0x01e844, text +0x01e6c4.
extern "C" void * field_ro_direct_request_at_01e844()
{
    void * result = cro_target_FieldRo_alloc_000194(36u, reinterpret_cast<void *>(context_10));
    __nop();
    return result;
}

// File 0x01e880, text +0x01e700.
extern "C" void * field_ro_direct_request_at_01e880()
{
    void * result = cro_target_FieldRo_alloc_000474(296u, reinterpret_cast<void *>(context_10));
    __nop();
    return result;
}

// File 0x02e3d8, text +0x02e258.
extern "C" void * field_ro_direct_request_at_02e3d8(uintptr_t, uintptr_t retained_1)
{
    void * result = cro_target_FieldRo_array_00018c(reinterpret_cast<void *>(context_10), reinterpret_cast<void *>(retained_1), 64u, 3u);
    __nop();
    return result;
}

// File 0x0438c8, text +0x043748.
extern "C" void field_ro_direct_request_at_0438c8()
{
    cro_target_FieldRo_stop_001974(reinterpret_cast<void *>(context_10), 0u, 4u, static_cast<bool>(0u));
    __nop();
}

// File 0x04f160, text +0x04efe0.
extern "C" void * field_ro_direct_request_at_04f160()
{
    void * result = cro_target_FieldRo_rotation_00072c(reinterpret_cast<void *>(context_10));
    __nop();
    return result;
}

// File 0x04faa0, text +0x04f920.
extern "C" void field_ro_direct_request_at_04faa0(uintptr_t, uintptr_t retained_1)
{
    cro_target_FieldRo_setrotation_000bfc(reinterpret_cast<void *>(context_10), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x05355c, text +0x0533dc.
extern "C" void field_ro_direct_request_at_05355c()
{
    context_10 = reinterpret_cast<uintptr_t>(cro_target_FieldRo_ro_00120c());
}

// File 0x063028, text +0x062ea8.
extern "C" void field_ro_direct_request_at_063028()
{
    cro_target_FieldRo_reset_0008dc(reinterpret_cast<void *>(context_10), 0u, static_cast<int>(static_cast<uintptr_t>(-1)), 0u);
    __nop();
}

// File 0x07a1d4, text +0x07a054.
extern "C" void * field_ro_direct_request_at_07a1d4()
{
    void * result = cro_target_FieldRo_alloc_000474(116u, reinterpret_cast<void *>(context_10));
    __nop();
    return result;
}

// File 0x07db18, text +0x07d998.
extern "C" void field_ro_direct_request_at_07db18(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    cro_target_FieldRo_visible_06e020(reinterpret_cast<void *>(context_10), retained_1, static_cast<bool>(retained_2));
    __nop();
}

// File 0x08c190, text +0x08c010.
extern "C" float field_ro_direct_request_at_08c190()
{
    float result = cro_target_FieldRo_frame_001134(reinterpret_cast<void *>(context_10));
    __nop();
    return result;
}

// File 0x08c378, text +0x08c1f8.
extern "C" void field_ro_direct_request_at_08c378(uintptr_t, uintptr_t retained_1)
{
    cro_target_FieldRo_move_000cf4(reinterpret_cast<void *>(context_10), reinterpret_cast<void *>(retained_1));
    __nop();
}

// File 0x08cf50, text +0x08cdd0.
extern "C" void * field_ro_direct_request_at_08cf50()
{
    void * result = cro_target_FieldRo_movework_0011cc(reinterpret_cast<void *>(context_10), 92u);
    __nop();
    return result;
}

// File 0x08cfd8, text +0x08ce58.
extern "C" void * field_ro_direct_request_at_08cfd8()
{
    void * result = cro_target_FieldRo_readwork_001b1c(reinterpret_cast<void *>(context_10), 88u);
    __nop();
    return result;
}
#endif
